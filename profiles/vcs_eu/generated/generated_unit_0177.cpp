#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0177[4093] = {
    1, 0, 0, 0, 2, 3, 0, 0, 0, 0, 0, 0, 4, 0, 5, 0, 6, 0, 0, 0, 0, 0, 7, 0, 8, 0, 0, 9, 0, 0, 10, 0,
    0, 11, 0, 0, 0, 0, 12, 0, 0, 0, 13, 0, 0, 14, 0, 0, 15, 0, 0, 16, 0, 0, 17, 0, 0, 0, 0, 0, 0, 18, 0, 0,
    0, 0, 19, 0, 20, 21, 0, 0, 0, 22, 0, 0, 0, 23, 0, 24, 0, 25, 0, 0, 0, 0, 0, 26, 0, 0, 0, 27, 0, 28, 0, 29,
    0, 0, 0, 30, 0, 0, 31, 0, 32, 0, 33, 0, 0, 34, 0, 35, 0, 0, 36, 0, 0, 0, 0, 37, 0, 0, 0, 38, 0, 0, 39, 0,
    0, 40, 0, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 0, 46, 0, 47, 0, 48, 0, 49, 0, 0, 0, 0, 0, 50, 51, 0, 52, 0,
    0, 53, 0, 0, 54, 0, 0, 55, 0, 56, 0, 0, 0, 0, 0, 57, 0, 58, 59, 0, 60, 0, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65,
    0, 66, 67, 0, 68, 0, 69, 0, 0, 0, 0, 70, 0, 0, 71, 72, 0, 73, 0, 0, 0, 0, 0, 74, 0, 0, 75, 0, 0, 0, 0, 76,
    0, 0, 77, 0, 0, 78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 0, 0, 83, 0, 0, 84, 85, 0, 0, 86, 0, 0, 0, 87, 0, 0, 0,
    88, 0, 89, 0, 0, 90, 0, 0, 0, 91, 0, 0, 0, 92, 0, 93, 0, 0, 0, 0, 0, 0, 94, 0, 0, 95, 0, 0, 96, 0, 97, 0,
    98, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 114,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 116, 0, 117, 0, 0, 0, 118, 0, 119, 0, 0,
    0, 120, 0, 121, 0, 0, 122, 0, 0, 0, 123, 0, 0, 124, 0, 125, 0, 126, 0, 0, 0, 127, 0, 0, 0, 128, 0, 0, 0, 129, 0, 130,
    0, 131, 0, 132, 0, 133, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0, 137, 0, 0, 138, 0, 139, 0, 0, 140, 0, 141, 0, 0, 142, 0, 143,
    0, 144, 0, 0, 145, 0, 146, 0, 147, 0, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 0, 0, 153, 0, 154, 0, 155, 0, 156, 0, 157, 0,
    158, 0, 159, 0, 0, 160, 0, 161, 0, 162, 0, 163, 0, 0, 164, 0, 0, 0, 0, 165, 0, 0, 166, 0, 167, 0, 168, 0, 169, 0, 0, 170,
    0, 171, 0, 0, 172, 0, 0, 0, 0, 173, 0, 0, 174, 0, 175, 0, 0, 0, 0, 176, 0, 0, 0, 0, 0, 177, 0, 178, 0, 179, 0, 180,
    0, 0, 0, 181, 0, 182, 0, 0, 183, 0, 184, 0, 0, 185, 0, 186, 0, 187, 0, 188, 0, 189, 0, 0, 190, 0, 191, 0, 192, 0, 193, 0,
    0, 0, 194, 0, 0, 0, 0, 0, 0, 0, 0, 195, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0,
    198, 0, 0, 0, 0, 199, 0, 0, 200, 0, 0, 0, 201, 0, 202, 0, 203, 0, 204, 0, 0, 0, 0, 0, 0, 205, 0, 206, 0, 207, 0, 208,
    0, 0, 0, 209, 0, 0, 210, 0, 0, 0, 211, 0, 0, 212, 0, 213, 0, 0, 0, 214, 0, 215, 0, 216, 0, 0, 0, 0, 0, 0, 217, 0,
    218, 0, 0, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 224, 0, 225, 0, 226, 0, 0, 0, 227, 0, 228, 0, 229, 0, 230, 0, 0, 231,
    0, 0, 232, 0, 0, 0, 0, 0, 0, 233, 0, 234, 0, 0, 235, 0, 236, 0, 237, 0, 238, 0, 0, 239, 0, 240, 0, 0, 241, 0, 242, 0,
    243, 0, 0, 0, 244, 0, 0, 245, 0, 246, 0, 247, 0, 0, 248, 0, 0, 249, 0, 250, 0, 0, 0, 251, 0, 252, 0, 0, 0, 253, 0, 254,
    0, 0, 255, 0, 0, 256, 0, 257, 0, 258, 0, 259, 0, 0, 260, 0, 0, 261, 0, 0, 0, 262, 0, 263, 0, 264, 0, 265, 0, 0, 266, 0,
    267, 0, 268, 0, 0, 0, 269, 0, 0, 270, 0, 0, 271, 0, 0, 0, 272, 0, 0, 273, 0, 274, 0, 275, 0, 0, 276, 0, 0, 0, 0, 0,
    0, 0, 277, 0, 278, 0, 0, 0, 0, 279, 0, 280, 0, 281, 0, 282, 0, 0, 283, 0, 0, 284, 0, 0, 285, 0, 286, 0, 0, 287, 0, 288,
    0, 289, 0, 290, 0, 291, 0, 292, 0, 293, 0, 0, 0, 0, 0, 0, 0, 294, 0, 295, 0, 0, 296, 0, 297, 0, 0, 298, 0, 0, 299, 0,
    0, 300, 0, 301, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 304, 0, 0, 0, 0, 305, 0, 306, 0, 307, 0, 308, 0, 309,
    0, 310, 0, 311, 0, 312, 0, 313, 0, 314, 0, 315, 0, 316, 0, 317, 0, 0, 0, 318, 0, 319, 0, 320, 0, 321, 0, 322, 0, 0, 0, 323,
    0, 324, 0, 0, 0, 0, 325, 0, 326, 0, 0, 0, 327, 0, 328, 0, 0, 329, 0, 330, 0, 0, 0, 0, 331, 0, 332, 0, 333, 0, 0, 0,
    0, 334, 0, 335, 0, 336, 0, 337, 0, 0, 338, 0, 0, 0, 0, 0, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0, 0, 0, 342, 0, 0, 0, 0, 343, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 344, 0,
    0, 0, 0, 345, 0, 0, 0, 0, 0, 346, 0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 348, 0, 0, 0, 349, 0, 0, 0,
    0, 0, 350, 0, 0, 0, 0, 351, 0, 0, 0, 0, 0, 0, 0, 0, 0, 352, 0, 0, 0, 353, 0, 0, 0, 0, 354, 0, 0, 0, 0, 0,
    0, 0, 355, 0, 0, 0, 356, 0, 0, 0, 0, 0, 357, 0, 358, 0, 359, 0, 0, 360, 0, 361, 0, 0, 362, 0, 0, 363, 0, 0, 364, 0,
    0, 0, 365, 0, 366, 0, 367, 0, 0, 0, 0, 0, 0, 368, 0, 0, 369, 0, 0, 0, 370, 0, 0, 0, 0, 371, 0, 372, 0, 0, 0, 0,
    0, 373, 0, 374, 0, 375, 0, 0, 0, 376, 0, 0, 0, 377, 0, 378, 0, 379, 0, 0, 0, 0, 380, 0, 381, 0, 0, 0, 0, 382, 0, 0,
    0, 383, 0, 0, 0, 0, 0, 0, 0, 384, 0, 0, 0, 385, 0, 386, 0, 387, 0, 388, 0, 0, 389, 0, 390, 0, 0, 391, 0, 392, 0, 393,
    0, 0, 0, 394, 0, 395, 0, 396, 0, 397, 0, 398, 0, 399, 0, 0, 0, 400, 0, 0, 0, 401, 0, 402, 0, 0, 0, 403, 0, 404, 0, 0,
    405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 0, 0, 0, 407, 0, 408, 0, 409, 0, 410, 0, 411, 0, 0, 0, 412, 0, 413, 0,
    0, 0, 414, 0, 415, 0, 0, 0, 416, 0, 417, 0, 0, 0, 418, 0, 419, 0, 420, 0, 421, 0, 422, 0, 0, 0, 423, 0, 424, 0, 0, 0,
    425, 0, 426, 0, 0, 0, 427, 0, 428, 0, 0, 0, 429, 0, 430, 0, 431, 0, 432, 0, 0, 433, 0, 434, 0, 0, 435, 0, 0, 0, 436, 0,
    0, 0, 437, 0, 438, 0, 0, 0, 439, 0, 440, 0, 0, 441, 0, 442, 0, 443, 0, 444, 0, 445, 0, 446, 0, 0, 447, 0, 448, 0, 449, 0,
    450, 0, 451, 0, 0, 0, 452, 0, 0, 453, 0, 454, 0, 0, 455, 0, 456, 0, 0, 457, 0, 458, 0, 0, 0, 459, 0, 460, 0, 0, 461, 0,
    0, 0, 0, 0, 462, 0, 463, 0, 464, 0, 0, 465, 0, 0, 0, 466, 0, 0, 467, 0, 0, 468, 0, 469, 0, 0, 0, 0, 0, 470, 0, 471,
    0, 472, 0, 0, 0, 473, 0, 474, 0, 475, 0, 476, 0, 477, 0, 478, 0, 479, 0, 480, 0, 0, 481, 0, 0, 0, 482, 0, 483, 0, 484, 0,
    485, 0, 486, 0, 0, 487, 0, 488, 0, 0, 0, 489, 0, 490, 0, 0, 0, 491, 0, 492, 0, 493, 0, 494, 0, 0, 495, 0, 0, 0, 496, 0,
    0, 0, 497, 0, 0, 0, 0, 498, 0, 0, 499, 0, 500, 0, 0, 0, 501, 0, 502, 0, 0, 0, 503, 0, 504, 0, 0, 0, 505, 0, 0, 0,
    0, 506, 0, 507, 0, 0, 508, 0, 509, 0, 510, 0, 0, 0, 511, 0, 0, 0, 512, 0, 513, 0, 0, 0, 0, 514, 0, 515, 0, 0, 516, 0,
    517, 0, 518, 0, 0, 0, 519, 0, 0, 0, 520, 0, 521, 0, 522, 0, 0, 523, 0, 524, 0, 525, 0, 0, 0, 526, 0, 0, 0, 527, 528, 0,
    529, 0, 0, 0, 530, 0, 531, 0, 0, 532, 0, 533, 0, 534, 0, 0, 0, 535, 0, 0, 0, 536, 0, 537, 0, 538, 0, 0, 0, 539, 0, 0,
    540, 0, 0, 0, 0, 541, 0, 0, 542, 0, 0, 543, 0, 544, 0, 0, 545, 0, 0, 0, 0, 546, 547, 0, 548, 0, 549, 0, 550, 0, 551, 0,
    552, 0, 553, 0, 554, 0, 555, 0, 556, 0, 0, 0, 557, 0, 0, 558, 0, 559, 0, 560, 0, 561, 0, 562, 0, 0, 0, 563, 0, 564, 0, 0,
    0, 565, 0, 566, 0, 0, 0, 567, 0, 0, 0, 568, 0, 569, 0, 0, 0, 0, 0, 570, 0, 571, 0, 0, 572, 0, 573, 0, 574, 0, 575, 0,
    576, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583, 0, 584, 0, 0, 585, 0, 586, 0, 587, 0, 0, 588, 0, 589, 0, 590, 0,
    0, 0, 591, 0, 592, 0, 0, 0, 0, 0, 593, 0, 594, 0, 595, 0, 596, 0, 597, 0, 598, 0, 599, 0, 0, 600, 0, 601, 0, 602, 0, 603,
    0, 604, 0, 605, 0, 606, 0, 0, 607, 0, 608, 0, 609, 0, 0, 610, 0, 611, 0, 612, 0, 613, 0, 0, 614, 0, 615, 0, 0, 0, 616, 0,
    617, 0, 0, 0, 0, 618, 0, 619, 0, 620, 0, 621, 0, 622, 0, 623, 0, 0, 624, 0, 625, 0, 626, 0, 0, 627, 0, 628, 0, 629, 0, 630,
    0, 631, 0, 632, 0, 0, 0, 633, 0, 634, 0, 0, 635, 0, 636, 0, 637, 0, 0, 0, 638, 0, 639, 0, 0, 0, 640, 0, 641, 0, 0, 642,
    0, 0, 0, 0, 643, 0, 0, 644, 0, 645, 0, 646, 0, 647, 0, 0, 0, 0, 0, 648, 0, 0, 649, 0, 650, 0, 0, 651, 0, 0, 0, 652,
    0, 0, 653, 0, 654, 0, 655, 0, 656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 658, 0, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0,
    664, 0, 665, 0, 666, 0, 0, 667, 0, 668, 0, 0, 669, 0, 0, 0, 670, 0, 671, 0, 672, 0, 673, 0, 0, 674, 0, 675, 0, 0, 676, 0,
    677, 0, 678, 0, 679, 0, 680, 0, 681, 0, 0, 682, 0, 683, 0, 684, 0, 685, 0, 686, 0, 687, 0, 688, 0, 689, 0, 0, 690, 0, 691, 0,
    692, 0, 693, 0, 694, 0, 0, 695, 0, 696, 0, 697, 0, 0, 0, 698, 0, 699, 0, 700, 0, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 703,
    0, 704, 0, 705, 0, 706, 0, 0, 0, 707, 0, 708, 0, 709, 0, 710, 0, 711, 0, 0, 0, 712, 0, 713, 0, 714, 0, 0, 0, 715, 0, 716,
    0, 0, 717, 0, 718, 0, 719, 0, 720, 0, 721, 0, 722, 0, 723, 0, 724, 0, 725, 0, 726, 0, 727, 0, 728, 0, 729, 0, 0, 730, 0, 731,
    732, 0, 733, 0, 734, 0, 735, 0, 736, 0, 737, 0, 738, 0, 739, 0, 740, 0, 0, 741, 0, 742, 0, 743, 0, 0, 744, 0, 0, 745, 0, 746,
    0, 0, 747, 0, 0, 0, 748, 0, 0, 0, 0, 0, 0, 749, 750, 0, 751, 0, 752, 753, 0, 754, 0, 755, 0, 0, 0, 756, 0, 757, 0, 0,
    0, 758, 0, 759, 0, 0, 0, 760, 0, 761, 0, 762, 0, 0, 763, 0, 764, 0, 0, 765, 0, 766, 0, 767, 0, 0, 0, 768, 0, 769, 0, 770,
    0, 771, 0, 772, 0, 773, 0, 774, 0, 775, 0, 776, 0, 0, 777, 0, 778, 0, 0, 779, 780, 0, 781, 0, 782, 0, 0, 0, 783, 0, 784, 0,
    785, 0, 786, 0, 787, 0, 788, 0, 0, 0, 789, 0, 790, 0, 0, 0, 791, 0, 792, 0, 0, 0, 793, 0, 794, 0, 795, 0, 0, 796, 0, 797,
    0, 0, 798, 0, 799, 0, 800, 0, 0, 0, 801, 0, 802, 0, 0, 0, 803, 0, 804, 0, 0, 805, 0, 806, 0, 807, 0, 808, 0, 809, 0, 0,
    810, 0, 811, 0, 812, 0, 813, 0, 0, 814, 0, 815, 0, 816, 0, 817, 0, 0, 818, 0, 819, 820, 0, 821, 0, 0, 0, 0, 822, 0, 823, 0,
    824, 0, 0, 825, 0, 826, 0, 827, 0, 828, 0, 0, 0, 829, 0, 830, 0, 0, 0, 831, 0, 832, 0, 833, 0, 0, 0, 834, 0, 0, 0, 0,
    0, 0, 835, 0, 0, 0, 0, 0, 836, 0, 0, 837, 0, 838, 0, 839, 0, 840, 0, 0, 841, 0, 842, 0, 0, 0, 843, 0, 844, 0, 845, 0,
    0, 0, 846, 0, 0, 0, 0, 0, 847, 0, 0, 0, 0, 848, 0, 0, 849, 0, 850, 0, 851, 0, 852, 0, 853, 0, 0, 0, 0, 0, 854, 0,
    855, 0, 856, 0, 0, 857, 0, 0, 0, 858, 0, 859, 0, 0, 0, 0, 0, 860, 0, 861, 0, 0, 0, 862, 0, 863, 0, 0, 0, 864, 0, 865,
    0, 0, 0, 0, 0, 866, 0, 867, 0, 0, 868, 0, 0, 869, 0, 0, 870, 0, 871, 0, 872, 0, 0, 0, 0, 873, 0, 0, 874, 0, 875, 0,
    876, 0, 877, 0, 878, 0, 879, 0, 0, 0, 880, 0, 0, 0, 881, 0, 0, 882, 0, 883, 0, 884, 0, 885, 0, 0, 0, 0, 0, 886, 0, 887,
    0, 888, 0, 0, 889, 0, 890, 0, 891, 0, 0, 0, 0, 0, 0, 0, 892, 0, 0, 893, 0, 0, 0, 894, 0, 895, 0, 896, 0, 897, 0, 898,
    0, 899, 0, 0, 0, 900, 0, 901, 0, 0, 0, 902, 0, 903, 0, 0, 0, 904, 0, 0, 905, 0, 0, 906, 0, 907, 0, 908, 0, 909, 0, 910,
    0, 911, 0, 912, 0, 913, 0, 0, 914, 0, 915, 0, 0, 0, 916, 0, 917, 0, 918, 0, 0, 0, 0, 919, 0, 0, 920, 0, 0, 0, 921, 0,
    922, 0, 923, 0, 924, 0, 0, 0, 925, 0, 0, 0, 926, 0, 0, 927, 0, 0, 0, 928, 0, 0, 929, 0, 930, 0, 931, 0, 932, 0, 0, 933,
    0, 934, 0, 935, 0, 936, 0, 0, 0, 0, 0, 937, 0, 938, 0, 0, 939, 0, 0, 940, 0, 941, 0, 0, 0, 942, 0, 943, 0, 944, 0, 0,
    0, 0, 0, 945, 0, 946, 0, 947, 0, 0, 0, 948, 0, 0, 949, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 950, 0, 0, 0,
    0, 951, 0, 0, 0, 0, 0, 0, 952, 0, 0, 953, 0, 0, 0, 954, 0, 0, 955, 0, 956, 0, 0, 0, 957, 0, 958, 0, 959, 0, 960, 0,
    0, 961, 962, 0, 0, 0, 0, 0, 0, 963, 0, 0, 964, 0, 965, 0, 966, 0, 967, 0, 0, 968, 0, 969, 0, 0, 0, 970, 0, 971, 0, 972,
    0, 0, 973, 0, 974, 0, 975, 0, 0, 0, 976, 0, 0, 0, 977, 0, 978, 0, 0, 0, 0, 979, 0, 980, 0, 0, 0, 981, 0, 982, 0, 0,
    0, 983, 0, 0, 0, 984, 0, 0, 985, 0, 0, 0, 986, 0, 0, 987, 0, 988, 0, 0, 989, 0, 990, 0, 0, 0, 0, 0, 991, 0, 0, 992,
    0, 0, 0, 993, 0, 0, 0, 0, 0, 0, 0, 994, 0, 0, 995, 0, 996, 0, 0, 997, 0, 0, 998, 0, 0, 0, 0, 999, 0, 1000, 0, 1001,
    0, 0, 0, 0, 1002, 0, 1003, 0, 1004, 0, 0, 1005, 0, 1006, 0, 0, 1007, 0, 1008, 0, 0, 0, 0, 0, 1009, 0, 0, 1010, 0, 0, 0, 1011,
    0, 1012, 0, 0, 1013, 0, 0, 1014, 0, 0, 1015, 0, 1016, 0, 1017, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1018, 0, 1019, 0, 1020, 0, 1021,
    0, 1022, 0, 1023, 0, 1024, 0, 0, 0, 0, 1025, 0, 1026, 0, 1027, 0, 0, 0, 0, 1028, 0, 1029, 0, 1030, 0, 1031, 0, 1032, 0, 1033, 0, 1034,
    0, 1035, 0, 1036, 0, 0, 0, 1037, 0, 1038, 0, 1039, 0, 1040, 0, 1041, 0, 0, 0, 1042, 0, 0, 0, 1043, 0, 1044, 0, 0, 1045, 0, 1046, 0,
    0, 0, 0, 1047, 0, 1048, 0, 1049, 0, 0, 0, 0, 1050, 0, 1051, 0, 1052, 0, 0, 0, 1053, 0, 1054, 0, 0, 0, 1055, 0, 0, 0, 0, 0,
    1056, 0, 1057, 0, 0, 0, 0, 0, 1058, 0, 1059, 0, 0, 1060, 0, 0, 1061, 0, 1062, 0, 0, 1063, 0, 1064, 0, 1065, 0, 0, 0, 0, 1066, 0,
    1067, 0, 0, 0, 0, 0, 1068, 0, 1069, 0, 0, 1070, 0, 0, 1071, 0, 1072, 0, 0, 1073, 0, 1074, 0, 0, 1075, 0, 0, 0, 1076, 0, 0, 0,
    0, 0, 0, 1077, 0, 1078, 0, 0, 1079, 0, 0, 0, 0, 1080, 0, 1081, 0, 0, 0, 0, 0, 0, 1082, 0, 0, 0, 0, 1083, 0, 1084, 0, 0,
    0, 0, 0, 0, 1085, 0, 0, 0, 0, 1086, 0, 1087, 0, 0, 1088, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1089, 0, 1090, 0, 1091, 0, 0, 0,
    1092, 0, 1093, 0, 0, 0, 1094, 0, 1095, 0, 1096, 0, 0, 1097, 0, 0, 0, 1098, 0, 1099, 0, 0, 0, 0, 0, 1100, 0, 1101, 0, 1102, 0, 0,
    0, 0, 0, 1103, 0, 1104, 0, 1105, 0, 0, 1106, 0, 1107, 0, 0, 0, 0, 0, 1108, 0, 1109, 0, 1110, 0, 0, 1111, 0, 1112, 0, 0, 1113, 0,
    1114, 0, 1115, 0, 0, 1116, 0, 1117, 0, 0, 0, 1118, 0, 0, 0, 0, 0, 0, 1119, 0, 1120, 0, 0, 1121, 0, 0, 1122, 0, 0, 0, 0, 0,
    0, 1123, 0, 0, 1124, 0, 0, 0, 0, 0, 1125, 0, 1126, 0, 1127, 0, 0, 1128, 0, 0, 0, 1129, 0, 1130, 0, 1131, 0, 0, 1132, 0, 0, 0,
    1133, 0, 1134, 0, 0, 0, 1135, 0, 1136, 0, 0, 1137, 0, 1138, 0, 1139, 0, 0, 0, 1140, 0, 1141, 0, 0, 0, 1142, 0, 0, 1143, 0, 0, 1144,
    0, 0, 0, 1145, 0, 1146, 0, 0, 0, 1147, 0, 1148, 0, 1149, 0, 1150, 0, 1151, 0, 0, 0, 1152, 0, 1153, 0, 0, 0, 0, 1154, 0, 0, 0,
    1155, 0, 0, 1156, 0, 0, 0, 1157, 0, 0, 1158, 0, 0, 1159, 0, 0, 0, 0, 1160, 0, 1161, 0, 0, 0, 1162, 0, 1163, 0, 0, 0, 1164, 0,
    0, 0, 0, 1165, 0, 0, 0, 0, 1166, 0, 0, 1167, 0, 0, 1168, 0, 1169, 0, 1170, 0, 0, 0, 1171, 0, 0, 0, 1172, 0, 0, 1173, 0, 1174,
    0, 1175, 0, 0, 0, 1176, 0, 0, 1177, 0, 0, 1178, 0, 0, 0, 1179, 0, 1180, 0, 0, 1181, 0, 0, 0, 1182, 0, 1183, 0, 0, 0, 0, 1184,
    0, 1185, 0, 1186, 0, 0, 1187, 0, 0, 0, 1188, 0, 1189, 0, 0, 0, 1190, 0, 1191, 0, 0, 0, 0, 0, 1192, 0, 0, 1193, 0, 1194, 0, 1195,
    0, 0, 1196, 0, 1197, 0, 1198, 0, 1199, 0, 1200, 0, 1201, 0, 1202, 0, 1203, 0, 0, 1204, 0, 1205, 0, 0, 1206, 0, 1207, 0, 0, 1208, 0, 0,
    0, 1209, 0, 0, 1210, 0, 1211, 0, 1212, 0, 0, 1213, 0, 1214, 0, 1215, 0, 1216, 0, 0, 0, 0, 0, 1217, 0, 1218, 0, 1219, 0, 1220, 0, 0,
    0, 0, 0, 0, 1221, 0, 1222, 0, 1223, 0, 1224, 0, 1225, 0, 1226, 0, 1227, 0, 1228, 0, 1229, 0, 0, 1230, 0, 1231, 0, 1232, 0, 0, 1233, 0,
    1234, 0, 0, 1235, 0, 1236, 0, 0, 0, 1237, 0, 1238, 0, 1239, 0, 1240, 0, 1241, 0, 1242, 0, 1243, 0, 1244, 0, 1245, 0, 1246, 0, 0, 1247, 0,
    1248, 0, 0, 1249, 0, 1250, 0, 0, 1251, 0, 1252, 0, 0, 1253, 0, 1254, 0, 0, 1255, 0, 1256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1257, 0, 1258, 0, 1259, 0, 0, 1260, 0, 1261, 0, 1262, 0,
    0, 1263, 0, 1264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1265, 0, 1266, 0, 0, 1267, 0, 1268, 0, 0, 1269, 0, 1270, 0, 1271, 0,
    0, 0, 0, 0, 1272, 0, 0, 0, 1273, 0, 1274, 0, 1275, 0, 1276, 0, 1277, 0, 0, 0, 1278, 0, 0, 1279, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1280, 0, 0, 0, 0, 1281, 0, 0, 0, 0, 0, 0, 1282, 0, 0, 1283, 0, 0, 0, 1284, 0, 0, 1285, 0, 1286, 0, 0,
    0, 1287, 0, 1288, 0, 1289, 0, 1290, 0, 1291, 0, 1292, 0, 0, 0, 0, 0, 0, 1293, 0, 1294, 0, 0, 1295, 0, 0, 1296, 1297, 0, 0, 0, 0,
    0, 0, 1298, 0, 0, 1299, 0, 1300, 0, 1301, 0, 1302, 0, 0, 1303, 0, 1304, 0, 0, 0, 1305, 0, 0, 0, 1306, 0, 1307, 0, 1308, 0, 0, 1309,
    0, 0, 1310, 0, 0, 0, 1311, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1312, 0, 0, 1313, 0, 0, 0, 0, 0, 0, 0, 0, 1314, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1315, 0, 0, 1316, 0, 0, 0, 0, 1317, 0, 0, 1318, 0, 0, 0, 1319, 0, 1320, 0, 1321, 0, 0,
    1322, 0, 0, 1323, 0, 0, 1324, 1325, 0, 1326, 0, 0, 1327, 0, 0, 1328, 0, 0, 0, 1329, 1330, 0, 1331, 0, 0, 0, 0, 0, 0, 0, 0, 1332,
    0, 0, 0, 0, 0, 0, 0, 1333, 0, 0, 0, 1334, 0, 0, 1335, 0, 0, 0, 0, 0, 0, 1336, 0, 0, 1337, 0, 0, 1338, 0, 1339, 0, 0,
    1340, 0, 1341, 0, 1342, 0, 1343, 0, 0, 1344, 0, 1345, 0, 0, 0, 1346, 0, 0, 1347, 0, 1348, 0, 1349, 0, 1350, 0, 1351, 0, 1352, 0, 0, 1353,
    0, 1354, 0, 0, 0, 1355, 0, 0, 0, 1356, 0, 1357, 0, 0, 1358, 0, 1359, 0, 0, 1360, 0, 1361, 0, 0, 1362, 0, 1363, 0, 1364, 0, 1365, 0,
    0, 0, 1366, 0, 1367, 0, 1368, 0, 1369, 0, 1370, 0, 1371, 0, 1372, 0, 0, 0, 0, 1373, 0, 0, 0, 0, 0, 0, 1374, 0, 1375, 0, 1376, 0,
    1377, 0, 0, 0, 0, 0, 0, 1378, 0, 1379, 0, 0, 0, 0, 1380, 0, 1381, 0, 0, 0, 0, 1382, 1383, 0, 0, 1384, 0, 0, 1385,
};
void recomp_unit_0177_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AC8000u;
        entry_id = (entry_delta < 16372u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0177[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AC8000;
    case 2u: goto L_08AC8010;
    case 3u: goto L_08AC8014;
    case 4u: goto L_08AC8030;
    case 5u: goto L_08AC8038;
    case 6u: goto L_08AC8040;
    case 7u: goto L_08AC8058;
    case 8u: goto L_08AC8060;
    case 9u: goto L_08AC806C;
    case 10u: goto L_08AC8078;
    case 11u: goto L_08AC8084;
    case 12u: goto L_08AC8098;
    case 13u: goto L_08AC80A8;
    case 14u: goto L_08AC80B4;
    case 15u: goto L_08AC80C0;
    case 16u: goto L_08AC80CC;
    case 17u: goto L_08AC80D8;
    case 18u: goto L_08AC80F4;
    case 19u: goto L_08AC8108;
    case 20u: goto L_08AC8110;
    case 21u: goto L_08AC8114;
    case 22u: goto L_08AC8124;
    case 23u: goto L_08AC8134;
    case 24u: goto L_08AC813C;
    case 25u: goto L_08AC8144;
    case 26u: goto L_08AC815C;
    case 27u: goto L_08AC816C;
    case 28u: goto L_08AC8174;
    case 29u: goto L_08AC817C;
    case 30u: goto L_08AC818C;
    case 31u: goto L_08AC8198;
    case 32u: goto L_08AC81A0;
    case 33u: goto L_08AC81A8;
    case 34u: goto L_08AC81B4;
    case 35u: goto L_08AC81BC;
    case 36u: goto L_08AC81C8;
    case 37u: goto L_08AC81DC;
    case 38u: goto L_08AC81EC;
    case 39u: goto L_08AC81F8;
    case 40u: goto L_08AC8204;
    case 41u: goto L_08AC8210;
    case 42u: goto L_08AC8218;
    case 43u: goto L_08AC8220;
    case 44u: goto L_08AC8228;
    case 45u: goto L_08AC8230;
    case 46u: goto L_08AC823C;
    case 47u: goto L_08AC8244;
    case 48u: goto L_08AC824C;
    case 49u: goto L_08AC8254;
    case 50u: goto L_08AC826C;
    case 51u: goto L_08AC8270;
    case 52u: goto L_08AC8278;
    case 53u: goto L_08AC8284;
    case 54u: goto L_08AC8290;
    case 55u: goto L_08AC829C;
    case 56u: goto L_08AC82A4;
    case 57u: goto L_08AC82BC;
    case 58u: goto L_08AC82C4;
    case 59u: goto L_08AC82C8;
    case 60u: goto L_08AC82D0;
    case 61u: goto L_08AC82DC;
    case 62u: goto L_08AC82E4;
    case 63u: goto L_08AC82EC;
    case 64u: goto L_08AC82F4;
    case 65u: goto L_08AC82FC;
    case 66u: goto L_08AC8304;
    case 67u: goto L_08AC8308;
    case 68u: goto L_08AC8310;
    case 69u: goto L_08AC8318;
    case 70u: goto L_08AC832C;
    case 71u: goto L_08AC8338;
    case 72u: goto L_08AC833C;
    case 73u: goto L_08AC8344;
    case 74u: goto L_08AC835C;
    case 75u: goto L_08AC8368;
    case 76u: goto L_08AC837C;
    case 77u: goto L_08AC8388;
    case 78u: goto L_08AC8394;
    case 79u: goto L_08AC839C;
    case 80u: goto L_08AC83A4;
    case 81u: goto L_08AC83AC;
    case 82u: goto L_08AC83B4;
    case 83u: goto L_08AC83C4;
    case 84u: goto L_08AC83D0;
    case 85u: goto L_08AC83D4;
    case 86u: goto L_08AC83E0;
    case 87u: goto L_08AC83F0;
    case 88u: goto L_08AC8400;
    case 89u: goto L_08AC8408;
    case 90u: goto L_08AC8414;
    case 91u: goto L_08AC8424;
    case 92u: goto L_08AC8434;
    case 93u: goto L_08AC843C;
    case 94u: goto L_08AC8458;
    case 95u: goto L_08AC8464;
    case 96u: goto L_08AC8470;
    case 97u: goto L_08AC8478;
    case 98u: goto L_08AC8480;
    case 99u: goto L_08AC8484;
    case 100u: goto L_08AC848C;
    case 101u: goto L_08AC8494;
    case 102u: goto L_08AC849C;
    case 103u: goto L_08AC84A4;
    case 104u: goto L_08AC84AC;
    case 105u: goto L_08AC84B4;
    case 106u: goto L_08AC84BC;
    case 107u: goto L_08AC84C4;
    case 108u: goto L_08AC84CC;
    case 109u: goto L_08AC84D4;
    case 110u: goto L_08AC84DC;
    case 111u: goto L_08AC84E4;
    case 112u: goto L_08AC84EC;
    case 113u: goto L_08AC84F4;
    case 114u: goto L_08AC84FC;
    case 115u: goto L_08AC854C;
    case 116u: goto L_08AC8554;
    case 117u: goto L_08AC855C;
    case 118u: goto L_08AC856C;
    case 119u: goto L_08AC8574;
    case 120u: goto L_08AC8584;
    case 121u: goto L_08AC858C;
    case 122u: goto L_08AC8598;
    case 123u: goto L_08AC85A8;
    case 124u: goto L_08AC85B4;
    case 125u: goto L_08AC85BC;
    case 126u: goto L_08AC85C4;
    case 127u: goto L_08AC85D4;
    case 128u: goto L_08AC85E4;
    case 129u: goto L_08AC85F4;
    case 130u: goto L_08AC85FC;
    case 131u: goto L_08AC8604;
    case 132u: goto L_08AC860C;
    case 133u: goto L_08AC8614;
    case 134u: goto L_08AC8620;
    case 135u: goto L_08AC8630;
    case 136u: goto L_08AC8638;
    case 137u: goto L_08AC8640;
    case 138u: goto L_08AC864C;
    case 139u: goto L_08AC8654;
    case 140u: goto L_08AC8660;
    case 141u: goto L_08AC8668;
    case 142u: goto L_08AC8674;
    case 143u: goto L_08AC867C;
    case 144u: goto L_08AC8684;
    case 145u: goto L_08AC8690;
    case 146u: goto L_08AC8698;
    case 147u: goto L_08AC86A0;
    case 148u: goto L_08AC86A8;
    case 149u: goto L_08AC86B0;
    case 150u: goto L_08AC86B8;
    case 151u: goto L_08AC86C0;
    case 152u: goto L_08AC86C8;
    case 153u: goto L_08AC86D8;
    case 154u: goto L_08AC86E0;
    case 155u: goto L_08AC86E8;
    case 156u: goto L_08AC86F0;
    case 157u: goto L_08AC86F8;
    case 158u: goto L_08AC8700;
    case 159u: goto L_08AC8708;
    case 160u: goto L_08AC8714;
    case 161u: goto L_08AC871C;
    case 162u: goto L_08AC8724;
    case 163u: goto L_08AC872C;
    case 164u: goto L_08AC8738;
    case 165u: goto L_08AC874C;
    case 166u: goto L_08AC8758;
    case 167u: goto L_08AC8760;
    case 168u: goto L_08AC8768;
    case 169u: goto L_08AC8770;
    case 170u: goto L_08AC877C;
    case 171u: goto L_08AC8784;
    case 172u: goto L_08AC8790;
    case 173u: goto L_08AC87A4;
    case 174u: goto L_08AC87B0;
    case 175u: goto L_08AC87B8;
    case 176u: goto L_08AC87CC;
    case 177u: goto L_08AC87E4;
    case 178u: goto L_08AC87EC;
    case 179u: goto L_08AC87F4;
    case 180u: goto L_08AC87FC;
    case 181u: goto L_08AC880C;
    case 182u: goto L_08AC8814;
    case 183u: goto L_08AC8820;
    case 184u: goto L_08AC8828;
    case 185u: goto L_08AC8834;
    case 186u: goto L_08AC883C;
    case 187u: goto L_08AC8844;
    case 188u: goto L_08AC884C;
    case 189u: goto L_08AC8854;
    case 190u: goto L_08AC8860;
    case 191u: goto L_08AC8868;
    case 192u: goto L_08AC8870;
    case 193u: goto L_08AC8878;
    case 194u: goto L_08AC8888;
    case 195u: goto L_08AC88AC;
    case 196u: goto L_08AC88B8;
    case 197u: goto L_08AC88EC;
    case 198u: goto L_08AC8900;
    case 199u: goto L_08AC8914;
    case 200u: goto L_08AC8920;
    case 201u: goto L_08AC8930;
    case 202u: goto L_08AC8938;
    case 203u: goto L_08AC8940;
    case 204u: goto L_08AC8948;
    case 205u: goto L_08AC8964;
    case 206u: goto L_08AC896C;
    case 207u: goto L_08AC8974;
    case 208u: goto L_08AC897C;
    case 209u: goto L_08AC898C;
    case 210u: goto L_08AC8998;
    case 211u: goto L_08AC89A8;
    case 212u: goto L_08AC89B4;
    case 213u: goto L_08AC89BC;
    case 214u: goto L_08AC89CC;
    case 215u: goto L_08AC89D4;
    case 216u: goto L_08AC89DC;
    case 217u: goto L_08AC89F8;
    case 218u: goto L_08AC8A00;
    case 219u: goto L_08AC8A10;
    case 220u: goto L_08AC8A18;
    case 221u: goto L_08AC8A20;
    case 222u: goto L_08AC8A28;
    case 223u: goto L_08AC8A30;
    case 224u: goto L_08AC8A38;
    case 225u: goto L_08AC8A40;
    case 226u: goto L_08AC8A48;
    case 227u: goto L_08AC8A58;
    case 228u: goto L_08AC8A60;
    case 229u: goto L_08AC8A68;
    case 230u: goto L_08AC8A70;
    case 231u: goto L_08AC8A7C;
    case 232u: goto L_08AC8A88;
    case 233u: goto L_08AC8AA4;
    case 234u: goto L_08AC8AAC;
    case 235u: goto L_08AC8AB8;
    case 236u: goto L_08AC8AC0;
    case 237u: goto L_08AC8AC8;
    case 238u: goto L_08AC8AD0;
    case 239u: goto L_08AC8ADC;
    case 240u: goto L_08AC8AE4;
    case 241u: goto L_08AC8AF0;
    case 242u: goto L_08AC8AF8;
    case 243u: goto L_08AC8B00;
    case 244u: goto L_08AC8B10;
    case 245u: goto L_08AC8B1C;
    case 246u: goto L_08AC8B24;
    case 247u: goto L_08AC8B2C;
    case 248u: goto L_08AC8B38;
    case 249u: goto L_08AC8B44;
    case 250u: goto L_08AC8B4C;
    case 251u: goto L_08AC8B5C;
    case 252u: goto L_08AC8B64;
    case 253u: goto L_08AC8B74;
    case 254u: goto L_08AC8B7C;
    case 255u: goto L_08AC8B88;
    case 256u: goto L_08AC8B94;
    case 257u: goto L_08AC8B9C;
    case 258u: goto L_08AC8BA4;
    case 259u: goto L_08AC8BAC;
    case 260u: goto L_08AC8BB8;
    case 261u: goto L_08AC8BC4;
    case 262u: goto L_08AC8BD4;
    case 263u: goto L_08AC8BDC;
    case 264u: goto L_08AC8BE4;
    case 265u: goto L_08AC8BEC;
    case 266u: goto L_08AC8BF8;
    case 267u: goto L_08AC8C00;
    case 268u: goto L_08AC8C08;
    case 269u: goto L_08AC8C18;
    case 270u: goto L_08AC8C24;
    case 271u: goto L_08AC8C30;
    case 272u: goto L_08AC8C40;
    case 273u: goto L_08AC8C4C;
    case 274u: goto L_08AC8C54;
    case 275u: goto L_08AC8C5C;
    case 276u: goto L_08AC8C68;
    case 277u: goto L_08AC8C88;
    case 278u: goto L_08AC8C90;
    case 279u: goto L_08AC8CA4;
    case 280u: goto L_08AC8CAC;
    case 281u: goto L_08AC8CB4;
    case 282u: goto L_08AC8CBC;
    case 283u: goto L_08AC8CC8;
    case 284u: goto L_08AC8CD4;
    case 285u: goto L_08AC8CE0;
    case 286u: goto L_08AC8CE8;
    case 287u: goto L_08AC8CF4;
    case 288u: goto L_08AC8CFC;
    case 289u: goto L_08AC8D04;
    case 290u: goto L_08AC8D0C;
    case 291u: goto L_08AC8D14;
    case 292u: goto L_08AC8D1C;
    case 293u: goto L_08AC8D24;
    case 294u: goto L_08AC8D44;
    case 295u: goto L_08AC8D4C;
    case 296u: goto L_08AC8D58;
    case 297u: goto L_08AC8D60;
    case 298u: goto L_08AC8D6C;
    case 299u: goto L_08AC8D78;
    case 300u: goto L_08AC8D84;
    case 301u: goto L_08AC8D8C;
    case 302u: goto L_08AC8D94;
    case 303u: goto L_08AC8DC0;
    case 304u: goto L_08AC8DC8;
    case 305u: goto L_08AC8DDC;
    case 306u: goto L_08AC8DE4;
    case 307u: goto L_08AC8DEC;
    case 308u: goto L_08AC8DF4;
    case 309u: goto L_08AC8DFC;
    case 310u: goto L_08AC8E04;
    case 311u: goto L_08AC8E0C;
    case 312u: goto L_08AC8E14;
    case 313u: goto L_08AC8E1C;
    case 314u: goto L_08AC8E24;
    case 315u: goto L_08AC8E2C;
    case 316u: goto L_08AC8E34;
    case 317u: goto L_08AC8E3C;
    case 318u: goto L_08AC8E4C;
    case 319u: goto L_08AC8E54;
    case 320u: goto L_08AC8E5C;
    case 321u: goto L_08AC8E64;
    case 322u: goto L_08AC8E6C;
    case 323u: goto L_08AC8E7C;
    case 324u: goto L_08AC8E84;
    case 325u: goto L_08AC8E98;
    case 326u: goto L_08AC8EA0;
    case 327u: goto L_08AC8EB0;
    case 328u: goto L_08AC8EB8;
    case 329u: goto L_08AC8EC4;
    case 330u: goto L_08AC8ECC;
    case 331u: goto L_08AC8EE0;
    case 332u: goto L_08AC8EE8;
    case 333u: goto L_08AC8EF0;
    case 334u: goto L_08AC8F04;
    case 335u: goto L_08AC8F0C;
    case 336u: goto L_08AC8F14;
    case 337u: goto L_08AC8F1C;
    case 338u: goto L_08AC8F28;
    case 339u: goto L_08AC8F44;
    case 340u: goto L_08AC8F88;
    case 341u: goto L_08AC8F9C;
    case 342u: goto L_08AC8FB4;
    case 343u: goto L_08AC8FC8;
    case 344u: goto L_08AC8FF8;
    case 345u: goto L_08AC900C;
    case 346u: goto L_08AC9024;
    case 347u: goto L_08AC9038;
    case 348u: goto L_08AC9060;
    case 349u: goto L_08AC9070;
    case 350u: goto L_08AC9088;
    case 351u: goto L_08AC909C;
    case 352u: goto L_08AC90C4;
    case 353u: goto L_08AC90D4;
    case 354u: goto L_08AC90E8;
    case 355u: goto L_08AC9108;
    case 356u: goto L_08AC9118;
    case 357u: goto L_08AC9130;
    case 358u: goto L_08AC9138;
    case 359u: goto L_08AC9140;
    case 360u: goto L_08AC914C;
    case 361u: goto L_08AC9154;
    case 362u: goto L_08AC9160;
    case 363u: goto L_08AC916C;
    case 364u: goto L_08AC9178;
    case 365u: goto L_08AC9188;
    case 366u: goto L_08AC9190;
    case 367u: goto L_08AC9198;
    case 368u: goto L_08AC91B4;
    case 369u: goto L_08AC91C0;
    case 370u: goto L_08AC91D0;
    case 371u: goto L_08AC91E4;
    case 372u: goto L_08AC91EC;
    case 373u: goto L_08AC9204;
    case 374u: goto L_08AC920C;
    case 375u: goto L_08AC9214;
    case 376u: goto L_08AC9224;
    case 377u: goto L_08AC9234;
    case 378u: goto L_08AC923C;
    case 379u: goto L_08AC9244;
    case 380u: goto L_08AC9258;
    case 381u: goto L_08AC9260;
    case 382u: goto L_08AC9274;
    case 383u: goto L_08AC9284;
    case 384u: goto L_08AC92A4;
    case 385u: goto L_08AC92B4;
    case 386u: goto L_08AC92BC;
    case 387u: goto L_08AC92C4;
    case 388u: goto L_08AC92CC;
    case 389u: goto L_08AC92D8;
    case 390u: goto L_08AC92E0;
    case 391u: goto L_08AC92EC;
    case 392u: goto L_08AC92F4;
    case 393u: goto L_08AC92FC;
    case 394u: goto L_08AC930C;
    case 395u: goto L_08AC9314;
    case 396u: goto L_08AC931C;
    case 397u: goto L_08AC9324;
    case 398u: goto L_08AC932C;
    case 399u: goto L_08AC9334;
    case 400u: goto L_08AC9344;
    case 401u: goto L_08AC9354;
    case 402u: goto L_08AC935C;
    case 403u: goto L_08AC936C;
    case 404u: goto L_08AC9374;
    case 405u: goto L_08AC9380;
    case 406u: goto L_08AC93A8;
    case 407u: goto L_08AC93C0;
    case 408u: goto L_08AC93C8;
    case 409u: goto L_08AC93D0;
    case 410u: goto L_08AC93D8;
    case 411u: goto L_08AC93E0;
    case 412u: goto L_08AC93F0;
    case 413u: goto L_08AC93F8;
    case 414u: goto L_08AC9408;
    case 415u: goto L_08AC9410;
    case 416u: goto L_08AC9420;
    case 417u: goto L_08AC9428;
    case 418u: goto L_08AC9438;
    case 419u: goto L_08AC9440;
    case 420u: goto L_08AC9448;
    case 421u: goto L_08AC9450;
    case 422u: goto L_08AC9458;
    case 423u: goto L_08AC9468;
    case 424u: goto L_08AC9470;
    case 425u: goto L_08AC9480;
    case 426u: goto L_08AC9488;
    case 427u: goto L_08AC9498;
    case 428u: goto L_08AC94A0;
    case 429u: goto L_08AC94B0;
    case 430u: goto L_08AC94B8;
    case 431u: goto L_08AC94C0;
    case 432u: goto L_08AC94C8;
    case 433u: goto L_08AC94D4;
    case 434u: goto L_08AC94DC;
    case 435u: goto L_08AC94E8;
    case 436u: goto L_08AC94F8;
    case 437u: goto L_08AC9508;
    case 438u: goto L_08AC9510;
    case 439u: goto L_08AC9520;
    case 440u: goto L_08AC9528;
    case 441u: goto L_08AC9534;
    case 442u: goto L_08AC953C;
    case 443u: goto L_08AC9544;
    case 444u: goto L_08AC954C;
    case 445u: goto L_08AC9554;
    case 446u: goto L_08AC955C;
    case 447u: goto L_08AC9568;
    case 448u: goto L_08AC9570;
    case 449u: goto L_08AC9578;
    case 450u: goto L_08AC9580;
    case 451u: goto L_08AC9588;
    case 452u: goto L_08AC9598;
    case 453u: goto L_08AC95A4;
    case 454u: goto L_08AC95AC;
    case 455u: goto L_08AC95B8;
    case 456u: goto L_08AC95C0;
    case 457u: goto L_08AC95CC;
    case 458u: goto L_08AC95D4;
    case 459u: goto L_08AC95E4;
    case 460u: goto L_08AC95EC;
    case 461u: goto L_08AC95F8;
    case 462u: goto L_08AC9610;
    case 463u: goto L_08AC9618;
    case 464u: goto L_08AC9620;
    case 465u: goto L_08AC962C;
    case 466u: goto L_08AC963C;
    case 467u: goto L_08AC9648;
    case 468u: goto L_08AC9654;
    case 469u: goto L_08AC965C;
    case 470u: goto L_08AC9674;
    case 471u: goto L_08AC967C;
    case 472u: goto L_08AC9684;
    case 473u: goto L_08AC9694;
    case 474u: goto L_08AC969C;
    case 475u: goto L_08AC96A4;
    case 476u: goto L_08AC96AC;
    case 477u: goto L_08AC96B4;
    case 478u: goto L_08AC96BC;
    case 479u: goto L_08AC96C4;
    case 480u: goto L_08AC96CC;
    case 481u: goto L_08AC96D8;
    case 482u: goto L_08AC96E8;
    case 483u: goto L_08AC96F0;
    case 484u: goto L_08AC96F8;
    case 485u: goto L_08AC9700;
    case 486u: goto L_08AC9708;
    case 487u: goto L_08AC9714;
    case 488u: goto L_08AC971C;
    case 489u: goto L_08AC972C;
    case 490u: goto L_08AC9734;
    case 491u: goto L_08AC9744;
    case 492u: goto L_08AC974C;
    case 493u: goto L_08AC9754;
    case 494u: goto L_08AC975C;
    case 495u: goto L_08AC9768;
    case 496u: goto L_08AC9778;
    case 497u: goto L_08AC9788;
    case 498u: goto L_08AC979C;
    case 499u: goto L_08AC97A8;
    case 500u: goto L_08AC97B0;
    case 501u: goto L_08AC97C0;
    case 502u: goto L_08AC97C8;
    case 503u: goto L_08AC97D8;
    case 504u: goto L_08AC97E0;
    case 505u: goto L_08AC97F0;
    case 506u: goto L_08AC9804;
    case 507u: goto L_08AC980C;
    case 508u: goto L_08AC9818;
    case 509u: goto L_08AC9820;
    case 510u: goto L_08AC9828;
    case 511u: goto L_08AC9838;
    case 512u: goto L_08AC9848;
    case 513u: goto L_08AC9850;
    case 514u: goto L_08AC9864;
    case 515u: goto L_08AC986C;
    case 516u: goto L_08AC9878;
    case 517u: goto L_08AC9880;
    case 518u: goto L_08AC9888;
    case 519u: goto L_08AC9898;
    case 520u: goto L_08AC98A8;
    case 521u: goto L_08AC98B0;
    case 522u: goto L_08AC98B8;
    case 523u: goto L_08AC98C4;
    case 524u: goto L_08AC98CC;
    case 525u: goto L_08AC98D4;
    case 526u: goto L_08AC98E4;
    case 527u: goto L_08AC98F4;
    case 528u: goto L_08AC98F8;
    case 529u: goto L_08AC9900;
    case 530u: goto L_08AC9910;
    case 531u: goto L_08AC9918;
    case 532u: goto L_08AC9924;
    case 533u: goto L_08AC992C;
    case 534u: goto L_08AC9934;
    case 535u: goto L_08AC9944;
    case 536u: goto L_08AC9954;
    case 537u: goto L_08AC995C;
    case 538u: goto L_08AC9964;
    case 539u: goto L_08AC9974;
    case 540u: goto L_08AC9980;
    case 541u: goto L_08AC9994;
    case 542u: goto L_08AC99A0;
    case 543u: goto L_08AC99AC;
    case 544u: goto L_08AC99B4;
    case 545u: goto L_08AC99C0;
    case 546u: goto L_08AC99D4;
    case 547u: goto L_08AC99D8;
    case 548u: goto L_08AC99E0;
    case 549u: goto L_08AC99E8;
    case 550u: goto L_08AC99F0;
    case 551u: goto L_08AC99F8;
    case 552u: goto L_08AC9A00;
    case 553u: goto L_08AC9A08;
    case 554u: goto L_08AC9A10;
    case 555u: goto L_08AC9A18;
    case 556u: goto L_08AC9A20;
    case 557u: goto L_08AC9A30;
    case 558u: goto L_08AC9A3C;
    case 559u: goto L_08AC9A44;
    case 560u: goto L_08AC9A4C;
    case 561u: goto L_08AC9A54;
    case 562u: goto L_08AC9A5C;
    case 563u: goto L_08AC9A6C;
    case 564u: goto L_08AC9A74;
    case 565u: goto L_08AC9A84;
    case 566u: goto L_08AC9A8C;
    case 567u: goto L_08AC9A9C;
    case 568u: goto L_08AC9AAC;
    case 569u: goto L_08AC9AB4;
    case 570u: goto L_08AC9ACC;
    case 571u: goto L_08AC9AD4;
    case 572u: goto L_08AC9AE0;
    case 573u: goto L_08AC9AE8;
    case 574u: goto L_08AC9AF0;
    case 575u: goto L_08AC9AF8;
    case 576u: goto L_08AC9B00;
    case 577u: goto L_08AC9B08;
    case 578u: goto L_08AC9B10;
    case 579u: goto L_08AC9B18;
    case 580u: goto L_08AC9B20;
    case 581u: goto L_08AC9B28;
    case 582u: goto L_08AC9B30;
    case 583u: goto L_08AC9B38;
    case 584u: goto L_08AC9B40;
    case 585u: goto L_08AC9B4C;
    case 586u: goto L_08AC9B54;
    case 587u: goto L_08AC9B5C;
    case 588u: goto L_08AC9B68;
    case 589u: goto L_08AC9B70;
    case 590u: goto L_08AC9B78;
    case 591u: goto L_08AC9B88;
    case 592u: goto L_08AC9B90;
    case 593u: goto L_08AC9BA8;
    case 594u: goto L_08AC9BB0;
    case 595u: goto L_08AC9BB8;
    case 596u: goto L_08AC9BC0;
    case 597u: goto L_08AC9BC8;
    case 598u: goto L_08AC9BD0;
    case 599u: goto L_08AC9BD8;
    case 600u: goto L_08AC9BE4;
    case 601u: goto L_08AC9BEC;
    case 602u: goto L_08AC9BF4;
    case 603u: goto L_08AC9BFC;
    case 604u: goto L_08AC9C04;
    case 605u: goto L_08AC9C0C;
    case 606u: goto L_08AC9C14;
    case 607u: goto L_08AC9C20;
    case 608u: goto L_08AC9C28;
    case 609u: goto L_08AC9C30;
    case 610u: goto L_08AC9C3C;
    case 611u: goto L_08AC9C44;
    case 612u: goto L_08AC9C4C;
    case 613u: goto L_08AC9C54;
    case 614u: goto L_08AC9C60;
    case 615u: goto L_08AC9C68;
    case 616u: goto L_08AC9C78;
    case 617u: goto L_08AC9C80;
    case 618u: goto L_08AC9C94;
    case 619u: goto L_08AC9C9C;
    case 620u: goto L_08AC9CA4;
    case 621u: goto L_08AC9CAC;
    case 622u: goto L_08AC9CB4;
    case 623u: goto L_08AC9CBC;
    case 624u: goto L_08AC9CC8;
    case 625u: goto L_08AC9CD0;
    case 626u: goto L_08AC9CD8;
    case 627u: goto L_08AC9CE4;
    case 628u: goto L_08AC9CEC;
    case 629u: goto L_08AC9CF4;
    case 630u: goto L_08AC9CFC;
    case 631u: goto L_08AC9D04;
    case 632u: goto L_08AC9D0C;
    case 633u: goto L_08AC9D1C;
    case 634u: goto L_08AC9D24;
    case 635u: goto L_08AC9D30;
    case 636u: goto L_08AC9D38;
    case 637u: goto L_08AC9D40;
    case 638u: goto L_08AC9D50;
    case 639u: goto L_08AC9D58;
    case 640u: goto L_08AC9D68;
    case 641u: goto L_08AC9D70;
    case 642u: goto L_08AC9D7C;
    case 643u: goto L_08AC9D90;
    case 644u: goto L_08AC9D9C;
    case 645u: goto L_08AC9DA4;
    case 646u: goto L_08AC9DAC;
    case 647u: goto L_08AC9DB4;
    case 648u: goto L_08AC9DCC;
    case 649u: goto L_08AC9DD8;
    case 650u: goto L_08AC9DE0;
    case 651u: goto L_08AC9DEC;
    case 652u: goto L_08AC9DFC;
    case 653u: goto L_08AC9E08;
    case 654u: goto L_08AC9E10;
    case 655u: goto L_08AC9E18;
    case 656u: goto L_08AC9E20;
    case 657u: goto L_08AC9E48;
    case 658u: goto L_08AC9E50;
    case 659u: goto L_08AC9E58;
    case 660u: goto L_08AC9E60;
    case 661u: goto L_08AC9E68;
    case 662u: goto L_08AC9E70;
    case 663u: goto L_08AC9E78;
    case 664u: goto L_08AC9E80;
    case 665u: goto L_08AC9E88;
    case 666u: goto L_08AC9E90;
    case 667u: goto L_08AC9E9C;
    case 668u: goto L_08AC9EA4;
    case 669u: goto L_08AC9EB0;
    case 670u: goto L_08AC9EC0;
    case 671u: goto L_08AC9EC8;
    case 672u: goto L_08AC9ED0;
    case 673u: goto L_08AC9ED8;
    case 674u: goto L_08AC9EE4;
    case 675u: goto L_08AC9EEC;
    case 676u: goto L_08AC9EF8;
    case 677u: goto L_08AC9F00;
    case 678u: goto L_08AC9F08;
    case 679u: goto L_08AC9F10;
    case 680u: goto L_08AC9F18;
    case 681u: goto L_08AC9F20;
    case 682u: goto L_08AC9F2C;
    case 683u: goto L_08AC9F34;
    case 684u: goto L_08AC9F3C;
    case 685u: goto L_08AC9F44;
    case 686u: goto L_08AC9F4C;
    case 687u: goto L_08AC9F54;
    case 688u: goto L_08AC9F5C;
    case 689u: goto L_08AC9F64;
    case 690u: goto L_08AC9F70;
    case 691u: goto L_08AC9F78;
    case 692u: goto L_08AC9F80;
    case 693u: goto L_08AC9F88;
    case 694u: goto L_08AC9F90;
    case 695u: goto L_08AC9F9C;
    case 696u: goto L_08AC9FA4;
    case 697u: goto L_08AC9FAC;
    case 698u: goto L_08AC9FBC;
    case 699u: goto L_08AC9FC4;
    case 700u: goto L_08AC9FCC;
    case 701u: goto L_08AC9FDC;
    case 702u: goto L_08AC9FF4;
    case 703u: goto L_08AC9FFC;
    case 704u: goto L_08ACA004;
    case 705u: goto L_08ACA00C;
    case 706u: goto L_08ACA014;
    case 707u: goto L_08ACA024;
    case 708u: goto L_08ACA02C;
    case 709u: goto L_08ACA034;
    case 710u: goto L_08ACA03C;
    case 711u: goto L_08ACA044;
    case 712u: goto L_08ACA054;
    case 713u: goto L_08ACA05C;
    case 714u: goto L_08ACA064;
    case 715u: goto L_08ACA074;
    case 716u: goto L_08ACA07C;
    case 717u: goto L_08ACA088;
    case 718u: goto L_08ACA090;
    case 719u: goto L_08ACA098;
    case 720u: goto L_08ACA0A0;
    case 721u: goto L_08ACA0A8;
    case 722u: goto L_08ACA0B0;
    case 723u: goto L_08ACA0B8;
    case 724u: goto L_08ACA0C0;
    case 725u: goto L_08ACA0C8;
    case 726u: goto L_08ACA0D0;
    case 727u: goto L_08ACA0D8;
    case 728u: goto L_08ACA0E0;
    case 729u: goto L_08ACA0E8;
    case 730u: goto L_08ACA0F4;
    case 731u: goto L_08ACA0FC;
    case 732u: goto L_08ACA100;
    case 733u: goto L_08ACA108;
    case 734u: goto L_08ACA110;
    case 735u: goto L_08ACA118;
    case 736u: goto L_08ACA120;
    case 737u: goto L_08ACA128;
    case 738u: goto L_08ACA130;
    case 739u: goto L_08ACA138;
    case 740u: goto L_08ACA140;
    case 741u: goto L_08ACA14C;
    case 742u: goto L_08ACA154;
    case 743u: goto L_08ACA15C;
    case 744u: goto L_08ACA168;
    case 745u: goto L_08ACA174;
    case 746u: goto L_08ACA17C;
    case 747u: goto L_08ACA188;
    case 748u: goto L_08ACA198;
    case 749u: goto L_08ACA1B4;
    case 750u: goto L_08ACA1B8;
    case 751u: goto L_08ACA1C0;
    case 752u: goto L_08ACA1C8;
    case 753u: goto L_08ACA1CC;
    case 754u: goto L_08ACA1D4;
    case 755u: goto L_08ACA1DC;
    case 756u: goto L_08ACA1EC;
    case 757u: goto L_08ACA1F4;
    case 758u: goto L_08ACA204;
    case 759u: goto L_08ACA20C;
    case 760u: goto L_08ACA21C;
    case 761u: goto L_08ACA224;
    case 762u: goto L_08ACA22C;
    case 763u: goto L_08ACA238;
    case 764u: goto L_08ACA240;
    case 765u: goto L_08ACA24C;
    case 766u: goto L_08ACA254;
    case 767u: goto L_08ACA25C;
    case 768u: goto L_08ACA26C;
    case 769u: goto L_08ACA274;
    case 770u: goto L_08ACA27C;
    case 771u: goto L_08ACA284;
    case 772u: goto L_08ACA28C;
    case 773u: goto L_08ACA294;
    case 774u: goto L_08ACA29C;
    case 775u: goto L_08ACA2A4;
    case 776u: goto L_08ACA2AC;
    case 777u: goto L_08ACA2B8;
    case 778u: goto L_08ACA2C0;
    case 779u: goto L_08ACA2CC;
    case 780u: goto L_08ACA2D0;
    case 781u: goto L_08ACA2D8;
    case 782u: goto L_08ACA2E0;
    case 783u: goto L_08ACA2F0;
    case 784u: goto L_08ACA2F8;
    case 785u: goto L_08ACA300;
    case 786u: goto L_08ACA308;
    case 787u: goto L_08ACA310;
    case 788u: goto L_08ACA318;
    case 789u: goto L_08ACA328;
    case 790u: goto L_08ACA330;
    case 791u: goto L_08ACA340;
    case 792u: goto L_08ACA348;
    case 793u: goto L_08ACA358;
    case 794u: goto L_08ACA360;
    case 795u: goto L_08ACA368;
    case 796u: goto L_08ACA374;
    case 797u: goto L_08ACA37C;
    case 798u: goto L_08ACA388;
    case 799u: goto L_08ACA390;
    case 800u: goto L_08ACA398;
    case 801u: goto L_08ACA3A8;
    case 802u: goto L_08ACA3B0;
    case 803u: goto L_08ACA3C0;
    case 804u: goto L_08ACA3C8;
    case 805u: goto L_08ACA3D4;
    case 806u: goto L_08ACA3DC;
    case 807u: goto L_08ACA3E4;
    case 808u: goto L_08ACA3EC;
    case 809u: goto L_08ACA3F4;
    case 810u: goto L_08ACA400;
    case 811u: goto L_08ACA408;
    case 812u: goto L_08ACA410;
    case 813u: goto L_08ACA418;
    case 814u: goto L_08ACA424;
    case 815u: goto L_08ACA42C;
    case 816u: goto L_08ACA434;
    case 817u: goto L_08ACA43C;
    case 818u: goto L_08ACA448;
    case 819u: goto L_08ACA450;
    case 820u: goto L_08ACA454;
    case 821u: goto L_08ACA45C;
    case 822u: goto L_08ACA470;
    case 823u: goto L_08ACA478;
    case 824u: goto L_08ACA480;
    case 825u: goto L_08ACA48C;
    case 826u: goto L_08ACA494;
    case 827u: goto L_08ACA49C;
    case 828u: goto L_08ACA4A4;
    case 829u: goto L_08ACA4B4;
    case 830u: goto L_08ACA4BC;
    case 831u: goto L_08ACA4CC;
    case 832u: goto L_08ACA4D4;
    case 833u: goto L_08ACA4DC;
    case 834u: goto L_08ACA4EC;
    case 835u: goto L_08ACA508;
    case 836u: goto L_08ACA520;
    case 837u: goto L_08ACA52C;
    case 838u: goto L_08ACA534;
    case 839u: goto L_08ACA53C;
    case 840u: goto L_08ACA544;
    case 841u: goto L_08ACA550;
    case 842u: goto L_08ACA558;
    case 843u: goto L_08ACA568;
    case 844u: goto L_08ACA570;
    case 845u: goto L_08ACA578;
    case 846u: goto L_08ACA588;
    case 847u: goto L_08ACA5A0;
    case 848u: goto L_08ACA5B4;
    case 849u: goto L_08ACA5C0;
    case 850u: goto L_08ACA5C8;
    case 851u: goto L_08ACA5D0;
    case 852u: goto L_08ACA5D8;
    case 853u: goto L_08ACA5E0;
    case 854u: goto L_08ACA5F8;
    case 855u: goto L_08ACA600;
    case 856u: goto L_08ACA608;
    case 857u: goto L_08ACA614;
    case 858u: goto L_08ACA624;
    case 859u: goto L_08ACA62C;
    case 860u: goto L_08ACA644;
    case 861u: goto L_08ACA64C;
    case 862u: goto L_08ACA65C;
    case 863u: goto L_08ACA664;
    case 864u: goto L_08ACA674;
    case 865u: goto L_08ACA67C;
    case 866u: goto L_08ACA694;
    case 867u: goto L_08ACA69C;
    case 868u: goto L_08ACA6A8;
    case 869u: goto L_08ACA6B4;
    case 870u: goto L_08ACA6C0;
    case 871u: goto L_08ACA6C8;
    case 872u: goto L_08ACA6D0;
    case 873u: goto L_08ACA6E4;
    case 874u: goto L_08ACA6F0;
    case 875u: goto L_08ACA6F8;
    case 876u: goto L_08ACA700;
    case 877u: goto L_08ACA708;
    case 878u: goto L_08ACA710;
    case 879u: goto L_08ACA718;
    case 880u: goto L_08ACA728;
    case 881u: goto L_08ACA738;
    case 882u: goto L_08ACA744;
    case 883u: goto L_08ACA74C;
    case 884u: goto L_08ACA754;
    case 885u: goto L_08ACA75C;
    case 886u: goto L_08ACA774;
    case 887u: goto L_08ACA77C;
    case 888u: goto L_08ACA784;
    case 889u: goto L_08ACA790;
    case 890u: goto L_08ACA798;
    case 891u: goto L_08ACA7A0;
    case 892u: goto L_08ACA7C0;
    case 893u: goto L_08ACA7CC;
    case 894u: goto L_08ACA7DC;
    case 895u: goto L_08ACA7E4;
    case 896u: goto L_08ACA7EC;
    case 897u: goto L_08ACA7F4;
    case 898u: goto L_08ACA7FC;
    case 899u: goto L_08ACA804;
    case 900u: goto L_08ACA814;
    case 901u: goto L_08ACA81C;
    case 902u: goto L_08ACA82C;
    case 903u: goto L_08ACA834;
    case 904u: goto L_08ACA844;
    case 905u: goto L_08ACA850;
    case 906u: goto L_08ACA85C;
    case 907u: goto L_08ACA864;
    case 908u: goto L_08ACA86C;
    case 909u: goto L_08ACA874;
    case 910u: goto L_08ACA87C;
    case 911u: goto L_08ACA884;
    case 912u: goto L_08ACA88C;
    case 913u: goto L_08ACA894;
    case 914u: goto L_08ACA8A0;
    case 915u: goto L_08ACA8A8;
    case 916u: goto L_08ACA8B8;
    case 917u: goto L_08ACA8C0;
    case 918u: goto L_08ACA8C8;
    case 919u: goto L_08ACA8DC;
    case 920u: goto L_08ACA8E8;
    case 921u: goto L_08ACA8F8;
    case 922u: goto L_08ACA900;
    case 923u: goto L_08ACA908;
    case 924u: goto L_08ACA910;
    case 925u: goto L_08ACA920;
    case 926u: goto L_08ACA930;
    case 927u: goto L_08ACA93C;
    case 928u: goto L_08ACA94C;
    case 929u: goto L_08ACA958;
    case 930u: goto L_08ACA960;
    case 931u: goto L_08ACA968;
    case 932u: goto L_08ACA970;
    case 933u: goto L_08ACA97C;
    case 934u: goto L_08ACA984;
    case 935u: goto L_08ACA98C;
    case 936u: goto L_08ACA994;
    case 937u: goto L_08ACA9AC;
    case 938u: goto L_08ACA9B4;
    case 939u: goto L_08ACA9C0;
    case 940u: goto L_08ACA9CC;
    case 941u: goto L_08ACA9D4;
    case 942u: goto L_08ACA9E4;
    case 943u: goto L_08ACA9EC;
    case 944u: goto L_08ACA9F4;
    case 945u: goto L_08ACAA0C;
    case 946u: goto L_08ACAA14;
    case 947u: goto L_08ACAA1C;
    case 948u: goto L_08ACAA2C;
    case 949u: goto L_08ACAA38;
    case 950u: goto L_08ACAA70;
    case 951u: goto L_08ACAA84;
    case 952u: goto L_08ACAAA0;
    case 953u: goto L_08ACAAAC;
    case 954u: goto L_08ACAABC;
    case 955u: goto L_08ACAAC8;
    case 956u: goto L_08ACAAD0;
    case 957u: goto L_08ACAAE0;
    case 958u: goto L_08ACAAE8;
    case 959u: goto L_08ACAAF0;
    case 960u: goto L_08ACAAF8;
    case 961u: goto L_08ACAB04;
    case 962u: goto L_08ACAB08;
    case 963u: goto L_08ACAB24;
    case 964u: goto L_08ACAB30;
    case 965u: goto L_08ACAB38;
    case 966u: goto L_08ACAB40;
    case 967u: goto L_08ACAB48;
    case 968u: goto L_08ACAB54;
    case 969u: goto L_08ACAB5C;
    case 970u: goto L_08ACAB6C;
    case 971u: goto L_08ACAB74;
    case 972u: goto L_08ACAB7C;
    case 973u: goto L_08ACAB88;
    case 974u: goto L_08ACAB90;
    case 975u: goto L_08ACAB98;
    case 976u: goto L_08ACABA8;
    case 977u: goto L_08ACABB8;
    case 978u: goto L_08ACABC0;
    case 979u: goto L_08ACABD4;
    case 980u: goto L_08ACABDC;
    case 981u: goto L_08ACABEC;
    case 982u: goto L_08ACABF4;
    case 983u: goto L_08ACAC04;
    case 984u: goto L_08ACAC14;
    case 985u: goto L_08ACAC20;
    case 986u: goto L_08ACAC30;
    case 987u: goto L_08ACAC3C;
    case 988u: goto L_08ACAC44;
    case 989u: goto L_08ACAC50;
    case 990u: goto L_08ACAC58;
    case 991u: goto L_08ACAC70;
    case 992u: goto L_08ACAC7C;
    case 993u: goto L_08ACAC8C;
    case 994u: goto L_08ACACAC;
    case 995u: goto L_08ACACB8;
    case 996u: goto L_08ACACC0;
    case 997u: goto L_08ACACCC;
    case 998u: goto L_08ACACD8;
    case 999u: goto L_08ACACEC;
    case 1000u: goto L_08ACACF4;
    case 1001u: goto L_08ACACFC;
    case 1002u: goto L_08ACAD10;
    case 1003u: goto L_08ACAD18;
    case 1004u: goto L_08ACAD20;
    case 1005u: goto L_08ACAD2C;
    case 1006u: goto L_08ACAD34;
    case 1007u: goto L_08ACAD40;
    case 1008u: goto L_08ACAD48;
    case 1009u: goto L_08ACAD60;
    case 1010u: goto L_08ACAD6C;
    case 1011u: goto L_08ACAD7C;
    case 1012u: goto L_08ACAD84;
    case 1013u: goto L_08ACAD90;
    case 1014u: goto L_08ACAD9C;
    case 1015u: goto L_08ACADA8;
    case 1016u: goto L_08ACADB0;
    case 1017u: goto L_08ACADB8;
    case 1018u: goto L_08ACADE4;
    case 1019u: goto L_08ACADEC;
    case 1020u: goto L_08ACADF4;
    case 1021u: goto L_08ACADFC;
    case 1022u: goto L_08ACAE04;
    case 1023u: goto L_08ACAE0C;
    case 1024u: goto L_08ACAE14;
    case 1025u: goto L_08ACAE28;
    case 1026u: goto L_08ACAE30;
    case 1027u: goto L_08ACAE38;
    case 1028u: goto L_08ACAE4C;
    case 1029u: goto L_08ACAE54;
    case 1030u: goto L_08ACAE5C;
    case 1031u: goto L_08ACAE64;
    case 1032u: goto L_08ACAE6C;
    case 1033u: goto L_08ACAE74;
    case 1034u: goto L_08ACAE7C;
    case 1035u: goto L_08ACAE84;
    case 1036u: goto L_08ACAE8C;
    case 1037u: goto L_08ACAE9C;
    case 1038u: goto L_08ACAEA4;
    case 1039u: goto L_08ACAEAC;
    case 1040u: goto L_08ACAEB4;
    case 1041u: goto L_08ACAEBC;
    case 1042u: goto L_08ACAECC;
    case 1043u: goto L_08ACAEDC;
    case 1044u: goto L_08ACAEE4;
    case 1045u: goto L_08ACAEF0;
    case 1046u: goto L_08ACAEF8;
    case 1047u: goto L_08ACAF0C;
    case 1048u: goto L_08ACAF14;
    case 1049u: goto L_08ACAF1C;
    case 1050u: goto L_08ACAF30;
    case 1051u: goto L_08ACAF38;
    case 1052u: goto L_08ACAF40;
    case 1053u: goto L_08ACAF50;
    case 1054u: goto L_08ACAF58;
    case 1055u: goto L_08ACAF68;
    case 1056u: goto L_08ACAF80;
    case 1057u: goto L_08ACAF88;
    case 1058u: goto L_08ACAFA0;
    case 1059u: goto L_08ACAFA8;
    case 1060u: goto L_08ACAFB4;
    case 1061u: goto L_08ACAFC0;
    case 1062u: goto L_08ACAFC8;
    case 1063u: goto L_08ACAFD4;
    case 1064u: goto L_08ACAFDC;
    case 1065u: goto L_08ACAFE4;
    case 1066u: goto L_08ACAFF8;
    case 1067u: goto L_08ACB000;
    case 1068u: goto L_08ACB018;
    case 1069u: goto L_08ACB020;
    case 1070u: goto L_08ACB02C;
    case 1071u: goto L_08ACB038;
    case 1072u: goto L_08ACB040;
    case 1073u: goto L_08ACB04C;
    case 1074u: goto L_08ACB054;
    case 1075u: goto L_08ACB060;
    case 1076u: goto L_08ACB070;
    case 1077u: goto L_08ACB08C;
    case 1078u: goto L_08ACB094;
    case 1079u: goto L_08ACB0A0;
    case 1080u: goto L_08ACB0B4;
    case 1081u: goto L_08ACB0BC;
    case 1082u: goto L_08ACB0D8;
    case 1083u: goto L_08ACB0EC;
    case 1084u: goto L_08ACB0F4;
    case 1085u: goto L_08ACB110;
    case 1086u: goto L_08ACB124;
    case 1087u: goto L_08ACB12C;
    case 1088u: goto L_08ACB138;
    case 1089u: goto L_08ACB160;
    case 1090u: goto L_08ACB168;
    case 1091u: goto L_08ACB170;
    case 1092u: goto L_08ACB180;
    case 1093u: goto L_08ACB188;
    case 1094u: goto L_08ACB198;
    case 1095u: goto L_08ACB1A0;
    case 1096u: goto L_08ACB1A8;
    case 1097u: goto L_08ACB1B4;
    case 1098u: goto L_08ACB1C4;
    case 1099u: goto L_08ACB1CC;
    case 1100u: goto L_08ACB1E4;
    case 1101u: goto L_08ACB1EC;
    case 1102u: goto L_08ACB1F4;
    case 1103u: goto L_08ACB20C;
    case 1104u: goto L_08ACB214;
    case 1105u: goto L_08ACB21C;
    case 1106u: goto L_08ACB228;
    case 1107u: goto L_08ACB230;
    case 1108u: goto L_08ACB248;
    case 1109u: goto L_08ACB250;
    case 1110u: goto L_08ACB258;
    case 1111u: goto L_08ACB264;
    case 1112u: goto L_08ACB26C;
    case 1113u: goto L_08ACB278;
    case 1114u: goto L_08ACB280;
    case 1115u: goto L_08ACB288;
    case 1116u: goto L_08ACB294;
    case 1117u: goto L_08ACB29C;
    case 1118u: goto L_08ACB2AC;
    case 1119u: goto L_08ACB2C8;
    case 1120u: goto L_08ACB2D0;
    case 1121u: goto L_08ACB2DC;
    case 1122u: goto L_08ACB2E8;
    case 1123u: goto L_08ACB304;
    case 1124u: goto L_08ACB310;
    case 1125u: goto L_08ACB328;
    case 1126u: goto L_08ACB330;
    case 1127u: goto L_08ACB338;
    case 1128u: goto L_08ACB344;
    case 1129u: goto L_08ACB354;
    case 1130u: goto L_08ACB35C;
    case 1131u: goto L_08ACB364;
    case 1132u: goto L_08ACB370;
    case 1133u: goto L_08ACB380;
    case 1134u: goto L_08ACB388;
    case 1135u: goto L_08ACB398;
    case 1136u: goto L_08ACB3A0;
    case 1137u: goto L_08ACB3AC;
    case 1138u: goto L_08ACB3B4;
    case 1139u: goto L_08ACB3BC;
    case 1140u: goto L_08ACB3CC;
    case 1141u: goto L_08ACB3D4;
    case 1142u: goto L_08ACB3E4;
    case 1143u: goto L_08ACB3F0;
    case 1144u: goto L_08ACB3FC;
    case 1145u: goto L_08ACB40C;
    case 1146u: goto L_08ACB414;
    case 1147u: goto L_08ACB424;
    case 1148u: goto L_08ACB42C;
    case 1149u: goto L_08ACB434;
    case 1150u: goto L_08ACB43C;
    case 1151u: goto L_08ACB444;
    case 1152u: goto L_08ACB454;
    case 1153u: goto L_08ACB45C;
    case 1154u: goto L_08ACB470;
    case 1155u: goto L_08ACB480;
    case 1156u: goto L_08ACB48C;
    case 1157u: goto L_08ACB49C;
    case 1158u: goto L_08ACB4A8;
    case 1159u: goto L_08ACB4B4;
    case 1160u: goto L_08ACB4C8;
    case 1161u: goto L_08ACB4D0;
    case 1162u: goto L_08ACB4E0;
    case 1163u: goto L_08ACB4E8;
    case 1164u: goto L_08ACB4F8;
    case 1165u: goto L_08ACB50C;
    case 1166u: goto L_08ACB520;
    case 1167u: goto L_08ACB52C;
    case 1168u: goto L_08ACB538;
    case 1169u: goto L_08ACB540;
    case 1170u: goto L_08ACB548;
    case 1171u: goto L_08ACB558;
    case 1172u: goto L_08ACB568;
    case 1173u: goto L_08ACB574;
    case 1174u: goto L_08ACB57C;
    case 1175u: goto L_08ACB584;
    case 1176u: goto L_08ACB594;
    case 1177u: goto L_08ACB5A0;
    case 1178u: goto L_08ACB5AC;
    case 1179u: goto L_08ACB5BC;
    case 1180u: goto L_08ACB5C4;
    case 1181u: goto L_08ACB5D0;
    case 1182u: goto L_08ACB5E0;
    case 1183u: goto L_08ACB5E8;
    case 1184u: goto L_08ACB5FC;
    case 1185u: goto L_08ACB604;
    case 1186u: goto L_08ACB60C;
    case 1187u: goto L_08ACB618;
    case 1188u: goto L_08ACB628;
    case 1189u: goto L_08ACB630;
    case 1190u: goto L_08ACB640;
    case 1191u: goto L_08ACB648;
    case 1192u: goto L_08ACB660;
    case 1193u: goto L_08ACB66C;
    case 1194u: goto L_08ACB674;
    case 1195u: goto L_08ACB67C;
    case 1196u: goto L_08ACB688;
    case 1197u: goto L_08ACB690;
    case 1198u: goto L_08ACB698;
    case 1199u: goto L_08ACB6A0;
    case 1200u: goto L_08ACB6A8;
    case 1201u: goto L_08ACB6B0;
    case 1202u: goto L_08ACB6B8;
    case 1203u: goto L_08ACB6C0;
    case 1204u: goto L_08ACB6CC;
    case 1205u: goto L_08ACB6D4;
    case 1206u: goto L_08ACB6E0;
    case 1207u: goto L_08ACB6E8;
    case 1208u: goto L_08ACB6F4;
    case 1209u: goto L_08ACB704;
    case 1210u: goto L_08ACB710;
    case 1211u: goto L_08ACB718;
    case 1212u: goto L_08ACB720;
    case 1213u: goto L_08ACB72C;
    case 1214u: goto L_08ACB734;
    case 1215u: goto L_08ACB73C;
    case 1216u: goto L_08ACB744;
    case 1217u: goto L_08ACB75C;
    case 1218u: goto L_08ACB764;
    case 1219u: goto L_08ACB76C;
    case 1220u: goto L_08ACB774;
    case 1221u: goto L_08ACB790;
    case 1222u: goto L_08ACB798;
    case 1223u: goto L_08ACB7A0;
    case 1224u: goto L_08ACB7A8;
    case 1225u: goto L_08ACB7B0;
    case 1226u: goto L_08ACB7B8;
    case 1227u: goto L_08ACB7C0;
    case 1228u: goto L_08ACB7C8;
    case 1229u: goto L_08ACB7D0;
    case 1230u: goto L_08ACB7DC;
    case 1231u: goto L_08ACB7E4;
    case 1232u: goto L_08ACB7EC;
    case 1233u: goto L_08ACB7F8;
    case 1234u: goto L_08ACB800;
    case 1235u: goto L_08ACB80C;
    case 1236u: goto L_08ACB814;
    case 1237u: goto L_08ACB824;
    case 1238u: goto L_08ACB82C;
    case 1239u: goto L_08ACB834;
    case 1240u: goto L_08ACB83C;
    case 1241u: goto L_08ACB844;
    case 1242u: goto L_08ACB84C;
    case 1243u: goto L_08ACB854;
    case 1244u: goto L_08ACB85C;
    case 1245u: goto L_08ACB864;
    case 1246u: goto L_08ACB86C;
    case 1247u: goto L_08ACB878;
    case 1248u: goto L_08ACB880;
    case 1249u: goto L_08ACB88C;
    case 1250u: goto L_08ACB894;
    case 1251u: goto L_08ACB8A0;
    case 1252u: goto L_08ACB8A8;
    case 1253u: goto L_08ACB8B4;
    case 1254u: goto L_08ACB8BC;
    case 1255u: goto L_08ACB8C8;
    case 1256u: goto L_08ACB8D0;
    case 1257u: goto L_08ACB94C;
    case 1258u: goto L_08ACB954;
    case 1259u: goto L_08ACB95C;
    case 1260u: goto L_08ACB968;
    case 1261u: goto L_08ACB970;
    case 1262u: goto L_08ACB978;
    case 1263u: goto L_08ACB984;
    case 1264u: goto L_08ACB98C;
    case 1265u: goto L_08ACB9C0;
    case 1266u: goto L_08ACB9C8;
    case 1267u: goto L_08ACB9D4;
    case 1268u: goto L_08ACB9DC;
    case 1269u: goto L_08ACB9E8;
    case 1270u: goto L_08ACB9F0;
    case 1271u: goto L_08ACB9F8;
    case 1272u: goto L_08ACBA10;
    case 1273u: goto L_08ACBA20;
    case 1274u: goto L_08ACBA28;
    case 1275u: goto L_08ACBA30;
    case 1276u: goto L_08ACBA38;
    case 1277u: goto L_08ACBA40;
    case 1278u: goto L_08ACBA50;
    case 1279u: goto L_08ACBA5C;
    case 1280u: goto L_08ACBA94;
    case 1281u: goto L_08ACBAA8;
    case 1282u: goto L_08ACBAC4;
    case 1283u: goto L_08ACBAD0;
    case 1284u: goto L_08ACBAE0;
    case 1285u: goto L_08ACBAEC;
    case 1286u: goto L_08ACBAF4;
    case 1287u: goto L_08ACBB04;
    case 1288u: goto L_08ACBB0C;
    case 1289u: goto L_08ACBB14;
    case 1290u: goto L_08ACBB1C;
    case 1291u: goto L_08ACBB24;
    case 1292u: goto L_08ACBB2C;
    case 1293u: goto L_08ACBB48;
    case 1294u: goto L_08ACBB50;
    case 1295u: goto L_08ACBB5C;
    case 1296u: goto L_08ACBB68;
    case 1297u: goto L_08ACBB6C;
    case 1298u: goto L_08ACBB88;
    case 1299u: goto L_08ACBB94;
    case 1300u: goto L_08ACBB9C;
    case 1301u: goto L_08ACBBA4;
    case 1302u: goto L_08ACBBAC;
    case 1303u: goto L_08ACBBB8;
    case 1304u: goto L_08ACBBC0;
    case 1305u: goto L_08ACBBD0;
    case 1306u: goto L_08ACBBE0;
    case 1307u: goto L_08ACBBE8;
    case 1308u: goto L_08ACBBF0;
    case 1309u: goto L_08ACBBFC;
    case 1310u: goto L_08ACBC08;
    case 1311u: goto L_08ACBC18;
    case 1312u: goto L_08ACBC44;
    case 1313u: goto L_08ACBC50;
    case 1314u: goto L_08ACBC74;
    case 1315u: goto L_08ACBCA8;
    case 1316u: goto L_08ACBCB4;
    case 1317u: goto L_08ACBCC8;
    case 1318u: goto L_08ACBCD4;
    case 1319u: goto L_08ACBCE4;
    case 1320u: goto L_08ACBCEC;
    case 1321u: goto L_08ACBCF4;
    case 1322u: goto L_08ACBD00;
    case 1323u: goto L_08ACBD0C;
    case 1324u: goto L_08ACBD18;
    case 1325u: goto L_08ACBD1C;
    case 1326u: goto L_08ACBD24;
    case 1327u: goto L_08ACBD30;
    case 1328u: goto L_08ACBD3C;
    case 1329u: goto L_08ACBD4C;
    case 1330u: goto L_08ACBD50;
    case 1331u: goto L_08ACBD58;
    case 1332u: goto L_08ACBD7C;
    case 1333u: goto L_08ACBD9C;
    case 1334u: goto L_08ACBDAC;
    case 1335u: goto L_08ACBDB8;
    case 1336u: goto L_08ACBDD4;
    case 1337u: goto L_08ACBDE0;
    case 1338u: goto L_08ACBDEC;
    case 1339u: goto L_08ACBDF4;
    case 1340u: goto L_08ACBE00;
    case 1341u: goto L_08ACBE08;
    case 1342u: goto L_08ACBE10;
    case 1343u: goto L_08ACBE18;
    case 1344u: goto L_08ACBE24;
    case 1345u: goto L_08ACBE2C;
    case 1346u: goto L_08ACBE3C;
    case 1347u: goto L_08ACBE48;
    case 1348u: goto L_08ACBE50;
    case 1349u: goto L_08ACBE58;
    case 1350u: goto L_08ACBE60;
    case 1351u: goto L_08ACBE68;
    case 1352u: goto L_08ACBE70;
    case 1353u: goto L_08ACBE7C;
    case 1354u: goto L_08ACBE84;
    case 1355u: goto L_08ACBE94;
    case 1356u: goto L_08ACBEA4;
    case 1357u: goto L_08ACBEAC;
    case 1358u: goto L_08ACBEB8;
    case 1359u: goto L_08ACBEC0;
    case 1360u: goto L_08ACBECC;
    case 1361u: goto L_08ACBED4;
    case 1362u: goto L_08ACBEE0;
    case 1363u: goto L_08ACBEE8;
    case 1364u: goto L_08ACBEF0;
    case 1365u: goto L_08ACBEF8;
    case 1366u: goto L_08ACBF08;
    case 1367u: goto L_08ACBF10;
    case 1368u: goto L_08ACBF18;
    case 1369u: goto L_08ACBF20;
    case 1370u: goto L_08ACBF28;
    case 1371u: goto L_08ACBF30;
    case 1372u: goto L_08ACBF38;
    case 1373u: goto L_08ACBF4C;
    case 1374u: goto L_08ACBF68;
    case 1375u: goto L_08ACBF70;
    case 1376u: goto L_08ACBF78;
    case 1377u: goto L_08ACBF80;
    case 1378u: goto L_08ACBF9C;
    case 1379u: goto L_08ACBFA4;
    case 1380u: goto L_08ACBFB8;
    case 1381u: goto L_08ACBFC0;
    case 1382u: goto L_08ACBFD4;
    case 1383u: goto L_08ACBFD8;
    case 1384u: goto L_08ACBFE4;
    case 1385u: goto L_08ACBFF0;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AC8000:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8010u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 754u, 0x08ACE338u>(ctx, &aot_mem) && ctx.pc == 0x08AC8010u) goto L_08AC8010;
    return;
L_08AC8010:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(672), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08AC8014;
L_08AC8014:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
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
L_08AC8030:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1152)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8038:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1156)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC8058u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8058u) goto L_08AC8058;
    return;
L_08AC8058:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[17] = (0u | 55u);
      if (branch_taken) {
          goto L_08AC806C;
      }
      goto L_08AC8060;
    }
L_08AC8060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AC81BC;
      }
      goto L_08AC806C;
    }
L_08AC806C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8098;
      }
      goto L_08AC8078;
    }
L_08AC8078:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8098;
      }
      goto L_08AC8084;
    }
L_08AC8084:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(616));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC8098;
L_08AC8098:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC80A8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08AC80A8u) goto L_08AC80A8;
    return;
L_08AC80A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC80B4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 188u, 0x08910AD4u>(ctx, &aot_mem) && ctx.pc == 0x08AC80B4u) goto L_08AC80B4;
    return;
L_08AC80B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AC81A0;
      }
      goto L_08AC80C0;
    }
L_08AC80C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC81A0;
      }
      goto L_08AC80CC;
    }
L_08AC80CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AC818C;
      }
      goto L_08AC80D8;
    }
L_08AC80D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1252)));
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
        goto L_08AC8114;
    }
    goto L_08AC80F4;
L_08AC80F4:
    ctx.gpr[4] = (48793u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC8108u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 563u, 0x088E3DD8u>(ctx, &aot_mem) && ctx.pc == 0x08AC8108u) goto L_08AC8108;
    return;
L_08AC8108:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
      if (branch_taken) {
          goto L_08AC8124;
      }
      goto L_08AC8110;
    }
L_08AC8110:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(456)));
    goto L_08AC8114;
L_08AC8114:
    ctx.gpr[6] = (64u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC815C;
      }
      goto L_08AC8124;
    }
L_08AC8124:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC8134u);
    ctx.gpr[5] = (0u | 38u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC8134u) goto L_08AC8134;
    return;
L_08AC8134:
    ctx.gpr[31] = (0x08AC813Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC813Cu) goto L_08AC813C;
    return;
L_08AC813C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC818C;
      }
      goto L_08AC8144;
    }
L_08AC8144:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (65535u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC818C;
      }
      goto L_08AC815C;
    }
L_08AC815C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC816Cu);
    ctx.gpr[5] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC816Cu) goto L_08AC816C;
    return;
L_08AC816C:
    ctx.gpr[31] = (0x08AC8174u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8174u) goto L_08AC8174;
    return;
L_08AC8174:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC818C;
      }
      goto L_08AC817C;
    }
L_08AC817C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08AC818C;
L_08AC818C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC8198u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08AC8198u) goto L_08AC8198;
    return;
L_08AC8198:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC81C8;
      }
      goto L_08AC81A0;
    }
L_08AC81A0:
    ctx.gpr[31] = (0x08AC81A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC81A8u) goto L_08AC81A8;
    return;
L_08AC81A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC81B4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08AC81B4u) goto L_08AC81B4;
    return;
L_08AC81B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC81C8;
      }
      goto L_08AC81BC;
    }
L_08AC81BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08AC81C8;
L_08AC81C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC81DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(640)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8270;
      }
      goto L_08AC81EC;
    }
L_08AC81EC:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 19 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 26 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC8228;
      }
      goto L_08AC81F8;
    }
L_08AC81F8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC8218;
      }
      goto L_08AC8204;
    }
L_08AC8204:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC826C;
      }
      goto L_08AC8210;
    }
L_08AC8210:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8270;
      }
      goto L_08AC8218;
    }
L_08AC8218:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8210;
      }
      goto L_08AC8220;
    }
L_08AC8220:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC826C;
      }
      goto L_08AC8228;
    }
L_08AC8228:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 39 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC8244;
      }
      goto L_08AC8230;
    }
L_08AC8230:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 24 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8210;
      }
      goto L_08AC823C;
    }
L_08AC823C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC826C;
      }
      goto L_08AC8244;
    }
L_08AC8244:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 54 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC826C;
      }
      goto L_08AC824C;
    }
L_08AC824C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-39));
      if (branch_taken) {
          goto L_08AC826C;
      }
      goto L_08AC8254;
    }
L_08AC8254:
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[6]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(15312)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC826C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(640), ctx.gpr[5]);
    goto L_08AC8270;
L_08AC8270:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8278:
    ctx.gpr[7] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2196)));
      if (branch_taken) {
          goto L_08AC8290;
      }
      goto L_08AC8284;
    }
L_08AC8284:
    ctx.gpr[7] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AC82C4;
      }
      goto L_08AC8290;
    }
L_08AC8290:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 54 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC82C4;
      }
      goto L_08AC829C;
    }
L_08AC829C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-3));
      if (branch_taken) {
          goto L_08AC82C4;
      }
      goto L_08AC82A4;
    }
L_08AC82A4:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(15376)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC82BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC82C8;
      }
      goto L_08AC82C4;
    }
L_08AC82C4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(640), ctx.gpr[6]);
    goto L_08AC82C8;
L_08AC82C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC82D0:
    ctx.gpr[4] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 29u);
      if (branch_taken) {
          goto L_08AC82FC;
      }
      goto L_08AC82DC;
    }
L_08AC82DC:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 18u);
      if (branch_taken) {
          goto L_08AC82FC;
      }
      goto L_08AC82E4;
    }
L_08AC82E4:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 17u);
      if (branch_taken) {
          goto L_08AC82FC;
      }
      goto L_08AC82EC;
    }
L_08AC82EC:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 38u);
      if (branch_taken) {
          goto L_08AC82FC;
      }
      goto L_08AC82F4;
    }
L_08AC82F4:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8304;
      }
      goto L_08AC82FC;
    }
L_08AC82FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC8308;
      }
      goto L_08AC8304;
    }
L_08AC8304:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AC8308;
L_08AC8308:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8310:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8338;
      }
      goto L_08AC8318;
    }
L_08AC8318:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC833C;
      }
      goto L_08AC832C;
    }
L_08AC832C:
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1756), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC833C;
      }
      goto L_08AC8338;
    }
L_08AC8338:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(1756), 0u);
    goto L_08AC833C;
L_08AC833C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8344:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC837C;
      }
      goto L_08AC835C;
    }
L_08AC835C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1156)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC837C;
      }
      goto L_08AC8368;
    }
L_08AC8368:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(616));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC837C;
L_08AC837C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC839C;
      }
      goto L_08AC8388;
    }
L_08AC8388:
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[5] = (0u | 18u);
      if (branch_taken) {
          goto L_08AC83A4;
      }
      goto L_08AC8394;
    }
L_08AC8394:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC83D4;
      }
      goto L_08AC839C;
    }
L_08AC839C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8424;
      }
      goto L_08AC83A4;
    }
L_08AC83A4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 17u);
      if (branch_taken) {
          goto L_08AC83D4;
      }
      goto L_08AC83AC;
    }
L_08AC83AC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC83D4;
      }
      goto L_08AC83B4;
    }
L_08AC83B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AC83D4;
      }
      goto L_08AC83C4;
    }
L_08AC83C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC83D0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08AC83D0u) goto L_08AC83D0;
    return;
L_08AC83D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    goto L_08AC83D4;
L_08AC83D4:
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8408;
      }
      goto L_08AC83E0;
    }
L_08AC83E0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8414;
      }
      goto L_08AC83F0;
    }
L_08AC83F0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC8400u);
    ctx.gpr[5] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC8400u) goto L_08AC8400;
    return;
L_08AC8400:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8414;
      }
      goto L_08AC8408;
    }
L_08AC8408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(640)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(640), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(2196), ctx.gpr[4]);
    goto L_08AC8414;
L_08AC8414:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08AC8424;
L_08AC8424:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8434:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2192)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC843C:
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[7] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4231)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8478;
      }
      goto L_08AC8458;
    }
L_08AC8458:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1140))))));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AC8470;
      }
      goto L_08AC8464;
    }
L_08AC8464:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1146))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8480;
      }
      goto L_08AC8470;
    }
L_08AC8470:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC8484;
      }
      goto L_08AC8478;
    }
L_08AC8478:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC8484;
      }
      goto L_08AC8480;
    }
L_08AC8480:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AC8484;
L_08AC8484:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC848C:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2060)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC8494:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2236)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC849C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2240)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84A4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2240), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84AC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2120)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84B4:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2256)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84BC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84C4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84CC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2274)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84D4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2274), static_cast<std::uint16_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84DC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2276)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84E4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84EC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84F4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC84FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1344));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(464)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1300), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1280), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1284), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1288), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1292), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1296), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1304), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1308), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1312), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1316), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1320), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1324), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1328), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1332), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8584;
      }
      goto L_08AC854C;
    }
L_08AC854C:
    ctx.gpr[31] = (0x08AC8554u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8554u) goto L_08AC8554;
    return;
L_08AC8554:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC856C;
      }
      goto L_08AC855C;
    }
L_08AC855C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8584;
      }
      goto L_08AC856C;
    }
L_08AC856C:
    ctx.gpr[31] = (0x08AC8574u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08AC8574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08AC8584;
L_08AC8584:
    ctx.gpr[31] = (0x08AC858Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0031_entry, 31u, 466u, 0x088829F8u>(ctx, &aot_mem) && ctx.pc == 0x08AC858Cu) goto L_08AC858C;
    return;
L_08AC858C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC85B4;
      }
      goto L_08AC8598;
    }
L_08AC8598:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 37u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC860C;
      }
      goto L_08AC85A8;
    }
L_08AC85A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(676)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC860C;
      }
      goto L_08AC85B4;
    }
L_08AC85B4:
    ctx.gpr[31] = (0x08AC85BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC85BCu) goto L_08AC85BC;
    return;
L_08AC85BC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC85F4;
      }
      goto L_08AC85C4;
    }
L_08AC85C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC85F4;
      }
      goto L_08AC85D4;
    }
L_08AC85D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 51u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC85F4;
      }
      goto L_08AC85E4;
    }
L_08AC85E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 50u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC860C;
      }
      goto L_08AC85F4;
    }
L_08AC85F4:
    ctx.gpr[31] = (0x08AC85FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC85FCu) goto L_08AC85FC;
    return;
L_08AC85FC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8614;
      }
      goto L_08AC8604;
    }
L_08AC8604:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC867C;
      }
      goto L_08AC860C;
    }
L_08AC860C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08AC8614;
    }
L_08AC8614:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8638;
      }
      goto L_08AC8620;
    }
L_08AC8620:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1152)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08AC8630u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8630u) goto L_08AC8630;
    return;
L_08AC8630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8690;
      }
      goto L_08AC8638;
    }
L_08AC8638:
    ctx.gpr[31] = (0x08AC8640u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC8640u) goto L_08AC8640;
    return;
L_08AC8640:
    ctx.gpr[4] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8660;
      }
      goto L_08AC864C;
    }
L_08AC864C:
    ctx.gpr[31] = (0x08AC8654u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC8654u) goto L_08AC8654;
    return;
L_08AC8654:
    ctx.gpr[4] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8668;
      }
      goto L_08AC8660;
    }
L_08AC8660:
    ctx.gpr[31] = (0x08AC8668u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8668u) goto L_08AC8668;
    return;
L_08AC8668:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8674u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 209u, 0x08910BDCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8674u) goto L_08AC8674;
    return;
L_08AC8674:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08AC867C;
    }
L_08AC867C:
    ctx.gpr[31] = (0x08AC8684u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8684u) goto L_08AC8684;
    return;
L_08AC8684:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08AC8690u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8690u) goto L_08AC8690;
    return;
L_08AC8690:
    ctx.gpr[31] = (0x08AC8698u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC8698:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8760;
      }
      goto L_08AC86A0;
    }
L_08AC86A0:
    ctx.gpr[31] = (0x08AC86A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC86A8:
    ctx.gpr[31] = (0x08AC86B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC86B0u) goto L_08AC86B0;
    return;
L_08AC86B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC871C;
      }
      goto L_08AC86B8;
    }
L_08AC86B8:
    ctx.gpr[31] = (0x08AC86C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC86C0:
    ctx.gpr[31] = (0x08AC86C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC86C8u) goto L_08AC86C8;
    return;
L_08AC86C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 60u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC871C;
      }
      goto L_08AC86D8;
    }
L_08AC86D8:
    ctx.gpr[31] = (0x08AC86E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC86E0:
    ctx.gpr[31] = (0x08AC86E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AC8030;
L_08AC86E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC871C;
      }
      goto L_08AC86F0;
    }
L_08AC86F0:
    ctx.gpr[31] = (0x08AC86F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC86F8:
    ctx.gpr[31] = (0x08AC8700u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AC8030;
L_08AC8700:
    ctx.gpr[31] = (0x08AC8708u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8708u) goto L_08AC8708;
    return;
L_08AC8708:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AC8714u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8714u) goto L_08AC8714;
    return;
L_08AC8714:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8738;
      }
      goto L_08AC871C;
    }
L_08AC871C:
    ctx.gpr[31] = (0x08AC8724u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC8724:
    ctx.gpr[31] = (0x08AC872Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC872Cu) goto L_08AC872C;
    return;
L_08AC872C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AC8738u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8738u) goto L_08AC8738;
    return;
L_08AC8738:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08AC874Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08AC874Cu) goto L_08AC874C;
    return;
L_08AC874C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AC8758u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8758u) goto L_08AC8758;
    return;
L_08AC8758:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC87B0;
      }
      goto L_08AC8760;
    }
L_08AC8760:
    ctx.gpr[31] = (0x08AC8768u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC8768:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC87B0;
      }
      goto L_08AC8770;
    }
L_08AC8770:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AC877Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC877C:
    ctx.gpr[31] = (0x08AC8784u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8784u) goto L_08AC8784;
    return;
L_08AC8784:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC8790u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8790u) goto L_08AC8790;
    return;
L_08AC8790:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC87A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08AC87A4u) goto L_08AC87A4;
    return;
L_08AC87A4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AC87B0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC87B0u) goto L_08AC87B0;
    return;
L_08AC87B0:
    ctx.gpr[31] = (0x08AC87B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC87B8u) goto L_08AC87B8;
    return;
L_08AC87B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(54) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC87CC;
    }
L_08AC87CC:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(15584)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC87E4:
    ctx.gpr[31] = (0x08AC87ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1055u, 0x08AC7DACu>(ctx, &aot_mem) && ctx.pc == 0x08AC87ECu) goto L_08AC87EC;
    return;
L_08AC87EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8828;
      }
      goto L_08AC87F4;
    }
L_08AC87F4:
    ctx.gpr[31] = (0x08AC87FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC87FCu) goto L_08AC87FC;
    return;
L_08AC87FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC883C;
      }
      goto L_08AC880C;
    }
L_08AC880C:
    ctx.gpr[31] = (0x08AC8814u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1055u, 0x08AC7DACu>(ctx, &aot_mem) && ctx.pc == 0x08AC8814u) goto L_08AC8814;
    return;
L_08AC8814:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8820u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 716u, 0x088E76D4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8820u) goto L_08AC8820;
    return;
L_08AC8820:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC883C;
      }
      goto L_08AC8828;
    }
L_08AC8828:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8834u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8834u) goto L_08AC8834;
    return;
L_08AC8834:
    ctx.gpr[31] = (0x08AC883Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC883C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8844;
    }
L_08AC8844:
    ctx.gpr[31] = (0x08AC884Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC884Cu) goto L_08AC884C;
    return;
L_08AC884C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8870;
      }
      goto L_08AC8854;
    }
L_08AC8854:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8860u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8860u) goto L_08AC8860;
    return;
L_08AC8860:
    ctx.gpr[31] = (0x08AC8868u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC8868:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8A40;
      }
      goto L_08AC8870;
    }
L_08AC8870:
    ctx.gpr[31] = (0x08AC8878u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8878u) goto L_08AC8878;
    return;
L_08AC8878:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1752)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8A40;
      }
      goto L_08AC8888;
    }
L_08AC8888:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13364))))));
    ctx.gpr[16] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC88ACu);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC88ACu) goto L_08AC88AC;
    return;
L_08AC88AC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x08AC88B8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08AC88B8u) goto L_08AC88B8;
    return;
L_08AC88B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08AC88ECu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x08AC88ECu) goto L_08AC88EC;
    return;
L_08AC88EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(176))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC89F8;
      }
      goto L_08AC8900;
    }
L_08AC8900:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(144)));
    ctx.gpr[31] = (0x08AC8914u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC8914u) goto L_08AC8914;
    return;
L_08AC8914:
    ctx.gpr[4] = (0u | 36u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8938;
      }
      goto L_08AC8920;
    }
L_08AC8920:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(612)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8938;
      }
      goto L_08AC8930;
    }
L_08AC8930:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC89DC;
      }
      goto L_08AC8938;
    }
L_08AC8938:
    ctx.gpr[31] = (0x08AC8940u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1040u, 0x08AC7D10u>(ctx, &aot_mem) && ctx.pc == 0x08AC8940u) goto L_08AC8940;
    return;
L_08AC8940:
    ctx.gpr[31] = (0x08AC8948u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8948u) goto L_08AC8948;
    return;
L_08AC8948:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AC8974;
      }
      goto L_08AC8964;
    }
L_08AC8964:
    ctx.gpr[31] = (0x08AC896Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 354u, 0x08B01468u>(ctx, &aot_mem) && ctx.pc == 0x08AC896Cu) goto L_08AC896C;
    return;
L_08AC896C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC897C;
      }
      goto L_08AC8974;
    }
L_08AC8974:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC89DC;
      }
      goto L_08AC897C;
    }
L_08AC897C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[31] = (0x08AC898Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC898Cu) goto L_08AC898C;
    return;
L_08AC898C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC8998u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8998u) goto L_08AC8998;
    return;
L_08AC8998:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AC89A8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08AC89A8u) goto L_08AC89A8;
    return;
L_08AC89A8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC89B4u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC89B4u) goto L_08AC89B4;
    return;
L_08AC89B4:
    ctx.gpr[31] = (0x08AC89BCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC89BCu) goto L_08AC89BC;
    return;
L_08AC89BC:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC89DC;
      }
      goto L_08AC89CC;
    }
L_08AC89CC:
    ctx.gpr[31] = (0x08AC89D4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC89D4u) goto L_08AC89D4;
    return;
L_08AC89D4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    goto L_08AC89DC;
L_08AC89DC:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(176))))));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8900;
      }
      goto L_08AC89F8;
    }
L_08AC89F8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8A18;
      }
      goto L_08AC8A00;
    }
L_08AC8A00:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08AC8A10u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC8A10u) goto L_08AC8A10;
    return;
L_08AC8A10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8A30;
      }
      goto L_08AC8A18;
    }
L_08AC8A18:
    ctx.gpr[31] = (0x08AC8A20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC8A20:
    ctx.gpr[31] = (0x08AC8A28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC8A28u) goto L_08AC8A28;
    return;
L_08AC8A28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8A30;
    }
L_08AC8A30:
    ctx.gpr[31] = (0x08AC8A38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8A38u) goto L_08AC8A38;
    return;
L_08AC8A38:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(5000));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1752), ctx.gpr[4]);
    goto L_08AC8A40;
L_08AC8A40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8A48;
    }
L_08AC8A48:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8A58u);
    ctx.gpr[6] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 216u, 0x08908C10u>(ctx, &aot_mem) && ctx.pc == 0x08AC8A58u) goto L_08AC8A58;
    return;
L_08AC8A58:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8AB8;
      }
      goto L_08AC8A60;
    }
L_08AC8A60:
    ctx.gpr[31] = (0x08AC8A68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC849C;
L_08AC8A68:
    ctx.gpr[31] = (0x08AC8A70u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8A70u) goto L_08AC8A70;
    return;
L_08AC8A70:
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8AB8;
      }
      goto L_08AC8A7C;
    }
L_08AC8A7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8A88u);
    ctx.gpr[5] = (0u | 136u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 16u, 0x08860424u>(ctx, &aot_mem) && ctx.pc == 0x08AC8A88u) goto L_08AC8A88;
    return;
L_08AC8A88:
    ctx.gpr[8] = (16512u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC8AA4u);
    ctx.gpr[7] = (0u | 15u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 163u, 0x089088F4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8AA4u) goto L_08AC8AA4;
    return;
L_08AC8AA4:
    ctx.gpr[31] = (0x08AC8AACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8AACu) goto L_08AC8AAC;
    return;
L_08AC8AAC:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(2000));
    ctx.gpr[31] = (0x08AC8AB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84A4;
L_08AC8AB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8AC0;
    }
L_08AC8AC0:
    ctx.gpr[31] = (0x08AC8AC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC8AC8u) goto L_08AC8AC8;
    return;
L_08AC8AC8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8AE4;
      }
      goto L_08AC8AD0;
    }
L_08AC8AD0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8ADCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08AC8ADCu) goto L_08AC8ADC;
    return;
L_08AC8ADC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8AE4;
    }
L_08AC8AE4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8AF0u);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08AC8AF0u) goto L_08AC8AF0;
    return;
L_08AC8AF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8AF8;
    }
L_08AC8AF8:
    ctx.gpr[31] = (0x08AC8B00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8B00u) goto L_08AC8B00;
    return;
L_08AC8B00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8B24;
      }
      goto L_08AC8B10;
    }
L_08AC8B10:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8B1Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08AC8B1Cu) goto L_08AC8B1C;
    return;
L_08AC8B1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8B24;
    }
L_08AC8B24:
    ctx.gpr[31] = (0x08AC8B2Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8B2Cu) goto L_08AC8B2C;
    return;
L_08AC8B2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8B7C;
      }
      goto L_08AC8B38;
    }
L_08AC8B38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8B94;
      }
      goto L_08AC8B44;
    }
L_08AC8B44:
    ctx.gpr[31] = (0x08AC8B4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8B4Cu) goto L_08AC8B4C;
    return;
L_08AC8B4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8B94;
      }
      goto L_08AC8B5C;
    }
L_08AC8B5C:
    ctx.gpr[31] = (0x08AC8B64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8B64u) goto L_08AC8B64;
    return;
L_08AC8B64:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC8B74u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 833u, 0x08A03528u>(ctx, &aot_mem) && ctx.pc == 0x08AC8B74u) goto L_08AC8B74;
    return;
L_08AC8B74:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), 0u);
      if (branch_taken) {
          goto L_08AC8B94;
      }
      goto L_08AC8B7C;
    }
L_08AC8B7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8B88u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08AC8B88u) goto L_08AC8B88;
    return;
L_08AC8B88:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8B94u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8B94u) goto L_08AC8B94;
    return;
L_08AC8B94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8B9C;
    }
L_08AC8B9C:
    ctx.gpr[31] = (0x08AC8BA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC8BA4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8BDC;
      }
      goto L_08AC8BAC;
    }
L_08AC8BAC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8BB8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08AC8BB8u) goto L_08AC8BB8;
    return;
L_08AC8BB8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC8BC4u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08AC8BC4u) goto L_08AC8BC4;
    return;
L_08AC8BC4:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08AC8BD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08AC8BD4u) goto L_08AC8BD4;
    return;
L_08AC8BD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8C4C;
      }
      goto L_08AC8BDC;
    }
L_08AC8BDC:
    ctx.gpr[31] = (0x08AC8BE4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC8BE4:
    ctx.gpr[31] = (0x08AC8BECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08AC8BECu) goto L_08AC8BEC;
    return;
L_08AC8BEC:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8C4C;
      }
      goto L_08AC8BF8;
    }
L_08AC8BF8:
    ctx.gpr[31] = (0x08AC8C00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC8C00:
    ctx.gpr[31] = (0x08AC8C08u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8C08u) goto L_08AC8C08;
    return;
L_08AC8C08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8C4C;
      }
      goto L_08AC8C18;
    }
L_08AC8C18:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8C24u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1066u, 0x08AC7E30u>(ctx, &aot_mem) && ctx.pc == 0x08AC8C24u) goto L_08AC8C24;
    return;
L_08AC8C24:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC8C30u);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08AC8C30u) goto L_08AC8C30;
    return;
L_08AC8C30:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08AC8C40u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08AC8C40u) goto L_08AC8C40;
    return;
L_08AC8C40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8C4Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 840u, 0x0890FC94u>(ctx, &aot_mem) && ctx.pc == 0x08AC8C4Cu) goto L_08AC8C4C;
    return;
L_08AC8C4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8C54;
    }
L_08AC8C54:
    ctx.gpr[31] = (0x08AC8C5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8C5Cu) goto L_08AC8C5C;
    return;
L_08AC8C5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8CA4;
      }
      goto L_08AC8C68;
    }
L_08AC8C68:
    ctx.gpr[4] = (15948u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC8CA4;
      }
      goto L_08AC8C88;
    }
L_08AC8C88:
    ctx.gpr[31] = (0x08AC8C90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8C90u) goto L_08AC8C90;
    return;
L_08AC8C90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8CA4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8CA4u) goto L_08AC8CA4;
    return;
L_08AC8CA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8CAC;
    }
L_08AC8CAC:
    ctx.gpr[31] = (0x08AC8CB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8CB4u) goto L_08AC8CB4;
    return;
L_08AC8CB4:
    ctx.gpr[31] = (0x08AC8CBCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8CBCu) goto L_08AC8CBC;
    return;
L_08AC8CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[31] = (0x08AC8CC8u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AC84E4;
L_08AC8CC8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC8CD4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 5u, 0x08A04030u>(ctx, &aot_mem) && ctx.pc == 0x08AC8CD4u) goto L_08AC8CD4;
    return;
L_08AC8CD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC8D4C;
      }
      goto L_08AC8CE0;
    }
L_08AC8CE0:
    ctx.gpr[31] = (0x08AC8CE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8494;
L_08AC8CE8:
    ctx.gpr[4] = (0u | 19u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8D4C;
      }
      goto L_08AC8CF4;
    }
L_08AC8CF4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8D4C;
      }
      goto L_08AC8CFC;
    }
L_08AC8CFC:
    ctx.gpr[31] = (0x08AC8D04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8D04u) goto L_08AC8D04;
    return;
L_08AC8D04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8D4C;
      }
      goto L_08AC8D0C;
    }
L_08AC8D0C:
    ctx.gpr[31] = (0x08AC8D14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8D14u) goto L_08AC8D14;
    return;
L_08AC8D14:
    ctx.gpr[31] = (0x08AC8D1Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8D1Cu) goto L_08AC8D1C;
    return;
L_08AC8D1C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8D4C;
      }
      goto L_08AC8D24;
    }
L_08AC8D24:
    ctx.gpr[4] = (0u | 5000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 19u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC8D44u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08AC8D44u) goto L_08AC8D44;
    return;
L_08AC8D44:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8F0C;
      }
      goto L_08AC8D4C;
    }
L_08AC8D4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8F0C;
      }
      goto L_08AC8D58;
    }
L_08AC8D58:
    ctx.gpr[31] = (0x08AC8D60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8D60u) goto L_08AC8D60;
    return;
L_08AC8D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[31] = (0x08AC8D6Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AC84E4;
L_08AC8D6C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC8D78u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 5u, 0x08A04030u>(ctx, &aot_mem) && ctx.pc == 0x08AC8D78u) goto L_08AC8D78;
    return;
L_08AC8D78:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8F0C;
      }
      goto L_08AC8D84;
    }
L_08AC8D84:
    ctx.gpr[31] = (0x08AC8D8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1041u, 0x08AC7D18u>(ctx, &aot_mem) && ctx.pc == 0x08AC8D8Cu) goto L_08AC8D8C;
    return;
L_08AC8D8C:
    ctx.gpr[31] = (0x08AC8D94u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1014u, 0x08AC7AC4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8D94u) goto L_08AC8D94;
    return;
L_08AC8D94:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC8DE4;
      }
      goto L_08AC8DC0;
    }
L_08AC8DC0:
    ctx.gpr[31] = (0x08AC8DC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8DC8u) goto L_08AC8DC8;
    return;
L_08AC8DC8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8DDCu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8DDCu) goto L_08AC8DDC;
    return;
L_08AC8DDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8F0C;
      }
      goto L_08AC8DE4;
    }
L_08AC8DE4:
    ctx.gpr[31] = (0x08AC8DECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8DECu) goto L_08AC8DEC;
    return;
L_08AC8DEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8E7C;
      }
      goto L_08AC8DF4;
    }
L_08AC8DF4:
    ctx.gpr[31] = (0x08AC8DFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8DFCu) goto L_08AC8DFC;
    return;
L_08AC8DFC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8E1C;
      }
      goto L_08AC8E04;
    }
L_08AC8E04:
    ctx.gpr[31] = (0x08AC8E0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E0Cu) goto L_08AC8E0C;
    return;
L_08AC8E0C:
    ctx.gpr[31] = (0x08AC8E14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8E14u) goto L_08AC8E14;
    return;
L_08AC8E14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8E7C;
      }
      goto L_08AC8E1C;
    }
L_08AC8E1C:
    ctx.gpr[31] = (0x08AC8E24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E24u) goto L_08AC8E24;
    return;
L_08AC8E24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8E4C;
      }
      goto L_08AC8E2C;
    }
L_08AC8E2C:
    ctx.gpr[31] = (0x08AC8E34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E34u) goto L_08AC8E34;
    return;
L_08AC8E34:
    ctx.gpr[31] = (0x08AC8E3Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E3Cu) goto L_08AC8E3C;
    return;
L_08AC8E3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8E7C;
      }
      goto L_08AC8E4C;
    }
L_08AC8E4C:
    ctx.gpr[31] = (0x08AC8E54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E54u) goto L_08AC8E54;
    return;
L_08AC8E54:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8EA0;
      }
      goto L_08AC8E5C;
    }
L_08AC8E5C:
    ctx.gpr[31] = (0x08AC8E64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E64u) goto L_08AC8E64;
    return;
L_08AC8E64:
    ctx.gpr[31] = (0x08AC8E6Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC8E6Cu) goto L_08AC8E6C;
    return;
L_08AC8E6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC8EA0;
      }
      goto L_08AC8E7C;
    }
L_08AC8E7C:
    ctx.gpr[31] = (0x08AC8E84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8E84u) goto L_08AC8E84;
    return;
L_08AC8E84:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8E98u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8E98u) goto L_08AC8E98;
    return;
L_08AC8E98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8F0C;
      }
      goto L_08AC8EA0;
    }
L_08AC8EA0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC8EE8;
      }
      goto L_08AC8EB0;
    }
L_08AC8EB0:
    ctx.gpr[31] = (0x08AC8EB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1025u, 0x08AC7B74u>(ctx, &aot_mem) && ctx.pc == 0x08AC8EB8u) goto L_08AC8EB8;
    return;
L_08AC8EB8:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC8F0C;
      }
      goto L_08AC8EC4;
    }
L_08AC8EC4:
    ctx.gpr[31] = (0x08AC8ECCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8ECCu) goto L_08AC8ECC;
    return;
L_08AC8ECC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8EE0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8EE0u) goto L_08AC8EE0;
    return;
L_08AC8EE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08AC8EE8;
    }
L_08AC8EE8:
    ctx.gpr[31] = (0x08AC8EF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC8EF0u) goto L_08AC8EF0;
    return;
L_08AC8EF0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC8F04u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8F04u) goto L_08AC8F04;
    return;
L_08AC8F04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08AC8F0C;
    }
L_08AC8F0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC8F14;
    }
L_08AC8F14:
    ctx.gpr[31] = (0x08AC8F1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC8F1Cu) goto L_08AC8F1C;
    return;
L_08AC8F1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC92EC;
      }
      goto L_08AC8F28;
    }
L_08AC8F28:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), 0u);
    ctx.gpr[16] = (0u | 49u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(232));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[16]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    ctx.gpr[31] = (0x08AC8F44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8F44u) goto L_08AC8F44;
    return;
L_08AC8F44:
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[22];
    ctx.gpr[6] = (16880u << 16u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(244));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC8F88u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 986u, 0x08AC7888u>(ctx, &aot_mem) && ctx.pc == 0x08AC8F88u) goto L_08AC8F88;
    return;
L_08AC8F88:
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(236));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC8F9Cu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 989u, 0x08AC78B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8F9Cu) goto L_08AC8F9C;
    return;
L_08AC8F9C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[2]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(248));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(228));
    ctx.gpr[31] = (0x08AC8FB4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 989u, 0x08AC78B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC8FB4u) goto L_08AC8FB4;
    return;
L_08AC8FB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1264), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[16]);
    ctx.gpr[31] = (0x08AC8FC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC8FC8u) goto L_08AC8FC8;
    return;
L_08AC8FC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[22];
    ctx.gpr[6] = (16840u << 16u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC8FF8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 986u, 0x08AC7888u>(ctx, &aot_mem) && ctx.pc == 0x08AC8FF8u) goto L_08AC8FF8;
    return;
L_08AC8FF8:
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC900Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 989u, 0x08AC78B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC900Cu) goto L_08AC900C;
    return;
L_08AC900C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[2]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(228));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), 0u);
    ctx.gpr[31] = (0x08AC9024u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 989u, 0x08AC78B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9024u) goto L_08AC9024;
    return;
L_08AC9024:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1268), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[16]);
    ctx.gpr[31] = (0x08AC9038u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9038u) goto L_08AC9038;
    return;
L_08AC9038:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC9060u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 986u, 0x08AC7888u>(ctx, &aot_mem) && ctx.pc == 0x08AC9060u) goto L_08AC9060;
    return;
L_08AC9060:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC9070u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 989u, 0x08AC78B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9070u) goto L_08AC9070;
    return;
L_08AC9070:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[2]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(248));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AC9088u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 986u, 0x08AC7888u>(ctx, &aot_mem) && ctx.pc == 0x08AC9088u) goto L_08AC9088;
    return;
L_08AC9088:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), 0u);
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[16]);
    ctx.gpr[31] = (0x08AC909Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC909Cu) goto L_08AC909C;
    return;
L_08AC909C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[22];
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AC90C4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 986u, 0x08AC7888u>(ctx, &aot_mem) && ctx.pc == 0x08AC90C4u) goto L_08AC90C4;
    return;
L_08AC90C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC90D4u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 989u, 0x08AC78B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC90D4u) goto L_08AC90D4;
    return;
L_08AC90D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AC90E8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 986u, 0x08AC7888u>(ctx, &aot_mem) && ctx.pc == 0x08AC90E8u) goto L_08AC90E8;
    return;
L_08AC90E8:
    ctx.gpr[4] = (17096u << 16u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1268)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1264)));
      if (branch_taken) {
          goto L_08AC9234;
      }
      goto L_08AC9108;
    }
L_08AC9108:
    ctx.gpr[19] = (ctx.gpr[30] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9224;
      }
      goto L_08AC9118;
    }
L_08AC9118:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (0u | 1271u);
    ctx.gpr[31] = (0x08AC9130u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(15280));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1030u, 0x08AC7BA4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9130u) goto L_08AC9130;
    return;
L_08AC9130:
    ctx.gpr[31] = (0x08AC9138u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1027u, 0x08AC7B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9138u) goto L_08AC9138;
    return;
L_08AC9138:
    ctx.gpr[31] = (0x08AC9140u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1026u, 0x08AC7B84u>(ctx, &aot_mem) && ctx.pc == 0x08AC9140u) goto L_08AC9140;
    return;
L_08AC9140:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9214;
      }
      goto L_08AC914C;
    }
L_08AC914C:
    ctx.gpr[31] = (0x08AC9154u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AC84EC;
L_08AC9154:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9160u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AC84F4;
L_08AC9160:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC916Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1023u, 0x08AC7B44u>(ctx, &aot_mem) && ctx.pc == 0x08AC916Cu) goto L_08AC916C;
    return;
L_08AC916C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC920C;
      }
      goto L_08AC9178;
    }
L_08AC9178:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC920C;
      }
      goto L_08AC9188;
    }
L_08AC9188:
    ctx.gpr[31] = (0x08AC9190u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1040u, 0x08AC7D10u>(ctx, &aot_mem) && ctx.pc == 0x08AC9190u) goto L_08AC9190;
    return;
L_08AC9190:
    ctx.gpr[31] = (0x08AC9198u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08AC9198u) goto L_08AC9198;
    return;
L_08AC9198:
    ctx.gpr[4] = (14289u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC920C;
      }
      goto L_08AC91B4;
    }
L_08AC91B4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1272), ctx.gpr[18]);
    ctx.gpr[31] = (0x08AC91C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC91C0u) goto L_08AC91C0;
    return;
L_08AC91C0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC91D0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1276), ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC91D0u) goto L_08AC91D0;
    return;
L_08AC91D0:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC91E4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08AC91E4u) goto L_08AC91E4;
    return;
L_08AC91E4:
    ctx.gpr[31] = (0x08AC91ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08AC91ECu) goto L_08AC91EC;
    return;
L_08AC91EC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1272)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1276)));
      if (branch_taken) {
          goto L_08AC920C;
      }
      goto L_08AC9204;
    }
L_08AC9204:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    goto L_08AC920C;
L_08AC920C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC914C;
      }
      goto L_08AC9214;
    }
L_08AC9214:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9118;
      }
      goto L_08AC9224;
    }
L_08AC9224:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9108;
      }
      goto L_08AC9234;
    }
L_08AC9234:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC92EC;
      }
      goto L_08AC923C;
    }
L_08AC923C:
    ctx.gpr[31] = (0x08AC9244u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 617u, 0x08B02590u>(ctx, &aot_mem) && ctx.pc == 0x08AC9244u) goto L_08AC9244;
    return;
L_08AC9244:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC92E0;
      }
      goto L_08AC9258;
    }
L_08AC9258:
    ctx.gpr[31] = (0x08AC9260u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08AC9260u) goto L_08AC9260;
    return;
L_08AC9260:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9274u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9274u) goto L_08AC9274;
    return;
L_08AC9274:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[31] = (0x08AC9284u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC9284u) goto L_08AC9284;
    return;
L_08AC9284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(468)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 64u);
    ctx.gpr[31] = (0x08AC92A4u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC92A4u) goto L_08AC92A4;
    return;
L_08AC92A4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC92B4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 227u, 0x08B00E30u>(ctx, &aot_mem) && ctx.pc == 0x08AC92B4u) goto L_08AC92B4;
    return;
L_08AC92B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AC92CC;
      }
      goto L_08AC92BC;
    }
L_08AC92BC:
    ctx.gpr[31] = (0x08AC92C4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 245u, 0x08B00F48u>(ctx, &aot_mem) && ctx.pc == 0x08AC92C4u) goto L_08AC92C4;
    return;
L_08AC92C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC92D8;
      }
      goto L_08AC92CC;
    }
L_08AC92CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] | 4096u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08AC92D8;
L_08AC92D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC92EC;
      }
      goto L_08AC92E0;
    }
L_08AC92E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC92ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC92ECu) goto L_08AC92EC;
    return;
L_08AC92EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC92F4;
    }
L_08AC92F4:
    ctx.gpr[31] = (0x08AC92FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC92FCu) goto L_08AC92FC;
    return;
L_08AC92FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1728)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC93C0;
      }
      goto L_08AC930C;
    }
L_08AC930C:
    ctx.gpr[31] = (0x08AC9314u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC9314u) goto L_08AC9314;
    return;
L_08AC9314:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9354;
      }
      goto L_08AC931C;
    }
L_08AC931C:
    ctx.gpr[31] = (0x08AC9324u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08AC9324:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9354;
      }
      goto L_08AC932C;
    }
L_08AC932C:
    ctx.gpr[31] = (0x08AC9334u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08AC9334:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08AC9344u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC9344u) goto L_08AC9344;
    return;
L_08AC9344:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC93C0;
      }
      goto L_08AC9354;
    }
L_08AC9354:
    ctx.gpr[31] = (0x08AC935Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC935Cu) goto L_08AC935C;
    return;
L_08AC935C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC93C0;
      }
      goto L_08AC936C;
    }
L_08AC936C:
    ctx.gpr[31] = (0x08AC9374u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9374u) goto L_08AC9374;
    return;
L_08AC9374:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    ctx.gpr[31] = (0x08AC9380u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1012u, 0x08AC7AA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9380u) goto L_08AC9380;
    return;
L_08AC9380:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC93A8u);
    ctx.gpr[6] = (0u | 10000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 779u, 0x0890B0A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC93A8u) goto L_08AC93A8;
    return;
L_08AC93A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC93C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08AC93C0u) goto L_08AC93C0;
    return;
L_08AC93C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC93C8;
    }
L_08AC93C8:
    ctx.gpr[31] = (0x08AC93D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC93D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9438;
      }
      goto L_08AC93D8;
    }
L_08AC93D8:
    ctx.gpr[31] = (0x08AC93E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC93E0u) goto L_08AC93E0;
    return;
L_08AC93E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 29u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9438;
      }
      goto L_08AC93F0;
    }
L_08AC93F0:
    ctx.gpr[31] = (0x08AC93F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC93F8u) goto L_08AC93F8;
    return;
L_08AC93F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9438;
      }
      goto L_08AC9408;
    }
L_08AC9408:
    ctx.gpr[31] = (0x08AC9410u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9410u) goto L_08AC9410;
    return;
L_08AC9410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9438;
      }
      goto L_08AC9420;
    }
L_08AC9420:
    ctx.gpr[31] = (0x08AC9428u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9428:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9438u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 103u, 0x0890C604u>(ctx, &aot_mem) && ctx.pc == 0x08AC9438u) goto L_08AC9438;
    return;
L_08AC9438:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC9440;
    }
L_08AC9440:
    ctx.gpr[31] = (0x08AC9448u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9448:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC953C;
      }
      goto L_08AC9450;
    }
L_08AC9450:
    ctx.gpr[31] = (0x08AC9458u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC9458u) goto L_08AC9458;
    return;
L_08AC9458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC94B8;
      }
      goto L_08AC9468;
    }
L_08AC9468:
    ctx.gpr[31] = (0x08AC9470u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9470u) goto L_08AC9470;
    return;
L_08AC9470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC9480;
    }
L_08AC9480:
    ctx.gpr[31] = (0x08AC9488u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9488u) goto L_08AC9488;
    return;
L_08AC9488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC9498;
    }
L_08AC9498:
    ctx.gpr[31] = (0x08AC94A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC94A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC94B0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 103u, 0x0890C604u>(ctx, &aot_mem) && ctx.pc == 0x08AC94B0u) goto L_08AC94B0;
    return;
L_08AC94B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC94B8;
    }
L_08AC94B8:
    ctx.gpr[31] = (0x08AC94C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC94C0u) goto L_08AC94C0;
    return;
L_08AC94C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC94C8;
    }
L_08AC94C8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC94D4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC94D4u) goto L_08AC94D4;
    return;
L_08AC94D4:
    ctx.gpr[31] = (0x08AC94DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1033u, 0x08AC7BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AC94DCu) goto L_08AC94DC;
    return;
L_08AC94DC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
        goto L_08AC94F8;
    }
    goto L_08AC94E8;
L_08AC94E8:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC94F8;
      }
      goto L_08AC94F8;
    }
L_08AC94F8:
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08AC9508u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08AC9508u) goto L_08AC9508;
    return;
L_08AC9508:
    ctx.gpr[31] = (0x08AC9510u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC9510u) goto L_08AC9510;
    return;
L_08AC9510:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(10000));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC9520u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9520u) goto L_08AC9520;
    return;
L_08AC9520:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC9528;
    }
L_08AC9528:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9534u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08AC9534u) goto L_08AC9534;
    return;
L_08AC9534:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC953C;
    }
L_08AC953C:
    ctx.gpr[31] = (0x08AC9544u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC9544:
    ctx.gpr[31] = (0x08AC954Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC954Cu) goto L_08AC954C;
    return;
L_08AC954C:
    ctx.gpr[31] = (0x08AC9554u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9554u) goto L_08AC9554;
    return;
L_08AC9554:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9568;
      }
      goto L_08AC955C;
    }
L_08AC955C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9568u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08AC9568u) goto L_08AC9568;
    return;
L_08AC9568:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC9570;
    }
L_08AC9570:
    ctx.gpr[31] = (0x08AC9578u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC9578:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC95AC;
      }
      goto L_08AC9580;
    }
L_08AC9580:
    ctx.gpr[31] = (0x08AC9588u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC9588u) goto L_08AC9588;
    return;
L_08AC9588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC95B8;
      }
      goto L_08AC9598;
    }
L_08AC9598:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC95A4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC95A4u) goto L_08AC95A4;
    return;
L_08AC95A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC95B8;
      }
      goto L_08AC95AC;
    }
L_08AC95AC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC95B8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC95B8u) goto L_08AC95B8;
    return;
L_08AC95B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC95C0;
    }
L_08AC95C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC95CCu);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08AC95CCu) goto L_08AC95CC;
    return;
L_08AC95CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC95D4;
    }
L_08AC95D4:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC95E4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 85u, 0x08A08D08u>(ctx, &aot_mem) && ctx.pc == 0x08AC95E4u) goto L_08AC95E4;
    return;
L_08AC95E4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9618;
      }
      goto L_08AC95EC;
    }
L_08AC95EC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    ctx.gpr[31] = (0x08AC95F8u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08AC95F8u) goto L_08AC95F8;
    return;
L_08AC95F8:
    ctx.gpr[6] = (16204u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 52429u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08AC9610u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08AC9610u) goto L_08AC9610;
    return;
L_08AC9610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9674;
      }
      goto L_08AC9618;
    }
L_08AC9618:
    ctx.gpr[31] = (0x08AC9620u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 72u, 0x08A08C18u>(ctx, &aot_mem) && ctx.pc == 0x08AC9620u) goto L_08AC9620;
    return;
L_08AC9620:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC965C;
      }
      goto L_08AC962C;
    }
L_08AC962C:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    ctx.gpr[31] = (0x08AC963Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 72u, 0x08A08C18u>(ctx, &aot_mem) && ctx.pc == 0x08AC963Cu) goto L_08AC963C;
    return;
L_08AC963C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC9648u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 247u, 0x08AB50D8u>(ctx, &aot_mem) && ctx.pc == 0x08AC9648u) goto L_08AC9648;
    return;
L_08AC9648:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC9654u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9654u) goto L_08AC9654;
    return;
L_08AC9654:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9674;
      }
      goto L_08AC965C;
    }
L_08AC965C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC9674u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9674u) goto L_08AC9674;
    return;
L_08AC9674:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC967C;
    }
L_08AC967C:
    ctx.gpr[31] = (0x08AC9684u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9684u) goto L_08AC9684;
    return;
L_08AC9684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC969C;
      }
      goto L_08AC9694;
    }
L_08AC9694:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC969C;
    }
L_08AC969C:
    ctx.gpr[31] = (0x08AC96A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC96A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC99D8;
      }
      goto L_08AC96AC;
    }
L_08AC96AC:
    ctx.gpr[31] = (0x08AC96B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC96B4u) goto L_08AC96B4;
    return;
L_08AC96B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC971C;
      }
      goto L_08AC96BC;
    }
L_08AC96BC:
    ctx.gpr[31] = (0x08AC96C4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC96C4:
    ctx.gpr[31] = (0x08AC96CCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 617u, 0x08B02590u>(ctx, &aot_mem) && ctx.pc == 0x08AC96CCu) goto L_08AC96CC;
    return;
L_08AC96CC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC96D8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC96D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC971C;
      }
      goto L_08AC96E8;
    }
L_08AC96E8:
    ctx.gpr[31] = (0x08AC96F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC96F0:
    ctx.gpr[31] = (0x08AC96F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC96F8u) goto L_08AC96F8;
    return;
L_08AC96F8:
    ctx.gpr[31] = (0x08AC9700u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9700u) goto L_08AC9700;
    return;
L_08AC9700:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9714;
      }
      goto L_08AC9708;
    }
L_08AC9708:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9714u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08AC9714u) goto L_08AC9714;
    return;
L_08AC9714:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC971C;
    }
L_08AC971C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    ctx.gpr[5] = (0u | 32u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC979C;
      }
      goto L_08AC972C;
    }
L_08AC972C:
    ctx.gpr[31] = (0x08AC9734u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9734:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1653))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC979C;
      }
      goto L_08AC9744;
    }
L_08AC9744:
    ctx.gpr[31] = (0x08AC974Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC974C:
    ctx.gpr[31] = (0x08AC9754u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08AC9754:
    ctx.gpr[31] = (0x08AC975Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1033u, 0x08AC7BF0u>(ctx, &aot_mem) && ctx.pc == 0x08AC975Cu) goto L_08AC975C;
    return;
L_08AC975C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
        goto L_08AC9778;
    }
    goto L_08AC9768;
L_08AC9768:
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC9778;
      }
      goto L_08AC9778;
    }
L_08AC9778:
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08AC9788u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08AC9788u) goto L_08AC9788;
    return;
L_08AC9788:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC979C;
    }
L_08AC979C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC99D8;
      }
      goto L_08AC97A8;
    }
L_08AC97A8:
    ctx.gpr[31] = (0x08AC97B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC97B0u) goto L_08AC97B0;
    return;
L_08AC97B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC99D8;
      }
      goto L_08AC97C0;
    }
L_08AC97C0:
    ctx.gpr[31] = (0x08AC97C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC97C8u) goto L_08AC97C8;
    return;
L_08AC97C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 61u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC99D4;
      }
      goto L_08AC97D8;
    }
L_08AC97D8:
    ctx.gpr[31] = (0x08AC97E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC97E0u) goto L_08AC97E0;
    return;
L_08AC97E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC99D4;
      }
      goto L_08AC97F0;
    }
L_08AC97F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC9850;
      }
      goto L_08AC9804;
    }
L_08AC9804:
    ctx.gpr[31] = (0x08AC980Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC980C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9818u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9818u) goto L_08AC9818;
    return;
L_08AC9818:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9850;
      }
      goto L_08AC9820;
    }
L_08AC9820:
    ctx.gpr[31] = (0x08AC9828u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9828:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9850;
      }
      goto L_08AC9838;
    }
L_08AC9838:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9848u);
    ctx.gpr[5] = (0u | 8u);
    goto L_08AC84D4;
L_08AC9848:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98F4;
      }
      goto L_08AC9850;
    }
L_08AC9850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98F4;
      }
      goto L_08AC9864;
    }
L_08AC9864:
    ctx.gpr[31] = (0x08AC986Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC986C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9878u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9878u) goto L_08AC9878;
    return;
L_08AC9878:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98B0;
      }
      goto L_08AC9880;
    }
L_08AC9880:
    ctx.gpr[31] = (0x08AC9888u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9888:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98B0;
      }
      goto L_08AC9898;
    }
L_08AC9898:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC98A8u);
    ctx.gpr[5] = (0u | 11u);
    goto L_08AC84D4;
L_08AC98A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98F4;
      }
      goto L_08AC98B0;
    }
L_08AC98B0:
    ctx.gpr[31] = (0x08AC98B8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC98B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC98C4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC98C4u) goto L_08AC98C4;
    return;
L_08AC98C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98F4;
      }
      goto L_08AC98CC;
    }
L_08AC98CC:
    ctx.gpr[31] = (0x08AC98D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC98D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC98F4;
      }
      goto L_08AC98E4;
    }
L_08AC98E4:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC98F4u);
    ctx.gpr[5] = (0u | 9u);
    goto L_08AC84D4;
L_08AC98F4:
    ctx.gpr[18] = (0u | 2u);
    goto L_08AC98F8;
L_08AC98F8:
    ctx.gpr[31] = (0x08AC9900u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9900:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC995C;
      }
      goto L_08AC9910;
    }
L_08AC9910:
    ctx.gpr[31] = (0x08AC9918u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9918:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9924u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9924u) goto L_08AC9924;
    return;
L_08AC9924:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9954;
      }
      goto L_08AC992C;
    }
L_08AC992C:
    ctx.gpr[31] = (0x08AC9934u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9934:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9954;
      }
      goto L_08AC9944;
    }
L_08AC9944:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9954u);
    ctx.gpr[5] = (0u | 8u);
    goto L_08AC84D4;
L_08AC9954:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC98F8;
      }
      goto L_08AC995C;
    }
L_08AC995C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC99D4;
      }
      goto L_08AC9964;
    }
L_08AC9964:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    ctx.gpr[31] = (0x08AC9974u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9974:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9980u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84CC;
L_08AC9980:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9994u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 426u, 0x089B1A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9994u) goto L_08AC9994;
    return;
L_08AC9994:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC99A0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC99A0u) goto L_08AC99A0;
    return;
L_08AC99A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC99ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1007u, 0x08AC7A34u>(ctx, &aot_mem) && ctx.pc == 0x08AC99ACu) goto L_08AC99AC;
    return;
L_08AC99AC:
    ctx.gpr[31] = (0x08AC99B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC99B4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC99C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84CC;
L_08AC99C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC99D4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 269u, 0x089A98F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC99D4u) goto L_08AC99D4;
    return;
L_08AC99D4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), 0u);
    goto L_08AC99D8;
L_08AC99D8:
    ctx.gpr[31] = (0x08AC99E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC99E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F78;
      }
      goto L_08AC99E8;
    }
L_08AC99E8:
    ctx.gpr[31] = (0x08AC99F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC99F0u) goto L_08AC99F0;
    return;
L_08AC99F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F78;
      }
      goto L_08AC99F8;
    }
L_08AC99F8:
    ctx.gpr[31] = (0x08AC9A00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9A00:
    ctx.gpr[31] = (0x08AC9A08u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1022u, 0x08AC7B30u>(ctx, &aot_mem) && ctx.pc == 0x08AC9A08u) goto L_08AC9A08;
    return;
L_08AC9A08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9A18;
      }
      goto L_08AC9A10;
    }
L_08AC9A10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC9A18;
    }
L_08AC9A18:
    ctx.gpr[31] = (0x08AC9A20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08AC9A20u) goto L_08AC9A20;
    return;
L_08AC9A20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1728)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9A44;
      }
      goto L_08AC9A30;
    }
L_08AC9A30:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9A3Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9A3Cu) goto L_08AC9A3C;
    return;
L_08AC9A3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC9A44;
    }
L_08AC9A44:
    ctx.gpr[31] = (0x08AC9A4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9A4Cu) goto L_08AC9A4C;
    return;
L_08AC9A4C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9A54;
    }
L_08AC9A54:
    ctx.gpr[31] = (0x08AC9A5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9A5Cu) goto L_08AC9A5C;
    return;
L_08AC9A5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9A6C;
    }
L_08AC9A6C:
    ctx.gpr[31] = (0x08AC9A74u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9A74u) goto L_08AC9A74;
    return;
L_08AC9A74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9A84;
    }
L_08AC9A84:
    ctx.gpr[31] = (0x08AC9A8Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9A8Cu) goto L_08AC9A8C;
    return;
L_08AC9A8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 22u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9A9C;
    }
L_08AC9A9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9BA8;
      }
      goto L_08AC9AAC;
    }
L_08AC9AAC:
    ctx.gpr[31] = (0x08AC9AB4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9AB4u) goto L_08AC9AB4;
    return;
L_08AC9AB4:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC9AE8;
      }
      goto L_08AC9ACC;
    }
L_08AC9ACC:
    ctx.gpr[31] = (0x08AC9AD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC9AD4u) goto L_08AC9AD4;
    return;
L_08AC9AD4:
    ctx.gpr[4] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9B00;
      }
      goto L_08AC9AE0;
    }
L_08AC9AE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9AE8;
    }
L_08AC9AE8:
    ctx.gpr[31] = (0x08AC9AF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC9AF0:
    ctx.gpr[31] = (0x08AC9AF8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC9AF8u) goto L_08AC9AF8;
    return;
L_08AC9AF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08AC9B00;
    }
L_08AC9B00:
    ctx.gpr[31] = (0x08AC9B08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9B08:
    ctx.gpr[31] = (0x08AC9B10u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9B10u) goto L_08AC9B10;
    return;
L_08AC9B10:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9B18;
    }
L_08AC9B18:
    ctx.gpr[31] = (0x08AC9B20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9B20u) goto L_08AC9B20;
    return;
L_08AC9B20:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9B28;
    }
L_08AC9B28:
    ctx.gpr[31] = (0x08AC9B30u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9B30:
    ctx.gpr[31] = (0x08AC9B38u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9B38u) goto L_08AC9B38;
    return;
L_08AC9B38:
    ctx.gpr[31] = (0x08AC9B40u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC9B40u) goto L_08AC9B40;
    return;
L_08AC9B40:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9B4C;
    }
L_08AC9B4C:
    ctx.gpr[31] = (0x08AC9B54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9B54:
    ctx.gpr[31] = (0x08AC9B5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9B5Cu) goto L_08AC9B5C;
    return;
L_08AC9B5C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9B68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08AC9B68:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9B70;
    }
L_08AC9B70:
    ctx.gpr[31] = (0x08AC9B78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9B78:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[31] = (0x08AC9B88u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC9B88u) goto L_08AC9B88;
    return;
L_08AC9B88:
    ctx.gpr[31] = (0x08AC9B90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9B90:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(615));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9BA8;
    }
L_08AC9BA8:
    ctx.gpr[31] = (0x08AC9BB0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9BB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9BB8;
    }
L_08AC9BB8:
    ctx.gpr[31] = (0x08AC9BC0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9BC0:
    ctx.gpr[31] = (0x08AC9BC8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9BC8u) goto L_08AC9BC8;
    return;
L_08AC9BC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9BD0;
    }
L_08AC9BD0:
    ctx.gpr[31] = (0x08AC9BD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08AC9BD8u) goto L_08AC9BD8;
    return;
L_08AC9BD8:
    ctx.gpr[4] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9BE4;
    }
L_08AC9BE4:
    ctx.gpr[31] = (0x08AC9BECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9BEC:
    ctx.gpr[31] = (0x08AC9BF4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9BF4u) goto L_08AC9BF4;
    return;
L_08AC9BF4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9BFC;
    }
L_08AC9BFC:
    ctx.gpr[31] = (0x08AC9C04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9C04:
    ctx.gpr[31] = (0x08AC9C0Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9C0Cu) goto L_08AC9C0C;
    return;
L_08AC9C0C:
    ctx.gpr[31] = (0x08AC9C14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08AC9C14u) goto L_08AC9C14;
    return;
L_08AC9C14:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9C20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08AC9C20u) goto L_08AC9C20;
    return;
L_08AC9C20:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9C28;
    }
L_08AC9C28:
    ctx.gpr[31] = (0x08AC9C30u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84DC;
L_08AC9C30:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9C60;
      }
      goto L_08AC9C3C;
    }
L_08AC9C3C:
    ctx.gpr[31] = (0x08AC9C44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9C44:
    ctx.gpr[31] = (0x08AC9C4Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9C4Cu) goto L_08AC9C4C;
    return;
L_08AC9C4C:
    ctx.gpr[31] = (0x08AC9C54u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AC84DC;
L_08AC9C54:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9C94;
      }
      goto L_08AC9C60;
    }
L_08AC9C60:
    ctx.gpr[31] = (0x08AC9C68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9C68:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 17u);
    ctx.gpr[31] = (0x08AC9C78u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08AC9C78u) goto L_08AC9C78;
    return;
L_08AC9C78:
    ctx.gpr[31] = (0x08AC9C80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9C80:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(615));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC9C94;
L_08AC9C94:
    ctx.gpr[31] = (0x08AC9C9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9C9C:
    ctx.gpr[31] = (0x08AC9CA4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 287u, 0x08B01158u>(ctx, &aot_mem) && ctx.pc == 0x08AC9CA4u) goto L_08AC9CA4;
    return;
L_08AC9CA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9CC8;
      }
      goto L_08AC9CAC;
    }
L_08AC9CAC:
    ctx.gpr[31] = (0x08AC9CB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9CB4:
    ctx.gpr[31] = (0x08AC9CBCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08AC9CBCu) goto L_08AC9CBC;
    return;
L_08AC9CBC:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9CEC;
      }
      goto L_08AC9CC8;
    }
L_08AC9CC8:
    ctx.gpr[31] = (0x08AC9CD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9CD0:
    ctx.gpr[31] = (0x08AC9CD8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08AC9CD8u) goto L_08AC9CD8;
    return;
L_08AC9CD8:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9D04;
      }
      goto L_08AC9CE4;
    }
L_08AC9CE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9D38;
      }
      goto L_08AC9CEC;
    }
L_08AC9CEC:
    ctx.gpr[31] = (0x08AC9CF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC9CF4:
    ctx.gpr[31] = (0x08AC9CFCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC9CFCu) goto L_08AC9CFC;
    return;
L_08AC9CFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08AC9D04;
    }
L_08AC9D04:
    ctx.gpr[31] = (0x08AC9D0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9D0Cu) goto L_08AC9D0C;
    return;
L_08AC9D0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 25u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9D38;
      }
      goto L_08AC9D1C;
    }
L_08AC9D1C:
    ctx.gpr[31] = (0x08AC9D24u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9D24:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9D30u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 315u, 0x089A9B48u>(ctx, &aot_mem) && ctx.pc == 0x08AC9D30u) goto L_08AC9D30;
    return;
L_08AC9D30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9D68;
      }
      goto L_08AC9D38;
    }
L_08AC9D38:
    ctx.gpr[31] = (0x08AC9D40u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9D40u) goto L_08AC9D40;
    return;
L_08AC9D40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 24u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9D68;
      }
      goto L_08AC9D50;
    }
L_08AC9D50:
    ctx.gpr[31] = (0x08AC9D58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9D58:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9D68u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 103u, 0x0890C604u>(ctx, &aot_mem) && ctx.pc == 0x08AC9D68u) goto L_08AC9D68;
    return;
L_08AC9D68:
    ctx.gpr[31] = (0x08AC9D70u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9D70u) goto L_08AC9D70;
    return;
L_08AC9D70:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9D9C;
      }
      goto L_08AC9D7C;
    }
L_08AC9D7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9D9C;
      }
      goto L_08AC9D90;
    }
L_08AC9D90:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9D9Cu);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9D9Cu) goto L_08AC9D9C;
    return;
L_08AC9D9C:
    ctx.gpr[31] = (0x08AC9DA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9DA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F34;
      }
      goto L_08AC9DAC;
    }
L_08AC9DAC:
    ctx.gpr[31] = (0x08AC9DB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9DB4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(636)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC9F34;
      }
      goto L_08AC9DCC;
    }
L_08AC9DCC:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
    ctx.gpr[31] = (0x08AC9DD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9DD8:
    ctx.gpr[31] = (0x08AC9DE0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9DE0u) goto L_08AC9DE0;
    return;
L_08AC9DE0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9DECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9DECu) goto L_08AC9DEC;
    return;
L_08AC9DEC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC9DFCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08AC9DFCu) goto L_08AC9DFC;
    return;
L_08AC9DFC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AC9E08u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E08u) goto L_08AC9E08;
    return;
L_08AC9E08:
    ctx.gpr[31] = (0x08AC9E10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E10u) goto L_08AC9E10;
    return;
L_08AC9E10:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F2C;
      }
      goto L_08AC9E18;
    }
L_08AC9E18:
    ctx.gpr[31] = (0x08AC9E20u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E20u) goto L_08AC9E20;
    return;
L_08AC9E20:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-13364))))));
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC9F2C;
      }
      goto L_08AC9E48;
    }
L_08AC9E48:
    ctx.gpr[31] = (0x08AC9E50u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9E50:
    ctx.gpr[31] = (0x08AC9E58u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E58u) goto L_08AC9E58;
    return;
L_08AC9E58:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9E9C;
      }
      goto L_08AC9E60;
    }
L_08AC9E60:
    ctx.gpr[31] = (0x08AC9E68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9E68:
    ctx.gpr[31] = (0x08AC9E70u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E70u) goto L_08AC9E70;
    return;
L_08AC9E70:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9E9C;
      }
      goto L_08AC9E78;
    }
L_08AC9E78:
    ctx.gpr[31] = (0x08AC9E80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E80u) goto L_08AC9E80;
    return;
L_08AC9E80:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9E9C;
      }
      goto L_08AC9E88;
    }
L_08AC9E88:
    ctx.gpr[31] = (0x08AC9E90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9E90:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9E9Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 153u, 0x08A0CE68u>(ctx, &aot_mem) && ctx.pc == 0x08AC9E9Cu) goto L_08AC9E9C;
    return;
L_08AC9E9C:
    ctx.gpr[31] = (0x08AC9EA4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84DC;
L_08AC9EA4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC9F00;
      }
      goto L_08AC9EB0;
    }
L_08AC9EB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9F00;
      }
      goto L_08AC9EC0;
    }
L_08AC9EC0:
    ctx.gpr[31] = (0x08AC9EC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9EC8u) goto L_08AC9EC8;
    return;
L_08AC9EC8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9EE4;
      }
      goto L_08AC9ED0;
    }
L_08AC9ED0:
    ctx.gpr[31] = (0x08AC9ED8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AC9ED8u) goto L_08AC9ED8;
    return;
L_08AC9ED8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F00;
      }
      goto L_08AC9EE4;
    }
L_08AC9EE4:
    ctx.gpr[31] = (0x08AC9EECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9EECu) goto L_08AC9EEC;
    return;
L_08AC9EEC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9EF8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08AC9EF8u) goto L_08AC9EF8;
    return;
L_08AC9EF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F2C;
      }
      goto L_08AC9F00;
    }
L_08AC9F00:
    ctx.gpr[31] = (0x08AC9F08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC9F08:
    ctx.gpr[31] = (0x08AC9F10u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F10u) goto L_08AC9F10;
    return;
L_08AC9F10:
    ctx.gpr[31] = (0x08AC9F18u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F18u) goto L_08AC9F18;
    return;
L_08AC9F18:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9F2C;
      }
      goto L_08AC9F20;
    }
L_08AC9F20:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9F2Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F2Cu) goto L_08AC9F2C;
    return;
L_08AC9F2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9F34;
    }
L_08AC9F34:
    ctx.gpr[31] = (0x08AC9F3Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F3Cu) goto L_08AC9F3C;
    return;
L_08AC9F3C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9F44;
    }
L_08AC9F44:
    ctx.gpr[31] = (0x08AC9F4Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08AC9F4C:
    ctx.gpr[31] = (0x08AC9F54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 94u, 0x08A08E74u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F54u) goto L_08AC9F54;
    return;
L_08AC9F54:
    ctx.gpr[31] = (0x08AC9F5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 620u, 0x08906DE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F5Cu) goto L_08AC9F5C;
    return;
L_08AC9F5C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9F64;
    }
L_08AC9F64:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC9F70u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F70u) goto L_08AC9F70;
    return;
L_08AC9F70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9F78;
    }
L_08AC9F78:
    ctx.gpr[31] = (0x08AC9F80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08AC9F80u) goto L_08AC9F80;
    return;
L_08AC9F80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FC4;
      }
      goto L_08AC9F88;
    }
L_08AC9F88:
    ctx.gpr[31] = (0x08AC9F90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08AC9F90:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9F9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08AC9F9C:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AC9FC4;
      }
      goto L_08AC9FA4;
    }
L_08AC9FA4:
    ctx.gpr[31] = (0x08AC9FACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08AC9FAC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC9FBCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC9FBCu) goto L_08AC9FBC;
    return;
L_08AC9FBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9FC4;
    }
L_08AC9FC4:
    ctx.gpr[31] = (0x08AC9FCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9FCCu) goto L_08AC9FCC;
    return;
L_08AC9FCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC9FF4;
      }
      goto L_08AC9FDC;
    }
L_08AC9FDC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC9FF4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC9FF4u) goto L_08AC9FF4;
    return;
L_08AC9FF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08AC9FFC;
    }
L_08AC9FFC:
    ctx.gpr[31] = (0x08ACA004u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA004u) goto L_08ACA004;
    return;
L_08ACA004:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA05C;
      }
      goto L_08ACA00C;
    }
L_08ACA00C:
    ctx.gpr[31] = (0x08ACA014u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA014u) goto L_08ACA014;
    return;
L_08ACA014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA054;
      }
      goto L_08ACA024;
    }
L_08ACA024:
    ctx.gpr[31] = (0x08ACA02Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08ACA02C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA054;
      }
      goto L_08ACA034;
    }
L_08ACA034:
    ctx.gpr[31] = (0x08ACA03Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08ACA03C:
    ctx.gpr[31] = (0x08ACA044u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8038;
L_08ACA044:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA054u);
    ctx.gpr[6] = (0u | 6000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA054u) goto L_08ACA054;
    return;
L_08ACA054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA05C;
    }
L_08ACA05C:
    ctx.gpr[31] = (0x08ACA064u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACA064u) goto L_08ACA064;
    return;
L_08ACA064:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1728)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA074;
    }
L_08ACA074:
    ctx.gpr[31] = (0x08ACA07Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA07Cu) goto L_08ACA07C;
    return;
L_08ACA07C:
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACA118;
      }
      goto L_08ACA088;
    }
L_08ACA088:
    ctx.gpr[31] = (0x08ACA090u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA090u) goto L_08ACA090;
    return;
L_08ACA090:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA110;
      }
      goto L_08ACA098;
    }
L_08ACA098:
    ctx.gpr[31] = (0x08ACA0A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA0A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA110;
      }
      goto L_08ACA0A8;
    }
L_08ACA0A8:
    ctx.gpr[31] = (0x08ACA0B0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08ACA0B0u) goto L_08ACA0B0;
    return;
L_08ACA0B0:
    ctx.gpr[31] = (0x08ACA0B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 511u, 0x0898D610u>(ctx, &aot_mem) && ctx.pc == 0x08ACA0B8u) goto L_08ACA0B8;
    return;
L_08ACA0B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA0C8;
      }
      goto L_08ACA0C0;
    }
L_08ACA0C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACA100;
      }
      goto L_08ACA0C8;
    }
L_08ACA0C8:
    ctx.gpr[31] = (0x08ACA0D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA0D0:
    ctx.gpr[31] = (0x08ACA0D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACA0D8u) goto L_08ACA0D8;
    return;
L_08ACA0D8:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACA100;
      }
      goto L_08ACA0E0;
    }
L_08ACA0E0:
    ctx.gpr[31] = (0x08ACA0E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA0E8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA0F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 227u, 0x08B00E30u>(ctx, &aot_mem) && ctx.pc == 0x08ACA0F4u) goto L_08ACA0F4;
    return;
L_08ACA0F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA100;
      }
      goto L_08ACA0FC;
    }
L_08ACA0FC:
    ctx.gpr[16] = (0u | 1u);
    goto L_08ACA100;
L_08ACA100:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA1CC;
      }
      goto L_08ACA108;
    }
L_08ACA108:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACA1CC;
      }
      goto L_08ACA110;
    }
L_08ACA110:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACA1CC;
      }
      goto L_08ACA118;
    }
L_08ACA118:
    ctx.gpr[31] = (0x08ACA120u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA120u) goto L_08ACA120;
    return;
L_08ACA120:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA1C8;
      }
      goto L_08ACA128;
    }
L_08ACA128:
    ctx.gpr[31] = (0x08ACA130u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA130:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA1C8;
      }
      goto L_08ACA138;
    }
L_08ACA138:
    ctx.gpr[31] = (0x08ACA140u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08ACA140u) goto L_08ACA140;
    return;
L_08ACA140:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA1C0;
      }
      goto L_08ACA14C;
    }
L_08ACA14C:
    ctx.gpr[31] = (0x08ACA154u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA154:
    ctx.gpr[31] = (0x08ACA15Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACA15Cu) goto L_08ACA15C;
    return;
L_08ACA15C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA1C0;
      }
      goto L_08ACA168;
    }
L_08ACA168:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(368));
    ctx.gpr[31] = (0x08ACA174u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA174:
    ctx.gpr[31] = (0x08ACA17Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1040u, 0x08AC7D10u>(ctx, &aot_mem) && ctx.pc == 0x08ACA17Cu) goto L_08ACA17C;
    return;
L_08ACA17C:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACA188u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACA188u) goto L_08ACA188;
    return;
L_08ACA188:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACA198u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACA198u) goto L_08ACA198;
    return;
L_08ACA198:
    ctx.gpr[4] = (14289u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACA1B8;
      }
      goto L_08ACA1B4;
    }
L_08ACA1B4:
    ctx.gpr[16] = (0u | 1u);
    goto L_08ACA1B8;
L_08ACA1B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA1CC;
      }
      goto L_08ACA1C0;
    }
L_08ACA1C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08ACA1CC;
      }
      goto L_08ACA1C8;
    }
L_08ACA1C8:
    ctx.gpr[18] = (0u | 1u);
    goto L_08ACA1CC;
L_08ACA1CC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA274;
      }
      goto L_08ACA1D4;
    }
L_08ACA1D4:
    ctx.gpr[31] = (0x08ACA1DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA1DCu) goto L_08ACA1DC;
    return;
L_08ACA1DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 63u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA1EC;
    }
L_08ACA1EC:
    ctx.gpr[31] = (0x08ACA1F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA1F4u) goto L_08ACA1F4;
    return;
L_08ACA1F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 60u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA204;
    }
L_08ACA204:
    ctx.gpr[31] = (0x08ACA20Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA20Cu) goto L_08ACA20C;
    return;
L_08ACA20C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA21C;
    }
L_08ACA21C:
    ctx.gpr[31] = (0x08ACA224u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA224:
    ctx.gpr[31] = (0x08ACA22Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACA22Cu) goto L_08ACA22C;
    return;
L_08ACA22C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA254;
      }
      goto L_08ACA238;
    }
L_08ACA238:
    ctx.gpr[31] = (0x08ACA240u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA240:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA24Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 451u, 0x089ADB38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA24Cu) goto L_08ACA24C;
    return;
L_08ACA24C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA254;
    }
L_08ACA254:
    ctx.gpr[31] = (0x08ACA25Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA25C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA26Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA26Cu) goto L_08ACA26C;
    return;
L_08ACA26C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA274;
    }
L_08ACA274:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA284;
      }
      goto L_08ACA27C;
    }
L_08ACA27C:
    ctx.gpr[31] = (0x08ACA284u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08ACA284:
    ctx.gpr[31] = (0x08ACA28Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 617u, 0x088634F8u>(ctx, &aot_mem) && ctx.pc == 0x08ACA28Cu) goto L_08ACA28C;
    return;
L_08ACA28C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA2D0;
      }
      goto L_08ACA294;
    }
L_08ACA294:
    ctx.gpr[31] = (0x08ACA29Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08ACA29Cu) goto L_08ACA29C;
    return;
L_08ACA29C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA2D0;
      }
      goto L_08ACA2A4;
    }
L_08ACA2A4:
    ctx.gpr[31] = (0x08ACA2ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08ACA2ACu) goto L_08ACA2AC;
    return;
L_08ACA2AC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA2B8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 227u, 0x08B00E30u>(ctx, &aot_mem) && ctx.pc == 0x08ACA2B8u) goto L_08ACA2B8;
    return;
L_08ACA2B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA2D0;
      }
      goto L_08ACA2C0;
    }
L_08ACA2C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1728)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA2D0;
      }
      goto L_08ACA2CC;
    }
L_08ACA2CC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1728), 0u);
    goto L_08ACA2D0;
L_08ACA2D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA2D8;
    }
L_08ACA2D8:
    ctx.gpr[31] = (0x08ACA2E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACA2E0u) goto L_08ACA2E0;
    return;
L_08ACA2E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1728)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA2F0;
    }
L_08ACA2F0:
    ctx.gpr[31] = (0x08ACA2F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA2F8u) goto L_08ACA2F8;
    return;
L_08ACA2F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA300;
    }
L_08ACA300:
    ctx.gpr[31] = (0x08ACA308u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA308:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA310;
    }
L_08ACA310:
    ctx.gpr[31] = (0x08ACA318u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA318u) goto L_08ACA318;
    return;
L_08ACA318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 63u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA328;
    }
L_08ACA328:
    ctx.gpr[31] = (0x08ACA330u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA330u) goto L_08ACA330;
    return;
L_08ACA330:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 60u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA340;
    }
L_08ACA340:
    ctx.gpr[31] = (0x08ACA348u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA348u) goto L_08ACA348;
    return;
L_08ACA348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA358;
    }
L_08ACA358:
    ctx.gpr[31] = (0x08ACA360u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA360:
    ctx.gpr[31] = (0x08ACA368u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1049u, 0x08AC7D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACA368u) goto L_08ACA368;
    return;
L_08ACA368:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA390;
      }
      goto L_08ACA374;
    }
L_08ACA374:
    ctx.gpr[31] = (0x08ACA37Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA37C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA388u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 451u, 0x089ADB38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA388u) goto L_08ACA388;
    return;
L_08ACA388:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA390;
    }
L_08ACA390:
    ctx.gpr[31] = (0x08ACA398u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA398:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA3C8;
      }
      goto L_08ACA3A8;
    }
L_08ACA3A8:
    ctx.gpr[31] = (0x08ACA3B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA3B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA3C0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 123u, 0x089AC99Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA3C0u) goto L_08ACA3C0;
    return;
L_08ACA3C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA470;
      }
      goto L_08ACA3C8;
    }
L_08ACA3C8:
    ctx.gpr[16] = (0u | 10u);
    ctx.gpr[31] = (0x08ACA3D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA3D4:
    ctx.gpr[31] = (0x08ACA3DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACA3DCu) goto L_08ACA3DC;
    return;
L_08ACA3DC:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACA3EC;
      }
      goto L_08ACA3E4;
    }
L_08ACA3E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 10u);
      if (branch_taken) {
          goto L_08ACA454;
      }
      goto L_08ACA3EC;
    }
L_08ACA3EC:
    ctx.gpr[31] = (0x08ACA3F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA3F4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA400u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA400u) goto L_08ACA400;
    return;
L_08ACA400:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACA410;
      }
      goto L_08ACA408;
    }
L_08ACA408:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 8u);
      if (branch_taken) {
          goto L_08ACA454;
      }
      goto L_08ACA410;
    }
L_08ACA410:
    ctx.gpr[31] = (0x08ACA418u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA418:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA424u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA424u) goto L_08ACA424;
    return;
L_08ACA424:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACA434;
      }
      goto L_08ACA42C;
    }
L_08ACA42C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 11u);
      if (branch_taken) {
          goto L_08ACA454;
      }
      goto L_08ACA434;
    }
L_08ACA434:
    ctx.gpr[31] = (0x08ACA43Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA43C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA448u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA448u) goto L_08ACA448;
    return;
L_08ACA448:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACA454;
      }
      goto L_08ACA450;
    }
L_08ACA450:
    ctx.gpr[16] = (0u | 9u);
    goto L_08ACA454;
L_08ACA454:
    ctx.gpr[31] = (0x08ACA45Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA45C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACA470u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 610u, 0x089AE82Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA470u) goto L_08ACA470;
    return;
L_08ACA470:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA478;
    }
L_08ACA478:
    ctx.gpr[31] = (0x08ACA480u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA480u) goto L_08ACA480;
    return;
L_08ACA480:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA4D4;
      }
      goto L_08ACA48C;
    }
L_08ACA48C:
    ctx.gpr[31] = (0x08ACA494u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA494:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA4D4;
      }
      goto L_08ACA49C;
    }
L_08ACA49C:
    ctx.gpr[31] = (0x08ACA4A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA4A4u) goto L_08ACA4A4;
    return;
L_08ACA4A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 55u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA4CC;
      }
      goto L_08ACA4B4;
    }
L_08ACA4B4:
    ctx.gpr[31] = (0x08ACA4BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA4BC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ACA4CCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACA4CCu) goto L_08ACA4CC;
    return;
L_08ACA4CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA4D4;
    }
L_08ACA4D4:
    ctx.gpr[31] = (0x08ACA4DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA4DCu) goto L_08ACA4DC;
    return;
L_08ACA4DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA5C0;
      }
      goto L_08ACA4EC;
    }
L_08ACA4EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(216));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACA508u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACA508u) goto L_08ACA508;
    return;
L_08ACA508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ACA520u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACA520u) goto L_08ACA520;
    return;
L_08ACA520:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACA52Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1051u, 0x08AC7D68u>(ctx, &aot_mem) && ctx.pc == 0x08ACA52Cu) goto L_08ACA52C;
    return;
L_08ACA52C:
    ctx.gpr[31] = (0x08ACA534u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1052u, 0x08AC7D78u>(ctx, &aot_mem) && ctx.pc == 0x08ACA534u) goto L_08ACA534;
    return;
L_08ACA534:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA5C0;
      }
      goto L_08ACA53C;
    }
L_08ACA53C:
    ctx.gpr[31] = (0x08ACA544u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACA544u) goto L_08ACA544;
    return;
L_08ACA544:
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA570;
      }
      goto L_08ACA550;
    }
L_08ACA550:
    ctx.gpr[31] = (0x08ACA558u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA558:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA568u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA568u) goto L_08ACA568;
    return;
L_08ACA568:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA588;
      }
      goto L_08ACA570;
    }
L_08ACA570:
    ctx.gpr[31] = (0x08ACA578u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA578:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACA588u);
    ctx.gpr[6] = (0u | 6000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 803u, 0x0890B27Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA588u) goto L_08ACA588;
    return;
L_08ACA588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACA5A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACA5A0u) goto L_08ACA5A0;
    return;
L_08ACA5A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7620)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1364)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA5C0;
      }
      goto L_08ACA5B4;
    }
L_08ACA5B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08ACA5C0;
L_08ACA5C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA5C8;
    }
L_08ACA5C8:
    ctx.gpr[31] = (0x08ACA5D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA5D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA708;
      }
      goto L_08ACA5D8;
    }
L_08ACA5D8:
    ctx.gpr[31] = (0x08ACA5E0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA5E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACA5F8u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08ACA5F8u) goto L_08ACA5F8;
    return;
L_08ACA5F8:
    ctx.gpr[31] = (0x08ACA600u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA600:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1716), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ACA614;
      }
      goto L_08ACA608;
    }
L_08ACA608:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACA614u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA614u) goto L_08ACA614;
    return;
L_08ACA614:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1744)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA624u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1736), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA624u) goto L_08ACA624;
    return;
L_08ACA624:
    ctx.gpr[31] = (0x08ACA62Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA62Cu) goto L_08ACA62C;
    return;
L_08ACA62C:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACA6F8;
      }
      goto L_08ACA644;
    }
L_08ACA644:
    ctx.gpr[31] = (0x08ACA64Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACA64Cu) goto L_08ACA64C;
    return;
L_08ACA64C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1744)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA710;
      }
      goto L_08ACA65C;
    }
L_08ACA65C:
    ctx.gpr[31] = (0x08ACA664u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA664u) goto L_08ACA664;
    return;
L_08ACA664:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA694;
      }
      goto L_08ACA674;
    }
L_08ACA674:
    ctx.gpr[31] = (0x08ACA67Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA67Cu) goto L_08ACA67C;
    return;
L_08ACA67C:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACA6C8;
      }
      goto L_08ACA694;
    }
L_08ACA694:
    ctx.gpr[31] = (0x08ACA69Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA69C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA6A8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0056_entry, 56u, 716u, 0x088E76D4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA6A8u) goto L_08ACA6A8;
    return;
L_08ACA6A8:
    ctx.gpr[4] = (0u | 500u);
    ctx.gpr[31] = (0x08ACA6B4u);
    ctx.gpr[5] = (0u | 1500u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACA6B4u) goto L_08ACA6B4;
    return;
L_08ACA6B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA6C0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 613u, 0x0890A5BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACA6C0u) goto L_08ACA6C0;
    return;
L_08ACA6C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA6E4;
      }
      goto L_08ACA6C8;
    }
L_08ACA6C8:
    ctx.gpr[31] = (0x08ACA6D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA6D0:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08ACA6E4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 751u, 0x0890AED8u>(ctx, &aot_mem) && ctx.pc == 0x08ACA6E4u) goto L_08ACA6E4;
    return;
L_08ACA6E4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA6F0u);
    ctx.gpr[5] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 598u, 0x0890A484u>(ctx, &aot_mem) && ctx.pc == 0x08ACA6F0u) goto L_08ACA6F0;
    return;
L_08ACA6F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA710;
      }
      goto L_08ACA6F8;
    }
L_08ACA6F8:
    ctx.gpr[31] = (0x08ACA700u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08ACA700:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA710;
      }
      goto L_08ACA708;
    }
L_08ACA708:
    ctx.gpr[31] = (0x08ACA710u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8344;
L_08ACA710:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA718;
    }
L_08ACA718:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    ctx.gpr[31] = (0x08ACA728u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACA728u) goto L_08ACA728;
    return;
L_08ACA728:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACA738u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACA738u) goto L_08ACA738;
    return;
L_08ACA738:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08ACA744u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA744u) goto L_08ACA744;
    return;
L_08ACA744:
    ctx.gpr[31] = (0x08ACA74Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA74C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA798;
      }
      goto L_08ACA754;
    }
L_08ACA754:
    ctx.gpr[31] = (0x08ACA75Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA75C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACA774u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 442u, 0x08909A64u>(ctx, &aot_mem) && ctx.pc == 0x08ACA774u) goto L_08ACA774;
    return;
L_08ACA774:
    ctx.gpr[31] = (0x08ACA77Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA77C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1716), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08ACA790;
      }
      goto L_08ACA784;
    }
L_08ACA784:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1716)));
    ctx.gpr[31] = (0x08ACA790u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1716));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA790u) goto L_08ACA790;
    return;
L_08ACA790:
    ctx.gpr[31] = (0x08ACA798u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 332u, 0x0890932Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA798u) goto L_08ACA798;
    return;
L_08ACA798:
    ctx.gpr[31] = (0x08ACA7A0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA7A0u) goto L_08ACA7A0;
    return;
L_08ACA7A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2112)));
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACA7E4;
      }
      goto L_08ACA7C0;
    }
L_08ACA7C0:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACA7CCu);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACA7CCu) goto L_08ACA7CC;
    return;
L_08ACA7CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2112)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA7DCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACA7DCu) goto L_08ACA7DC;
    return;
L_08ACA7DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA908;
      }
      goto L_08ACA7E4;
    }
L_08ACA7E4:
    ctx.gpr[31] = (0x08ACA7ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA7EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA814;
      }
      goto L_08ACA7F4;
    }
L_08ACA7F4:
    ctx.gpr[31] = (0x08ACA7FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACA7FC:
    ctx.gpr[31] = (0x08ACA804u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA804u) goto L_08ACA804;
    return;
L_08ACA804:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACA8C0;
      }
      goto L_08ACA814;
    }
L_08ACA814:
    ctx.gpr[31] = (0x08ACA81Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACA81Cu) goto L_08ACA81C;
    return;
L_08ACA81C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1736)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA908;
      }
      goto L_08ACA82C;
    }
L_08ACA82C:
    ctx.gpr[31] = (0x08ACA834u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 31u, 0x0891826Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA834u) goto L_08ACA834;
    return;
L_08ACA834:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08ACA844u);
    ctx.gpr[5] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1035u, 0x08AC7C10u>(ctx, &aot_mem) && ctx.pc == 0x08ACA844u) goto L_08ACA844;
    return;
L_08ACA844:
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(500));
    ctx.gpr[31] = (0x08ACA850u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 326u, 0x089092DCu>(ctx, &aot_mem) && ctx.pc == 0x08ACA850u) goto L_08ACA850;
    return;
L_08ACA850:
    ctx.gpr[4] = (16u << 16u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[4] = (128u << 16u);
      if (branch_taken) {
          goto L_08ACA884;
      }
      goto L_08ACA85C;
    }
L_08ACA85C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA874;
      }
      goto L_08ACA864;
    }
L_08ACA864:
    ctx.gpr[31] = (0x08ACA86Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA86Cu) goto L_08ACA86C;
    return;
L_08ACA86C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA884;
      }
      goto L_08ACA874;
    }
L_08ACA874:
    ctx.gpr[31] = (0x08ACA87Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA87Cu) goto L_08ACA87C;
    return;
L_08ACA87C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA8B8;
      }
      goto L_08ACA884;
    }
L_08ACA884:
    ctx.gpr[31] = (0x08ACA88Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA88Cu) goto L_08ACA88C;
    return;
L_08ACA88C:
    ctx.gpr[31] = (0x08ACA894u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1023u, 0x08AC7B44u>(ctx, &aot_mem) && ctx.pc == 0x08ACA894u) goto L_08ACA894;
    return;
L_08ACA894:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA8B8;
      }
      goto L_08ACA8A0;
    }
L_08ACA8A0:
    ctx.gpr[31] = (0x08ACA8A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 27u, 0x089101A4u>(ctx, &aot_mem) && ctx.pc == 0x08ACA8A8u) goto L_08ACA8A8;
    return;
L_08ACA8A8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[31] = (0x08ACA8B8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACA8B8u) goto L_08ACA8B8;
    return;
L_08ACA8B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA908;
      }
      goto L_08ACA8C0;
    }
L_08ACA8C0:
    ctx.gpr[31] = (0x08ACA8C8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA8C8u) goto L_08ACA8C8;
    return;
L_08ACA8C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2112)));
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACA900;
      }
      goto L_08ACA8DC;
    }
L_08ACA8DC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(400));
    ctx.gpr[31] = (0x08ACA8E8u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(2096));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACA8E8u) goto L_08ACA8E8;
    return;
L_08ACA8E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2112)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA8F8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACA8F8u) goto L_08ACA8F8;
    return;
L_08ACA8F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA908;
      }
      goto L_08ACA900;
    }
L_08ACA900:
    ctx.gpr[31] = (0x08ACA908u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 282u, 0x0890905Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA908u) goto L_08ACA908;
    return;
L_08ACA908:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA910;
    }
L_08ACA910:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACA920u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACA920u) goto L_08ACA920;
    return;
L_08ACA920:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACA930u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACA930u) goto L_08ACA930;
    return;
L_08ACA930:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08ACA93Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA93Cu) goto L_08ACA93C;
    return;
L_08ACA93C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA94Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACA94Cu) goto L_08ACA94C;
    return;
L_08ACA94C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACA9EC;
      }
      goto L_08ACA958;
    }
L_08ACA958:
    ctx.gpr[31] = (0x08ACA960u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA960:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACA9EC;
      }
      goto L_08ACA968;
    }
L_08ACA968:
    ctx.gpr[31] = (0x08ACA970u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA970:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACA97Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 481u, 0x08B0E124u>(ctx, &aot_mem) && ctx.pc == 0x08ACA97Cu) goto L_08ACA97C;
    return;
L_08ACA97C:
    ctx.gpr[31] = (0x08ACA984u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA984:
    ctx.gpr[31] = (0x08ACA98Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 519u, 0x08B4252Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACA98Cu) goto L_08ACA98C;
    return;
L_08ACA98C:
    ctx.gpr[31] = (0x08ACA994u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACA994u) goto L_08ACA994;
    return;
L_08ACA994:
    ctx.gpr[4] = (17352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACA9E4;
      }
      goto L_08ACA9AC;
    }
L_08ACA9AC:
    ctx.gpr[31] = (0x08ACA9B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA9B4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACA9C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACA9C0u) goto L_08ACA9C0;
    return;
L_08ACA9C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACA9CCu);
    ctx.gpr[5] = (0u | 23u);
    goto L_08AC8278;
L_08ACA9CC:
    ctx.gpr[31] = (0x08ACA9D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACA9D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ACA9E4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACA9E4u) goto L_08ACA9E4;
    return;
L_08ACA9E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACA9EC;
    }
L_08ACA9EC:
    ctx.gpr[31] = (0x08ACA9F4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACA9F4u) goto L_08ACA9F4;
    return;
L_08ACA9F4:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAB90;
      }
      goto L_08ACAA0C;
    }
L_08ACAA0C:
    ctx.gpr[31] = (0x08ACAA14u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACAA14:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAB74;
      }
      goto L_08ACAA1C;
    }
L_08ACAA1C:
    ctx.gpr[5] = (17761u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAA2Cu);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAA2Cu) goto L_08ACAA2C;
    return;
L_08ACAA2C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(432));
    ctx.gpr[31] = (0x08ACAA38u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACAA38u) goto L_08ACAA38;
    return;
L_08ACAA38:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[2] = (16840u << 16u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(496));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(448));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08ACAA70u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x08ACAA70u) goto L_08ACAA70;
    return;
L_08ACAA70:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(496))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACAB24;
      }
      goto L_08ACAA84;
    }
L_08ACAA84:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(448)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    ctx.gpr[31] = (0x08ACAAA0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAAA0u) goto L_08ACAAA0;
    return;
L_08ACAAA0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACAAACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAAACu) goto L_08ACAAAC;
    return;
L_08ACAAAC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08ACAABCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACAABCu) goto L_08ACAABC;
    return;
L_08ACAABC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ACAAC8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACAAC8u) goto L_08ACAAC8;
    return;
L_08ACAAC8:
    ctx.gpr[31] = (0x08ACAAD0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACAAD0u) goto L_08ACAAD0;
    return;
L_08ACAAD0:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAB08;
      }
      goto L_08ACAAE0;
    }
L_08ACAAE0:
    ctx.gpr[31] = (0x08ACAAE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACAAE8:
    ctx.gpr[31] = (0x08ACAAF0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AC8030;
L_08ACAAF0:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ACAB08;
      }
      goto L_08ACAAF8;
    }
L_08ACAAF8:
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACAB04u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACAB04u) goto L_08ACAB04;
    return;
L_08ACAB04:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08ACAB08;
L_08ACAB08:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(496))))));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAA84;
      }
      goto L_08ACAB24;
    }
L_08ACAB24:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAB30u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08ACAB30u) goto L_08ACAB30;
    return;
L_08ACAB30:
    ctx.gpr[31] = (0x08ACAB38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACAB38:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAB6C;
      }
      goto L_08ACAB40;
    }
L_08ACAB40:
    ctx.gpr[31] = (0x08ACAB48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACAB48:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACAB54u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACAB54u) goto L_08ACAB54;
    return;
L_08ACAB54:
    ctx.gpr[31] = (0x08ACAB5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACAB5C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08ACAB6Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACAB6Cu) goto L_08ACAB6C;
    return;
L_08ACAB6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAB88;
      }
      goto L_08ACAB74;
    }
L_08ACAB74:
    ctx.gpr[31] = (0x08ACAB7Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACAB7C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACAB88u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACAB88u) goto L_08ACAB88;
    return;
L_08ACAB88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACAB90;
    }
L_08ACAB90:
    ctx.gpr[31] = (0x08ACAB98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACAB98u) goto L_08ACAB98;
    return;
L_08ACAB98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1756)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACABDC;
      }
      goto L_08ACABA8;
    }
L_08ACABA8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACABD4;
      }
      goto L_08ACABB8;
    }
L_08ACABB8:
    ctx.gpr[31] = (0x08ACABC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACABC0u) goto L_08ACABC0;
    return;
L_08ACABC0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACABD4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACABD4u) goto L_08ACABD4;
    return;
L_08ACABD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACABDC;
    }
L_08ACABDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACABF4;
      }
      goto L_08ACABEC;
    }
L_08ACABEC:
    ctx.gpr[31] = (0x08ACABF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 829u, 0x0890B488u>(ctx, &aot_mem) && ctx.pc == 0x08ACABF4u) goto L_08ACABF4;
    return;
L_08ACABF4:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACAC04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC04u) goto L_08ACAC04;
    return;
L_08ACAC04:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACAC14u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC14u) goto L_08ACAC14;
    return;
L_08ACAC14:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08ACAC20u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC20u) goto L_08ACAC20;
    return;
L_08ACAC20:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAC30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC30u) goto L_08ACAC30;
    return;
L_08ACAC30:
    ctx.gpr[4] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACAD18;
      }
      goto L_08ACAC3C;
    }
L_08ACAC3C:
    ctx.gpr[31] = (0x08ACAC44u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC44u) goto L_08ACAC44;
    return;
L_08ACAC44:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACAC8C;
      }
      goto L_08ACAC50;
    }
L_08ACAC50:
    ctx.gpr[31] = (0x08ACAC58u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC58u) goto L_08ACAC58;
    return;
L_08ACAC58:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAC8C;
      }
      goto L_08ACAC70;
    }
L_08ACAC70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAC7Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAC7Cu) goto L_08ACAC7C;
    return;
L_08ACAC7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08ACAC8C;
L_08ACAC8C:
    ctx.gpr[4] = (15948u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7928)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACACB8;
      }
      goto L_08ACACAC;
    }
L_08ACACAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACACF4;
      }
      goto L_08ACACB8;
    }
L_08ACACB8:
    ctx.gpr[31] = (0x08ACACC0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACACC0u) goto L_08ACACC0;
    return;
L_08ACACC0:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACACCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACACCC:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACACD8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACACD8:
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAF40;
      }
      goto L_08ACACEC;
    }
L_08ACACEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB3B4;
      }
      goto L_08ACACF4;
    }
L_08ACACF4:
    ctx.gpr[31] = (0x08ACACFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACACFCu) goto L_08ACACFC;
    return;
L_08ACACFC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAD10u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAD10u) goto L_08ACAD10;
    return;
L_08ACAD10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACAD18;
    }
L_08ACAD18:
    ctx.gpr[31] = (0x08ACAD20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACAD20u) goto L_08ACAD20;
    return;
L_08ACAD20:
    ctx.gpr[4] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACACB8;
      }
      goto L_08ACAD2C;
    }
L_08ACAD2C:
    ctx.gpr[31] = (0x08ACAD34u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1061u, 0x08AC7DE4u>(ctx, &aot_mem) && ctx.pc == 0x08ACAD34u) goto L_08ACAD34;
    return;
L_08ACAD34:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACAD7C;
      }
      goto L_08ACAD40;
    }
L_08ACAD40:
    ctx.gpr[31] = (0x08ACAD48u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACAD48u) goto L_08ACAD48;
    return;
L_08ACAD48:
    ctx.gpr[4] = (16768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAD7C;
      }
      goto L_08ACAD60;
    }
L_08ACAD60:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAD6Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAD6Cu) goto L_08ACAD6C;
    return;
L_08ACAD6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08ACAD7C;
L_08ACAD7C:
    ctx.gpr[31] = (0x08ACAD84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACAD84u) goto L_08ACAD84;
    return;
L_08ACAD84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[31] = (0x08ACAD90u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AC84E4;
L_08ACAD90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACAD9Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 5u, 0x08A04030u>(ctx, &aot_mem) && ctx.pc == 0x08ACAD9Cu) goto L_08ACAD9C;
    return;
L_08ACAD9C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAF38;
      }
      goto L_08ACADA8;
    }
L_08ACADA8:
    ctx.gpr[31] = (0x08ACADB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1041u, 0x08AC7D18u>(ctx, &aot_mem) && ctx.pc == 0x08ACADB0u) goto L_08ACADB0;
    return;
L_08ACADB0:
    ctx.gpr[31] = (0x08ACADB8u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1014u, 0x08AC7AC4u>(ctx, &aot_mem) && ctx.pc == 0x08ACADB8u) goto L_08ACADB8;
    return;
L_08ACADB8:
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAE30;
      }
      goto L_08ACADE4;
    }
L_08ACADE4:
    ctx.gpr[31] = (0x08ACADECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACADECu) goto L_08ACADEC;
    return;
L_08ACADEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAE0C;
      }
      goto L_08ACADF4;
    }
L_08ACADF4:
    ctx.gpr[31] = (0x08ACADFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACADFCu) goto L_08ACADFC;
    return;
L_08ACADFC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAE54;
      }
      goto L_08ACAE04;
    }
L_08ACAE04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAE6C;
      }
      goto L_08ACAE0C;
    }
L_08ACAE0C:
    ctx.gpr[31] = (0x08ACAE14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACAE14u) goto L_08ACAE14;
    return;
L_08ACAE14:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAE28u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAE28u) goto L_08ACAE28;
    return;
L_08ACAE28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACAE30;
    }
L_08ACAE30:
    ctx.gpr[31] = (0x08ACAE38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACAE38u) goto L_08ACAE38;
    return;
L_08ACAE38:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAE4Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAE4Cu) goto L_08ACAE4C;
    return;
L_08ACAE4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACAE54;
    }
L_08ACAE54:
    ctx.gpr[31] = (0x08ACAE5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAE5Cu) goto L_08ACAE5C;
    return;
L_08ACAE5C:
    ctx.gpr[31] = (0x08ACAE64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAE64u) goto L_08ACAE64;
    return;
L_08ACAE64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAE0C;
      }
      goto L_08ACAE6C;
    }
L_08ACAE6C:
    ctx.gpr[31] = (0x08ACAE74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAE74u) goto L_08ACAE74;
    return;
L_08ACAE74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAE9C;
      }
      goto L_08ACAE7C;
    }
L_08ACAE7C:
    ctx.gpr[31] = (0x08ACAE84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAE84u) goto L_08ACAE84;
    return;
L_08ACAE84:
    ctx.gpr[31] = (0x08ACAE8Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACAE8Cu) goto L_08ACAE8C;
    return;
L_08ACAE8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 65u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACAE0C;
      }
      goto L_08ACAE9C;
    }
L_08ACAE9C:
    ctx.gpr[31] = (0x08ACAEA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAEA4u) goto L_08ACAEA4;
    return;
L_08ACAEA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAECC;
      }
      goto L_08ACAEAC;
    }
L_08ACAEAC:
    ctx.gpr[31] = (0x08ACAEB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACAEB4u) goto L_08ACAEB4;
    return;
L_08ACAEB4:
    ctx.gpr[31] = (0x08ACAEBCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACAEBCu) goto L_08ACAEBC;
    return;
L_08ACAEBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACAE0C;
      }
      goto L_08ACAECC;
    }
L_08ACAECC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACAF14;
      }
      goto L_08ACAEDC;
    }
L_08ACAEDC:
    ctx.gpr[31] = (0x08ACAEE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1025u, 0x08AC7B74u>(ctx, &aot_mem) && ctx.pc == 0x08ACAEE4u) goto L_08ACAEE4;
    return;
L_08ACAEE4:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACAF38;
      }
      goto L_08ACAEF0;
    }
L_08ACAEF0:
    ctx.gpr[31] = (0x08ACAEF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACAEF8u) goto L_08ACAEF8;
    return;
L_08ACAEF8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAF0Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAF0Cu) goto L_08ACAF0C;
    return;
L_08ACAF0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACAF14;
    }
L_08ACAF14:
    ctx.gpr[31] = (0x08ACAF1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACAF1Cu) goto L_08ACAF1C;
    return;
L_08ACAF1C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACAF30u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 777u, 0x08A0325Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAF30u) goto L_08ACAF30;
    return;
L_08ACAF30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACAF38;
    }
L_08ACAF38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACACB8;
      }
      goto L_08ACAF40;
    }
L_08ACAF40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB08C;
      }
      goto L_08ACAF50;
    }
L_08ACAF50:
    ctx.gpr[31] = (0x08ACAF58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACAF58:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(672)));
    ctx.fpr[20] = ctx.fpr[0] - ctx.fpr[20];
    ctx.gpr[31] = (0x08ACAF68u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 992u, 0x08AC78D4u>(ctx, &aot_mem) && ctx.pc == 0x08ACAF68u) goto L_08ACAF68;
    return;
L_08ACAF68:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAFE4;
      }
      goto L_08ACAF80;
    }
L_08ACAF80:
    ctx.gpr[31] = (0x08ACAF88u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 993u, 0x08AC78F8u>(ctx, &aot_mem) && ctx.pc == 0x08ACAF88u) goto L_08ACAF88;
    return;
L_08ACAF88:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACAFC0;
      }
      goto L_08ACAFA0;
    }
L_08ACAFA0:
    ctx.gpr[31] = (0x08ACAFA8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 994u, 0x08AC791Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACAFA8u) goto L_08ACAFA8;
    return;
L_08ACAFA8:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACAFB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACAFB4:
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[20];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(672), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ACAFDC;
      }
      goto L_08ACAFC0;
    }
L_08ACAFC0:
    ctx.gpr[31] = (0x08ACAFC8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 995u, 0x08AC7944u>(ctx, &aot_mem) && ctx.pc == 0x08ACAFC8u) goto L_08ACAFC8;
    return;
L_08ACAFC8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACAFD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACAFD4:
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[22];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(672), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACAFDC;
L_08ACAFDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB054;
      }
      goto L_08ACAFE4;
    }
L_08ACAFE4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB054;
      }
      goto L_08ACAFF8;
    }
L_08ACAFF8:
    ctx.gpr[31] = (0x08ACB000u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 993u, 0x08AC78F8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB000u) goto L_08ACB000;
    return;
L_08ACB000:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB038;
      }
      goto L_08ACB018;
    }
L_08ACB018:
    ctx.gpr[31] = (0x08ACB020u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 994u, 0x08AC791Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB020u) goto L_08ACB020;
    return;
L_08ACB020:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACB02Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACB02C:
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[20];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(672), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ACB054;
      }
      goto L_08ACB038;
    }
L_08ACB038:
    ctx.gpr[31] = (0x08ACB040u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 995u, 0x08AC7944u>(ctx, &aot_mem) && ctx.pc == 0x08ACB040u) goto L_08ACB040;
    return;
L_08ACB040:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08ACB04Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACB04C:
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[22];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(672), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ACB054;
L_08ACB054:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(672)));
    ctx.gpr[31] = (0x08ACB060u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84BC;
L_08ACB060:
    ctx.gpr[5] = (16480u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB070u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    goto L_08AC84C4;
L_08ACB070:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (65535u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32767));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    goto L_08ACB08C;
L_08ACB08C:
    ctx.gpr[31] = (0x08ACB094u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACB094:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(672)));
    ctx.gpr[31] = (0x08ACB0A0u);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 996u, 0x08AC7970u>(ctx, &aot_mem) && ctx.pc == 0x08ACB0A0u) goto L_08ACB0A0;
    return;
L_08ACB0A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1332)));
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB124;
      }
      goto L_08ACB0B4;
    }
L_08ACB0B4:
    ctx.gpr[31] = (0x08ACB0BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACB0BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(672)));
    ctx.gpr[4] = (16585u << 16u);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACB0D8u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 996u, 0x08AC7970u>(ctx, &aot_mem) && ctx.pc == 0x08ACB0D8u) goto L_08ACB0D8;
    return;
L_08ACB0D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1332)));
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB124;
      }
      goto L_08ACB0EC;
    }
L_08ACB0EC:
    ctx.gpr[31] = (0x08ACB0F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACB0F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(672)));
    ctx.gpr[4] = (16585u << 16u);
    ctx.fpr[12] = ctx.fpr[0] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACB110u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 996u, 0x08AC7970u>(ctx, &aot_mem) && ctx.pc == 0x08ACB110u) goto L_08ACB110;
    return;
L_08ACB110:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1332)));
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB3A0;
      }
      goto L_08ACB124;
    }
L_08ACB124:
    ctx.gpr[31] = (0x08ACB12Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84B4;
L_08ACB12C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB138u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AC84BC;
L_08ACB138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 128u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB160u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08ACB160u) goto L_08ACB160;
    return;
L_08ACB160:
    ctx.gpr[31] = (0x08ACB168u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 362u, 0x0890D7C0u>(ctx, &aot_mem) && ctx.pc == 0x08ACB168u) goto L_08ACB168;
    return;
L_08ACB168:
    ctx.gpr[31] = (0x08ACB170u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACB170u) goto L_08ACB170;
    return;
L_08ACB170:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACB180u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 805u, 0x08A033D4u>(ctx, &aot_mem) && ctx.pc == 0x08ACB180u) goto L_08ACB180;
    return;
L_08ACB180:
    ctx.gpr[31] = (0x08ACB188u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 402u, 0x08A018BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACB188u) goto L_08ACB188;
    return;
L_08ACB188:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACB198u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 861u, 0x08A0367Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB198u) goto L_08ACB198;
    return;
L_08ACB198:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB388;
      }
      goto L_08ACB1A0;
    }
L_08ACB1A0:
    ctx.gpr[31] = (0x08ACB1A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB1A8u) goto L_08ACB1A8;
    return;
L_08ACB1A8:
    ctx.gpr[4] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB214;
      }
      goto L_08ACB1B4;
    }
L_08ACB1B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB1EC;
      }
      goto L_08ACB1C4;
    }
L_08ACB1C4:
    ctx.gpr[31] = (0x08ACB1CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08ACB1CC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 22u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACB1E4u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08ACB1E4u) goto L_08ACB1E4;
    return;
L_08ACB1E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB1EC;
    }
L_08ACB1EC:
    ctx.gpr[31] = (0x08ACB1F4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08ACB1F4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACB20Cu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08ACB20Cu) goto L_08ACB20C;
    return;
L_08ACB20C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB214;
    }
L_08ACB214:
    ctx.gpr[31] = (0x08ACB21Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB21Cu) goto L_08ACB21C;
    return;
L_08ACB21C:
    ctx.gpr[4] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB250;
      }
      goto L_08ACB228;
    }
L_08ACB228:
    ctx.gpr[31] = (0x08ACB230u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08ACB230:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ACB248u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 613u, 0x0892F140u>(ctx, &aot_mem) && ctx.pc == 0x08ACB248u) goto L_08ACB248;
    return;
L_08ACB248:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB250;
    }
L_08ACB250:
    ctx.gpr[31] = (0x08ACB258u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB258u) goto L_08ACB258;
    return;
L_08ACB258:
    ctx.gpr[4] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB280;
      }
      goto L_08ACB264;
    }
L_08ACB264:
    ctx.gpr[31] = (0x08ACB26Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08ACB26C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB278u);
    ctx.gpr[5] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB278u) goto L_08ACB278;
    return;
L_08ACB278:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB280;
    }
L_08ACB280:
    ctx.gpr[31] = (0x08ACB288u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB288u) goto L_08ACB288;
    return;
L_08ACB288:
    ctx.gpr[4] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB330;
      }
      goto L_08ACB294;
    }
L_08ACB294:
    ctx.gpr[31] = (0x08ACB29Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8040;
L_08ACB29C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB2ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB2ACu) goto L_08ACB2AC;
    return;
L_08ACB2AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(1340)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ACB2C8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACB2C8u) goto L_08ACB2C8;
    return;
L_08ACB2C8:
    ctx.gpr[31] = (0x08ACB2D0u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACB2D0u) goto L_08ACB2D0;
    return;
L_08ACB2D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08ACB2E8;
      }
      goto L_08ACB2DC;
    }
L_08ACB2DC:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08ACB2E8;
L_08ACB2E8:
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[20];
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (20224u << 16u);
      if (branch_taken) {
          goto L_08ACB310;
      }
      goto L_08ACB304;
    }
L_08ACB304:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ACB328;
      }
      goto L_08ACB310;
    }
L_08ACB310:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[4] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    goto L_08ACB328;
L_08ACB328:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB330;
    }
L_08ACB330:
    ctx.gpr[31] = (0x08ACB338u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB338u) goto L_08ACB338;
    return;
L_08ACB338:
    ctx.gpr[4] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB35C;
      }
      goto L_08ACB344;
    }
L_08ACB344:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB354u);
    ctx.gpr[5] = (0u | 48u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB354u) goto L_08ACB354;
    return;
L_08ACB354:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB35C;
    }
L_08ACB35C:
    ctx.gpr[31] = (0x08ACB364u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB364u) goto L_08ACB364;
    return;
L_08ACB364:
    ctx.gpr[4] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB370;
    }
L_08ACB370:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB380u);
    ctx.gpr[5] = (0u | 54u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB380u) goto L_08ACB380;
    return;
L_08ACB380:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB388;
    }
L_08ACB388:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB398u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB398u) goto L_08ACB398;
    return;
L_08ACB398:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1756), 0u);
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB3A0;
    }
L_08ACB3A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB3ACu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACB3ACu) goto L_08ACB3AC;
    return;
L_08ACB3AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB3B4;
    }
L_08ACB3B4:
    ctx.gpr[31] = (0x08ACB3BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACB3BCu) goto L_08ACB3BC;
    return;
L_08ACB3BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2072)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB3E4;
      }
      goto L_08ACB3CC;
    }
L_08ACB3CC:
    ctx.gpr[31] = (0x08ACB3D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACB3D4u) goto L_08ACB3D4;
    return;
L_08ACB3D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACB424;
      }
      goto L_08ACB3E4;
    }
L_08ACB3E4:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACB3F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1004u, 0x08AC7A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB3F0u) goto L_08ACB3F0;
    return;
L_08ACB3F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB3FCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACB3FCu) goto L_08ACB3FC;
    return;
L_08ACB3FC:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB40Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x08ACB40Cu) goto L_08ACB40C;
    return;
L_08ACB40C:
    ctx.gpr[31] = (0x08ACB414u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACB414:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACB424u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACB424u) goto L_08ACB424;
    return;
L_08ACB424:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 534u, 0x08ACD85Cu>(ctx, &aot_mem); return;
      }
      goto L_08ACB42C;
    }
L_08ACB42C:
    ctx.gpr[31] = (0x08ACB434u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB434:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB45C;
      }
      goto L_08ACB43C;
    }
L_08ACB43C:
    ctx.gpr[31] = (0x08ACB444u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB444:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ACB454u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACB454u) goto L_08ACB454;
    return;
L_08ACB454:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACB45C;
    }
L_08ACB45C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACB470u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACB470u) goto L_08ACB470;
    return;
L_08ACB470:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACB480u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACB480u) goto L_08ACB480;
    return;
L_08ACB480:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACB48Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACB48Cu) goto L_08ACB48C;
    return;
L_08ACB48C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACB49Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB49Cu) goto L_08ACB49C;
    return;
L_08ACB49C:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACB4A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACB4A8:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACB4B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACB4B4:
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB648;
      }
      goto L_08ACB4C8;
    }
L_08ACB4C8:
    ctx.gpr[31] = (0x08ACB4D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1013u, 0x08AC7ABCu>(ctx, &aot_mem) && ctx.pc == 0x08ACB4D0u) goto L_08ACB4D0;
    return;
L_08ACB4D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2072)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB4F8;
      }
      goto L_08ACB4E0;
    }
L_08ACB4E0:
    ctx.gpr[31] = (0x08ACB4E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1056u, 0x08AC7DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ACB4E8u) goto L_08ACB4E8;
    return;
L_08ACB4E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ACB66C;
      }
      goto L_08ACB4F8;
    }
L_08ACB4F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB618;
      }
      goto L_08ACB50C;
    }
L_08ACB50C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ACB520u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 997u, 0x08AC797Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB520u) goto L_08ACB520;
    return;
L_08ACB520:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACB52Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1004u, 0x08AC7A1Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB52Cu) goto L_08ACB52C;
    return;
L_08ACB52C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB538u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 34u, 0x08910218u>(ctx, &aot_mem) && ctx.pc == 0x08ACB538u) goto L_08ACB538;
    return;
L_08ACB538:
    ctx.gpr[31] = (0x08ACB540u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 843u, 0x0890FCD8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB540u) goto L_08ACB540;
    return;
L_08ACB540:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB5FC;
      }
      goto L_08ACB548;
    }
L_08ACB548:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(608));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB558u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x08ACB558u) goto L_08ACB558;
    return;
L_08ACB558:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB568u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 414u, 0x089B5D58u>(ctx, &aot_mem) && ctx.pc == 0x08ACB568u) goto L_08ACB568;
    return;
L_08ACB568:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACB574u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 843u, 0x0890FCD8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB574u) goto L_08ACB574;
    return;
L_08ACB574:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB5FC;
      }
      goto L_08ACB57C;
    }
L_08ACB57C:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB5A0;
      }
      goto L_08ACB584;
    }
L_08ACB584:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(640));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB594u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 94u, 0x089105E8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB594u) goto L_08ACB594;
    return;
L_08ACB594:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    ctx.gpr[31] = (0x08ACB5A0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACB5A0u) goto L_08ACB5A0;
    return;
L_08ACB5A0:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    ctx.gpr[31] = (0x08ACB5ACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACB5ACu) goto L_08ACB5AC;
    return;
L_08ACB5AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(592));
    ctx.gpr[31] = (0x08ACB5BCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACB5BCu) goto L_08ACB5BC;
    return;
L_08ACB5BC:
    ctx.gpr[31] = (0x08ACB5C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1000u, 0x08AC79BCu>(ctx, &aot_mem) && ctx.pc == 0x08ACB5C4u) goto L_08ACB5C4;
    return;
L_08ACB5C4:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACB5D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACB5D0:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB5FC;
      }
      goto L_08ACB5E0;
    }
L_08ACB5E0:
    ctx.gpr[31] = (0x08ACB5E8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 887u, 0x0890FF64u>(ctx, &aot_mem) && ctx.pc == 0x08ACB5E8u) goto L_08ACB5E8;
    return;
L_08ACB5E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08ACB5FC;
L_08ACB5FC:
    ctx.gpr[31] = (0x08ACB604u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 843u, 0x0890FCD8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB604u) goto L_08ACB604;
    return;
L_08ACB604:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB618;
      }
      goto L_08ACB60C;
    }
L_08ACB60C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08ACB618u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 148u, 0x08910890u>(ctx, &aot_mem) && ctx.pc == 0x08ACB618u) goto L_08ACB618;
    return;
L_08ACB618:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(576));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB628u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 10u, 0x08910074u>(ctx, &aot_mem) && ctx.pc == 0x08ACB628u) goto L_08ACB628;
    return;
L_08ACB628:
    ctx.gpr[31] = (0x08ACB630u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC848C;
L_08ACB630:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08ACB640u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 686u, 0x0890AA84u>(ctx, &aot_mem) && ctx.pc == 0x08ACB640u) goto L_08ACB640;
    return;
L_08ACB640:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB66C;
      }
      goto L_08ACB648;
    }
L_08ACB648:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    ctx.gpr[31] = (0x08ACB660u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1063u, 0x08AC7DF4u>(ctx, &aot_mem) && ctx.pc == 0x08ACB660u) goto L_08ACB660;
    return;
L_08ACB660:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB66Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08ACB66Cu) goto L_08ACB66C;
    return;
L_08ACB66C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACB674;
    }
L_08ACB674:
    ctx.gpr[31] = (0x08ACB67Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACB67Cu) goto L_08ACB67C;
    return;
L_08ACB67C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB45C;
      }
      goto L_08ACB688;
    }
L_08ACB688:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB42C;
      }
      goto L_08ACB690;
    }
L_08ACB690:
    ctx.gpr[31] = (0x08ACB698u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACB698:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBEA4;
      }
      goto L_08ACB6A0;
    }
L_08ACB6A0:
    ctx.gpr[31] = (0x08ACB6A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACB6A8:
    ctx.gpr[31] = (0x08ACB6B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB6B0u) goto L_08ACB6B0;
    return;
L_08ACB6B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB718;
      }
      goto L_08ACB6B8;
    }
L_08ACB6B8:
    ctx.gpr[31] = (0x08ACB6C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84DC;
L_08ACB6C0:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB718;
      }
      goto L_08ACB6CC;
    }
L_08ACB6CC:
    ctx.gpr[31] = (0x08ACB6D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08ACB6D4u) goto L_08ACB6D4;
    return;
L_08ACB6D4:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB718;
      }
      goto L_08ACB6E0;
    }
L_08ACB6E0:
    ctx.gpr[31] = (0x08ACB6E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB6E8u) goto L_08ACB6E8;
    return;
L_08ACB6E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2312)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ACB718;
      }
      goto L_08ACB6F4;
    }
L_08ACB6F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB718;
      }
      goto L_08ACB704;
    }
L_08ACB704:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACB710u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB710u) goto L_08ACB710;
    return;
L_08ACB710:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACB718;
    }
L_08ACB718:
    ctx.gpr[31] = (0x08ACB720u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACB720u) goto L_08ACB720;
    return;
L_08ACB720:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB9F0;
      }
      goto L_08ACB72C;
    }
L_08ACB72C:
    ctx.gpr[31] = (0x08ACB734u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB734:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB9F0;
      }
      goto L_08ACB73C;
    }
L_08ACB73C:
    ctx.gpr[31] = (0x08ACB744u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACB744u) goto L_08ACB744;
    return;
L_08ACB744:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB82C;
      }
      goto L_08ACB75C;
    }
L_08ACB75C:
    ctx.gpr[31] = (0x08ACB764u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB764:
    ctx.gpr[31] = (0x08ACB76Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1040u, 0x08AC7D10u>(ctx, &aot_mem) && ctx.pc == 0x08ACB76Cu) goto L_08ACB76C;
    return;
L_08ACB76C:
    ctx.gpr[31] = (0x08ACB774u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1001u, 0x08AC79D8u>(ctx, &aot_mem) && ctx.pc == 0x08ACB774u) goto L_08ACB774;
    return;
L_08ACB774:
    ctx.gpr[4] = (14801u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACB82C;
      }
      goto L_08ACB790;
    }
L_08ACB790:
    ctx.gpr[31] = (0x08ACB798u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACB798:
    ctx.gpr[31] = (0x08ACB7A0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACB7A0u) goto L_08ACB7A0;
    return;
L_08ACB7A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB7E4;
      }
      goto L_08ACB7A8;
    }
L_08ACB7A8:
    ctx.gpr[31] = (0x08ACB7B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACB7B0:
    ctx.gpr[31] = (0x08ACB7B8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACB7B8u) goto L_08ACB7B8;
    return;
L_08ACB7B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB9E8;
      }
      goto L_08ACB7C0;
    }
L_08ACB7C0:
    ctx.gpr[31] = (0x08ACB7C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACB7C8:
    ctx.gpr[31] = (0x08ACB7D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AC8030;
L_08ACB7D0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACB7DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 397u, 0x08B0169Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACB7DCu) goto L_08ACB7DC;
    return;
L_08ACB7DC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB9E8;
      }
      goto L_08ACB7E4;
    }
L_08ACB7E4:
    ctx.gpr[31] = (0x08ACB7ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB7EC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACB7F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACB7F8u) goto L_08ACB7F8;
    return;
L_08ACB7F8:
    ctx.gpr[31] = (0x08ACB800u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB800:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACB80Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1046u, 0x08AC7D40u>(ctx, &aot_mem) && ctx.pc == 0x08ACB80Cu) goto L_08ACB80C;
    return;
L_08ACB80C:
    ctx.gpr[31] = (0x08ACB814u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB814:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ACB824u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACB824u) goto L_08ACB824;
    return;
L_08ACB824:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB9E8;
      }
      goto L_08ACB82C;
    }
L_08ACB82C:
    ctx.gpr[31] = (0x08ACB834u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB834:
    ctx.gpr[31] = (0x08ACB83Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1048u, 0x08AC7D50u>(ctx, &aot_mem) && ctx.pc == 0x08ACB83Cu) goto L_08ACB83C;
    return;
L_08ACB83C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ACB85C;
      }
      goto L_08ACB844;
    }
L_08ACB844:
    ctx.gpr[31] = (0x08ACB84Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB84C:
    ctx.gpr[31] = (0x08ACB854u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1045u, 0x08AC7D38u>(ctx, &aot_mem) && ctx.pc == 0x08ACB854u) goto L_08ACB854;
    return;
L_08ACB854:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB878;
      }
      goto L_08ACB85C;
    }
L_08ACB85C:
    ctx.gpr[31] = (0x08ACB864u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB864:
    ctx.gpr[31] = (0x08ACB86Cu);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1045u, 0x08AC7D38u>(ctx, &aot_mem) && ctx.pc == 0x08ACB86Cu) goto L_08ACB86C;
    return;
L_08ACB86C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB9E8;
      }
      goto L_08ACB878;
    }
L_08ACB878:
    ctx.gpr[31] = (0x08ACB880u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB880:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(563)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB9E8;
      }
      goto L_08ACB88C;
    }
L_08ACB88C:
    ctx.gpr[31] = (0x08ACB894u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB894:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACB8A0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1024u, 0x08AC7B54u>(ctx, &aot_mem) && ctx.pc == 0x08ACB8A0u) goto L_08ACB8A0;
    return;
L_08ACB8A0:
    ctx.gpr[31] = (0x08ACB8A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1062u, 0x08AC7DECu>(ctx, &aot_mem) && ctx.pc == 0x08ACB8A8u) goto L_08ACB8A8;
    return;
L_08ACB8A8:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACB970;
      }
      goto L_08ACB8B4;
    }
L_08ACB8B4:
    ctx.gpr[31] = (0x08ACB8BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB8BC:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACB8C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB8C8:
    ctx.gpr[31] = (0x08ACB8D0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1043u, 0x08AC7D28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB8D0u) goto L_08ACB8D0;
    return;
L_08ACB8D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2320)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16153u << 16u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[31] = (0x08ACB94Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACB94Cu) goto L_08ACB94C;
    return;
L_08ACB94C:
    ctx.gpr[31] = (0x08ACB954u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB954:
    ctx.gpr[31] = (0x08ACB95Cu);
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 586u, 0x08B0E834u>(ctx, &aot_mem) && ctx.pc == 0x08ACB95Cu) goto L_08ACB95C;
    return;
L_08ACB95C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACB968u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1046u, 0x08AC7D40u>(ctx, &aot_mem) && ctx.pc == 0x08ACB968u) goto L_08ACB968;
    return;
L_08ACB968:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACB9D4;
      }
      goto L_08ACB970;
    }
L_08ACB970:
    ctx.gpr[31] = (0x08ACB978u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB978:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACB984u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB984:
    ctx.gpr[31] = (0x08ACB98Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(352)));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1043u, 0x08AC7D28u>(ctx, &aot_mem) && ctx.pc == 0x08ACB98Cu) goto L_08ACB98C;
    return;
L_08ACB98C:
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[31] = (0x08ACB9C0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACB9C0u) goto L_08ACB9C0;
    return;
L_08ACB9C0:
    ctx.gpr[31] = (0x08ACB9C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB9C8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACB9D4u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1046u, 0x08AC7D40u>(ctx, &aot_mem) && ctx.pc == 0x08ACB9D4u) goto L_08ACB9D4;
    return;
L_08ACB9D4:
    ctx.gpr[31] = (0x08ACB9DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACB9DC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACB9E8u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1044u, 0x08AC7D30u>(ctx, &aot_mem) && ctx.pc == 0x08ACB9E8u) goto L_08ACB9E8;
    return;
L_08ACB9E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACB9F0;
    }
L_08ACB9F0:
    ctx.gpr[31] = (0x08ACB9F8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACB9F8u) goto L_08ACB9F8;
    return;
L_08ACB9F8:
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACBEB8;
      }
      goto L_08ACBA10;
    }
L_08ACBA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBEB8;
      }
      goto L_08ACBA20;
    }
L_08ACBA20:
    ctx.gpr[31] = (0x08ACBA28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC84AC;
L_08ACBA28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBEB8;
      }
      goto L_08ACBA30;
    }
L_08ACBA30:
    ctx.gpr[31] = (0x08ACBA38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBA38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBE68;
      }
      goto L_08ACBA40;
    }
L_08ACBA40:
    ctx.gpr[5] = (16752u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACBA50u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACBA50u) goto L_08ACBA50;
    return;
L_08ACBA50:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    ctx.gpr[31] = (0x08ACBA5Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACBA5Cu) goto L_08ACBA5C;
    return;
L_08ACBA5C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[2] = (16968u << 16u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08ACBA94u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 287u, 0x08899758u>(ctx, &aot_mem) && ctx.pc == 0x08ACBA94u) goto L_08ACBA94;
    return;
L_08ACBA94:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(720))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACBB88;
      }
      goto L_08ACBAA8;
    }
L_08ACBAA8:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(672)));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(704));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(736));
    ctx.gpr[31] = (0x08ACBAC4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACBAC4u) goto L_08ACBAC4;
    return;
L_08ACBAC4:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ACBAD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACBAD0u) goto L_08ACBAD0;
    return;
L_08ACBAD0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08ACBAE0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 984u, 0x08AC7854u>(ctx, &aot_mem) && ctx.pc == 0x08ACBAE0u) goto L_08ACBAE0;
    return;
L_08ACBAE0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ACBAECu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1002u, 0x08AC79F0u>(ctx, &aot_mem) && ctx.pc == 0x08ACBAECu) goto L_08ACBAEC;
    return;
L_08ACBAEC:
    ctx.gpr[31] = (0x08ACBAF4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACBAF4u) goto L_08ACBAF4;
    return;
L_08ACBAF4:
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACBB6C;
      }
      goto L_08ACBB04;
    }
L_08ACBB04:
    ctx.gpr[31] = (0x08ACBB0Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACBB0C:
    ctx.gpr[31] = (0x08ACBB14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AC8030;
L_08ACBB14:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[19];
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08ACBB6C;
      }
      goto L_08ACBB1C;
    }
L_08ACBB1C:
    ctx.gpr[31] = (0x08ACBB24u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 354u, 0x08B01468u>(ctx, &aot_mem) && ctx.pc == 0x08ACBB24u) goto L_08ACBB24;
    return;
L_08ACBB24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBB6C;
      }
      goto L_08ACBB2C;
    }
L_08ACBB2C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (17274u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ACBB6C;
      }
      goto L_08ACBB48;
    }
L_08ACBB48:
    ctx.gpr[31] = (0x08ACBB50u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1025u, 0x08AC7B74u>(ctx, &aot_mem) && ctx.pc == 0x08ACBB50u) goto L_08ACBB50;
    return;
L_08ACBB50:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACBB6C;
      }
      goto L_08ACBB5C;
    }
L_08ACBB5C:
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACBB68u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(704));
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 999u, 0x08AC79A0u>(ctx, &aot_mem) && ctx.pc == 0x08ACBB68u) goto L_08ACBB68;
    return;
L_08ACBB68:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08ACBB6C;
L_08ACBB6C:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(720))))));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBAA8;
      }
      goto L_08ACBB88;
    }
L_08ACBB88:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACBB94u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08ACBB94u) goto L_08ACBB94;
    return;
L_08ACBB94:
    ctx.gpr[31] = (0x08ACBB9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBB9C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBBE0;
      }
      goto L_08ACBBA4;
    }
L_08ACBBA4:
    ctx.gpr[31] = (0x08ACBBACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBBAC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACBBB8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACBBB8u) goto L_08ACBBB8;
    return;
L_08ACBBB8:
    ctx.gpr[31] = (0x08ACBBC0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBBC0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08ACBBD0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACBBD0u) goto L_08ACBBD0;
    return;
L_08ACBBD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ACBE60;
      }
      goto L_08ACBBE0;
    }
L_08ACBBE0:
    ctx.gpr[31] = (0x08ACBBE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08ACBBE8u) goto L_08ACBBE8;
    return;
L_08ACBBE8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBE48;
      }
      goto L_08ACBBF0;
    }
L_08ACBBF0:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(784));
    ctx.gpr[31] = (0x08ACBBFCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1008u, 0x08AC7A50u>(ctx, &aot_mem) && ctx.pc == 0x08ACBBFCu) goto L_08ACBBFC;
    return;
L_08ACBBFC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACBC08u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACBC08u) goto L_08ACBC08;
    return;
L_08ACBC08:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(752));
    ctx.gpr[31] = (0x08ACBC18u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 998u, 0x08AC7990u>(ctx, &aot_mem) && ctx.pc == 0x08ACBC18u) goto L_08ACBC18;
    return;
L_08ACBC18:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[2] = (16800u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08ACBC44u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 693u, 0x089772F4u>(ctx, &aot_mem) && ctx.pc == 0x08ACBC44u) goto L_08ACBC44;
    return;
L_08ACBC44:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08ACBE48;
      }
      goto L_08ACBC50;
    }
L_08ACBC50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[5] = (ctx.gpr[16] << 3u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(880));
    ctx.gpr[31] = (0x08ACBC74u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1038u, 0x08AC7C88u>(ctx, &aot_mem) && ctx.pc == 0x08ACBC74u) goto L_08ACBC74;
    return;
L_08ACBC74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[2] = (16672u << 16u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(772));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 2u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08ACBCA8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 365u, 0x0889A004u>(ctx, &aot_mem) && ctx.pc == 0x08ACBCA8u) goto L_08ACBCA8;
    return;
L_08ACBCA8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(772))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBE48;
      }
      goto L_08ACBCB4;
    }
L_08ACBCB4:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(800));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(784));
    ctx.gpr[31] = (0x08ACBCC8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x08ACBCC8u) goto L_08ACBCC8;
    return;
L_08ACBCC8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(768));
    ctx.gpr[31] = (0x08ACBCD4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 551u, 0x08B4275Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACBCD4u) goto L_08ACBCD4;
    return;
L_08ACBCD4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08ACBD50;
      }
      goto L_08ACBCE4;
    }
L_08ACBCE4:
    ctx.gpr[31] = (0x08ACBCECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 265u, 0x08AED01Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACBCECu) goto L_08ACBCEC;
    return;
L_08ACBCEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBD24;
      }
      goto L_08ACBCF4;
    }
L_08ACBCF4:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08ACBD00u);
    ctx.gpr[4] = (0u | 1584u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08ACBD00u) goto L_08ACBD00;
    return;
L_08ACBD00:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08ACBD1C;
      }
      goto L_08ACBD0C;
    }
L_08ACBD0C:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ACBD18u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0149_entry, 149u, 627u, 0x08A5AB90u>(ctx, &aot_mem) && ctx.pc == 0x08ACBD18u) goto L_08ACBD18;
    return;
L_08ACBD18:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08ACBD1C;
L_08ACBD1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBD50;
      }
      goto L_08ACBD24;
    }
L_08ACBD24:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08ACBD30u);
    ctx.gpr[4] = (0u | 1920u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x08ACBD30u) goto L_08ACBD30;
    return;
L_08ACBD30:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08ACBD50;
      }
      goto L_08ACBD3C;
    }
L_08ACBD3C:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ACBD4Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x08ACBD4Cu) goto L_08ACBD4C;
    return;
L_08ACBD4C:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    goto L_08ACBD50;
L_08ACBD50:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBE48;
      }
      goto L_08ACBD58;
    }
L_08ACBD58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16928)));
    ctx.gpr[5] = (ctx.gpr[16] << 3u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(928));
    ctx.gpr[31] = (0x08ACBD7Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1039u, 0x08AC7CCCu>(ctx, &aot_mem) && ctx.pc == 0x08ACBD7Cu) goto L_08ACBD7C;
    return;
L_08ACBD7C:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (16512u << 16u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(896));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(912));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08ACBD9Cu);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 997u, 0x08AC797Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACBD9Cu) goto L_08ACBD9C;
    return;
L_08ACBD9C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ACBDACu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 983u, 0x08AC783Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACBDACu) goto L_08ACBDAC;
    return;
L_08ACBDAC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACBDB8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1007u, 0x08AC7A34u>(ctx, &aot_mem) && ctx.pc == 0x08ACBDB8u) goto L_08ACBDB8;
    return;
L_08ACBDB8:
    ctx.gpr[5] = (16479u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] | 26355u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACBDD4u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1009u, 0x08AC7A58u>(ctx, &aot_mem) && ctx.pc == 0x08ACBDD4u) goto L_08ACBDD4;
    return;
L_08ACBDD4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACBDE0u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1024u, 0x08AC7B54u>(ctx, &aot_mem) && ctx.pc == 0x08ACBDE0u) goto L_08ACBDE0;
    return;
L_08ACBDE0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ACBDECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1050u, 0x08AC7D60u>(ctx, &aot_mem) && ctx.pc == 0x08ACBDECu) goto L_08ACBDEC;
    return;
L_08ACBDEC:
    ctx.gpr[31] = (0x08ACBDF4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ACBDF4u) goto L_08ACBDF4;
    return;
L_08ACBDF4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ACBE00u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08ACBE00u) goto L_08ACBE00;
    return;
L_08ACBE00:
    ctx.gpr[31] = (0x08ACBE08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBE08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBE48;
      }
      goto L_08ACBE10;
    }
L_08ACBE10:
    ctx.gpr[31] = (0x08ACBE18u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBE18:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACBE24u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACBE24u) goto L_08ACBE24;
    return;
L_08ACBE24:
    ctx.gpr[31] = (0x08ACBE2Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBE2C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08ACBE3Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACBE3Cu) goto L_08ACBE3C;
    return;
L_08ACBE3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
    goto L_08ACBE48;
L_08ACBE48:
    ctx.gpr[31] = (0x08ACBE50u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBE50:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBE60;
      }
      goto L_08ACBE58;
    }
L_08ACBE58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACBE60;
    }
L_08ACBE60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBEB8;
      }
      goto L_08ACBE68;
    }
L_08ACBE68:
    ctx.gpr[31] = (0x08ACBE70u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBE70:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(384));
    ctx.gpr[31] = (0x08ACBE7Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1047u, 0x08AC7D48u>(ctx, &aot_mem) && ctx.pc == 0x08ACBE7Cu) goto L_08ACBE7C;
    return;
L_08ACBE7C:
    ctx.gpr[31] = (0x08ACBE84u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBE84:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 18u);
    ctx.gpr[31] = (0x08ACBE94u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACBE94u) goto L_08ACBE94;
    return;
L_08ACBE94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(456), ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACBEA4;
    }
L_08ACBEA4:
    ctx.gpr[31] = (0x08ACBEACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ACBEACu) goto L_08ACBEAC;
    return;
L_08ACBEAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    goto L_08ACBEB8;
L_08ACBEB8:
    ctx.gpr[31] = (0x08ACBEC0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1065u, 0x08AC7E28u>(ctx, &aot_mem) && ctx.pc == 0x08ACBEC0u) goto L_08ACBEC0;
    return;
L_08ACBEC0:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACBF10;
      }
      goto L_08ACBECC;
    }
L_08ACBECC:
    ctx.gpr[31] = (0x08ACBED4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08ACBED4u) goto L_08ACBED4;
    return;
L_08ACBED4:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ACBF10;
      }
      goto L_08ACBEE0;
    }
L_08ACBEE0:
    ctx.gpr[31] = (0x08ACBEE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBEE8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBF10;
      }
      goto L_08ACBEF0;
    }
L_08ACBEF0:
    ctx.gpr[31] = (0x08ACBEF8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8030;
L_08ACBEF8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ACBF08u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08ACBF08u) goto L_08ACBF08;
    return;
L_08ACBF08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACBF10;
    }
L_08ACBF10:
    ctx.gpr[31] = (0x08ACBF18u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACBF18:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBF38;
      }
      goto L_08ACBF20;
    }
L_08ACBF20:
    ctx.gpr[31] = (0x08ACBF28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACBF28:
    ctx.gpr[31] = (0x08ACBF30u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 1057u, 0x08AC7DBCu>(ctx, &aot_mem) && ctx.pc == 0x08ACBF30u) goto L_08ACBF30;
    return;
L_08ACBF30:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBF70;
      }
      goto L_08ACBF38;
    }
L_08ACBF38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 128u);
    ctx.gpr[31] = (0x08ACBF4Cu);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ACBF4Cu) goto L_08ACBF4C;
    return;
L_08ACBF4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ACBF68u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ACBF68u) goto L_08ACBF68;
    return;
L_08ACBF68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 488u, 0x08ACD660u>(ctx, &aot_mem); return;
      }
      goto L_08ACBF70;
    }
L_08ACBF70:
    ctx.gpr[31] = (0x08ACBF78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC8434;
L_08ACBF78:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 5u, 0x08ACC038u>(ctx, &aot_mem); return;
      }
      goto L_08ACBF80;
    }
L_08ACBF80:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08ACBF9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1396));
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 191u, 0x08A410C8u>(ctx, &aot_mem) && ctx.pc == 0x08ACBF9Cu) goto L_08ACBF9C;
    return;
L_08ACBF9C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ACBFC0;
      }
      goto L_08ACBFA4;
    }
L_08ACBFA4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08ACBFB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0039_entry, 39u, 120u, 0x088A0920u>(ctx, &aot_mem) && ctx.pc == 0x08ACBFB8u) goto L_08ACBFB8;
    return;
L_08ACBFB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ACBFD8;
      }
      goto L_08ACBFC0;
    }
L_08ACBFC0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08ACBFD4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 693u, 0x0889F400u>(ctx, &aot_mem) && ctx.pc == 0x08ACBFD4u) goto L_08ACBFD4;
    return;
L_08ACBFD4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ACBFD8;
L_08ACBFD8:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 3u, 0x08ACC014u>(ctx, &aot_mem); return;
      }
      goto L_08ACBFE4;
    }
L_08ACBFE4:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 5u, 0x08ACC038u>(ctx, &aot_mem); return;
      }
      goto L_08ACBFF0;
    }
L_08ACBFF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.pc = 0x08ACC000u; return;
}

void recomp_unit_0177(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0177_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_177(Runtime &runtime) {
    runtime.register_generated_unit(177u, 0x08AC8000u, 16384u, &recomp_unit_0177, &recomp_unit_0177_entry);
    runtime.register_function(0x08AC8000u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8010u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8014u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8030u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8038u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8040u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8058u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8060u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC806Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8078u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8084u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8098u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC80A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC80B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC80C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC80CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC80D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC80F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8108u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8110u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8114u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8124u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8134u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC813Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8144u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC815Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC816Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8174u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC817Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC818Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8198u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC81F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8204u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8210u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8218u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8220u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8228u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8230u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC823Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8244u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC824Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8254u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC826Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8270u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8278u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8284u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8290u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC829Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC82FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8304u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8308u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8310u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8318u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC832Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8338u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC833Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8344u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC835Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8368u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC837Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8388u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8394u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC839Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC83F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8400u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8408u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8414u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8424u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8434u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC843Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8458u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8464u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8470u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8478u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8480u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8484u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC848Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8494u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC849Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC84FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC854Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8554u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC855Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC856Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8574u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8584u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC858Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8598u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC85FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8604u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC860Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8614u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8620u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8630u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8638u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8640u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC864Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8654u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8660u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8668u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8674u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC867Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8684u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8690u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8698u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC86F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8700u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8708u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8714u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC871Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8724u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC872Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8738u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC874Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8758u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8760u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8768u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8770u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC877Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8784u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8790u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC87FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC880Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8814u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8820u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8828u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8834u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC883Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8844u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC884Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8854u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8860u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8868u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8870u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8878u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8888u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC88ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC88B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC88ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8900u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8914u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8920u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8930u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8938u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8940u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8948u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8964u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC896Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8974u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC897Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC898Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8998u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC89F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A48u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A60u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8A88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AD0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8ADCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8AF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B64u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B74u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B94u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8B9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BC4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BDCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8BF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8C90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CBCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CE8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8CFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D60u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D78u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D8Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8D94u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DDCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8DFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E34u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E64u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8E98u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EA0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EB0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EC4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8ECCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EE8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8EF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8F9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8FB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8FC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC8FF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC900Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9024u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9038u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9060u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9070u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9088u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC909Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC90C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC90D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC90E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9108u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9118u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9130u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9138u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9140u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC914Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9154u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9160u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC916Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9178u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9188u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9190u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9198u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC91B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC91C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC91D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC91E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC91ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9204u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC920Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9214u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9224u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9234u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC923Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9244u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9258u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9260u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9274u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9284u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC92FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC930Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9314u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC931Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9324u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC932Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9334u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9344u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9354u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC935Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC936Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9374u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9380u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC93F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9408u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9410u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9420u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9428u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9438u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9440u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9448u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9450u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9458u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9468u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9470u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9480u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9488u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9498u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC94F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9508u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9510u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9520u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9528u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9534u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC953Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9544u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC954Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9554u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC955Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9568u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9570u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9578u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9580u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9588u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9598u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC95F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9610u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9618u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9620u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC962Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC963Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9648u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9654u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC965Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9674u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC967Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9684u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9694u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC969Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC96F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9700u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9708u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9714u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC971Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC972Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9734u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9744u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC974Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9754u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC975Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9768u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9778u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9788u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC979Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC97F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9804u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC980Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9818u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9820u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9828u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9838u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9848u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9850u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9864u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC986Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9878u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9880u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9888u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9898u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC98F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9900u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9910u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9918u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9924u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC992Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9934u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9944u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9954u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC995Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9964u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9974u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9980u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9994u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC99F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A74u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A8Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9A9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9ACCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AE8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9AF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B78u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9B90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BA8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BB0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BD0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BD8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9BFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C60u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C78u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C80u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C94u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9C9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CBCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CD0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CD8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9CFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9D9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DCCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DD8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9DFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E48u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E60u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E78u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E80u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9E9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EB0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9ED0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9ED8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9EF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F34u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F64u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F78u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F80u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9F9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FBCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FC4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FCCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FDCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08AC9FFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA004u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA00Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA014u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA024u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA02Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA034u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA03Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA044u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA054u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA05Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA064u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA074u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA07Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA088u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA090u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA098u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA0FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA100u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA108u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA110u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA118u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA120u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA128u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA130u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA138u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA140u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA14Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA154u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA15Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA168u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA174u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA17Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA188u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA198u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA1F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA204u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA20Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA21Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA224u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA22Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA238u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA240u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA24Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA254u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA25Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA26Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA274u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA27Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA284u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA28Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA294u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA29Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA2F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA300u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA308u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA310u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA318u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA328u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA330u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA340u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA348u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA358u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA360u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA368u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA374u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA37Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA388u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA390u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA398u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA3F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA400u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA408u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA410u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA418u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA424u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA42Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA434u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA43Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA448u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA450u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA454u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA45Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA470u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA478u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA480u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA48Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA494u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA49Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4A4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA4ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA508u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA520u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA52Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA534u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA53Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA544u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA550u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA558u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA568u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA570u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA578u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA588u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA5F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA600u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA608u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA614u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA624u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA62Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA644u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA64Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA65Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA664u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA674u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA67Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA694u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA69Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA6F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA700u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA708u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA710u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA718u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA728u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA738u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA744u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA74Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA754u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA75Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA774u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA77Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA784u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA790u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA798u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA7FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA804u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA814u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA81Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA82Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA834u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA844u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA850u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA85Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA864u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA86Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA874u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA87Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA884u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA88Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA894u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA8F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA900u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA908u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA910u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA920u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA930u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA93Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA94Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA958u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA960u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA968u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA970u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA97Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA984u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA98Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA994u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACA9F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAA84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAA0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAABCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAD0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAE8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAAF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB48u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB74u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAB98u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABA8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABDCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACABF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAC8Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACCCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACD8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACACFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD34u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD48u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD60u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD90u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAD9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADA8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADB0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACADFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE54u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE64u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE74u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE8Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAE9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEBCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAECCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEDCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAEF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF80u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAF88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFA0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFA8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFDCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACAFF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB000u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB018u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB020u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB02Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB038u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB040u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB04Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB054u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB060u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB070u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB08Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB094u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB0A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB0B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB0BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB0D8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB0ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB0F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB110u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB124u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB12Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB138u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB160u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB168u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB170u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB180u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB188u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB198u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB1F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB20Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB214u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB21Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB228u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB230u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB248u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB250u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB258u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB264u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB26Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB278u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB280u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB288u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB294u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB29Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB2ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB2C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB2D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB2DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB2E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB304u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB310u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB328u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB330u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB338u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB344u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB354u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB35Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB364u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB370u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB380u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB388u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB398u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB3FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB40Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB414u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB424u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB42Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB434u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB43Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB444u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB454u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB45Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB470u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB480u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB48Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB49Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB4F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB50Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB520u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB52Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB538u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB540u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB548u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB558u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB568u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB574u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB57Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB584u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB594u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5ACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5C4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB5FCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB604u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB60Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB618u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB628u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB630u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB640u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB648u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB660u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB66Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB674u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB67Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB688u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB690u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB698u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6CCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6E0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB6F4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB704u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB710u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB718u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB720u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB72Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB734u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB73Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB744u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB75Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB764u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB76Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB774u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB790u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB798u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7B0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7B8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7E4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7ECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB7F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB800u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB80Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB814u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB824u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB82Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB834u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB83Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB844u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB84Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB854u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB85Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB864u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB86Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB878u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB880u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB88Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB894u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB8A0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB8A8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB8B4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB8BCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB8C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB8D0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB94Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB954u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB95Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB968u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB970u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB978u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB984u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB98Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9C0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9C8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9D4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9DCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9E8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9F0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACB9F8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA40u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBA94u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBAA8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBAC4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBAD0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBAE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBAECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBAF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB04u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB14u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB48u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB5Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB6Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB88u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB94u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBB9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBD0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBE8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBBFCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBC08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBC18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBC44u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBC50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBC74u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCA8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCB4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCC8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBCF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD0Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD1Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBD9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBDACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBDB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBDD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBDE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBDECu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBDF4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE00u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE24u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE2Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE3Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE48u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE50u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE58u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE60u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE7Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE84u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBE94u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEACu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBECCu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBED4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEE0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEE8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEF0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBEF8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF08u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF10u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF18u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF20u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF28u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF30u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF38u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF4Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF68u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF70u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF78u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF80u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBF9Cu, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFA4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFB8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFC0u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFD4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFD8u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFE4u, &recomp_unit_0177, "recomp_unit_0177");
    runtime.register_function(0x08ACBFF0u, &recomp_unit_0177, "recomp_unit_0177");
}
} // namespace psprecomp
