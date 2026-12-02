#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include "vcs_camera_input.hpp"
#include "vcs_vehicle_input.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0098[4094] = {
    1, 0, 0, 2, 0, 0, 3, 0, 0, 4, 5, 0, 6, 0, 0, 7, 0, 0, 8, 9, 10, 0, 11, 0, 0, 12, 0, 0, 13, 0, 0, 14,
    15, 0, 16, 0, 0, 17, 0, 0, 18, 19, 20, 0, 21, 0, 0, 22, 0, 0, 23, 0, 0, 24, 25, 0, 26, 0, 0, 27, 0, 0, 28, 29,
    30, 0, 31, 0, 0, 32, 0, 0, 33, 0, 0, 34, 35, 0, 36, 0, 0, 37, 0, 0, 38, 39, 40, 0, 41, 0, 0, 0, 0, 0, 0, 0,
    0, 42, 0, 0, 0, 43, 0, 44, 0, 45, 0, 46, 0, 0, 0, 47, 0, 0, 0, 48, 0, 49, 0, 50, 0, 51, 52, 0, 0, 0, 0, 53,
    0, 0, 0, 0, 54, 0, 55, 0, 56, 0, 57, 0, 58, 59, 0, 0, 0, 60, 0, 0, 0, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 66,
    0, 0, 0, 67, 0, 0, 0, 0, 68, 0, 69, 0, 70, 0, 71, 0, 72, 73, 0, 0, 0, 74, 0, 0, 0, 0, 75, 0, 76, 0, 77, 0,
    78, 0, 79, 80, 0, 0, 0, 81, 0, 0, 82, 0, 0, 0, 0, 83, 0, 0, 84, 0, 0, 85, 86, 87, 0, 88, 0, 0, 89, 90, 91, 0,
    0, 0, 92, 0, 0, 93, 0, 0, 94, 95, 0, 96, 0, 0, 97, 0, 0, 98, 99, 100, 0, 101, 0, 0, 102, 103, 104, 0, 0, 0, 105, 0,
    0, 106, 0, 0, 107, 108, 0, 109, 0, 0, 0, 0, 110, 0, 111, 0, 112, 0, 0, 113, 0, 114, 0, 115, 0, 116, 0, 117, 0, 118, 0, 119,
    0, 120, 121, 0, 0, 122, 0, 0, 0, 0, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 128, 0, 129, 0, 130, 0, 131, 132, 0, 0, 133,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0, 141, 0, 142, 0, 0, 143, 0,
    144, 0, 0, 145, 0, 146, 0, 0, 147, 0, 0, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 153, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 155, 0, 156, 0, 0, 157, 0, 158, 0, 159, 0, 0, 0, 160, 0, 161, 0, 162, 0, 163, 0, 164, 0, 165, 0, 0, 166, 0,
    0, 0, 0, 0, 0, 0, 167, 0, 168, 0, 169, 0, 0, 0, 0, 0, 0, 0, 170, 0, 0, 0, 0, 171, 0, 0, 0, 0, 0, 0, 0, 0,
    172, 0, 173, 0, 174, 0, 0, 175, 0, 176, 0, 177, 0, 178, 0, 179, 0, 180, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 182, 0, 183,
    0, 0, 184, 0, 0, 185, 0, 0, 186, 0, 0, 0, 0, 0, 0, 0, 0, 187, 0, 188, 0, 189, 0, 190, 0, 0, 0, 0, 0, 0, 191, 0,
    192, 0, 193, 194, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 197, 0, 0, 198, 0, 199, 0, 200, 0, 201, 0,
    202, 0, 203, 0, 0, 0, 0, 204, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 0, 207, 0, 0, 208, 0, 209, 0, 210,
    0, 211, 0, 212, 0, 213, 0, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 216, 0, 217, 0, 0, 218, 0, 0, 219, 0,
    0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 222, 0, 223, 0, 224, 0, 0, 0, 0, 0, 0, 225, 0, 226, 0, 227, 228, 0, 0, 0,
    0, 229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 231, 0, 232, 0, 233, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 235, 0, 0, 236, 0, 237, 0, 238, 0, 0, 0, 239, 0, 240, 0, 241, 0, 242, 0, 243, 0, 244,
    0, 245, 0, 0, 246, 0, 247, 0, 248, 0, 249, 0, 0, 250, 0, 0, 0, 251, 0, 0, 252, 0, 0, 253, 254, 0, 255, 0, 0, 0, 256, 0,
    257, 0, 0, 258, 0, 259, 260, 0, 261, 0, 0, 262, 0, 263, 0, 0, 264, 0, 265, 0, 266, 0, 0, 267, 0, 268, 0, 269, 0, 0, 270, 0,
    271, 0, 272, 0, 0, 273, 0, 274, 0, 275, 0, 276, 277, 0, 278, 0, 279, 280, 0, 0, 0, 0, 281, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0, 284, 0, 285, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 286, 0, 287,
    0, 0, 288, 0, 289, 0, 290, 0, 0, 0, 291, 0, 292, 0, 293, 0, 294, 0, 295, 0, 296, 0, 297, 0, 0, 298, 0, 299, 0, 300, 0, 301,
    0, 0, 302, 0, 0, 0, 303, 0, 0, 304, 0, 0, 305, 306, 0, 307, 0, 0, 0, 308, 0, 309, 0, 0, 310, 0, 311, 312, 0, 313, 0, 0,
    314, 0, 315, 0, 0, 316, 0, 317, 0, 318, 0, 0, 319, 0, 320, 0, 321, 0, 0, 322, 0, 323, 0, 324, 0, 0, 325, 0, 326, 0, 327, 0,
    328, 329, 0, 330, 0, 331, 0, 332, 0, 0, 0, 0, 333, 0, 0, 0, 0, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 335, 0, 336, 0, 337, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 338, 0, 0, 0, 339, 0, 340, 0, 341, 0, 342, 0, 343,
    0, 344, 0, 0, 345, 0, 0, 346, 0, 0, 347, 348, 349, 0, 350, 351, 0, 0, 0, 352, 0, 0, 353, 0, 0, 354, 355, 356, 0, 357, 358, 0,
    0, 0, 0, 359, 0, 360, 0, 0, 361, 0, 362, 0, 0, 363, 0, 364, 0, 0, 365, 0, 0, 0, 366, 0, 0, 367, 0, 0, 368, 0, 0, 369,
    370, 371, 0, 372, 373, 0, 0, 0, 374, 0, 0, 375, 0, 0, 376, 377, 378, 0, 379, 380, 0, 0, 0, 0, 381, 0, 0, 382, 0, 383, 0, 0,
    384, 0, 385, 0, 0, 0, 0, 386, 0, 387, 0, 0, 388, 389, 0, 0, 0, 0, 390, 0, 0, 391, 0, 0, 0, 0, 392, 0, 0, 393, 0, 394,
    0, 395, 0, 396, 0, 0, 397, 398, 399, 0, 400, 0, 0, 0, 0, 0, 0, 401, 0, 0, 0, 402, 0, 403, 0, 404, 0, 405, 0, 406, 0, 407,
    0, 408, 0, 409, 0, 410, 0, 411, 0, 412, 413, 0, 0, 414, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 416, 0, 417, 0, 418, 0, 419, 0,
    420, 0, 421, 0, 422, 0, 423, 0, 424, 0, 425, 0, 426, 427, 0, 0, 428, 0, 0, 0, 0, 429, 0, 430, 0, 431, 0, 432, 0, 0, 0, 0,
    433, 0, 0, 434, 0, 435, 0, 436, 0, 0, 437, 438, 439, 0, 440, 0, 0, 0, 0, 441, 0, 0, 442, 0, 443, 0, 444, 0, 0, 445, 446, 447,
    0, 448, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 0, 0, 450, 0, 451, 0, 0, 452, 0, 453, 0, 454, 0, 455, 0, 456, 0, 0, 457, 0,
    0, 0, 458, 0, 0, 459, 0, 460, 0, 461, 0, 462, 0, 0, 463, 0, 464, 0, 465, 0, 0, 466, 0, 467, 0, 468, 0, 0, 0, 469, 0, 0,
    0, 0, 470, 0, 471, 472, 0, 473, 0, 0, 474, 0, 0, 475, 0, 0, 476, 0, 477, 0, 478, 0, 479, 0, 480, 0, 0, 481, 0, 0, 0, 0,
    482, 0, 0, 483, 0, 0, 484, 0, 0, 485, 0, 486, 0, 487, 0, 488, 0, 489, 0, 0, 490, 491, 492, 0, 493, 0, 0, 0, 0, 494, 0, 0,
    495, 0, 496, 0, 497, 0, 498, 499, 0, 500, 0, 0, 0, 0, 501, 0, 0, 502, 0, 503, 0, 0, 504, 0, 505, 0, 506, 0, 507, 0, 0, 508,
    509, 510, 0, 511, 0, 0, 0, 0, 512, 0, 513, 514, 0, 515, 0, 0, 0, 0, 516, 0, 0, 517, 0, 518, 0, 519, 0, 0, 520, 0, 521, 0,
    522, 0, 523, 0, 0, 0, 0, 524, 0, 525, 0, 526, 0, 527, 0, 528, 0, 529, 0, 530, 0, 531, 0, 0, 532, 0, 533, 0, 534, 0, 0, 535,
    0, 536, 0, 537, 0, 538, 539, 0, 0, 0, 540, 0, 0, 0, 541, 0, 0, 542, 0, 0, 0, 0, 0, 0, 543, 0, 0, 544, 0, 545, 0, 546,
    0, 547, 0, 548, 0, 0, 549, 0, 0, 0, 0, 0, 0, 550, 0, 0, 551, 0, 552, 0, 553, 0, 554, 0, 555, 0, 0, 556, 0, 0, 0, 0,
    0, 0, 557, 0, 0, 558, 0, 559, 0, 560, 0, 561, 0, 562, 0, 0, 563, 0, 0, 0, 0, 0, 0, 564, 0, 0, 565, 0, 566, 0, 567, 0,
    568, 0, 569, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 0, 573, 0, 0, 574, 0, 575, 576, 0, 0, 0, 577, 0, 0, 0,
    0, 0, 0, 0, 0, 578, 0, 579, 0, 580, 0, 0, 581, 0, 582, 0, 583, 0, 584, 0, 0, 585, 586, 587, 0, 0, 0, 588, 0, 589, 0, 0,
    0, 0, 590, 0, 0, 591, 0, 592, 0, 0, 593, 0, 594, 0, 595, 0, 596, 0, 0, 597, 598, 599, 0, 600, 0, 0, 0, 0, 601, 0, 0, 602,
    0, 603, 0, 604, 0, 605, 0, 606, 0, 607, 0, 0, 0, 0, 0, 608, 0, 609, 0, 610, 0, 611, 0, 612, 0, 0, 613, 0, 0, 0, 0, 0,
    0, 614, 0, 615, 0, 0, 616, 0, 617, 0, 618, 0, 619, 0, 620, 0, 621, 0, 0, 0, 0, 622, 0, 0, 0, 623, 0, 0, 0, 624, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 625, 0, 0, 626, 0, 627, 0, 628, 0, 629, 0, 0, 630, 0, 631, 0, 0, 632, 0, 0, 633, 0, 634, 0, 635,
    0, 0, 636, 0, 0, 0, 0, 0, 637, 0, 0, 638, 0, 639, 0, 640, 641, 0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 643, 0, 0, 644,
    0, 645, 0, 646, 0, 647, 0, 648, 649, 0, 0, 650, 0, 0, 0, 0, 0, 0, 651, 0, 0, 652, 0, 653, 0, 654, 0, 655, 0, 656, 657, 0,
    0, 658, 0, 0, 0, 659, 0, 660, 0, 0, 0, 661, 0, 0, 0, 662, 0, 0, 663, 0, 664, 0, 0, 665, 0, 0, 0, 666, 0, 667, 0, 0,
    0, 668, 0, 0, 0, 669, 0, 0, 670, 0, 671, 0, 0, 672, 0, 0, 0, 673, 0, 674, 0, 0, 0, 675, 0, 0, 0, 676, 0, 0, 677, 0,
    678, 0, 0, 679, 0, 0, 0, 680, 0, 681, 0, 0, 0, 682, 0, 0, 0, 683, 0, 0, 684, 0, 685, 0, 0, 686, 0, 0, 0, 0, 687, 0,
    0, 688, 0, 689, 0, 690, 0, 0, 691, 692, 693, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0, 695, 0, 696, 0, 0, 0, 0, 697, 0, 698, 0,
    699, 0, 700, 0, 701, 0, 702, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0, 705, 0, 706, 0, 707, 0, 708, 0, 0, 709, 0, 710, 0, 711, 0,
    712, 0, 713, 0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 715, 0, 716, 0, 717, 0, 718, 0, 719, 0, 720,
    0, 721, 0, 722, 0, 723, 0, 724, 0, 725, 0, 0, 0, 726, 0, 727, 0, 728, 729, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    731, 0, 732, 0, 0, 733, 0, 734, 0, 735, 0, 736, 0, 0, 737, 0, 738, 0, 0, 739, 0, 0, 0, 740, 0, 741, 0, 742, 0, 743, 0, 744,
    0, 745, 0, 746, 0, 747, 0, 0, 748, 0, 749, 0, 0, 750, 751, 752, 0, 0, 0, 0, 753, 0, 0, 0, 0, 754, 0, 0, 755, 0, 756, 0,
    757, 0, 758, 0, 759, 0, 760, 0, 0, 0, 0, 761, 0, 0, 762, 0, 763, 0, 764, 0, 765, 0, 766, 0, 767, 0, 0, 0, 0, 0, 0, 768,
    0, 769, 0, 770, 0, 0, 771, 0, 0, 0, 0, 0, 772, 0, 0, 0, 0, 773, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 776, 0,
    777, 0, 778, 0, 0, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 0, 0, 782, 783,
    0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 785, 0, 786, 0, 787, 0, 0, 788, 0, 789, 0, 790, 0, 0, 0, 791, 792, 0, 0, 0, 0, 0,
    793, 0, 0, 0, 0, 0, 0, 794, 0, 0, 0, 0, 795, 0, 796, 0, 0, 0, 797, 798, 0, 0, 0, 0, 0, 799, 0, 0, 0, 0, 0, 0,
    800, 0, 0, 0, 0, 0, 0, 0, 801, 802, 0, 0, 0, 803, 0, 0, 0, 0, 0, 0, 0, 804, 0, 805, 0, 806, 0, 807, 0, 0, 0, 808,
    0, 809, 0, 0, 0, 0, 810, 0, 811, 0, 0, 0, 0, 812, 813, 0, 0, 814, 0, 0, 815, 0, 816, 0, 817, 0, 0, 818, 0, 0, 0, 0,
    819, 0, 0, 0, 0, 820, 0, 0, 0, 0, 821, 822, 0, 0, 0, 823, 0, 0, 0, 0, 0, 0, 0, 824, 0, 825, 0, 826, 827, 0, 0, 828,
    0, 0, 829, 0, 830, 0, 831, 0, 0, 0, 832, 833, 0, 834, 0, 0, 0, 0, 835, 0, 0, 0, 0, 836, 0, 0, 0, 0, 837, 838, 0, 0,
    0, 839, 0, 0, 0, 0, 840, 0, 0, 0, 0, 0, 0, 841, 0, 842, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 843, 0, 0, 0, 0, 0, 0, 0, 0, 844, 0, 845, 846, 0, 847, 0, 0, 0, 0, 848, 0, 849, 0, 850, 0, 851, 852, 0, 853, 0, 0,
    854, 0, 855, 0, 856, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 857, 0, 858, 859, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 860, 0, 0, 0, 0, 861, 0, 862, 863, 0, 864, 0, 865, 866, 0, 0, 0, 0, 0, 0, 0, 867, 0, 0, 0, 0, 868, 0, 869, 0,
    870, 0, 871, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 874, 0, 0, 0, 875, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 876, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    877, 0, 0, 0, 0, 878, 0, 879, 0, 880, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 881, 0, 882, 0, 883, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 884, 0, 0, 0, 0, 885, 0, 0, 0, 0, 886, 0, 0, 0,
    0, 887, 0, 0, 0, 888, 0, 889, 890, 0, 0, 0, 0, 0, 0, 891, 0, 0, 0, 892, 0, 893, 894, 0, 0, 0, 0, 0, 0, 895, 0, 0,
    0, 0, 0, 896, 0, 897, 898, 0, 0, 0, 0, 0, 0, 899, 0, 0, 0, 900, 0, 901, 902, 0, 0, 0, 0, 0, 0, 903, 0, 0, 0, 904,
    0, 905, 906, 0, 0, 0, 0, 0, 0, 907, 0, 0, 0, 908, 0, 909, 910, 0, 0, 0, 0, 0, 0, 911, 0, 0, 0, 912, 0, 913, 914, 0,
    0, 0, 0, 0, 0, 915, 0, 0, 0, 916, 0, 917, 918, 0, 0, 0, 0, 0, 919, 0, 0, 0, 920, 0, 921, 922, 0, 0, 0, 0, 0, 0,
    923, 0, 0, 0, 924, 0, 925, 926, 0, 0, 0, 0, 0, 0, 927, 0, 0, 0, 928, 0, 929, 930, 0, 0, 0, 0, 0, 0, 931, 0, 0, 0,
    932, 0, 933, 934, 0, 0, 0, 0, 0, 0, 935, 0, 0, 0, 936, 0, 0, 937, 938, 939, 0, 940, 0, 0, 0, 941, 0, 0, 0, 942, 0, 943,
    0, 944, 0, 945, 0, 946, 947, 0, 948, 0, 0, 0, 0, 949, 0, 0, 950, 951, 952, 0, 953, 0, 954, 0, 0, 955, 0, 0, 0, 0, 0, 0,
    0, 956, 0, 0, 957, 0, 0, 958, 0, 0, 959, 0, 0, 960, 0, 961, 0, 0, 962, 0, 963, 0, 0, 964, 965, 0, 966, 0, 0, 967, 0, 0,
    968, 0, 0, 969, 0, 0, 970, 0, 0, 971, 0, 0, 972, 0, 0, 973, 0, 0, 974, 0, 0, 975, 0, 0, 976, 0, 0, 977, 0, 0, 978, 0,
    0, 979, 0, 0, 980, 0, 0, 981, 0, 0, 982, 0, 0, 983, 0, 0, 984, 0, 0, 985, 0, 986, 0, 0, 0, 0, 0, 987, 988, 0, 989, 0,
    0, 0, 0, 990, 0, 0, 0, 0, 0, 0, 991, 0, 0, 992, 993, 0, 0, 994, 0, 995, 0, 0, 0, 0, 0, 0, 0, 0, 996, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 997, 0, 0, 0, 0, 0, 0, 998, 0, 0, 0, 999, 0, 1000, 0, 1001, 0, 1002, 0, 0, 0, 0, 1003, 0, 1004, 0,
    0, 1005, 0, 1006, 0, 1007, 0, 0, 0, 1008, 0, 1009, 0, 0, 1010, 0, 1011, 0, 0, 0, 1012, 0, 1013, 0, 0, 1014, 0, 1015, 0, 0, 0, 1016,
    0, 1017, 0, 0, 1018, 0, 1019, 0, 0, 0, 1020, 0, 1021, 0, 0, 1022, 0, 1023, 0, 0, 0, 1024, 0, 1025, 0, 0, 0, 1026, 0, 1027, 0, 0,
    0, 1028, 0, 1029, 0, 0, 1030, 0, 1031, 0, 0, 0, 1032, 0, 1033, 0, 0, 1034, 0, 1035, 0, 0, 0, 1036, 0, 1037, 0, 0, 1038, 0, 1039, 0,
    0, 0, 1040, 0, 1041, 0, 0, 1042, 0, 1043, 0, 0, 0, 1044, 0, 1045, 0, 0, 1046, 0, 1047, 0, 0, 0, 1048, 0, 1049, 0, 0, 1050, 0, 1051,
    0, 0, 0, 1052, 0, 1053, 0, 0, 1054, 0, 1055, 0, 0, 0, 1056, 0, 1057, 0, 0, 1058, 0, 1059, 0, 0, 0, 1060, 0, 1061, 0, 0, 1062, 0,
    1063, 0, 0, 0, 1064, 0, 1065, 0, 0, 1066, 0, 1067, 0, 0, 0, 1068, 0, 1069, 0, 0, 1070, 0, 1071, 0, 0, 0, 1072, 0, 1073, 0, 0, 1074,
    0, 1075, 0, 0, 0, 1076, 0, 1077, 0, 0, 1078, 0, 1079, 0, 0, 0, 1080, 0, 1081, 0, 0, 1082, 0, 1083, 0, 0, 0, 1084, 0, 1085, 0, 0,
    1086, 0, 1087, 0, 0, 0, 1088, 0, 1089, 0, 0, 1090, 0, 1091, 0, 0, 0, 1092, 0, 1093, 0, 0, 1094, 0, 1095, 0, 0, 0, 1096, 0, 1097, 0,
    0, 1098, 0, 1099, 0, 0, 0, 1100, 0, 1101, 0, 0, 1102, 0, 1103, 0, 0, 0, 1104, 0, 1105, 0, 0, 1106, 0, 1107, 0, 0, 0, 1108, 0, 1109,
    0, 0, 1110, 0, 1111, 0, 0, 0, 1112, 0, 1113, 0, 0, 0, 0, 0, 0, 0, 1114, 0, 1115, 1116, 0, 0, 1117, 0, 0, 1118, 0, 0, 1119, 0,
    1120, 1121, 0, 1122, 0, 1123, 0, 0, 0, 0, 0, 1124, 0, 1125, 0, 0, 0, 1126, 0, 1127, 0, 0, 0, 0, 0, 0, 0, 1128, 0, 1129, 1130, 0,
    0, 1131, 0, 0, 1132, 0, 0, 1133, 0, 1134, 1135, 0, 1136, 0, 1137, 0, 0, 0, 0, 0, 1138, 0, 1139, 0, 0, 0, 1140, 0, 1141, 0, 0, 1142,
    0, 1143, 0, 0, 0, 1144, 0, 1145, 0, 0, 1146, 0, 1147, 0, 0, 0, 1148, 0, 1149, 0, 0, 1150, 0, 1151, 0, 0, 0, 1152, 0, 1153, 0, 0,
    1154, 0, 1155, 0, 0, 0, 1156, 0, 1157, 0, 0, 1158, 0, 1159, 0, 0, 0, 1160, 0, 1161, 0, 0, 1162, 0, 1163, 0, 0, 0, 1164, 0, 1165, 0,
    0, 1166, 0, 0, 0, 0, 0, 0, 1167, 0, 0, 0, 0, 0, 1168, 0, 0, 1169, 0, 0, 1170, 0, 1171, 0, 0, 1172, 0, 0, 1173, 0, 0, 1174,
    0, 0, 0, 0, 0, 0, 0, 0, 1175, 0, 0, 1176, 0, 0, 1177, 0, 0, 1178, 0, 0, 0, 0, 0, 0, 0, 1179, 0, 0, 0, 0, 1180, 0,
    0, 0, 0, 0, 1181, 0, 1182, 1183, 0, 0, 0, 0, 1184, 0, 1185, 0, 0, 1186, 0, 1187, 0, 1188, 0, 0, 0, 1189, 0, 1190, 0, 1191, 0, 0,
    0, 1192, 0, 1193, 0, 1194, 0, 0, 0, 0, 0, 0, 0, 0, 1195, 0, 1196, 0, 1197, 0, 1198, 0, 0, 1199, 0, 1200, 0, 0, 1201, 0, 1202, 0,
    0, 1203, 0, 0, 0, 1204, 0, 0, 1205, 0, 1206, 0, 0, 0, 0, 0, 0, 0, 1207, 0, 0, 0, 0, 0, 0, 0, 1208, 0, 0, 0, 0, 1209,
    0, 0, 0, 0, 0, 0, 0, 0, 1210, 0, 0, 1211, 0, 0, 0, 0, 0, 0, 0, 1212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1213, 0, 0,
    0, 0, 1214, 0, 0, 0, 0, 0, 0, 0, 0, 1215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1216, 0, 0, 0, 0, 1217, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1218, 0, 0, 1219, 0, 0, 1220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1221, 0, 0, 0, 0, 0, 1222, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1223, 0, 0, 1224, 0, 0, 1225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1226, 0, 0, 0, 0, 0, 1227, 0, 0,
    0, 0, 1228, 0, 0, 0, 1229, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1231, 0, 0, 0, 0, 0, 1232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1233, 0, 0, 0, 0, 0, 0, 0, 1234, 0, 0, 0, 0,
    0, 1235, 0, 0, 1236, 1237, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1238, 0, 0, 0, 0, 0, 0, 0, 1239, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1240, 0, 0, 0, 0, 0, 0, 0, 0, 1241, 0, 0, 0, 0, 0, 1242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1243, 0, 0, 0, 0,
    0, 0, 0, 0, 1244, 0, 1245, 0, 0, 1246, 0, 0, 0, 0, 0, 1247, 0, 0, 0, 0, 0, 1248, 0, 0, 0, 0, 0, 0, 1249, 0, 1250, 0,
    1251, 1252, 0, 0, 0, 0, 0, 0, 1253, 0, 1254, 0, 0, 0, 0, 0, 0, 0, 1255, 0, 0, 1256, 0, 0, 0, 0, 0, 1257, 1258, 0, 0, 0,
    0, 1259, 0, 0, 0, 0, 1260, 0, 0, 0, 1261, 0, 0, 0, 0, 0, 0, 0, 1262, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1263, 0, 0, 0, 0, 1264, 0, 1265, 0, 0, 1266, 0, 0, 0, 0, 1267, 0, 0, 0, 0, 1268, 0, 0, 0, 0, 1269, 0, 0, 0, 1270, 0, 0,
    0, 0, 1271, 0, 0, 0, 1272, 0, 0, 0, 0, 0, 0, 0, 1273, 0, 0, 1274, 0, 0, 1275, 1276, 0, 0, 0, 0, 1277, 0, 0, 0, 0, 0,
    0, 0, 1278, 0, 0, 0, 1279, 0, 0, 0, 0, 1280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1281, 0, 0, 0, 0, 0, 0, 0, 1282,
};
void recomp_unit_0098_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x0898C004u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0098[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_0898C004;
    case 2u: goto L_0898C010;
    case 3u: goto L_0898C01C;
    case 4u: goto L_0898C028;
    case 5u: goto L_0898C02C;
    case 6u: goto L_0898C034;
    case 7u: goto L_0898C040;
    case 8u: goto L_0898C04C;
    case 9u: goto L_0898C050;
    case 10u: goto L_0898C054;
    case 11u: goto L_0898C05C;
    case 12u: goto L_0898C068;
    case 13u: goto L_0898C074;
    case 14u: goto L_0898C080;
    case 15u: goto L_0898C084;
    case 16u: goto L_0898C08C;
    case 17u: goto L_0898C098;
    case 18u: goto L_0898C0A4;
    case 19u: goto L_0898C0A8;
    case 20u: goto L_0898C0AC;
    case 21u: goto L_0898C0B4;
    case 22u: goto L_0898C0C0;
    case 23u: goto L_0898C0CC;
    case 24u: goto L_0898C0D8;
    case 25u: goto L_0898C0DC;
    case 26u: goto L_0898C0E4;
    case 27u: goto L_0898C0F0;
    case 28u: goto L_0898C0FC;
    case 29u: goto L_0898C100;
    case 30u: goto L_0898C104;
    case 31u: goto L_0898C10C;
    case 32u: goto L_0898C118;
    case 33u: goto L_0898C124;
    case 34u: goto L_0898C130;
    case 35u: goto L_0898C134;
    case 36u: goto L_0898C13C;
    case 37u: goto L_0898C148;
    case 38u: goto L_0898C154;
    case 39u: goto L_0898C158;
    case 40u: goto L_0898C15C;
    case 41u: goto L_0898C164;
    case 42u: goto L_0898C188;
    case 43u: goto L_0898C198;
    case 44u: goto L_0898C1A0;
    case 45u: goto L_0898C1A8;
    case 46u: goto L_0898C1B0;
    case 47u: goto L_0898C1C0;
    case 48u: goto L_0898C1D0;
    case 49u: goto L_0898C1D8;
    case 50u: goto L_0898C1E0;
    case 51u: goto L_0898C1E8;
    case 52u: goto L_0898C1EC;
    case 53u: goto L_0898C200;
    case 54u: goto L_0898C214;
    case 55u: goto L_0898C21C;
    case 56u: goto L_0898C224;
    case 57u: goto L_0898C22C;
    case 58u: goto L_0898C234;
    case 59u: goto L_0898C238;
    case 60u: goto L_0898C248;
    case 61u: goto L_0898C25C;
    case 62u: goto L_0898C264;
    case 63u: goto L_0898C26C;
    case 64u: goto L_0898C274;
    case 65u: goto L_0898C27C;
    case 66u: goto L_0898C280;
    case 67u: goto L_0898C290;
    case 68u: goto L_0898C2A4;
    case 69u: goto L_0898C2AC;
    case 70u: goto L_0898C2B4;
    case 71u: goto L_0898C2BC;
    case 72u: goto L_0898C2C4;
    case 73u: goto L_0898C2C8;
    case 74u: goto L_0898C2D8;
    case 75u: goto L_0898C2EC;
    case 76u: goto L_0898C2F4;
    case 77u: goto L_0898C2FC;
    case 78u: goto L_0898C304;
    case 79u: goto L_0898C30C;
    case 80u: goto L_0898C310;
    case 81u: goto L_0898C320;
    case 82u: goto L_0898C32C;
    case 83u: goto L_0898C340;
    case 84u: goto L_0898C34C;
    case 85u: goto L_0898C358;
    case 86u: goto L_0898C35C;
    case 87u: goto L_0898C360;
    case 88u: goto L_0898C368;
    case 89u: goto L_0898C374;
    case 90u: goto L_0898C378;
    case 91u: goto L_0898C37C;
    case 92u: goto L_0898C38C;
    case 93u: goto L_0898C398;
    case 94u: goto L_0898C3A4;
    case 95u: goto L_0898C3A8;
    case 96u: goto L_0898C3B0;
    case 97u: goto L_0898C3BC;
    case 98u: goto L_0898C3C8;
    case 99u: goto L_0898C3CC;
    case 100u: goto L_0898C3D0;
    case 101u: goto L_0898C3D8;
    case 102u: goto L_0898C3E4;
    case 103u: goto L_0898C3E8;
    case 104u: goto L_0898C3EC;
    case 105u: goto L_0898C3FC;
    case 106u: goto L_0898C408;
    case 107u: goto L_0898C414;
    case 108u: goto L_0898C418;
    case 109u: goto L_0898C420;
    case 110u: goto L_0898C434;
    case 111u: goto L_0898C43C;
    case 112u: goto L_0898C444;
    case 113u: goto L_0898C450;
    case 114u: goto L_0898C458;
    case 115u: goto L_0898C460;
    case 116u: goto L_0898C468;
    case 117u: goto L_0898C470;
    case 118u: goto L_0898C478;
    case 119u: goto L_0898C480;
    case 120u: goto L_0898C488;
    case 121u: goto L_0898C48C;
    case 122u: goto L_0898C498;
    case 123u: goto L_0898C4B0;
    case 124u: goto L_0898C4B8;
    case 125u: goto L_0898C4C0;
    case 126u: goto L_0898C4C8;
    case 127u: goto L_0898C4D0;
    case 128u: goto L_0898C4D8;
    case 129u: goto L_0898C4E0;
    case 130u: goto L_0898C4E8;
    case 131u: goto L_0898C4F0;
    case 132u: goto L_0898C4F4;
    case 133u: goto L_0898C500;
    case 134u: goto L_0898C528;
    case 135u: goto L_0898C538;
    case 136u: goto L_0898C540;
    case 137u: goto L_0898C548;
    case 138u: goto L_0898C550;
    case 139u: goto L_0898C558;
    case 140u: goto L_0898C560;
    case 141u: goto L_0898C568;
    case 142u: goto L_0898C570;
    case 143u: goto L_0898C57C;
    case 144u: goto L_0898C584;
    case 145u: goto L_0898C590;
    case 146u: goto L_0898C598;
    case 147u: goto L_0898C5A4;
    case 148u: goto L_0898C5B0;
    case 149u: goto L_0898C5B8;
    case 150u: goto L_0898C5C0;
    case 151u: goto L_0898C5C8;
    case 152u: goto L_0898C5D0;
    case 153u: goto L_0898C5D8;
    case 154u: goto L_0898C5EC;
    case 155u: goto L_0898C614;
    case 156u: goto L_0898C61C;
    case 157u: goto L_0898C628;
    case 158u: goto L_0898C630;
    case 159u: goto L_0898C638;
    case 160u: goto L_0898C648;
    case 161u: goto L_0898C650;
    case 162u: goto L_0898C658;
    case 163u: goto L_0898C660;
    case 164u: goto L_0898C668;
    case 165u: goto L_0898C670;
    case 166u: goto L_0898C67C;
    case 167u: goto L_0898C69C;
    case 168u: goto L_0898C6A4;
    case 169u: goto L_0898C6AC;
    case 170u: goto L_0898C6CC;
    case 171u: goto L_0898C6E0;
    case 172u: goto L_0898C704;
    case 173u: goto L_0898C70C;
    case 174u: goto L_0898C714;
    case 175u: goto L_0898C720;
    case 176u: goto L_0898C728;
    case 177u: goto L_0898C730;
    case 178u: goto L_0898C738;
    case 179u: goto L_0898C740;
    case 180u: goto L_0898C748;
    case 181u: goto L_0898C758;
    case 182u: goto L_0898C778;
    case 183u: goto L_0898C780;
    case 184u: goto L_0898C78C;
    case 185u: goto L_0898C798;
    case 186u: goto L_0898C7A4;
    case 187u: goto L_0898C7C8;
    case 188u: goto L_0898C7D0;
    case 189u: goto L_0898C7D8;
    case 190u: goto L_0898C7E0;
    case 191u: goto L_0898C7FC;
    case 192u: goto L_0898C804;
    case 193u: goto L_0898C80C;
    case 194u: goto L_0898C810;
    case 195u: goto L_0898C824;
    case 196u: goto L_0898C848;
    case 197u: goto L_0898C858;
    case 198u: goto L_0898C864;
    case 199u: goto L_0898C86C;
    case 200u: goto L_0898C874;
    case 201u: goto L_0898C87C;
    case 202u: goto L_0898C884;
    case 203u: goto L_0898C88C;
    case 204u: goto L_0898C8A0;
    case 205u: goto L_0898C8B0;
    case 206u: goto L_0898C8D4;
    case 207u: goto L_0898C8E4;
    case 208u: goto L_0898C8F0;
    case 209u: goto L_0898C8F8;
    case 210u: goto L_0898C900;
    case 211u: goto L_0898C908;
    case 212u: goto L_0898C910;
    case 213u: goto L_0898C918;
    case 214u: goto L_0898C92C;
    case 215u: goto L_0898C93C;
    case 216u: goto L_0898C95C;
    case 217u: goto L_0898C964;
    case 218u: goto L_0898C970;
    case 219u: goto L_0898C97C;
    case 220u: goto L_0898C988;
    case 221u: goto L_0898C9AC;
    case 222u: goto L_0898C9B4;
    case 223u: goto L_0898C9BC;
    case 224u: goto L_0898C9C4;
    case 225u: goto L_0898C9E0;
    case 226u: goto L_0898C9E8;
    case 227u: goto L_0898C9F0;
    case 228u: goto L_0898C9F4;
    case 229u: goto L_0898CA08;
    case 230u: goto L_0898CA30;
    case 231u: goto L_0898CA60;
    case 232u: goto L_0898CA68;
    case 233u: goto L_0898CA70;
    case 234u: goto L_0898CAA4;
    case 235u: goto L_0898CAAC;
    case 236u: goto L_0898CAB8;
    case 237u: goto L_0898CAC0;
    case 238u: goto L_0898CAC8;
    case 239u: goto L_0898CAD8;
    case 240u: goto L_0898CAE0;
    case 241u: goto L_0898CAE8;
    case 242u: goto L_0898CAF0;
    case 243u: goto L_0898CAF8;
    case 244u: goto L_0898CB00;
    case 245u: goto L_0898CB08;
    case 246u: goto L_0898CB14;
    case 247u: goto L_0898CB1C;
    case 248u: goto L_0898CB24;
    case 249u: goto L_0898CB2C;
    case 250u: goto L_0898CB38;
    case 251u: goto L_0898CB48;
    case 252u: goto L_0898CB54;
    case 253u: goto L_0898CB60;
    case 254u: goto L_0898CB64;
    case 255u: goto L_0898CB6C;
    case 256u: goto L_0898CB7C;
    case 257u: goto L_0898CB84;
    case 258u: goto L_0898CB90;
    case 259u: goto L_0898CB98;
    case 260u: goto L_0898CB9C;
    case 261u: goto L_0898CBA4;
    case 262u: goto L_0898CBB0;
    case 263u: goto L_0898CBB8;
    case 264u: goto L_0898CBC4;
    case 265u: goto L_0898CBCC;
    case 266u: goto L_0898CBD4;
    case 267u: goto L_0898CBE0;
    case 268u: goto L_0898CBE8;
    case 269u: goto L_0898CBF0;
    case 270u: goto L_0898CBFC;
    case 271u: goto L_0898CC04;
    case 272u: goto L_0898CC0C;
    case 273u: goto L_0898CC18;
    case 274u: goto L_0898CC20;
    case 275u: goto L_0898CC28;
    case 276u: goto L_0898CC30;
    case 277u: goto L_0898CC34;
    case 278u: goto L_0898CC3C;
    case 279u: goto L_0898CC44;
    case 280u: goto L_0898CC48;
    case 281u: goto L_0898CC5C;
    case 282u: goto L_0898CC84;
    case 283u: goto L_0898CCB4;
    case 284u: goto L_0898CCBC;
    case 285u: goto L_0898CCC4;
    case 286u: goto L_0898CCF8;
    case 287u: goto L_0898CD00;
    case 288u: goto L_0898CD0C;
    case 289u: goto L_0898CD14;
    case 290u: goto L_0898CD1C;
    case 291u: goto L_0898CD2C;
    case 292u: goto L_0898CD34;
    case 293u: goto L_0898CD3C;
    case 294u: goto L_0898CD44;
    case 295u: goto L_0898CD4C;
    case 296u: goto L_0898CD54;
    case 297u: goto L_0898CD5C;
    case 298u: goto L_0898CD68;
    case 299u: goto L_0898CD70;
    case 300u: goto L_0898CD78;
    case 301u: goto L_0898CD80;
    case 302u: goto L_0898CD8C;
    case 303u: goto L_0898CD9C;
    case 304u: goto L_0898CDA8;
    case 305u: goto L_0898CDB4;
    case 306u: goto L_0898CDB8;
    case 307u: goto L_0898CDC0;
    case 308u: goto L_0898CDD0;
    case 309u: goto L_0898CDD8;
    case 310u: goto L_0898CDE4;
    case 311u: goto L_0898CDEC;
    case 312u: goto L_0898CDF0;
    case 313u: goto L_0898CDF8;
    case 314u: goto L_0898CE04;
    case 315u: goto L_0898CE0C;
    case 316u: goto L_0898CE18;
    case 317u: goto L_0898CE20;
    case 318u: goto L_0898CE28;
    case 319u: goto L_0898CE34;
    case 320u: goto L_0898CE3C;
    case 321u: goto L_0898CE44;
    case 322u: goto L_0898CE50;
    case 323u: goto L_0898CE58;
    case 324u: goto L_0898CE60;
    case 325u: goto L_0898CE6C;
    case 326u: goto L_0898CE74;
    case 327u: goto L_0898CE7C;
    case 328u: goto L_0898CE84;
    case 329u: goto L_0898CE88;
    case 330u: goto L_0898CE90;
    case 331u: goto L_0898CE98;
    case 332u: goto L_0898CEA0;
    case 333u: goto L_0898CEB4;
    case 334u: goto L_0898CEDC;
    case 335u: goto L_0898CF0C;
    case 336u: goto L_0898CF14;
    case 337u: goto L_0898CF1C;
    case 338u: goto L_0898CF50;
    case 339u: goto L_0898CF60;
    case 340u: goto L_0898CF68;
    case 341u: goto L_0898CF70;
    case 342u: goto L_0898CF78;
    case 343u: goto L_0898CF80;
    case 344u: goto L_0898CF88;
    case 345u: goto L_0898CF94;
    case 346u: goto L_0898CFA0;
    case 347u: goto L_0898CFAC;
    case 348u: goto L_0898CFB0;
    case 349u: goto L_0898CFB4;
    case 350u: goto L_0898CFBC;
    case 351u: goto L_0898CFC0;
    case 352u: goto L_0898CFD0;
    case 353u: goto L_0898CFDC;
    case 354u: goto L_0898CFE8;
    case 355u: goto L_0898CFEC;
    case 356u: goto L_0898CFF0;
    case 357u: goto L_0898CFF8;
    case 358u: goto L_0898CFFC;
    case 359u: goto L_0898D010;
    case 360u: goto L_0898D018;
    case 361u: goto L_0898D024;
    case 362u: goto L_0898D02C;
    case 363u: goto L_0898D038;
    case 364u: goto L_0898D040;
    case 365u: goto L_0898D04C;
    case 366u: goto L_0898D05C;
    case 367u: goto L_0898D068;
    case 368u: goto L_0898D074;
    case 369u: goto L_0898D080;
    case 370u: goto L_0898D084;
    case 371u: goto L_0898D088;
    case 372u: goto L_0898D090;
    case 373u: goto L_0898D094;
    case 374u: goto L_0898D0A4;
    case 375u: goto L_0898D0B0;
    case 376u: goto L_0898D0BC;
    case 377u: goto L_0898D0C0;
    case 378u: goto L_0898D0C4;
    case 379u: goto L_0898D0CC;
    case 380u: goto L_0898D0D0;
    case 381u: goto L_0898D0E4;
    case 382u: goto L_0898D0F0;
    case 383u: goto L_0898D0F8;
    case 384u: goto L_0898D104;
    case 385u: goto L_0898D10C;
    case 386u: goto L_0898D120;
    case 387u: goto L_0898D128;
    case 388u: goto L_0898D134;
    case 389u: goto L_0898D138;
    case 390u: goto L_0898D14C;
    case 391u: goto L_0898D158;
    case 392u: goto L_0898D16C;
    case 393u: goto L_0898D178;
    case 394u: goto L_0898D180;
    case 395u: goto L_0898D188;
    case 396u: goto L_0898D190;
    case 397u: goto L_0898D19C;
    case 398u: goto L_0898D1A0;
    case 399u: goto L_0898D1A4;
    case 400u: goto L_0898D1AC;
    case 401u: goto L_0898D1C8;
    case 402u: goto L_0898D1D8;
    case 403u: goto L_0898D1E0;
    case 404u: goto L_0898D1E8;
    case 405u: goto L_0898D1F0;
    case 406u: goto L_0898D1F8;
    case 407u: goto L_0898D200;
    case 408u: goto L_0898D208;
    case 409u: goto L_0898D210;
    case 410u: goto L_0898D218;
    case 411u: goto L_0898D220;
    case 412u: goto L_0898D228;
    case 413u: goto L_0898D22C;
    case 414u: goto L_0898D238;
    case 415u: goto L_0898D254;
    case 416u: goto L_0898D264;
    case 417u: goto L_0898D26C;
    case 418u: goto L_0898D274;
    case 419u: goto L_0898D27C;
    case 420u: goto L_0898D284;
    case 421u: goto L_0898D28C;
    case 422u: goto L_0898D294;
    case 423u: goto L_0898D29C;
    case 424u: goto L_0898D2A4;
    case 425u: goto L_0898D2AC;
    case 426u: goto L_0898D2B4;
    case 427u: goto L_0898D2B8;
    case 428u: goto L_0898D2C4;
    case 429u: goto L_0898D2D8;
    case 430u: goto L_0898D2E0;
    case 431u: goto L_0898D2E8;
    case 432u: goto L_0898D2F0;
    case 433u: goto L_0898D304;
    case 434u: goto L_0898D310;
    case 435u: goto L_0898D318;
    case 436u: goto L_0898D320;
    case 437u: goto L_0898D32C;
    case 438u: goto L_0898D330;
    case 439u: goto L_0898D334;
    case 440u: goto L_0898D33C;
    case 441u: goto L_0898D350;
    case 442u: goto L_0898D35C;
    case 443u: goto L_0898D364;
    case 444u: goto L_0898D36C;
    case 445u: goto L_0898D378;
    case 446u: goto L_0898D37C;
    case 447u: goto L_0898D380;
    case 448u: goto L_0898D388;
    case 449u: goto L_0898D3AC;
    case 450u: goto L_0898D3BC;
    case 451u: goto L_0898D3C4;
    case 452u: goto L_0898D3D0;
    case 453u: goto L_0898D3D8;
    case 454u: goto L_0898D3E0;
    case 455u: goto L_0898D3E8;
    case 456u: goto L_0898D3F0;
    case 457u: goto L_0898D3FC;
    case 458u: goto L_0898D40C;
    case 459u: goto L_0898D418;
    case 460u: goto L_0898D420;
    case 461u: goto L_0898D428;
    case 462u: goto L_0898D430;
    case 463u: goto L_0898D43C;
    case 464u: goto L_0898D444;
    case 465u: goto L_0898D44C;
    case 466u: goto L_0898D458;
    case 467u: goto L_0898D460;
    case 468u: goto L_0898D468;
    case 469u: goto L_0898D478;
    case 470u: goto L_0898D48C;
    case 471u: goto L_0898D494;
    case 472u: goto L_0898D498;
    case 473u: goto L_0898D4A0;
    case 474u: goto L_0898D4AC;
    case 475u: goto L_0898D4B8;
    case 476u: goto L_0898D4C4;
    case 477u: goto L_0898D4CC;
    case 478u: goto L_0898D4D4;
    case 479u: goto L_0898D4DC;
    case 480u: goto L_0898D4E4;
    case 481u: goto L_0898D4F0;
    case 482u: goto L_0898D504;
    case 483u: goto L_0898D510;
    case 484u: goto L_0898D51C;
    case 485u: goto L_0898D528;
    case 486u: goto L_0898D530;
    case 487u: goto L_0898D538;
    case 488u: goto L_0898D540;
    case 489u: goto L_0898D548;
    case 490u: goto L_0898D554;
    case 491u: goto L_0898D558;
    case 492u: goto L_0898D55C;
    case 493u: goto L_0898D564;
    case 494u: goto L_0898D578;
    case 495u: goto L_0898D584;
    case 496u: goto L_0898D58C;
    case 497u: goto L_0898D594;
    case 498u: goto L_0898D59C;
    case 499u: goto L_0898D5A0;
    case 500u: goto L_0898D5A8;
    case 501u: goto L_0898D5BC;
    case 502u: goto L_0898D5C8;
    case 503u: goto L_0898D5D0;
    case 504u: goto L_0898D5DC;
    case 505u: goto L_0898D5E4;
    case 506u: goto L_0898D5EC;
    case 507u: goto L_0898D5F4;
    case 508u: goto L_0898D600;
    case 509u: goto L_0898D604;
    case 510u: goto L_0898D608;
    case 511u: goto L_0898D610;
    case 512u: goto L_0898D624;
    case 513u: goto L_0898D62C;
    case 514u: goto L_0898D630;
    case 515u: goto L_0898D638;
    case 516u: goto L_0898D64C;
    case 517u: goto L_0898D658;
    case 518u: goto L_0898D660;
    case 519u: goto L_0898D668;
    case 520u: goto L_0898D674;
    case 521u: goto L_0898D67C;
    case 522u: goto L_0898D684;
    case 523u: goto L_0898D68C;
    case 524u: goto L_0898D6A0;
    case 525u: goto L_0898D6A8;
    case 526u: goto L_0898D6B0;
    case 527u: goto L_0898D6B8;
    case 528u: goto L_0898D6C0;
    case 529u: goto L_0898D6C8;
    case 530u: goto L_0898D6D0;
    case 531u: goto L_0898D6D8;
    case 532u: goto L_0898D6E4;
    case 533u: goto L_0898D6EC;
    case 534u: goto L_0898D6F4;
    case 535u: goto L_0898D700;
    case 536u: goto L_0898D708;
    case 537u: goto L_0898D710;
    case 538u: goto L_0898D718;
    case 539u: goto L_0898D71C;
    case 540u: goto L_0898D72C;
    case 541u: goto L_0898D73C;
    case 542u: goto L_0898D748;
    case 543u: goto L_0898D764;
    case 544u: goto L_0898D770;
    case 545u: goto L_0898D778;
    case 546u: goto L_0898D780;
    case 547u: goto L_0898D788;
    case 548u: goto L_0898D790;
    case 549u: goto L_0898D79C;
    case 550u: goto L_0898D7B8;
    case 551u: goto L_0898D7C4;
    case 552u: goto L_0898D7CC;
    case 553u: goto L_0898D7D4;
    case 554u: goto L_0898D7DC;
    case 555u: goto L_0898D7E4;
    case 556u: goto L_0898D7F0;
    case 557u: goto L_0898D80C;
    case 558u: goto L_0898D818;
    case 559u: goto L_0898D820;
    case 560u: goto L_0898D828;
    case 561u: goto L_0898D830;
    case 562u: goto L_0898D838;
    case 563u: goto L_0898D844;
    case 564u: goto L_0898D860;
    case 565u: goto L_0898D86C;
    case 566u: goto L_0898D874;
    case 567u: goto L_0898D87C;
    case 568u: goto L_0898D884;
    case 569u: goto L_0898D88C;
    case 570u: goto L_0898D898;
    case 571u: goto L_0898D8BC;
    case 572u: goto L_0898D8C4;
    case 573u: goto L_0898D8CC;
    case 574u: goto L_0898D8D8;
    case 575u: goto L_0898D8E0;
    case 576u: goto L_0898D8E4;
    case 577u: goto L_0898D8F4;
    case 578u: goto L_0898D918;
    case 579u: goto L_0898D920;
    case 580u: goto L_0898D928;
    case 581u: goto L_0898D934;
    case 582u: goto L_0898D93C;
    case 583u: goto L_0898D944;
    case 584u: goto L_0898D94C;
    case 585u: goto L_0898D958;
    case 586u: goto L_0898D95C;
    case 587u: goto L_0898D960;
    case 588u: goto L_0898D970;
    case 589u: goto L_0898D978;
    case 590u: goto L_0898D98C;
    case 591u: goto L_0898D998;
    case 592u: goto L_0898D9A0;
    case 593u: goto L_0898D9AC;
    case 594u: goto L_0898D9B4;
    case 595u: goto L_0898D9BC;
    case 596u: goto L_0898D9C4;
    case 597u: goto L_0898D9D0;
    case 598u: goto L_0898D9D4;
    case 599u: goto L_0898D9D8;
    case 600u: goto L_0898D9E0;
    case 601u: goto L_0898D9F4;
    case 602u: goto L_0898DA00;
    case 603u: goto L_0898DA08;
    case 604u: goto L_0898DA10;
    case 605u: goto L_0898DA18;
    case 606u: goto L_0898DA20;
    case 607u: goto L_0898DA28;
    case 608u: goto L_0898DA40;
    case 609u: goto L_0898DA48;
    case 610u: goto L_0898DA50;
    case 611u: goto L_0898DA58;
    case 612u: goto L_0898DA60;
    case 613u: goto L_0898DA6C;
    case 614u: goto L_0898DA88;
    case 615u: goto L_0898DA90;
    case 616u: goto L_0898DA9C;
    case 617u: goto L_0898DAA4;
    case 618u: goto L_0898DAAC;
    case 619u: goto L_0898DAB4;
    case 620u: goto L_0898DABC;
    case 621u: goto L_0898DAC4;
    case 622u: goto L_0898DAD8;
    case 623u: goto L_0898DAE8;
    case 624u: goto L_0898DAF8;
    case 625u: goto L_0898DB20;
    case 626u: goto L_0898DB2C;
    case 627u: goto L_0898DB34;
    case 628u: goto L_0898DB3C;
    case 629u: goto L_0898DB44;
    case 630u: goto L_0898DB50;
    case 631u: goto L_0898DB58;
    case 632u: goto L_0898DB64;
    case 633u: goto L_0898DB70;
    case 634u: goto L_0898DB78;
    case 635u: goto L_0898DB80;
    case 636u: goto L_0898DB8C;
    case 637u: goto L_0898DBA4;
    case 638u: goto L_0898DBB0;
    case 639u: goto L_0898DBB8;
    case 640u: goto L_0898DBC0;
    case 641u: goto L_0898DBC4;
    case 642u: goto L_0898DBD8;
    case 643u: goto L_0898DBF4;
    case 644u: goto L_0898DC00;
    case 645u: goto L_0898DC08;
    case 646u: goto L_0898DC10;
    case 647u: goto L_0898DC18;
    case 648u: goto L_0898DC20;
    case 649u: goto L_0898DC24;
    case 650u: goto L_0898DC30;
    case 651u: goto L_0898DC4C;
    case 652u: goto L_0898DC58;
    case 653u: goto L_0898DC60;
    case 654u: goto L_0898DC68;
    case 655u: goto L_0898DC70;
    case 656u: goto L_0898DC78;
    case 657u: goto L_0898DC7C;
    case 658u: goto L_0898DC88;
    case 659u: goto L_0898DC98;
    case 660u: goto L_0898DCA0;
    case 661u: goto L_0898DCB0;
    case 662u: goto L_0898DCC0;
    case 663u: goto L_0898DCCC;
    case 664u: goto L_0898DCD4;
    case 665u: goto L_0898DCE0;
    case 666u: goto L_0898DCF0;
    case 667u: goto L_0898DCF8;
    case 668u: goto L_0898DD08;
    case 669u: goto L_0898DD18;
    case 670u: goto L_0898DD24;
    case 671u: goto L_0898DD2C;
    case 672u: goto L_0898DD38;
    case 673u: goto L_0898DD48;
    case 674u: goto L_0898DD50;
    case 675u: goto L_0898DD60;
    case 676u: goto L_0898DD70;
    case 677u: goto L_0898DD7C;
    case 678u: goto L_0898DD84;
    case 679u: goto L_0898DD90;
    case 680u: goto L_0898DDA0;
    case 681u: goto L_0898DDA8;
    case 682u: goto L_0898DDB8;
    case 683u: goto L_0898DDC8;
    case 684u: goto L_0898DDD4;
    case 685u: goto L_0898DDDC;
    case 686u: goto L_0898DDE8;
    case 687u: goto L_0898DDFC;
    case 688u: goto L_0898DE08;
    case 689u: goto L_0898DE10;
    case 690u: goto L_0898DE18;
    case 691u: goto L_0898DE24;
    case 692u: goto L_0898DE28;
    case 693u: goto L_0898DE2C;
    case 694u: goto L_0898DE34;
    case 695u: goto L_0898DE58;
    case 696u: goto L_0898DE60;
    case 697u: goto L_0898DE74;
    case 698u: goto L_0898DE7C;
    case 699u: goto L_0898DE84;
    case 700u: goto L_0898DE8C;
    case 701u: goto L_0898DE94;
    case 702u: goto L_0898DE9C;
    case 703u: goto L_0898DEAC;
    case 704u: goto L_0898DEB4;
    case 705u: goto L_0898DEC8;
    case 706u: goto L_0898DED0;
    case 707u: goto L_0898DED8;
    case 708u: goto L_0898DEE0;
    case 709u: goto L_0898DEEC;
    case 710u: goto L_0898DEF4;
    case 711u: goto L_0898DEFC;
    case 712u: goto L_0898DF04;
    case 713u: goto L_0898DF0C;
    case 714u: goto L_0898DF24;
    case 715u: goto L_0898DF58;
    case 716u: goto L_0898DF60;
    case 717u: goto L_0898DF68;
    case 718u: goto L_0898DF70;
    case 719u: goto L_0898DF78;
    case 720u: goto L_0898DF80;
    case 721u: goto L_0898DF88;
    case 722u: goto L_0898DF90;
    case 723u: goto L_0898DF98;
    case 724u: goto L_0898DFA0;
    case 725u: goto L_0898DFA8;
    case 726u: goto L_0898DFB8;
    case 727u: goto L_0898DFC0;
    case 728u: goto L_0898DFC8;
    case 729u: goto L_0898DFCC;
    case 730u: goto L_0898DFDC;
    case 731u: goto L_0898E004;
    case 732u: goto L_0898E00C;
    case 733u: goto L_0898E018;
    case 734u: goto L_0898E020;
    case 735u: goto L_0898E028;
    case 736u: goto L_0898E030;
    case 737u: goto L_0898E03C;
    case 738u: goto L_0898E044;
    case 739u: goto L_0898E050;
    case 740u: goto L_0898E060;
    case 741u: goto L_0898E068;
    case 742u: goto L_0898E070;
    case 743u: goto L_0898E078;
    case 744u: goto L_0898E080;
    case 745u: goto L_0898E088;
    case 746u: goto L_0898E090;
    case 747u: goto L_0898E098;
    case 748u: goto L_0898E0A4;
    case 749u: goto L_0898E0AC;
    case 750u: goto L_0898E0B8;
    case 751u: goto L_0898E0BC;
    case 752u: goto L_0898E0C0;
    case 753u: goto L_0898E0D4;
    case 754u: goto L_0898E0E8;
    case 755u: goto L_0898E0F4;
    case 756u: goto L_0898E0FC;
    case 757u: goto L_0898E104;
    case 758u: goto L_0898E10C;
    case 759u: goto L_0898E114;
    case 760u: goto L_0898E11C;
    case 761u: goto L_0898E130;
    case 762u: goto L_0898E13C;
    case 763u: goto L_0898E144;
    case 764u: goto L_0898E14C;
    case 765u: goto L_0898E154;
    case 766u: goto L_0898E15C;
    case 767u: goto L_0898E164;
    case 768u: goto L_0898E180;
    case 769u: goto L_0898E188;
    case 770u: goto L_0898E190;
    case 771u: goto L_0898E19C;
    case 772u: goto L_0898E1B4;
    case 773u: goto L_0898E1C8;
    case 774u: goto L_0898E1D0;
    case 775u: goto L_0898E1F4;
    case 776u: goto L_0898E1FC;
    case 777u: goto L_0898E204;
    case 778u: goto L_0898E20C;
    case 779u: goto L_0898E228;
    case 780u: goto L_0898E240;
    case 781u: goto L_0898E25C;
    case 782u: goto L_0898E27C;
    case 783u: goto L_0898E280;
    case 784u: goto L_0898E290;
    case 785u: goto L_0898E2AC;
    case 786u: goto L_0898E2B4;
    case 787u: goto L_0898E2BC;
    case 788u: goto L_0898E2C8;
    case 789u: goto L_0898E2D0;
    case 790u: goto L_0898E2D8;
    case 791u: goto L_0898E2E8;
    case 792u: goto L_0898E2EC;
    case 793u: goto L_0898E304;
    case 794u: goto L_0898E320;
    case 795u: goto L_0898E334;
    case 796u: goto L_0898E33C;
    case 797u: goto L_0898E34C;
    case 798u: goto L_0898E350;
    case 799u: goto L_0898E368;
    case 800u: goto L_0898E384;
    case 801u: goto L_0898E3A4;
    case 802u: goto L_0898E3A8;
    case 803u: goto L_0898E3B8;
    case 804u: goto L_0898E3D8;
    case 805u: goto L_0898E3E0;
    case 806u: goto L_0898E3E8;
    case 807u: goto L_0898E3F0;
    case 808u: goto L_0898E400;
    case 809u: goto L_0898E408;
    case 810u: goto L_0898E41C;
    case 811u: goto L_0898E424;
    case 812u: goto L_0898E438;
    case 813u: goto L_0898E43C;
    case 814u: goto L_0898E448;
    case 815u: goto L_0898E454;
    case 816u: goto L_0898E45C;
    case 817u: goto L_0898E464;
    case 818u: goto L_0898E470;
    case 819u: goto L_0898E484;
    case 820u: goto L_0898E498;
    case 821u: goto L_0898E4AC;
    case 822u: goto L_0898E4B0;
    case 823u: goto L_0898E4C0;
    case 824u: goto L_0898E4E0;
    case 825u: goto L_0898E4E8;
    case 826u: goto L_0898E4F0;
    case 827u: goto L_0898E4F4;
    case 828u: goto L_0898E500;
    case 829u: goto L_0898E50C;
    case 830u: goto L_0898E514;
    case 831u: goto L_0898E51C;
    case 832u: goto L_0898E52C;
    case 833u: goto L_0898E530;
    case 834u: goto L_0898E538;
    case 835u: goto L_0898E54C;
    case 836u: goto L_0898E560;
    case 837u: goto L_0898E574;
    case 838u: goto L_0898E578;
    case 839u: goto L_0898E588;
    case 840u: goto L_0898E59C;
    case 841u: goto L_0898E5B8;
    case 842u: goto L_0898E5C0;
    case 843u: goto L_0898E608;
    case 844u: goto L_0898E62C;
    case 845u: goto L_0898E634;
    case 846u: goto L_0898E638;
    case 847u: goto L_0898E640;
    case 848u: goto L_0898E654;
    case 849u: goto L_0898E65C;
    case 850u: goto L_0898E664;
    case 851u: goto L_0898E66C;
    case 852u: goto L_0898E670;
    case 853u: goto L_0898E678;
    case 854u: goto L_0898E684;
    case 855u: goto L_0898E68C;
    case 856u: goto L_0898E694;
    case 857u: goto L_0898E6C0;
    case 858u: goto L_0898E6C8;
    case 859u: goto L_0898E6CC;
    case 860u: goto L_0898E70C;
    case 861u: goto L_0898E720;
    case 862u: goto L_0898E728;
    case 863u: goto L_0898E72C;
    case 864u: goto L_0898E734;
    case 865u: goto L_0898E73C;
    case 866u: goto L_0898E740;
    case 867u: goto L_0898E760;
    case 868u: goto L_0898E774;
    case 869u: goto L_0898E77C;
    case 870u: goto L_0898E784;
    case 871u: goto L_0898E78C;
    case 872u: goto L_0898E79C;
    case 873u: goto L_0898E7D0;
    case 874u: goto L_0898E808;
    case 875u: goto L_0898E818;
    case 876u: goto L_0898E84C;
    case 877u: goto L_0898E884;
    case 878u: goto L_0898E898;
    case 879u: goto L_0898E8A0;
    case 880u: goto L_0898E8A8;
    case 881u: goto L_0898E8EC;
    case 882u: goto L_0898E8F4;
    case 883u: goto L_0898E8FC;
    case 884u: goto L_0898E94C;
    case 885u: goto L_0898E960;
    case 886u: goto L_0898E974;
    case 887u: goto L_0898E988;
    case 888u: goto L_0898E998;
    case 889u: goto L_0898E9A0;
    case 890u: goto L_0898E9A4;
    case 891u: goto L_0898E9C0;
    case 892u: goto L_0898E9D0;
    case 893u: goto L_0898E9D8;
    case 894u: goto L_0898E9DC;
    case 895u: goto L_0898E9F8;
    case 896u: goto L_0898EA10;
    case 897u: goto L_0898EA18;
    case 898u: goto L_0898EA1C;
    case 899u: goto L_0898EA38;
    case 900u: goto L_0898EA48;
    case 901u: goto L_0898EA50;
    case 902u: goto L_0898EA54;
    case 903u: goto L_0898EA70;
    case 904u: goto L_0898EA80;
    case 905u: goto L_0898EA88;
    case 906u: goto L_0898EA8C;
    case 907u: goto L_0898EAA8;
    case 908u: goto L_0898EAB8;
    case 909u: goto L_0898EAC0;
    case 910u: goto L_0898EAC4;
    case 911u: goto L_0898EAE0;
    case 912u: goto L_0898EAF0;
    case 913u: goto L_0898EAF8;
    case 914u: goto L_0898EAFC;
    case 915u: goto L_0898EB18;
    case 916u: goto L_0898EB28;
    case 917u: goto L_0898EB30;
    case 918u: goto L_0898EB34;
    case 919u: goto L_0898EB4C;
    case 920u: goto L_0898EB5C;
    case 921u: goto L_0898EB64;
    case 922u: goto L_0898EB68;
    case 923u: goto L_0898EB84;
    case 924u: goto L_0898EB94;
    case 925u: goto L_0898EB9C;
    case 926u: goto L_0898EBA0;
    case 927u: goto L_0898EBBC;
    case 928u: goto L_0898EBCC;
    case 929u: goto L_0898EBD4;
    case 930u: goto L_0898EBD8;
    case 931u: goto L_0898EBF4;
    case 932u: goto L_0898EC04;
    case 933u: goto L_0898EC0C;
    case 934u: goto L_0898EC10;
    case 935u: goto L_0898EC2C;
    case 936u: goto L_0898EC3C;
    case 937u: goto L_0898EC48;
    case 938u: goto L_0898EC4C;
    case 939u: goto L_0898EC50;
    case 940u: goto L_0898EC58;
    case 941u: goto L_0898EC68;
    case 942u: goto L_0898EC78;
    case 943u: goto L_0898EC80;
    case 944u: goto L_0898EC88;
    case 945u: goto L_0898EC90;
    case 946u: goto L_0898EC98;
    case 947u: goto L_0898EC9C;
    case 948u: goto L_0898ECA4;
    case 949u: goto L_0898ECB8;
    case 950u: goto L_0898ECC4;
    case 951u: goto L_0898ECC8;
    case 952u: goto L_0898ECCC;
    case 953u: goto L_0898ECD4;
    case 954u: goto L_0898ECDC;
    case 955u: goto L_0898ECE8;
    case 956u: goto L_0898ED08;
    case 957u: goto L_0898ED14;
    case 958u: goto L_0898ED20;
    case 959u: goto L_0898ED2C;
    case 960u: goto L_0898ED38;
    case 961u: goto L_0898ED40;
    case 962u: goto L_0898ED4C;
    case 963u: goto L_0898ED54;
    case 964u: goto L_0898ED60;
    case 965u: goto L_0898ED64;
    case 966u: goto L_0898ED6C;
    case 967u: goto L_0898ED78;
    case 968u: goto L_0898ED84;
    case 969u: goto L_0898ED90;
    case 970u: goto L_0898ED9C;
    case 971u: goto L_0898EDA8;
    case 972u: goto L_0898EDB4;
    case 973u: goto L_0898EDC0;
    case 974u: goto L_0898EDCC;
    case 975u: goto L_0898EDD8;
    case 976u: goto L_0898EDE4;
    case 977u: goto L_0898EDF0;
    case 978u: goto L_0898EDFC;
    case 979u: goto L_0898EE08;
    case 980u: goto L_0898EE14;
    case 981u: goto L_0898EE20;
    case 982u: goto L_0898EE2C;
    case 983u: goto L_0898EE38;
    case 984u: goto L_0898EE44;
    case 985u: goto L_0898EE50;
    case 986u: goto L_0898EE58;
    case 987u: goto L_0898EE70;
    case 988u: goto L_0898EE74;
    case 989u: goto L_0898EE7C;
    case 990u: goto L_0898EE90;
    case 991u: goto L_0898EEAC;
    case 992u: goto L_0898EEB8;
    case 993u: goto L_0898EEBC;
    case 994u: goto L_0898EEC8;
    case 995u: goto L_0898EED0;
    case 996u: goto L_0898EEF4;
    case 997u: goto L_0898EF1C;
    case 998u: goto L_0898EF38;
    case 999u: goto L_0898EF48;
    case 1000u: goto L_0898EF50;
    case 1001u: goto L_0898EF58;
    case 1002u: goto L_0898EF60;
    case 1003u: goto L_0898EF74;
    case 1004u: goto L_0898EF7C;
    case 1005u: goto L_0898EF88;
    case 1006u: goto L_0898EF90;
    case 1007u: goto L_0898EF98;
    case 1008u: goto L_0898EFA8;
    case 1009u: goto L_0898EFB0;
    case 1010u: goto L_0898EFBC;
    case 1011u: goto L_0898EFC4;
    case 1012u: goto L_0898EFD4;
    case 1013u: goto L_0898EFDC;
    case 1014u: goto L_0898EFE8;
    case 1015u: goto L_0898EFF0;
    case 1016u: goto L_0898F000;
    case 1017u: goto L_0898F008;
    case 1018u: goto L_0898F014;
    case 1019u: goto L_0898F01C;
    case 1020u: goto L_0898F02C;
    case 1021u: goto L_0898F034;
    case 1022u: goto L_0898F040;
    case 1023u: goto L_0898F048;
    case 1024u: goto L_0898F058;
    case 1025u: goto L_0898F060;
    case 1026u: goto L_0898F070;
    case 1027u: goto L_0898F078;
    case 1028u: goto L_0898F088;
    case 1029u: goto L_0898F090;
    case 1030u: goto L_0898F09C;
    case 1031u: goto L_0898F0A4;
    case 1032u: goto L_0898F0B4;
    case 1033u: goto L_0898F0BC;
    case 1034u: goto L_0898F0C8;
    case 1035u: goto L_0898F0D0;
    case 1036u: goto L_0898F0E0;
    case 1037u: goto L_0898F0E8;
    case 1038u: goto L_0898F0F4;
    case 1039u: goto L_0898F0FC;
    case 1040u: goto L_0898F10C;
    case 1041u: goto L_0898F114;
    case 1042u: goto L_0898F120;
    case 1043u: goto L_0898F128;
    case 1044u: goto L_0898F138;
    case 1045u: goto L_0898F140;
    case 1046u: goto L_0898F14C;
    case 1047u: goto L_0898F154;
    case 1048u: goto L_0898F164;
    case 1049u: goto L_0898F16C;
    case 1050u: goto L_0898F178;
    case 1051u: goto L_0898F180;
    case 1052u: goto L_0898F190;
    case 1053u: goto L_0898F198;
    case 1054u: goto L_0898F1A4;
    case 1055u: goto L_0898F1AC;
    case 1056u: goto L_0898F1BC;
    case 1057u: goto L_0898F1C4;
    case 1058u: goto L_0898F1D0;
    case 1059u: goto L_0898F1D8;
    case 1060u: goto L_0898F1E8;
    case 1061u: goto L_0898F1F0;
    case 1062u: goto L_0898F1FC;
    case 1063u: goto L_0898F204;
    case 1064u: goto L_0898F214;
    case 1065u: goto L_0898F21C;
    case 1066u: goto L_0898F228;
    case 1067u: goto L_0898F230;
    case 1068u: goto L_0898F240;
    case 1069u: goto L_0898F248;
    case 1070u: goto L_0898F254;
    case 1071u: goto L_0898F25C;
    case 1072u: goto L_0898F26C;
    case 1073u: goto L_0898F274;
    case 1074u: goto L_0898F280;
    case 1075u: goto L_0898F288;
    case 1076u: goto L_0898F298;
    case 1077u: goto L_0898F2A0;
    case 1078u: goto L_0898F2AC;
    case 1079u: goto L_0898F2B4;
    case 1080u: goto L_0898F2C4;
    case 1081u: goto L_0898F2CC;
    case 1082u: goto L_0898F2D8;
    case 1083u: goto L_0898F2E0;
    case 1084u: goto L_0898F2F0;
    case 1085u: goto L_0898F2F8;
    case 1086u: goto L_0898F304;
    case 1087u: goto L_0898F30C;
    case 1088u: goto L_0898F31C;
    case 1089u: goto L_0898F324;
    case 1090u: goto L_0898F330;
    case 1091u: goto L_0898F338;
    case 1092u: goto L_0898F348;
    case 1093u: goto L_0898F350;
    case 1094u: goto L_0898F35C;
    case 1095u: goto L_0898F364;
    case 1096u: goto L_0898F374;
    case 1097u: goto L_0898F37C;
    case 1098u: goto L_0898F388;
    case 1099u: goto L_0898F390;
    case 1100u: goto L_0898F3A0;
    case 1101u: goto L_0898F3A8;
    case 1102u: goto L_0898F3B4;
    case 1103u: goto L_0898F3BC;
    case 1104u: goto L_0898F3CC;
    case 1105u: goto L_0898F3D4;
    case 1106u: goto L_0898F3E0;
    case 1107u: goto L_0898F3E8;
    case 1108u: goto L_0898F3F8;
    case 1109u: goto L_0898F400;
    case 1110u: goto L_0898F40C;
    case 1111u: goto L_0898F414;
    case 1112u: goto L_0898F424;
    case 1113u: goto L_0898F42C;
    case 1114u: goto L_0898F44C;
    case 1115u: goto L_0898F454;
    case 1116u: goto L_0898F458;
    case 1117u: goto L_0898F464;
    case 1118u: goto L_0898F470;
    case 1119u: goto L_0898F47C;
    case 1120u: goto L_0898F484;
    case 1121u: goto L_0898F488;
    case 1122u: goto L_0898F490;
    case 1123u: goto L_0898F498;
    case 1124u: goto L_0898F4B0;
    case 1125u: goto L_0898F4B8;
    case 1126u: goto L_0898F4C8;
    case 1127u: goto L_0898F4D0;
    case 1128u: goto L_0898F4F0;
    case 1129u: goto L_0898F4F8;
    case 1130u: goto L_0898F4FC;
    case 1131u: goto L_0898F508;
    case 1132u: goto L_0898F514;
    case 1133u: goto L_0898F520;
    case 1134u: goto L_0898F528;
    case 1135u: goto L_0898F52C;
    case 1136u: goto L_0898F534;
    case 1137u: goto L_0898F53C;
    case 1138u: goto L_0898F554;
    case 1139u: goto L_0898F55C;
    case 1140u: goto L_0898F56C;
    case 1141u: goto L_0898F574;
    case 1142u: goto L_0898F580;
    case 1143u: goto L_0898F588;
    case 1144u: goto L_0898F598;
    case 1145u: goto L_0898F5A0;
    case 1146u: goto L_0898F5AC;
    case 1147u: goto L_0898F5B4;
    case 1148u: goto L_0898F5C4;
    case 1149u: goto L_0898F5CC;
    case 1150u: goto L_0898F5D8;
    case 1151u: goto L_0898F5E0;
    case 1152u: goto L_0898F5F0;
    case 1153u: goto L_0898F5F8;
    case 1154u: goto L_0898F604;
    case 1155u: goto L_0898F60C;
    case 1156u: goto L_0898F61C;
    case 1157u: goto L_0898F624;
    case 1158u: goto L_0898F630;
    case 1159u: goto L_0898F638;
    case 1160u: goto L_0898F648;
    case 1161u: goto L_0898F650;
    case 1162u: goto L_0898F65C;
    case 1163u: goto L_0898F664;
    case 1164u: goto L_0898F674;
    case 1165u: goto L_0898F67C;
    case 1166u: goto L_0898F688;
    case 1167u: goto L_0898F6A4;
    case 1168u: goto L_0898F6BC;
    case 1169u: goto L_0898F6C8;
    case 1170u: goto L_0898F6D4;
    case 1171u: goto L_0898F6DC;
    case 1172u: goto L_0898F6E8;
    case 1173u: goto L_0898F6F4;
    case 1174u: goto L_0898F700;
    case 1175u: goto L_0898F724;
    case 1176u: goto L_0898F730;
    case 1177u: goto L_0898F73C;
    case 1178u: goto L_0898F748;
    case 1179u: goto L_0898F768;
    case 1180u: goto L_0898F77C;
    case 1181u: goto L_0898F794;
    case 1182u: goto L_0898F79C;
    case 1183u: goto L_0898F7A0;
    case 1184u: goto L_0898F7B4;
    case 1185u: goto L_0898F7BC;
    case 1186u: goto L_0898F7C8;
    case 1187u: goto L_0898F7D0;
    case 1188u: goto L_0898F7D8;
    case 1189u: goto L_0898F7E8;
    case 1190u: goto L_0898F7F0;
    case 1191u: goto L_0898F7F8;
    case 1192u: goto L_0898F808;
    case 1193u: goto L_0898F810;
    case 1194u: goto L_0898F818;
    case 1195u: goto L_0898F83C;
    case 1196u: goto L_0898F844;
    case 1197u: goto L_0898F84C;
    case 1198u: goto L_0898F854;
    case 1199u: goto L_0898F860;
    case 1200u: goto L_0898F868;
    case 1201u: goto L_0898F874;
    case 1202u: goto L_0898F87C;
    case 1203u: goto L_0898F888;
    case 1204u: goto L_0898F898;
    case 1205u: goto L_0898F8A4;
    case 1206u: goto L_0898F8AC;
    case 1207u: goto L_0898F8CC;
    case 1208u: goto L_0898F8EC;
    case 1209u: goto L_0898F900;
    case 1210u: goto L_0898F924;
    case 1211u: goto L_0898F930;
    case 1212u: goto L_0898F950;
    case 1213u: goto L_0898F978;
    case 1214u: goto L_0898F98C;
    case 1215u: goto L_0898F9B0;
    case 1216u: goto L_0898F9DC;
    case 1217u: goto L_0898F9F0;
    case 1218u: goto L_0898FA18;
    case 1219u: goto L_0898FA24;
    case 1220u: goto L_0898FA30;
    case 1221u: goto L_0898FA5C;
    case 1222u: goto L_0898FA74;
    case 1223u: goto L_0898FA9C;
    case 1224u: goto L_0898FAA8;
    case 1225u: goto L_0898FAB4;
    case 1226u: goto L_0898FAE0;
    case 1227u: goto L_0898FAF8;
    case 1228u: goto L_0898FB0C;
    case 1229u: goto L_0898FB1C;
    case 1230u: goto L_0898FB44;
    case 1231u: goto L_0898FB88;
    case 1232u: goto L_0898FBA0;
    case 1233u: goto L_0898FBD0;
    case 1234u: goto L_0898FBF0;
    case 1235u: goto L_0898FC08;
    case 1236u: goto L_0898FC14;
    case 1237u: goto L_0898FC18;
    case 1238u: goto L_0898FC44;
    case 1239u: goto L_0898FC64;
    case 1240u: goto L_0898FC8C;
    case 1241u: goto L_0898FCB0;
    case 1242u: goto L_0898FCC8;
    case 1243u: goto L_0898FCF0;
    case 1244u: goto L_0898FD14;
    case 1245u: goto L_0898FD1C;
    case 1246u: goto L_0898FD28;
    case 1247u: goto L_0898FD40;
    case 1248u: goto L_0898FD58;
    case 1249u: goto L_0898FD74;
    case 1250u: goto L_0898FD7C;
    case 1251u: goto L_0898FD84;
    case 1252u: goto L_0898FD88;
    case 1253u: goto L_0898FDA4;
    case 1254u: goto L_0898FDAC;
    case 1255u: goto L_0898FDCC;
    case 1256u: goto L_0898FDD8;
    case 1257u: goto L_0898FDF0;
    case 1258u: goto L_0898FDF4;
    case 1259u: goto L_0898FE08;
    case 1260u: goto L_0898FE1C;
    case 1261u: goto L_0898FE2C;
    case 1262u: goto L_0898FE4C;
    case 1263u: goto L_0898FE84;
    case 1264u: goto L_0898FE98;
    case 1265u: goto L_0898FEA0;
    case 1266u: goto L_0898FEAC;
    case 1267u: goto L_0898FEC0;
    case 1268u: goto L_0898FED4;
    case 1269u: goto L_0898FEE8;
    case 1270u: goto L_0898FEF8;
    case 1271u: goto L_0898FF0C;
    case 1272u: goto L_0898FF1C;
    case 1273u: goto L_0898FF3C;
    case 1274u: goto L_0898FF48;
    case 1275u: goto L_0898FF54;
    case 1276u: goto L_0898FF58;
    case 1277u: goto L_0898FF6C;
    case 1278u: goto L_0898FF8C;
    case 1279u: goto L_0898FF9C;
    case 1280u: goto L_0898FFB0;
    case 1281u: goto L_0898FFD8;
    case 1282u: goto L_0898FFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_0898C004:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C034;
      }
      goto L_0898C010;
    }
L_0898C010:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(26))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C02C;
      }
      goto L_0898C01C;
    }
L_0898C01C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(76))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C02C;
      }
      goto L_0898C028;
    }
L_0898C028:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C02C;
L_0898C02C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898C054;
      }
      goto L_0898C034;
    }
L_0898C034:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C050;
      }
      goto L_0898C040;
    }
L_0898C040:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(68))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C050;
      }
      goto L_0898C04C;
    }
L_0898C04C:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C050;
L_0898C050:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898C054;
L_0898C054:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C05C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C08C;
      }
      goto L_0898C068;
    }
L_0898C068:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C084;
      }
      goto L_0898C074;
    }
L_0898C074:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(78))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C084;
      }
      goto L_0898C080;
    }
L_0898C080:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C084;
L_0898C084:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898C0AC;
      }
      goto L_0898C08C;
    }
L_0898C08C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C0A8;
      }
      goto L_0898C098;
    }
L_0898C098:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(70))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C0A8;
      }
      goto L_0898C0A4;
    }
L_0898C0A4:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C0A8;
L_0898C0A8:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898C0AC;
L_0898C0AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C0B4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C0E4;
      }
      goto L_0898C0C0;
    }
L_0898C0C0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C0DC;
      }
      goto L_0898C0CC;
    }
L_0898C0CC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(80))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C0DC;
      }
      goto L_0898C0D8;
    }
L_0898C0D8:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C0DC;
L_0898C0DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898C104;
      }
      goto L_0898C0E4;
    }
L_0898C0E4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C100;
      }
      goto L_0898C0F0;
    }
L_0898C0F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(72))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C100;
      }
      goto L_0898C0FC;
    }
L_0898C0FC:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C100;
L_0898C100:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898C104;
L_0898C104:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C10C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C13C;
      }
      goto L_0898C118;
    }
L_0898C118:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C134;
      }
      goto L_0898C124;
    }
L_0898C124:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(82))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C134;
      }
      goto L_0898C130;
    }
L_0898C130:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C134;
L_0898C134:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898C15C;
      }
      goto L_0898C13C;
    }
L_0898C13C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C158;
      }
      goto L_0898C148;
    }
L_0898C148:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(74))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C158;
      }
      goto L_0898C154;
    }
L_0898C154:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C158;
L_0898C158:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898C15C;
L_0898C15C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C164:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0898C1A0;
      }
      goto L_0898C188;
    }
L_0898C188:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x0898C198u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x0898C198u) goto L_0898C198;
    return;
L_0898C198:
    ctx.gpr[31] = (0x0898C1A0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16124));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x0898C1A0u) goto L_0898C1A0;
    return;
L_0898C1A0:
    ctx.gpr[31] = (0x0898C1A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x0898C1A8u) goto L_0898C1A8;
    return;
L_0898C1A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
      if (branch_taken) {
          goto L_0898C1C0;
      }
      goto L_0898C1B0;
    }
L_0898C1B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(321) ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C1D0;
      }
      goto L_0898C1C0;
    }
L_0898C1C0:
    ctx.gpr[4] = (2201u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6728));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(321) ? 1u : 0u);
    goto L_0898C1D0;
L_0898C1D0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_0898C1E8;
      }
      goto L_0898C1D8;
    }
L_0898C1D8:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898C1E8;
      }
      goto L_0898C1E0;
    }
L_0898C1E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898C1EC;
      }
      goto L_0898C1E8;
    }
L_0898C1E8:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C1EC;
L_0898C1EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C200:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898C214u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0898DD38;
L_0898C214:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C22C;
      }
      goto L_0898C21C;
    }
L_0898C21C:
    ctx.gpr[31] = (0x0898C224u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C0B4;
L_0898C224:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C234;
      }
      goto L_0898C22C;
    }
L_0898C22C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898C238;
      }
      goto L_0898C234;
    }
L_0898C234:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C238;
L_0898C238:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C248:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898C25Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0898DD90;
L_0898C25C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C274;
      }
      goto L_0898C264;
    }
L_0898C264:
    ctx.gpr[31] = (0x0898C26Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C10C;
L_0898C26C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C27C;
      }
      goto L_0898C274;
    }
L_0898C274:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898C280;
      }
      goto L_0898C27C;
    }
L_0898C27C:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C280;
L_0898C280:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C290:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898C2A4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0898DC88;
L_0898C2A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C2BC;
      }
      goto L_0898C2AC;
    }
L_0898C2AC:
    ctx.gpr[31] = (0x0898C2B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C004;
L_0898C2B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C2C4;
      }
      goto L_0898C2BC;
    }
L_0898C2BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898C2C8;
      }
      goto L_0898C2C4;
    }
L_0898C2C4:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C2C8;
L_0898C2C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C2D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898C2ECu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0898DCE0;
L_0898C2EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C304;
      }
      goto L_0898C2F4;
    }
L_0898C2F4:
    ctx.gpr[31] = (0x0898C2FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C05C;
L_0898C2FC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C30C;
      }
      goto L_0898C304;
    }
L_0898C304:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898C310;
      }
      goto L_0898C30C;
    }
L_0898C30C:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C310;
L_0898C310:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C320:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C32C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[2] = (ctx.gpr[5] | ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C340:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C35C;
      }
      goto L_0898C34C;
    }
L_0898C34C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(94))))));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
        goto L_0898C360;
    }
    goto L_0898C358;
L_0898C358:
    ctx.gpr[6] = (0u | 1u);
    goto L_0898C35C;
L_0898C35C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
    goto L_0898C360;
L_0898C360:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C378;
      }
      goto L_0898C368;
    }
L_0898C368:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898C37C;
      }
      goto L_0898C374;
    }
L_0898C374:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C378;
L_0898C378:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_0898C37C;
L_0898C37C:
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    ctx.gpr[2] = (ctx.gpr[5] | ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C38C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C3A8;
      }
      goto L_0898C398;
    }
L_0898C398:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C3A8;
      }
      goto L_0898C3A4;
    }
L_0898C3A4:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C3A8;
L_0898C3A8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C3B0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C3CC;
      }
      goto L_0898C3BC;
    }
L_0898C3BC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(94))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
        goto L_0898C3D0;
    }
    goto L_0898C3C8;
L_0898C3C8:
    ctx.gpr[6] = (0u | 1u);
    goto L_0898C3CC;
L_0898C3CC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
    goto L_0898C3D0;
L_0898C3D0:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C3E8;
      }
      goto L_0898C3D8;
    }
L_0898C3D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898C3EC;
      }
      goto L_0898C3E4;
    }
L_0898C3E4:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C3E8;
L_0898C3E8:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_0898C3EC;
L_0898C3EC:
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    ctx.gpr[2] = (ctx.gpr[5] | ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C3FC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C418;
      }
      goto L_0898C408;
    }
L_0898C408:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C418;
      }
      goto L_0898C414;
    }
L_0898C414:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898C418;
L_0898C418:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C420:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
      if (branch_taken) {
          goto L_0898C444;
      }
      goto L_0898C434;
    }
L_0898C434:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898C470;
      }
      goto L_0898C43C;
    }
L_0898C43C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C450;
      }
      goto L_0898C444;
    }
L_0898C444:
    ctx.gpr[7] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_0898C470;
      }
      goto L_0898C450;
    }
L_0898C450:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C460;
      }
      goto L_0898C458;
    }
L_0898C458:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C470;
      }
      goto L_0898C460;
    }
L_0898C460:
    ctx.gpr[31] = (0x0898C468u);
    // nop
    goto L_0898C05C;
L_0898C468:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C48C;
      }
      goto L_0898C470;
    }
L_0898C470:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C488;
      }
      goto L_0898C478;
    }
L_0898C478:
    ctx.gpr[31] = (0x0898C480u);
    // nop
    goto L_0898C004;
L_0898C480:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C48C;
      }
      goto L_0898C488;
    }
L_0898C488:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C48C;
L_0898C48C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C4D0;
      }
      goto L_0898C4B0;
    }
L_0898C4B0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898C4F0;
      }
      goto L_0898C4B8;
    }
L_0898C4B8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_0898C4E0;
      }
      goto L_0898C4C0;
    }
L_0898C4C0:
    ctx.gpr[31] = (0x0898C4C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x0898C4C8u) goto L_0898C4C8;
    return;
L_0898C4C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C4F4;
      }
      goto L_0898C4D0;
    }
L_0898C4D0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C4C0;
      }
      goto L_0898C4D8;
    }
L_0898C4D8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C4F0;
      }
      goto L_0898C4E0;
    }
L_0898C4E0:
    ctx.gpr[31] = (0x0898C4E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0898C4E8u) goto L_0898C4E8;
    return;
L_0898C4E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C4F4;
      }
      goto L_0898C4F0;
    }
L_0898C4F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C4F4;
L_0898C4F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C558;
      }
      goto L_0898C528;
    }
L_0898C528:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898C560;
    }
    goto L_0898C538;
L_0898C538:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0898C548;
      }
      goto L_0898C540;
    }
L_0898C540:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C5D8;
      }
      goto L_0898C548;
    }
L_0898C548:
    ctx.gpr[31] = (0x0898C550u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C550u) goto L_0898C550;
    return;
L_0898C550:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C5D8;
      }
      goto L_0898C558;
    }
L_0898C558:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C5D8;
      }
      goto L_0898C560;
    }
L_0898C560:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C540;
      }
      goto L_0898C568;
    }
L_0898C568:
    ctx.gpr[31] = (0x0898C570u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898C570u) goto L_0898C570;
    return;
L_0898C570:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C5A4;
      }
      goto L_0898C57C;
    }
L_0898C57C:
    ctx.gpr[31] = (0x0898C584u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898C584u) goto L_0898C584;
    return;
L_0898C584:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898C5C8;
      }
      goto L_0898C590;
    }
L_0898C590:
    ctx.gpr[31] = (0x0898C598u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898C598u) goto L_0898C598;
    return;
L_0898C598:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898C5C8;
      }
      goto L_0898C5A4;
    }
L_0898C5A4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C5B8;
      }
      goto L_0898C5B0;
    }
L_0898C5B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C540;
      }
      goto L_0898C5B8;
    }
L_0898C5B8:
    ctx.gpr[31] = (0x0898C5C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C5C0u) goto L_0898C5C0;
    return;
L_0898C5C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C5D8;
      }
      goto L_0898C5C8;
    }
L_0898C5C8:
    ctx.gpr[31] = (0x0898C5D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C5D0u) goto L_0898C5D0;
    return;
L_0898C5D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C5D8;
      }
      goto L_0898C5D8;
    }
L_0898C5D8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C5EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0898C630;
      }
      goto L_0898C614;
    }
L_0898C614:
    ctx.gpr[31] = (0x0898C61Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898C61Cu) goto L_0898C61C;
    return;
L_0898C61C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C638;
      }
      goto L_0898C628;
    }
L_0898C628:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C648;
      }
      goto L_0898C630;
    }
L_0898C630:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C6CC;
      }
      goto L_0898C638;
    }
L_0898C638:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898C69C;
      }
      goto L_0898C648;
    }
L_0898C648:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C668;
      }
      goto L_0898C650;
    }
L_0898C650:
    ctx.gpr[31] = (0x0898C658u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D2C4;
L_0898C658:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
        goto L_0898C6AC;
    }
    goto L_0898C660;
L_0898C660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C6CC;
      }
      goto L_0898C668;
    }
L_0898C668:
    ctx.gpr[31] = (0x0898C670u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1012u, 0x0898BFE4u>(ctx, &aot_mem) && ctx.pc == 0x0898C670u) goto L_0898C670;
    return;
L_0898C670:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898C67Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1008u, 0x0898BFC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C67Cu) goto L_0898C67C;
    return;
L_0898C67C:
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898C6CC;
      }
      goto L_0898C69C;
    }
L_0898C69C:
    ctx.gpr[31] = (0x0898C6A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898C6A4u) goto L_0898C6A4;
    return;
L_0898C6A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C6CC;
      }
      goto L_0898C6AC;
    }
L_0898C6AC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
    goto L_0898C6CC;
L_0898C6CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C6E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C738;
      }
      goto L_0898C704;
    }
L_0898C704:
    ctx.gpr[31] = (0x0898C70Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D2C4;
L_0898C70C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C730;
      }
      goto L_0898C714;
    }
L_0898C714:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C728;
      }
      goto L_0898C720;
    }
L_0898C720:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C740;
      }
      goto L_0898C728;
    }
L_0898C728:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C748;
      }
      goto L_0898C730;
    }
L_0898C730:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C748;
      }
      goto L_0898C738;
    }
L_0898C738:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C748;
      }
      goto L_0898C740;
    }
L_0898C740:
    ctx.gpr[31] = (0x0898C748u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C748u) goto L_0898C748;
    return;
L_0898C748:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C758:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C80C;
      }
      goto L_0898C778;
    }
L_0898C778:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C80C;
      }
      goto L_0898C780;
    }
L_0898C780:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898C78Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898C78Cu) goto L_0898C78C;
    return;
L_0898C78C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898C798u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1012u, 0x0898BFE4u>(ctx, &aot_mem) && ctx.pc == 0x0898C798u) goto L_0898C798;
    return;
L_0898C798:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898C7A4u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1008u, 0x0898BFC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C7A4u) goto L_0898C7A4;
    return;
L_0898C7A4:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0898C7D0;
      }
      goto L_0898C7C8;
    }
L_0898C7C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u - ctx.gpr[2]);
      if (branch_taken) {
          goto L_0898C7D0;
      }
      goto L_0898C7D0;
    }
L_0898C7D0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0898C7E0;
      }
      goto L_0898C7D8;
    }
L_0898C7D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[16]);
      if (branch_taken) {
          goto L_0898C7E0;
      }
      goto L_0898C7E0;
    }
L_0898C7E0:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C804;
      }
      goto L_0898C7FC;
    }
L_0898C7FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0898C810;
      }
      goto L_0898C804;
    }
L_0898C804:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C810;
      }
      goto L_0898C80C;
    }
L_0898C80C:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C810;
L_0898C810:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C824:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C87C;
      }
      goto L_0898C848;
    }
L_0898C848:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C874;
      }
      goto L_0898C858;
    }
L_0898C858:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C86C;
      }
      goto L_0898C864;
    }
L_0898C864:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C884;
      }
      goto L_0898C86C;
    }
L_0898C86C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C8A0;
      }
      goto L_0898C874;
    }
L_0898C874:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C8A0;
      }
      goto L_0898C87C;
    }
L_0898C87C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C8A0;
      }
      goto L_0898C884;
    }
L_0898C884:
    ctx.gpr[31] = (0x0898C88Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898C88Cu) goto L_0898C88C;
    return;
L_0898C88C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(102), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(102))))));
    goto L_0898C8A0;
L_0898C8A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C8B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C908;
      }
      goto L_0898C8D4;
    }
L_0898C8D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C900;
      }
      goto L_0898C8E4;
    }
L_0898C8E4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C8F8;
      }
      goto L_0898C8F0;
    }
L_0898C8F0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898C910;
      }
      goto L_0898C8F8;
    }
L_0898C8F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C92C;
      }
      goto L_0898C900;
    }
L_0898C900:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C92C;
      }
      goto L_0898C908;
    }
L_0898C908:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898C92C;
      }
      goto L_0898C910;
    }
L_0898C910:
    ctx.gpr[31] = (0x0898C918u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C918u) goto L_0898C918;
    return;
L_0898C918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(122), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(122))))));
    goto L_0898C92C;
L_0898C92C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898C93C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898C9F0;
      }
      goto L_0898C95C;
    }
L_0898C95C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C9F0;
      }
      goto L_0898C964;
    }
L_0898C964:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898C970u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898C970u) goto L_0898C970;
    return;
L_0898C970:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0898C97Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0898C97Cu) goto L_0898C97C;
    return;
L_0898C97C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0898C988u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x0898C988u) goto L_0898C988;
    return;
L_0898C988:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[2]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0898C9B4;
      }
      goto L_0898C9AC;
    }
L_0898C9AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u - ctx.gpr[2]);
      if (branch_taken) {
          goto L_0898C9B4;
      }
      goto L_0898C9B4;
    }
L_0898C9B4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0898C9C4;
      }
      goto L_0898C9BC;
    }
L_0898C9BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[16]);
      if (branch_taken) {
          goto L_0898C9C4;
      }
      goto L_0898C9C4;
    }
L_0898C9C4:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C9E8;
      }
      goto L_0898C9E0;
    }
L_0898C9E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0898C9F4;
      }
      goto L_0898C9E8;
    }
L_0898C9E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898C9F4;
      }
      goto L_0898C9F0;
    }
L_0898C9F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898C9F4;
L_0898C9F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898CA08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CA68;
      }
      goto L_0898CA30;
    }
L_0898CA30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_0898CA70;
      }
      goto L_0898CA60;
    }
L_0898CA60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CAA4;
      }
      goto L_0898CA68;
    }
L_0898CA68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CA70;
    }
L_0898CA70:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CAC0;
      }
      goto L_0898CAA4;
    }
L_0898CAA4:
    ctx.gpr[31] = (0x0898CAACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898CAACu) goto L_0898CAAC;
    return;
L_0898CAAC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CAC8;
      }
      goto L_0898CAB8;
    }
L_0898CAB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CB6C;
      }
      goto L_0898CAC0;
    }
L_0898CAC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CAC8;
    }
L_0898CAC8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 246u);
      if (branch_taken) {
          goto L_0898CAE8;
      }
      goto L_0898CAD8;
    }
L_0898CAD8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 251u);
      if (branch_taken) {
          goto L_0898CAE8;
      }
      goto L_0898CAE0;
    }
L_0898CAE0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CB00;
      }
      goto L_0898CAE8;
    }
L_0898CAE8:
    ctx.gpr[31] = (0x0898CAF0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898CAF0u) goto L_0898CAF0;
    return;
L_0898CAF0:
    ctx.gpr[31] = (0x0898CAF8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_0898D2C4;
L_0898CAF8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CB1C;
      }
      goto L_0898CB00;
    }
L_0898CB00:
    ctx.gpr[31] = (0x0898CB08u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898CB08u) goto L_0898CB08;
    return;
L_0898CB08:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898CB48;
      }
      goto L_0898CB14;
    }
L_0898CB14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CB24;
      }
      goto L_0898CB1C;
    }
L_0898CB1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CB24;
    }
L_0898CB24:
    ctx.gpr[31] = (0x0898CB2Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898CB2Cu) goto L_0898CB2C;
    return;
L_0898CB2C:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898CB6C;
      }
      goto L_0898CB38;
    }
L_0898CB38:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 198u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CB6C;
      }
      goto L_0898CB48;
    }
L_0898CB48:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CB64;
      }
      goto L_0898CB54;
    }
L_0898CB54:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CB64;
      }
      goto L_0898CB60;
    }
L_0898CB60:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898CB64;
L_0898CB64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CB6C;
    }
L_0898CB6C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898CB9C;
    }
    goto L_0898CB7C;
L_0898CB7C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898CBB0;
      }
      goto L_0898CB84;
    }
L_0898CB84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CBB8;
      }
      goto L_0898CB90;
    }
L_0898CB90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898CBCC;
      }
      goto L_0898CB98;
    }
L_0898CB98:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    goto L_0898CB9C;
L_0898CB9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CBB0;
      }
      goto L_0898CBA4;
    }
L_0898CBA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CC3C;
      }
      goto L_0898CBB0;
    }
L_0898CBB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CBB8;
    }
L_0898CBB8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898CBCC;
      }
      goto L_0898CBC4;
    }
L_0898CBC4:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0898CBCC;
L_0898CBCC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CBE8;
      }
      goto L_0898CBD4;
    }
L_0898CBD4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CBF0;
      }
      goto L_0898CBE0;
    }
L_0898CBE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_0898CC04;
      }
      goto L_0898CBE8;
    }
L_0898CBE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CBF0;
    }
L_0898CBF0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_0898CC04;
      }
      goto L_0898CBFC;
    }
L_0898CBFC:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_0898CC04;
L_0898CC04:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CC20;
      }
      goto L_0898CC0C;
    }
L_0898CC0C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC28;
      }
      goto L_0898CC18;
    }
L_0898CC18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CC34;
      }
      goto L_0898CC20;
    }
L_0898CC20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CC28;
    }
L_0898CC28:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CC34;
      }
      goto L_0898CC30;
    }
L_0898CC30:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898CC34;
L_0898CC34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898CC48;
      }
      goto L_0898CC3C;
    }
L_0898CC3C:
    ctx.gpr[31] = (0x0898CC44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898CC44u) goto L_0898CC44;
    return;
L_0898CC44:
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < -10 ? 1u : 0u);
    goto L_0898CC48;
L_0898CC48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898CC5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CCBC;
      }
      goto L_0898CC84;
    }
L_0898CC84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_0898CCC4;
      }
      goto L_0898CCB4;
    }
L_0898CCB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CCF8;
      }
      goto L_0898CCBC;
    }
L_0898CCBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CCC4;
    }
L_0898CCC4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CD14;
      }
      goto L_0898CCF8;
    }
L_0898CCF8:
    ctx.gpr[31] = (0x0898CD00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898CD00u) goto L_0898CD00;
    return;
L_0898CD00:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CD1C;
      }
      goto L_0898CD0C;
    }
L_0898CD0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CDC0;
      }
      goto L_0898CD14;
    }
L_0898CD14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CD1C;
    }
L_0898CD1C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 246u);
      if (branch_taken) {
          goto L_0898CD3C;
      }
      goto L_0898CD2C;
    }
L_0898CD2C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 251u);
      if (branch_taken) {
          goto L_0898CD3C;
      }
      goto L_0898CD34;
    }
L_0898CD34:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CD54;
      }
      goto L_0898CD3C;
    }
L_0898CD3C:
    ctx.gpr[31] = (0x0898CD44u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898CD44u) goto L_0898CD44;
    return;
L_0898CD44:
    ctx.gpr[31] = (0x0898CD4Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_0898D2C4;
L_0898CD4C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CD70;
      }
      goto L_0898CD54;
    }
L_0898CD54:
    ctx.gpr[31] = (0x0898CD5Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898CD5Cu) goto L_0898CD5C;
    return;
L_0898CD5C:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898CD9C;
      }
      goto L_0898CD68;
    }
L_0898CD68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CD78;
      }
      goto L_0898CD70;
    }
L_0898CD70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CD78;
    }
L_0898CD78:
    ctx.gpr[31] = (0x0898CD80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898CD80u) goto L_0898CD80;
    return;
L_0898CD80:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898CDC0;
      }
      goto L_0898CD8C;
    }
L_0898CD8C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 198u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CDC0;
      }
      goto L_0898CD9C;
    }
L_0898CD9C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CDB8;
      }
      goto L_0898CDA8;
    }
L_0898CDA8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CDB8;
      }
      goto L_0898CDB4;
    }
L_0898CDB4:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898CDB8;
L_0898CDB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CDC0;
    }
L_0898CDC0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898CDF0;
    }
    goto L_0898CDD0;
L_0898CDD0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898CE04;
      }
      goto L_0898CDD8;
    }
L_0898CDD8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CE0C;
      }
      goto L_0898CDE4;
    }
L_0898CDE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898CE20;
      }
      goto L_0898CDEC;
    }
L_0898CDEC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
    goto L_0898CDF0;
L_0898CDF0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CE04;
      }
      goto L_0898CDF8;
    }
L_0898CDF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CE90;
      }
      goto L_0898CE04;
    }
L_0898CE04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CE0C;
    }
L_0898CE0C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898CE20;
      }
      goto L_0898CE18;
    }
L_0898CE18:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0898CE20;
L_0898CE20:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CE3C;
      }
      goto L_0898CE28;
    }
L_0898CE28:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CE44;
      }
      goto L_0898CE34;
    }
L_0898CE34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_0898CE58;
      }
      goto L_0898CE3C;
    }
L_0898CE3C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CE44;
    }
L_0898CE44:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_0898CE58;
      }
      goto L_0898CE50;
    }
L_0898CE50:
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_0898CE58;
L_0898CE58:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CE74;
      }
      goto L_0898CE60;
    }
L_0898CE60:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CE7C;
      }
      goto L_0898CE6C;
    }
L_0898CE6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CE88;
      }
      goto L_0898CE74;
    }
L_0898CE74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CE7C;
    }
L_0898CE7C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CE88;
      }
      goto L_0898CE84;
    }
L_0898CE84:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898CE88;
L_0898CE88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898CEA0;
      }
      goto L_0898CE90;
    }
L_0898CE90:
    ctx.gpr[31] = (0x0898CE98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898CE98u) goto L_0898CE98;
    return;
L_0898CE98:
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < 11 ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
    goto L_0898CEA0;
L_0898CEA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898CEB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898CF14;
      }
      goto L_0898CEDC;
    }
L_0898CEDC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_0898CF1C;
      }
      goto L_0898CF0C;
    }
L_0898CF0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CF50;
      }
      goto L_0898CF14;
    }
L_0898CF14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D138;
      }
      goto L_0898CF1C;
    }
L_0898CF1C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898CF70;
      }
      goto L_0898CF50;
    }
L_0898CF50:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898CF78;
    }
    goto L_0898CF60;
L_0898CF60:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898D134;
      }
      goto L_0898CF68;
    }
L_0898CF68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CF88;
      }
      goto L_0898CF70;
    }
L_0898CF70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D138;
      }
      goto L_0898CF78;
    }
L_0898CF78:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D010;
      }
      goto L_0898CF80;
    }
L_0898CF80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D134;
      }
      goto L_0898CF88;
    }
L_0898CF88:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CFBC;
      }
      goto L_0898CF94;
    }
L_0898CF94:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CFB0;
      }
      goto L_0898CFA0;
    }
L_0898CFA0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898CFB4;
      }
      goto L_0898CFAC;
    }
L_0898CFAC:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898CFB0;
L_0898CFB0:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0898CFB4;
L_0898CFB4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CFC0;
      }
      goto L_0898CFBC;
    }
L_0898CFBC:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898CFC0;
L_0898CFC0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CFF8;
      }
      goto L_0898CFD0;
    }
L_0898CFD0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0898CFEC;
      }
      goto L_0898CFDC;
    }
L_0898CFDC:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_0898CFF0;
      }
      goto L_0898CFE8;
    }
L_0898CFE8:
    ctx.gpr[6] = (0u | 1u);
    goto L_0898CFEC;
L_0898CFEC:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_0898CFF0;
L_0898CFF0:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898CFFC;
      }
      goto L_0898CFF8;
    }
L_0898CFF8:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898CFFC;
L_0898CFFC:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[2] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_0898D138;
      }
      goto L_0898D010;
    }
L_0898D010:
    ctx.gpr[31] = (0x0898D018u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898D018u) goto L_0898D018;
    return;
L_0898D018:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D0E4;
      }
      goto L_0898D024;
    }
L_0898D024:
    ctx.gpr[31] = (0x0898D02Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898D02Cu) goto L_0898D02C;
    return;
L_0898D02C:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898D05C;
      }
      goto L_0898D038;
    }
L_0898D038:
    ctx.gpr[31] = (0x0898D040u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898D040u) goto L_0898D040;
    return;
L_0898D040:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898D0E4;
      }
      goto L_0898D04C;
    }
L_0898D04C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 198u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898D0E4;
      }
      goto L_0898D05C;
    }
L_0898D05C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D090;
      }
      goto L_0898D068;
    }
L_0898D068:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D084;
      }
      goto L_0898D074;
    }
L_0898D074:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898D088;
      }
      goto L_0898D080;
    }
L_0898D080:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D084;
L_0898D084:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0898D088;
L_0898D088:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D094;
      }
      goto L_0898D090;
    }
L_0898D090:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898D094;
L_0898D094:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D0CC;
      }
      goto L_0898D0A4;
    }
L_0898D0A4:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D0C0;
      }
      goto L_0898D0B0;
    }
L_0898D0B0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_0898D0C4;
      }
      goto L_0898D0BC;
    }
L_0898D0BC:
    ctx.gpr[6] = (0u | 1u);
    goto L_0898D0C0;
L_0898D0C0:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_0898D0C4;
L_0898D0C4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D0D0;
      }
      goto L_0898D0CC;
    }
L_0898D0CC:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D0D0;
L_0898D0D0:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[2] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_0898D138;
      }
      goto L_0898D0E4;
    }
L_0898D0E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D134;
      }
      goto L_0898D0F0;
    }
L_0898D0F0:
    ctx.gpr[31] = (0x0898D0F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898D0F8u) goto L_0898D0F8;
    return;
L_0898D0F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0898D10C;
      }
      goto L_0898D104;
    }
L_0898D104:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[4]);
      if (branch_taken) {
          goto L_0898D10C;
      }
      goto L_0898D10C;
    }
L_0898D10C:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 30 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D134;
      }
      goto L_0898D120;
    }
L_0898D120:
    ctx.gpr[31] = (0x0898D128u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898D128u) goto L_0898D128;
    return;
L_0898D128:
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < 11 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
      if (branch_taken) {
          goto L_0898D138;
      }
      goto L_0898D134;
    }
L_0898D134:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898D138;
L_0898D138:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D14C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D188;
      }
      goto L_0898D158;
    }
L_0898D158:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D180;
      }
      goto L_0898D16C;
    }
L_0898D16C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D190;
      }
      goto L_0898D178;
    }
L_0898D178:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D1A0;
      }
      goto L_0898D180;
    }
L_0898D180:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D1A4;
      }
      goto L_0898D188;
    }
L_0898D188:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D1A4;
      }
      goto L_0898D190;
    }
L_0898D190:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D1A0;
      }
      goto L_0898D19C;
    }
L_0898D19C:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D1A0;
L_0898D1A0:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898D1A4;
L_0898D1A4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D1AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D1E0;
      }
      goto L_0898D1C8;
    }
L_0898D1C8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D1E8;
      }
      goto L_0898D1D8;
    }
L_0898D1D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D208;
      }
      goto L_0898D1E0;
    }
L_0898D1E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D22C;
      }
      goto L_0898D1E8;
    }
L_0898D1E8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898D228;
      }
      goto L_0898D1F0;
    }
L_0898D1F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_0898D218;
      }
      goto L_0898D1F8;
    }
L_0898D1F8:
    ctx.gpr[31] = (0x0898D200u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0898D200u) goto L_0898D200;
    return;
L_0898D200:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D22C;
      }
      goto L_0898D208;
    }
L_0898D208:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D1F8;
      }
      goto L_0898D210;
    }
L_0898D210:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D228;
      }
      goto L_0898D218;
    }
L_0898D218:
    ctx.gpr[31] = (0x0898D220u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x0898D220u) goto L_0898D220;
    return;
L_0898D220:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D22C;
      }
      goto L_0898D228;
    }
L_0898D228:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898D22C;
L_0898D22C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D238:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D26C;
      }
      goto L_0898D254;
    }
L_0898D254:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D274;
      }
      goto L_0898D264;
    }
L_0898D264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D294;
      }
      goto L_0898D26C;
    }
L_0898D26C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D2B8;
      }
      goto L_0898D274;
    }
L_0898D274:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898D2B4;
      }
      goto L_0898D27C;
    }
L_0898D27C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    // nop
      if (branch_taken) {
          goto L_0898D2A4;
      }
      goto L_0898D284;
    }
L_0898D284:
    ctx.gpr[31] = (0x0898D28Cu);
    // nop
    goto L_0898C05C;
L_0898D28C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D2B8;
      }
      goto L_0898D294;
    }
L_0898D294:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D284;
      }
      goto L_0898D29C;
    }
L_0898D29C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D2B4;
      }
      goto L_0898D2A4;
    }
L_0898D2A4:
    ctx.gpr[31] = (0x0898D2ACu);
    // nop
    goto L_0898C004;
L_0898D2AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D2B8;
      }
      goto L_0898D2B4;
    }
L_0898D2B4:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898D2B8;
L_0898D2B8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D2C4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D2E0;
      }
      goto L_0898D2D8;
    }
L_0898D2D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D2E8;
      }
      goto L_0898D2E0;
    }
L_0898D2E0:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_0898D2E8;
L_0898D2E8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D2F0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D318;
      }
      goto L_0898D304;
    }
L_0898D304:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D320;
      }
      goto L_0898D310;
    }
L_0898D310:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D330;
      }
      goto L_0898D318;
    }
L_0898D318:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D334;
      }
      goto L_0898D320;
    }
L_0898D320:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D330;
      }
      goto L_0898D32C;
    }
L_0898D32C:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D330;
L_0898D330:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898D334;
L_0898D334:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D33C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D364;
      }
      goto L_0898D350;
    }
L_0898D350:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D36C;
      }
      goto L_0898D35C;
    }
L_0898D35C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D37C;
      }
      goto L_0898D364;
    }
L_0898D364:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D380;
      }
      goto L_0898D36C;
    }
L_0898D36C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D37C;
      }
      goto L_0898D378;
    }
L_0898D378:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D37C;
L_0898D37C:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898D380;
L_0898D380:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D388:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D3D8;
      }
      goto L_0898D3AC;
    }
L_0898D3AC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898D3E0;
    }
    goto L_0898D3BC;
L_0898D3BC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898D428;
      }
      goto L_0898D3C4;
    }
L_0898D3C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D430;
      }
      goto L_0898D3D0;
    }
L_0898D3D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
      if (branch_taken) {
          goto L_0898D444;
      }
      goto L_0898D3D8;
    }
L_0898D3D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D468;
      }
      goto L_0898D3E0;
    }
L_0898D3E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D428;
      }
      goto L_0898D3E8;
    }
L_0898D3E8:
    ctx.gpr[31] = (0x0898D3F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898D3F0u) goto L_0898D3F0;
    return;
L_0898D3F0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D420;
      }
      goto L_0898D3FC;
    }
L_0898D3FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 275u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898D420;
      }
      goto L_0898D40C;
    }
L_0898D40C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D44C;
      }
      goto L_0898D418;
    }
L_0898D418:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
      if (branch_taken) {
          goto L_0898D460;
      }
      goto L_0898D420;
    }
L_0898D420:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
      if (branch_taken) {
          goto L_0898D468;
      }
      goto L_0898D428;
    }
L_0898D428:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D468;
      }
      goto L_0898D430;
    }
L_0898D430:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
      if (branch_taken) {
          goto L_0898D444;
      }
      goto L_0898D43C;
    }
L_0898D43C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    goto L_0898D444;
L_0898D444:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898D468;
      }
      goto L_0898D44C;
    }
L_0898D44C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
      if (branch_taken) {
          goto L_0898D460;
      }
      goto L_0898D458;
    }
L_0898D458:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    goto L_0898D460;
L_0898D460:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898D468;
      }
      goto L_0898D468;
    }
L_0898D468:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D478:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D494;
      }
      goto L_0898D48C;
    }
L_0898D48C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D498;
      }
      goto L_0898D494;
    }
L_0898D494:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38))))));
    goto L_0898D498;
L_0898D498:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D4A0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D4CC;
      }
      goto L_0898D4AC;
    }
L_0898D4AC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D4CC;
      }
      goto L_0898D4B8;
    }
L_0898D4B8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(167)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D4D4;
      }
      goto L_0898D4C4;
    }
L_0898D4C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D4DC;
      }
      goto L_0898D4CC;
    }
L_0898D4CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D4DC;
      }
      goto L_0898D4D4;
    }
L_0898D4D4:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_0898D4DC;
L_0898D4DC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D4E4:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D4F0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D540;
      }
      goto L_0898D504;
    }
L_0898D504:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(167)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D538;
      }
      goto L_0898D510;
    }
L_0898D510:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D530;
      }
      goto L_0898D51C;
    }
L_0898D51C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D548;
      }
      goto L_0898D528;
    }
L_0898D528:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D558;
      }
      goto L_0898D530;
    }
L_0898D530:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D55C;
      }
      goto L_0898D538;
    }
L_0898D538:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D55C;
      }
      goto L_0898D540;
    }
L_0898D540:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D55C;
      }
      goto L_0898D548;
    }
L_0898D548:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(90))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D558;
      }
      goto L_0898D554;
    }
L_0898D554:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D558;
L_0898D558:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898D55C;
L_0898D55C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D564:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D594;
      }
      goto L_0898D578;
    }
L_0898D578:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D58C;
      }
      goto L_0898D584;
    }
L_0898D584:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D59C;
      }
      goto L_0898D58C;
    }
L_0898D58C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D5A0;
      }
      goto L_0898D594;
    }
L_0898D594:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D5A0;
      }
      goto L_0898D59C;
    }
L_0898D59C:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    goto L_0898D5A0;
L_0898D5A0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D5A8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D5EC;
      }
      goto L_0898D5BC;
    }
L_0898D5BC:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D5E4;
      }
      goto L_0898D5C8;
    }
L_0898D5C8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D5E4;
      }
      goto L_0898D5D0;
    }
L_0898D5D0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D5F4;
      }
      goto L_0898D5DC;
    }
L_0898D5DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D604;
      }
      goto L_0898D5E4;
    }
L_0898D5E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D608;
      }
      goto L_0898D5EC;
    }
L_0898D5EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D608;
      }
      goto L_0898D5F4;
    }
L_0898D5F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(94))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D604;
      }
      goto L_0898D600;
    }
L_0898D600:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D604;
L_0898D604:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898D608;
L_0898D608:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D610:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D62C;
      }
      goto L_0898D624;
    }
L_0898D624:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D630;
      }
      goto L_0898D62C;
    }
L_0898D62C:
    // vcs-eu-input-hook vehicle accelerator.
    {
        vcs::vcs_note_vehicle_control_read();
        std::int16_t accelerate = static_cast<std::int16_t>(
            aot_mem.aot_load16(ctx.gpr[4] + vcs::vcs_accelerate_pad_offset()));
        if (accelerate == 0 && vcs::vcs_host_accelerate()) accelerate = 127;
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(accelerate)));
    }
    goto L_0898D630;
L_0898D630:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D638:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D660;
      }
      goto L_0898D64C;
    }
L_0898D64C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D668;
      }
      goto L_0898D658;
    }
L_0898D658:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898D67C;
      }
      goto L_0898D660;
    }
L_0898D660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D684;
      }
      goto L_0898D668;
    }
L_0898D668:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898D67C;
      }
      goto L_0898D674;
    }
L_0898D674:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_0898D67C;
L_0898D67C:
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
    goto L_0898D684;
L_0898D684:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D68C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898D6A0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x0898D6A0u) goto L_0898D6A0;
    return;
L_0898D6A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D6EC;
      }
      goto L_0898D6A8;
    }
L_0898D6A8:
    ctx.gpr[31] = (0x0898D6B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0898D6B0u) goto L_0898D6B0;
    return;
L_0898D6B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D6EC;
      }
      goto L_0898D6B8;
    }
L_0898D6B8:
    ctx.gpr[31] = (0x0898D6C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1008u, 0x0898BFC4u>(ctx, &aot_mem) && ctx.pc == 0x0898D6C0u) goto L_0898D6C0;
    return;
L_0898D6C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D6EC;
      }
      goto L_0898D6C8;
    }
L_0898D6C8:
    ctx.gpr[31] = (0x0898D6D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1012u, 0x0898BFE4u>(ctx, &aot_mem) && ctx.pc == 0x0898D6D0u) goto L_0898D6D0;
    return;
L_0898D6D0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D6EC;
      }
      goto L_0898D6D8;
    }
L_0898D6D8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D6F4;
      }
      goto L_0898D6E4;
    }
L_0898D6E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898D708;
      }
      goto L_0898D6EC;
    }
L_0898D6EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D71C;
      }
      goto L_0898D6F4;
    }
L_0898D6F4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898D708;
      }
      goto L_0898D700;
    }
L_0898D700:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898D708;
L_0898D708:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D718;
      }
      goto L_0898D710;
    }
L_0898D710:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898D71C;
      }
      goto L_0898D718;
    }
L_0898D718:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898D71C;
L_0898D71C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D72C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898D73Cu);
    // nop
    goto L_0898D68C;
L_0898D73C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D748:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D780;
      }
      goto L_0898D764;
    }
L_0898D764:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D778;
      }
      goto L_0898D770;
    }
L_0898D770:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D788;
      }
      goto L_0898D778;
    }
L_0898D778:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D790;
      }
      goto L_0898D780;
    }
L_0898D780:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D790;
      }
      goto L_0898D788;
    }
L_0898D788:
    ctx.gpr[31] = (0x0898D790u);
    // nop
    goto L_0898C10C;
L_0898D790:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D79C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D7D4;
      }
      goto L_0898D7B8;
    }
L_0898D7B8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D7CC;
      }
      goto L_0898D7C4;
    }
L_0898D7C4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D7DC;
      }
      goto L_0898D7CC;
    }
L_0898D7CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D7E4;
      }
      goto L_0898D7D4;
    }
L_0898D7D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D7E4;
      }
      goto L_0898D7DC;
    }
L_0898D7DC:
    ctx.gpr[31] = (0x0898D7E4u);
    // nop
    goto L_0898C0B4;
L_0898D7E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D7F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D828;
      }
      goto L_0898D80C;
    }
L_0898D80C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D820;
      }
      goto L_0898D818;
    }
L_0898D818:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D830;
      }
      goto L_0898D820;
    }
L_0898D820:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D838;
      }
      goto L_0898D828;
    }
L_0898D828:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D838;
      }
      goto L_0898D830;
    }
L_0898D830:
    ctx.gpr[31] = (0x0898D838u);
    // nop
    goto L_0898C0B4;
L_0898D838:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D844:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D87C;
      }
      goto L_0898D860;
    }
L_0898D860:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D874;
      }
      goto L_0898D86C;
    }
L_0898D86C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D884;
      }
      goto L_0898D874;
    }
L_0898D874:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D88C;
      }
      goto L_0898D87C;
    }
L_0898D87C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D88C;
      }
      goto L_0898D884;
    }
L_0898D884:
    ctx.gpr[31] = (0x0898D88Cu);
    // nop
    goto L_0898C10C;
L_0898D88C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D898:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D8D8;
      }
      goto L_0898D8BC;
    }
L_0898D8BC:
    ctx.gpr[31] = (0x0898D8C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898DE34;
L_0898D8C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D8E0;
      }
      goto L_0898D8CC;
    }
L_0898D8CC:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D8E4;
      }
      goto L_0898D8D8;
    }
L_0898D8D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D8E4;
      }
      goto L_0898D8E0;
    }
L_0898D8E0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898D8E4;
L_0898D8E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D8F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D944;
      }
      goto L_0898D918;
    }
L_0898D918:
    ctx.gpr[31] = (0x0898D920u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898DE34;
L_0898D920:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D93C;
      }
      goto L_0898D928;
    }
L_0898D928:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D94C;
      }
      goto L_0898D934;
    }
L_0898D934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D95C;
      }
      goto L_0898D93C;
    }
L_0898D93C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D960;
      }
      goto L_0898D944;
    }
L_0898D944:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D960;
      }
      goto L_0898D94C;
    }
L_0898D94C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(64))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D95C;
      }
      goto L_0898D958;
    }
L_0898D958:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898D95C;
L_0898D95C:
    ctx.gpr[2] = (ctx.gpr[4] & 255u);
    goto L_0898D960;
L_0898D960:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D970:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D978:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D9BC;
      }
      goto L_0898D98C;
    }
L_0898D98C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898D9B4;
      }
      goto L_0898D998;
    }
L_0898D998:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D9B4;
      }
      goto L_0898D9A0;
    }
L_0898D9A0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D9C4;
      }
      goto L_0898D9AC;
    }
L_0898D9AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898D9D4;
      }
      goto L_0898D9B4;
    }
L_0898D9B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D9D8;
      }
      goto L_0898D9BC;
    }
L_0898D9BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898D9D8;
      }
      goto L_0898D9C4;
    }
L_0898D9C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898D9D4;
      }
      goto L_0898D9D0;
    }
L_0898D9D0:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898D9D4;
L_0898D9D4:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898D9D8;
L_0898D9D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898D9E0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DA10;
      }
      goto L_0898D9F4;
    }
L_0898D9F4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898DA08;
      }
      goto L_0898DA00;
    }
L_0898DA00:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DA18;
      }
      goto L_0898DA08;
    }
L_0898DA08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DA20;
      }
      goto L_0898DA10;
    }
L_0898DA10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DA20;
      }
      goto L_0898DA18;
    }
L_0898DA18:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38))))));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_0898DA20;
L_0898DA20:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DA28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0898DA58;
      }
      goto L_0898DA40;
    }
L_0898DA40:
    ctx.gpr[31] = (0x0898DA48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D978;
L_0898DA48:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(200)));
      if (branch_taken) {
          goto L_0898DA60;
      }
      goto L_0898DA50;
    }
L_0898DA50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DA6C;
      }
      goto L_0898DA58;
    }
L_0898DA58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DAE8;
      }
      goto L_0898DA60;
    }
L_0898DA60:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    goto L_0898DA6C;
L_0898DA6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 750 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 750 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898DA90;
      }
      goto L_0898DA88;
    }
L_0898DA88:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DAC4;
      }
      goto L_0898DA90;
    }
L_0898DA90:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 751 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 51 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898DABC;
      }
      goto L_0898DA9C;
    }
L_0898DA9C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 250 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898DABC;
      }
      goto L_0898DAA4;
    }
L_0898DAA4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DABC;
      }
      goto L_0898DAAC;
    }
L_0898DAAC:
    ctx.gpr[31] = (0x0898DAB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D9E0;
L_0898DAB4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DAD8;
      }
      goto L_0898DABC;
    }
L_0898DABC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DAE8;
      }
      goto L_0898DAC4;
    }
L_0898DAC4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-10000));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_0898DAE8;
      }
      goto L_0898DAD8;
    }
L_0898DAD8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-10000));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), ctx.gpr[4]);
    ctx.gpr[2] = (0u | 1u);
    goto L_0898DAE8;
L_0898DAE8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DAF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DB34;
      }
      goto L_0898DB20;
    }
L_0898DB20:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_0898DBC0;
      }
      goto L_0898DB2C;
    }
L_0898DB2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898DB3C;
      }
      goto L_0898DB34;
    }
L_0898DB34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DBC4;
      }
      goto L_0898DB3C;
    }
L_0898DB3C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DBC0;
      }
      goto L_0898DB44;
    }
L_0898DB44:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DBC0;
      }
      goto L_0898DB50;
    }
L_0898DB50:
    ctx.gpr[31] = (0x0898DB58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C824;
L_0898DB58:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[4] = (0u - ctx.gpr[17]);
      if (branch_taken) {
          goto L_0898DB70;
      }
      goto L_0898DB64;
    }
L_0898DB64:
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
      if (branch_taken) {
          goto L_0898DB78;
      }
      goto L_0898DB70;
    }
L_0898DB70:
    ctx.gpr[17] = (ctx.gpr[17] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    goto L_0898DB78;
L_0898DB78:
    ctx.gpr[31] = (0x0898DB80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C8B0;
L_0898DB80:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[4] = (ctx.gpr[16] << 16u);
      if (branch_taken) {
          goto L_0898DBA4;
      }
      goto L_0898DB8C;
    }
L_0898DB8C:
    ctx.gpr[4] = (0u - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::int32_t>(ctx.gpr[17]) < 65 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898DBB0;
      }
      goto L_0898DBA4;
    }
L_0898DBA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[17] = (static_cast<std::int32_t>(ctx.gpr[17]) < 65 ? 1u : 0u);
    goto L_0898DBB0;
L_0898DBB0:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DBC0;
      }
      goto L_0898DBB8;
    }
L_0898DBB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DBC4;
      }
      goto L_0898DBC0;
    }
L_0898DBC0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898DBC4;
L_0898DBC4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DBD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DC18;
      }
      goto L_0898DBF4;
    }
L_0898DBF4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DC10;
      }
      goto L_0898DC00;
    }
L_0898DC00:
    ctx.gpr[31] = (0x0898DC08u);
    // nop
    goto L_0898C0B4;
L_0898DC08:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DC20;
      }
      goto L_0898DC10;
    }
L_0898DC10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DC24;
      }
      goto L_0898DC18;
    }
L_0898DC18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DC24;
      }
      goto L_0898DC20;
    }
L_0898DC20:
    ctx.gpr[2] = (0u | 1u);
    goto L_0898DC24;
L_0898DC24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DC30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DC70;
      }
      goto L_0898DC4C;
    }
L_0898DC4C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DC68;
      }
      goto L_0898DC58;
    }
L_0898DC58:
    ctx.gpr[31] = (0x0898DC60u);
    // nop
    goto L_0898C10C;
L_0898DC60:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DC78;
      }
      goto L_0898DC68;
    }
L_0898DC68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DC7C;
      }
      goto L_0898DC70;
    }
L_0898DC70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DC7C;
      }
      goto L_0898DC78;
    }
L_0898DC78:
    ctx.gpr[2] = (0u | 1u);
    goto L_0898DC7C;
L_0898DC7C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DC88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898DC98u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898DC98u) goto L_0898DC98;
    return;
L_0898DC98:
    ctx.gpr[31] = (0x0898DCA0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898DCA0u) goto L_0898DCA0;
    return;
L_0898DCA0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -15 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DCCC;
      }
      goto L_0898DCB0;
    }
L_0898DCB0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-16024))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < -5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DCCC;
      }
      goto L_0898DCC0;
    }
L_0898DCC0:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16024), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DCD4;
      }
      goto L_0898DCCC;
    }
L_0898DCCC:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16024), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    goto L_0898DCD4;
L_0898DCD4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DCE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898DCF0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898DCF0u) goto L_0898DCF0;
    return;
L_0898DCF0:
    ctx.gpr[31] = (0x0898DCF8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898DCF8u) goto L_0898DCF8;
    return;
L_0898DCF8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DD24;
      }
      goto L_0898DD08;
    }
L_0898DD08:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-16022))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 6 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DD24;
      }
      goto L_0898DD18;
    }
L_0898DD18:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16022), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DD2C;
      }
      goto L_0898DD24;
    }
L_0898DD24:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16022), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    goto L_0898DD2C;
L_0898DD2C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DD38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898DD48u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898DD48u) goto L_0898DD48;
    return;
L_0898DD48:
    ctx.gpr[31] = (0x0898DD50u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898DD50u) goto L_0898DD50;
    return;
L_0898DD50:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -25 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DD7C;
      }
      goto L_0898DD60;
    }
L_0898DD60:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-16020))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < -20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DD7C;
      }
      goto L_0898DD70;
    }
L_0898DD70:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16020), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DD84;
      }
      goto L_0898DD7C;
    }
L_0898DD7C:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16020), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    goto L_0898DD84;
L_0898DD84:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DD90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898DDA0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898DDA0u) goto L_0898DDA0;
    return;
L_0898DDA0:
    ctx.gpr[31] = (0x0898DDA8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898DDA8u) goto L_0898DDA8;
    return;
L_0898DDA8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 26 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DDD4;
      }
      goto L_0898DDB8;
    }
L_0898DDB8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-16018))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DDD4;
      }
      goto L_0898DDC8;
    }
L_0898DDC8:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16018), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DDDC;
      }
      goto L_0898DDD4;
    }
L_0898DDD4:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-16018), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    goto L_0898DDDC;
L_0898DDDC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DDE8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DE10;
      }
      goto L_0898DDFC;
    }
L_0898DDFC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DE18;
      }
      goto L_0898DE08;
    }
L_0898DE08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DE28;
      }
      goto L_0898DE10;
    }
L_0898DE10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DE2C;
      }
      goto L_0898DE18;
    }
L_0898DE18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DE28;
      }
      goto L_0898DE24;
    }
L_0898DE24:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898DE28;
L_0898DE28:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_0898DE2C;
L_0898DE2C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DE34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DE7C;
      }
      goto L_0898DE58;
    }
L_0898DE58:
    ctx.gpr[31] = (0x0898DE60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898DE60u) goto L_0898DE60;
    return;
L_0898DE60:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898DEC8;
      }
      goto L_0898DE74;
    }
L_0898DE74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DE84;
      }
      goto L_0898DE7C;
    }
L_0898DE7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DFCC;
      }
      goto L_0898DE84;
    }
L_0898DE84:
    ctx.gpr[31] = (0x0898DE8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D14C;
L_0898DE8C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DEE0;
      }
      goto L_0898DE94;
    }
L_0898DE94:
    ctx.gpr[31] = (0x0898DE9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898DE9Cu) goto L_0898DE9C;
    return;
L_0898DE9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2244)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898DEE0;
      }
      goto L_0898DEAC;
    }
L_0898DEAC:
    ctx.gpr[31] = (0x0898DEB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898DEB4u) goto L_0898DEB4;
    return;
L_0898DEB4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898DEE0;
      }
      goto L_0898DEC8;
    }
L_0898DEC8:
    ctx.gpr[31] = (0x0898DED0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898DED0u) goto L_0898DED0;
    return;
L_0898DED0:
    ctx.gpr[31] = (0x0898DED8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 219u, 0x08908C50u>(ctx, &aot_mem) && ctx.pc == 0x0898DED8u) goto L_0898DED8;
    return;
L_0898DED8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DEF4;
      }
      goto L_0898DEE0;
    }
L_0898DEE0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
      if (branch_taken) {
          goto L_0898DEFC;
      }
      goto L_0898DEEC;
    }
L_0898DEEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DFB8;
      }
      goto L_0898DEF4;
    }
L_0898DEF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DFCC;
      }
      goto L_0898DEFC;
    }
L_0898DEFC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF04;
    }
L_0898DF04:
    ctx.gpr[31] = (0x0898DF0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898DF0Cu) goto L_0898DF0C;
    return;
L_0898DF0C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3262))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2237u << 16u);
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF24;
    }
L_0898DF24:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 8u);
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF58;
    }
L_0898DF58:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 16u);
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF60;
    }
L_0898DF60:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 46u);
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF68;
    }
L_0898DF68:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 47u);
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF70;
    }
L_0898DF70:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 34u);
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF78;
    }
L_0898DF78:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DF80;
    }
L_0898DF80:
    ctx.gpr[31] = (0x0898DF88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C824;
L_0898DF88:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DFA0;
      }
      goto L_0898DF90;
    }
L_0898DF90:
    ctx.gpr[31] = (0x0898DF98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898C8B0;
L_0898DF98:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898DFA8;
      }
      goto L_0898DFA0;
    }
L_0898DFA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DFCC;
      }
      goto L_0898DFA8;
    }
L_0898DFA8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898DFCC;
      }
      goto L_0898DFB8;
    }
L_0898DFB8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898DFC8;
      }
      goto L_0898DFC0;
    }
L_0898DFC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0898DFCC;
      }
      goto L_0898DFC8;
    }
L_0898DFC8:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898DFCC;
L_0898DFCC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898DFDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E020;
      }
      goto L_0898E004;
    }
L_0898E004:
    ctx.gpr[31] = (0x0898E00Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898E00Cu) goto L_0898E00C;
    return;
L_0898E00C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E028;
      }
      goto L_0898E018;
    }
L_0898E018:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E050;
      }
      goto L_0898E020;
    }
L_0898E020:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E0C0;
      }
      goto L_0898E028;
    }
L_0898E028:
    ctx.gpr[31] = (0x0898E030u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898E030u) goto L_0898E030;
    return;
L_0898E030:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898E070;
      }
      goto L_0898E03C;
    }
L_0898E03C:
    ctx.gpr[31] = (0x0898E044u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898E044u) goto L_0898E044;
    return;
L_0898E044:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898E070;
      }
      goto L_0898E050;
    }
L_0898E050:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898E080;
    }
    goto L_0898E060;
L_0898E060:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0898E090;
      }
      goto L_0898E068;
    }
L_0898E068:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E0C0;
      }
      goto L_0898E070;
    }
L_0898E070:
    ctx.gpr[31] = (0x0898E078u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0898E078u) goto L_0898E078;
    return;
L_0898E078:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898E0C0;
      }
      goto L_0898E080;
    }
L_0898E080:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E068;
      }
      goto L_0898E088;
    }
L_0898E088:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E098;
      }
      goto L_0898E090;
    }
L_0898E090:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E0C0;
      }
      goto L_0898E098;
    }
L_0898E098:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E0BC;
      }
      goto L_0898E0A4;
    }
L_0898E0A4:
    ctx.gpr[31] = (0x0898E0ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898E0ACu) goto L_0898E0AC;
    return;
L_0898E0AC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E0BC;
      }
      goto L_0898E0B8;
    }
L_0898E0B8:
    ctx.gpr[17] = (0u | 1u);
    goto L_0898E0BC;
L_0898E0BC:
    ctx.gpr[2] = (ctx.gpr[17] & 255u);
    goto L_0898E0C0;
L_0898E0C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E0D4:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E104;
      }
      goto L_0898E0E8;
    }
L_0898E0E8:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898E0FC;
      }
      goto L_0898E0F4;
    }
L_0898E0F4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E10C;
      }
      goto L_0898E0FC;
    }
L_0898E0FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E114;
      }
      goto L_0898E104;
    }
L_0898E104:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E114;
      }
      goto L_0898E10C;
    }
L_0898E10C:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38))))));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_0898E114;
L_0898E114:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E11C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E14C;
      }
      goto L_0898E130;
    }
L_0898E130:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898E144;
      }
      goto L_0898E13C;
    }
L_0898E13C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E154;
      }
      goto L_0898E144;
    }
L_0898E144:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E15C;
      }
      goto L_0898E14C;
    }
L_0898E14C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E15C;
      }
      goto L_0898E154;
    }
L_0898E154:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    goto L_0898E15C;
L_0898E15C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E164:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898E27C;
      }
      goto L_0898E180;
    }
L_0898E180:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E27C;
      }
      goto L_0898E188;
    }
L_0898E188:
    ctx.gpr[31] = (0x0898E190u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898E190u) goto L_0898E190;
    return;
L_0898E190:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E204;
      }
      goto L_0898E19C;
    }
L_0898E19C:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[4] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_0898E1C8;
      }
      goto L_0898E1B4;
    }
L_0898E1B4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898E1F4;
      }
      goto L_0898E1C8;
    }
L_0898E1C8:
    ctx.gpr[31] = (0x0898E1D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898E1D0u) goto L_0898E1D0;
    return;
L_0898E1D0:
    // vcs-eu-input-hook gun aim x: the second stick when the pad reads centred.
    if (vcs::vcs_camera_hook_enabled() && ctx.gpr[2] == 0u)
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_x())));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E280;
      }
      goto L_0898E1F4;
    }
L_0898E1F4:
    ctx.gpr[31] = (0x0898E1FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898E1FCu) goto L_0898E1FC;
    return;
L_0898E1FC:
    // vcs-eu-input-hook gun aim x: the second stick when the pad reads centred.
    if (vcs::vcs_camera_hook_enabled() && ctx.gpr[2] == 0u)
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_x())));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E280;
      }
      goto L_0898E204;
    }
L_0898E204:
    ctx.gpr[31] = (0x0898E20Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898E20Cu) goto L_0898E20C;
    return;
L_0898E20C:
    // vcs-eu-input-hook gun aim x: the second stick when the pad reads centred.
    if (vcs::vcs_camera_hook_enabled() && ctx.gpr[2] == 0u)
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_x())));
    ctx.gpr[4] = (2237u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[5] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0898E240;
      }
      goto L_0898E228;
    }
L_0898E228:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[4] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (16076u << 16u);
      if (branch_taken) {
          goto L_0898E25C;
      }
      goto L_0898E240;
    }
L_0898E240:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E280;
      }
      goto L_0898E25C;
    }
L_0898E25C:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E280;
      }
      goto L_0898E27C;
    }
L_0898E27C:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898E280;
L_0898E280:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E290:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_0898E3A4;
      }
      goto L_0898E2AC;
    }
L_0898E2AC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E3A4;
      }
      goto L_0898E2B4;
    }
L_0898E2B4:
    ctx.gpr[31] = (0x0898E2BCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898E2BCu) goto L_0898E2BC;
    return;
L_0898E2BC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E334;
      }
      goto L_0898E2C8;
    }
L_0898E2C8:
    ctx.gpr[31] = (0x0898E2D0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898E2D0u) goto L_0898E2D0;
    return;
L_0898E2D0:
    ctx.gpr[31] = (0x0898E2D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898E2D8u) goto L_0898E2D8;
    return;
L_0898E2D8:
    // vcs-eu-input-hook gun aim y: the second stick when the pad reads centred.
    if (vcs::vcs_camera_hook_enabled() && ctx.gpr[2] == 0u)
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_y())));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0898E2EC;
      }
      goto L_0898E2E8;
    }
L_0898E2E8:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_0898E2EC;
L_0898E2EC:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[4] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898E320;
      }
      goto L_0898E304;
    }
L_0898E304:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E3A8;
      }
      goto L_0898E320;
    }
L_0898E320:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E3A8;
      }
      goto L_0898E334;
    }
L_0898E334:
    ctx.gpr[31] = (0x0898E33Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898E33Cu) goto L_0898E33C;
    return;
L_0898E33C:
    // vcs-eu-input-hook gun aim y: the second stick when the pad reads centred.
    if (vcs::vcs_camera_hook_enabled() && ctx.gpr[2] == 0u)
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_y())));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0898E350;
      }
      goto L_0898E34C;
    }
L_0898E34C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_0898E350;
L_0898E350:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(1976))))));
    ctx.gpr[4] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (16076u << 16u);
      if (branch_taken) {
          goto L_0898E384;
      }
      goto L_0898E368;
    }
L_0898E368:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E3A8;
      }
      goto L_0898E384;
    }
L_0898E384:
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E3A8;
      }
      goto L_0898E3A4;
    }
L_0898E3A4:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898E3A8;
L_0898E3A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E3B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    // vcs-eu-input-hook camera x: satisfy the D-pad ramp.
    if (vcs::vcs_camera_hook_enabled()) ctx.gpr[5] = (7u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E4AC;
      }
      goto L_0898E3D8;
    }
L_0898E3D8:
    ctx.gpr[31] = (0x0898E3E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D14C;
L_0898E3E0:
    // vcs-eu-input-hook camera x: never skip the stick read.
    if (vcs::vcs_camera_hook_enabled()) goto L_0898E43C;
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E43C;
      }
      goto L_0898E3E8;
    }
L_0898E3E8:
    ctx.gpr[31] = (0x0898E3F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E3F0u) goto L_0898E3F0;
    return;
L_0898E3F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2244)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898E43C;
      }
      goto L_0898E400;
    }
L_0898E400:
    ctx.gpr[31] = (0x0898E408u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E408u) goto L_0898E408;
    return;
L_0898E408:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898E438;
      }
      goto L_0898E41C;
    }
L_0898E41C:
    ctx.gpr[31] = (0x0898E424u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E424u) goto L_0898E424;
    return;
L_0898E424:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898E43C;
      }
      goto L_0898E438;
    }
L_0898E438:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    goto L_0898E43C;
L_0898E43C:
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_0898E470;
      }
      goto L_0898E448;
    }
L_0898E448:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E470;
      }
      goto L_0898E454;
    }
L_0898E454:
    ctx.gpr[31] = (0x0898E45Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898E45Cu) goto L_0898E45C;
    return;
L_0898E45C:
    // vcs-eu-input-hook camera x from the touch/mouse/pad second stick.
    if (vcs::vcs_camera_hook_enabled()) {
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_x())));
        goto L_0898E464;
    }
    ctx.gpr[31] = (0x0898E464u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898E464u) goto L_0898E464;
    return;
L_0898E464:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0898E470;
      }
      goto L_0898E470;
    }
L_0898E470:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898E498;
      }
      goto L_0898E484;
    }
L_0898E484:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E4B0;
      }
      goto L_0898E498;
    }
L_0898E498:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E4B0;
      }
      goto L_0898E4AC;
    }
L_0898E4AC:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898E4B0;
L_0898E4B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E4C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    // vcs-eu-input-hook camera y: satisfy the D-pad ramp.
    if (vcs::vcs_camera_hook_enabled()) ctx.gpr[5] = (7u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 7 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E574;
      }
      goto L_0898E4E0;
    }
L_0898E4E0:
    ctx.gpr[31] = (0x0898E4E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D14C;
L_0898E4E8:
    // vcs-eu-input-hook camera y: never skip the stick read.
    if (vcs::vcs_camera_hook_enabled()) goto L_0898E4F4;
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E4F4;
      }
      goto L_0898E4F0;
    }
L_0898E4F0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    goto L_0898E4F4;
L_0898E4F4:
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_0898E538;
      }
      goto L_0898E500;
    }
L_0898E500:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E538;
      }
      goto L_0898E50C;
    }
L_0898E50C:
    ctx.gpr[31] = (0x0898E514u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0898E514u) goto L_0898E514;
    return;
L_0898E514:
    // vcs-eu-input-hook camera y from the touch/mouse/pad second stick.
    if (vcs::vcs_camera_hook_enabled()) {
        ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(vcs::vcs_camera_axis_y())));
        goto L_0898E51C;
    }
    ctx.gpr[31] = (0x0898E51Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 988u, 0x0898BEC4u>(ctx, &aot_mem) && ctx.pc == 0x0898E51Cu) goto L_0898E51C;
    return;
L_0898E51C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_0898E530;
      }
      goto L_0898E52C;
    }
L_0898E52C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_0898E530;
L_0898E530:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E538;
      }
      goto L_0898E538;
    }
L_0898E538:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898E560;
      }
      goto L_0898E54C;
    }
L_0898E54C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E578;
      }
      goto L_0898E560;
    }
L_0898E560:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898E578;
      }
      goto L_0898E574;
    }
L_0898E574:
    ctx.gpr[2] = (0u | 0u);
    goto L_0898E578;
L_0898E578:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E588:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898E59Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0898D564;
L_0898E59C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), ctx.gpr[2]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E5B8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7696)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898E5C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] << 16u);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 12u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[11] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[31]);
    goto L_0898E608;
L_0898E608:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[11] = (ctx.gpr[5] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_0898E608;
      }
      goto L_0898E62C;
    }
L_0898E62C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store16(ctx.gpr[11] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[10]));
      if (branch_taken) {
          goto L_0898E638;
      }
      goto L_0898E634;
    }
L_0898E634:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9319), static_cast<std::uint8_t>(0u));
    goto L_0898E638;
L_0898E638:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898E65C;
      }
      goto L_0898E640;
    }
L_0898E640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (17152u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_0898E664;
      }
      goto L_0898E654;
    }
L_0898E654:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E670;
      }
      goto L_0898E65C;
    }
L_0898E65C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898EED0;
      }
      goto L_0898E664;
    }
L_0898E664:
    ctx.gpr[31] = (0x0898E66Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E66Cu) goto L_0898E66C;
    return;
L_0898E66C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898E670;
L_0898E670:
    ctx.gpr[31] = (0x0898E678u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 553u, 0x0889E620u>(ctx, &aot_mem) && ctx.pc == 0x0898E678u) goto L_0898E678;
    return;
L_0898E678:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_0898E694;
    }
    goto L_0898E684;
L_0898E684:
    ctx.gpr[31] = (0x0898E68Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E68Cu) goto L_0898E68C;
    return;
L_0898E68C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_0898E694;
L_0898E694:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_0898E6CC;
      }
      goto L_0898E6C0;
    }
L_0898E6C0:
    ctx.gpr[31] = (0x0898E6C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E6C8u) goto L_0898E6C8;
    return;
L_0898E6C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898E6CC;
L_0898E6CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) & 0x7FFFFFFFu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16136)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_0898E720;
      }
      goto L_0898E70C;
    }
L_0898E70C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898E72C;
      }
      goto L_0898E720;
    }
L_0898E720:
    ctx.gpr[31] = (0x0898E728u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73974u;
    return;
L_0898E728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898E72C;
L_0898E72C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E740;
      }
      goto L_0898E734;
    }
L_0898E734:
    ctx.gpr[31] = (0x0898E73Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E73Cu) goto L_0898E73C;
    return;
L_0898E73C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898E740;
L_0898E740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898E760;
    }
    goto L_0898E760;
L_0898E760:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(50), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(50))))));
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16140)));
      if (branch_taken) {
          goto L_0898E77C;
      }
      goto L_0898E774;
    }
L_0898E774:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_0898E77C;
L_0898E77C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898E78C;
      }
      goto L_0898E784;
    }
L_0898E784:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
    goto L_0898E78C;
L_0898E78C:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898E7D0;
      }
      goto L_0898E79C;
    }
L_0898E79C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0898E808;
      }
      goto L_0898E7D0;
    }
L_0898E7D0:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_0898E808;
L_0898E808:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898E84C;
      }
      goto L_0898E818;
    }
L_0898E818:
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[6]);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0898E884;
      }
      goto L_0898E84C;
    }
L_0898E84C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[5]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[6]);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<32u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0898E884;
L_0898E884:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_0898E8A8;
    }
    goto L_0898E898;
L_0898E898:
    ctx.gpr[31] = (0x0898E8A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E8A0u) goto L_0898E8A0;
    return;
L_0898E8A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_0898E8A8;
L_0898E8A8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_0898E8FC;
    }
    goto L_0898E8EC;
L_0898E8EC:
    ctx.gpr[31] = (0x0898E8F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E8F4u) goto L_0898E8F4;
    return;
L_0898E8F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_0898E8FC;
L_0898E8FC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 100 ? 1u : 0u);
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[8]));
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[6] = (0u | 255u);
        goto L_0898E94C;
    }
    goto L_0898E94C;
L_0898E94C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < -99 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (0u | 255u);
        goto L_0898E960;
    }
    goto L_0898E960;
L_0898E960:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -99 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (0u | 255u);
        goto L_0898E974;
    }
    goto L_0898E974;
L_0898E974:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(30), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 100 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[6] = (0u | 255u);
        goto L_0898E988;
    }
    goto L_0898E988;
L_0898E988:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E9A4;
      }
      goto L_0898E998;
    }
L_0898E998:
    ctx.gpr[31] = (0x0898E9A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E9A0u) goto L_0898E9A0;
    return;
L_0898E9A0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898E9A4;
L_0898E9A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898E9C0;
    }
    goto L_0898E9C0;
L_0898E9C0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898E9DC;
      }
      goto L_0898E9D0;
    }
L_0898E9D0:
    ctx.gpr[31] = (0x0898E9D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898E9D8u) goto L_0898E9D8;
    return;
L_0898E9D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898E9DC;
L_0898E9DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898E9F8;
    }
    goto L_0898E9F8;
L_0898E9F8:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[17]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EA1C;
      }
      goto L_0898EA10;
    }
L_0898EA10:
    ctx.gpr[31] = (0x0898EA18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EA18u) goto L_0898EA18;
    return;
L_0898EA18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EA1C;
L_0898EA1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EA38;
    }
    goto L_0898EA38;
L_0898EA38:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EA54;
      }
      goto L_0898EA48;
    }
L_0898EA48:
    ctx.gpr[31] = (0x0898EA50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EA50u) goto L_0898EA50;
    return;
L_0898EA50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EA54;
L_0898EA54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EA70;
    }
    goto L_0898EA70;
L_0898EA70:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EA8C;
      }
      goto L_0898EA80;
    }
L_0898EA80:
    ctx.gpr[31] = (0x0898EA88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EA88u) goto L_0898EA88;
    return;
L_0898EA88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EA8C;
L_0898EA8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EAA8;
    }
    goto L_0898EAA8;
L_0898EAA8:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EAC4;
      }
      goto L_0898EAB8;
    }
L_0898EAB8:
    ctx.gpr[31] = (0x0898EAC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EAC0u) goto L_0898EAC0;
    return;
L_0898EAC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EAC4;
L_0898EAC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EAE0;
    }
    goto L_0898EAE0;
L_0898EAE0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EAFC;
      }
      goto L_0898EAF0;
    }
L_0898EAF0:
    ctx.gpr[31] = (0x0898EAF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EAF8u) goto L_0898EAF8;
    return;
L_0898EAF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EAFC;
L_0898EAFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EB18;
    }
    goto L_0898EB18;
L_0898EB18:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EB34;
      }
      goto L_0898EB28;
    }
L_0898EB28:
    ctx.gpr[31] = (0x0898EB30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EB30u) goto L_0898EB30;
    return;
L_0898EB30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EB34;
L_0898EB34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EB4C;
    }
    goto L_0898EB4C;
L_0898EB4C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EB68;
      }
      goto L_0898EB5C;
    }
L_0898EB5C:
    ctx.gpr[31] = (0x0898EB64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EB64u) goto L_0898EB64;
    return;
L_0898EB64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EB68;
L_0898EB68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 32768u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EB84;
    }
    goto L_0898EB84;
L_0898EB84:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EBA0;
      }
      goto L_0898EB94;
    }
L_0898EB94:
    ctx.gpr[31] = (0x0898EB9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EB9Cu) goto L_0898EB9C;
    return;
L_0898EB9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EBA0;
L_0898EBA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 4096u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EBBC;
    }
    goto L_0898EBBC;
L_0898EBBC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EBD8;
      }
      goto L_0898EBCC;
    }
L_0898EBCC:
    ctx.gpr[31] = (0x0898EBD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EBD4u) goto L_0898EBD4;
    return;
L_0898EBD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EBD8;
L_0898EBD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EBF4;
    }
    goto L_0898EBF4;
L_0898EBF4:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EC10;
      }
      goto L_0898EC04;
    }
L_0898EC04:
    ctx.gpr[31] = (0x0898EC0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 102u, 0x08B6871Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EC0Cu) goto L_0898EC0C;
    return;
L_0898EC0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5932)));
    goto L_0898EC10;
L_0898EC10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] & 8192u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 255u);
        goto L_0898EC2C;
    }
    goto L_0898EC2C;
L_0898EC2C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0898EC4C;
      }
      goto L_0898EC3C;
    }
L_0898EC3C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0898EC50;
      }
      goto L_0898EC48;
    }
L_0898EC48:
    ctx.gpr[4] = (0u | 1u);
    goto L_0898EC4C;
L_0898EC4C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0898EC50;
L_0898EC50:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898ECA4;
      }
      goto L_0898EC58;
    }
L_0898EC58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_0898EC80;
      }
      goto L_0898EC68;
    }
L_0898EC68:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x0898EC78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x0898EC78u) goto L_0898EC78;
    return;
L_0898EC78:
    ctx.gpr[31] = (0x0898EC80u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16124));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x0898EC80u) goto L_0898EC80;
    return;
L_0898EC80:
    ctx.gpr[31] = (0x0898EC88u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x0898EC88u) goto L_0898EC88;
    return;
L_0898EC88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (2201u << 16u);
      if (branch_taken) {
          goto L_0898EC98;
      }
      goto L_0898EC90;
    }
L_0898EC90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
      if (branch_taken) {
          goto L_0898EC9C;
      }
      goto L_0898EC98;
    }
L_0898EC98:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-6728));
    goto L_0898EC9C;
L_0898EC9C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(204), ctx.gpr[17]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    goto L_0898ECA4;
L_0898ECA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(6))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(166)));
      if (branch_taken) {
          goto L_0898ECC8;
      }
      goto L_0898ECB8;
    }
L_0898ECB8:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0898ECCC;
      }
      goto L_0898ECC4;
    }
L_0898ECC4:
    ctx.gpr[5] = (0u | 1u);
    goto L_0898ECC8;
L_0898ECC8:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_0898ECCC;
L_0898ECCC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898ECDC;
      }
      goto L_0898ECD4;
    }
L_0898ECD4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(204), ctx.gpr[5]);
    goto L_0898ECDC;
L_0898ECDC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898ED08;
      }
      goto L_0898ECE8;
    }
L_0898ECE8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_0898ED08;
L_0898ED08:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(46), static_cast<std::uint16_t>(0u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_0898ED64;
      }
      goto L_0898ED14;
    }
L_0898ED14:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898ED4C;
      }
      goto L_0898ED20;
    }
L_0898ED20:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(60))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898ED40;
      }
      goto L_0898ED2C;
    }
L_0898ED2C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898ED40;
      }
      goto L_0898ED38;
    }
L_0898ED38:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
      if (branch_taken) {
          goto L_0898ED64;
      }
      goto L_0898ED40;
    }
L_0898ED40:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_0898ED64;
      }
      goto L_0898ED4C;
    }
L_0898ED4C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898ED64;
      }
      goto L_0898ED54;
    }
L_0898ED54:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898ED64;
      }
      goto L_0898ED60;
    }
L_0898ED60:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(0u));
    goto L_0898ED64;
L_0898ED64:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898ED6C;
    }
L_0898ED6C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898ED78;
    }
L_0898ED78:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898ED84;
    }
L_0898ED84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898ED90;
    }
L_0898ED90:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898ED9C;
    }
L_0898ED9C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(20))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDA8;
    }
L_0898EDA8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(22))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDB4;
    }
L_0898EDB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(24))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDC0;
    }
L_0898EDC0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDCC;
    }
L_0898EDCC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDD8;
    }
L_0898EDD8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDE4;
    }
L_0898EDE4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDF0;
    }
L_0898EDF0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(34))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EDFC;
    }
L_0898EDFC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(36))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EE08;
    }
L_0898EE08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EE14;
    }
L_0898EE14:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EE20;
    }
L_0898EE20:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EE2C;
    }
L_0898EE2C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EE38;
    }
L_0898EE38:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(46))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE50;
      }
      goto L_0898EE44;
    }
L_0898EE44:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE58;
      }
      goto L_0898EE50;
    }
L_0898EE50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), ctx.gpr[4]);
    goto L_0898EE58;
L_0898EE58:
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(166), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EE74;
      }
      goto L_0898EE70;
    }
L_0898EE70:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(166), static_cast<std::uint8_t>(0u));
    goto L_0898EE74;
L_0898EE74:
    ctx.gpr[31] = (0x0898EE7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D1AC;
L_0898EE7C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(166)));
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(158), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    goto L_0898EE90;
L_0898EE90:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(102))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(122))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(104), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(124), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_0898EE90;
      }
      goto L_0898EEAC;
    }
L_0898EEAC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9317)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EEBC;
      }
      goto L_0898EEB8;
    }
L_0898EEB8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-1048), static_cast<std::uint8_t>(0u));
    goto L_0898EEBC;
L_0898EEBC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(167)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898EED0;
      }
      goto L_0898EEC8;
    }
L_0898EEC8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(167), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0898EED0;
L_0898EED0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898EEF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[5] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    goto L_0898EF1C;
L_0898EF1C:
    ctx.gpr[6] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(169))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(170), static_cast<std::uint8_t>(ctx.gpr[7]));
      if (branch_taken) {
          goto L_0898EF1C;
      }
      goto L_0898EF38;
    }
L_0898EF38:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
        goto L_0898EF58;
    }
    goto L_0898EF48;
L_0898EF48:
    ctx.gpr[31] = (0x0898EF50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EF50u) goto L_0898EF50;
    return;
L_0898EF50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    goto L_0898EF58;
L_0898EF58:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EF90;
      }
      goto L_0898EF60;
    }
L_0898EF60:
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(169));
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898EF74u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21056));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898EF74u) goto L_0898EF74;
    return;
L_0898EF74:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EF98;
      }
      goto L_0898EF7C;
    }
L_0898EF7C:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898EF88u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 174u, 0x0898913Cu>(ctx, &aot_mem) && ctx.pc == 0x0898EF88u) goto L_0898EF88;
    return;
L_0898EF88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898EF90;
    }
L_0898EF90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898EF98;
    }
L_0898EF98:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898EFA8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21047));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898EFA8u) goto L_0898EFA8;
    return;
L_0898EFA8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EFC4;
      }
      goto L_0898EFB0;
    }
L_0898EFB0:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898EFBCu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 228u, 0x089893E4u>(ctx, &aot_mem) && ctx.pc == 0x0898EFBCu) goto L_0898EFBC;
    return;
L_0898EFBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898EFC4;
    }
L_0898EFC4:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898EFD4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21038));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898EFD4u) goto L_0898EFD4;
    return;
L_0898EFD4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898EFF0;
      }
      goto L_0898EFDC;
    }
L_0898EFDC:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898EFE8u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 280u, 0x08989670u>(ctx, &aot_mem) && ctx.pc == 0x0898EFE8u) goto L_0898EFE8;
    return;
L_0898EFE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898EFF0;
    }
L_0898EFF0:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F000u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21029));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F000u) goto L_0898F000;
    return;
L_0898F000:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F01C;
      }
      goto L_0898F008;
    }
L_0898F008:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F014u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 515u, 0x0898A3D8u>(ctx, &aot_mem) && ctx.pc == 0x0898F014u) goto L_0898F014;
    return;
L_0898F014:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F01C;
    }
L_0898F01C:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F02Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21020));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F02Cu) goto L_0898F02C;
    return;
L_0898F02C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F048;
      }
      goto L_0898F034;
    }
L_0898F034:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F040u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 527u, 0x0898A4BCu>(ctx, &aot_mem) && ctx.pc == 0x0898F040u) goto L_0898F040;
    return;
L_0898F040:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F048;
    }
L_0898F048:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F058u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21011));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F058u) goto L_0898F058;
    return;
L_0898F058:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F078;
      }
      goto L_0898F060;
    }
L_0898F060:
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x0898F070u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 344u, 0x089899B4u>(ctx, &aot_mem) && ctx.pc == 0x0898F070u) goto L_0898F070;
    return;
L_0898F070:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F078;
    }
L_0898F078:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F088u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-21002));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F088u) goto L_0898F088;
    return;
L_0898F088:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F0A4;
      }
      goto L_0898F090;
    }
L_0898F090:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F09Cu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 540u, 0x0898A58Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F09Cu) goto L_0898F09C;
    return;
L_0898F09C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F0A4;
    }
L_0898F0A4:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F0B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20993));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F0B4u) goto L_0898F0B4;
    return;
L_0898F0B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F0D0;
      }
      goto L_0898F0BC;
    }
L_0898F0BC:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F0C8u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 556u, 0x0898A66Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F0C8u) goto L_0898F0C8;
    return;
L_0898F0C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F0D0;
    }
L_0898F0D0:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F0E0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20984));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F0E0u) goto L_0898F0E0;
    return;
L_0898F0E0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F0FC;
      }
      goto L_0898F0E8;
    }
L_0898F0E8:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F0F4u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 570u, 0x0898A72Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F0F4u) goto L_0898F0F4;
    return;
L_0898F0F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F0FC;
    }
L_0898F0FC:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F10Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20975));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F10Cu) goto L_0898F10C;
    return;
L_0898F10C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F128;
      }
      goto L_0898F114;
    }
L_0898F114:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F120u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 583u, 0x0898A7E0u>(ctx, &aot_mem) && ctx.pc == 0x0898F120u) goto L_0898F120;
    return;
L_0898F120:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F128;
    }
L_0898F128:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F138u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20966));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F138u) goto L_0898F138;
    return;
L_0898F138:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F154;
      }
      goto L_0898F140;
    }
L_0898F140:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F14Cu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 596u, 0x0898A894u>(ctx, &aot_mem) && ctx.pc == 0x0898F14Cu) goto L_0898F14C;
    return;
L_0898F14C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F154;
    }
L_0898F154:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F164u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20957));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F164u) goto L_0898F164;
    return;
L_0898F164:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F180;
      }
      goto L_0898F16C;
    }
L_0898F16C:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F178u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 609u, 0x0898A948u>(ctx, &aot_mem) && ctx.pc == 0x0898F178u) goto L_0898F178;
    return;
L_0898F178:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F180;
    }
L_0898F180:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F190u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20948));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F190u) goto L_0898F190;
    return;
L_0898F190:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F1AC;
      }
      goto L_0898F198;
    }
L_0898F198:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F1A4u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 622u, 0x0898A9FCu>(ctx, &aot_mem) && ctx.pc == 0x0898F1A4u) goto L_0898F1A4;
    return;
L_0898F1A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F1AC;
    }
L_0898F1AC:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F1BCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20939));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F1BCu) goto L_0898F1BC;
    return;
L_0898F1BC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F1D8;
      }
      goto L_0898F1C4;
    }
L_0898F1C4:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F1D0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 416u, 0x08989E10u>(ctx, &aot_mem) && ctx.pc == 0x0898F1D0u) goto L_0898F1D0;
    return;
L_0898F1D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F1D8;
    }
L_0898F1D8:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F1E8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20930));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F1E8u) goto L_0898F1E8;
    return;
L_0898F1E8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F204;
      }
      goto L_0898F1F0;
    }
L_0898F1F0:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F1FCu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 635u, 0x0898AAB0u>(ctx, &aot_mem) && ctx.pc == 0x0898F1FCu) goto L_0898F1FC;
    return;
L_0898F1FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F204;
    }
L_0898F204:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F214u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20921));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F214u) goto L_0898F214;
    return;
L_0898F214:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F230;
      }
      goto L_0898F21C;
    }
L_0898F21C:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F228u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 420u, 0x08989E48u>(ctx, &aot_mem) && ctx.pc == 0x0898F228u) goto L_0898F228;
    return;
L_0898F228:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F230;
    }
L_0898F230:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F240u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20912));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F240u) goto L_0898F240;
    return;
L_0898F240:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F25C;
      }
      goto L_0898F248;
    }
L_0898F248:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F254u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 443u, 0x08989F90u>(ctx, &aot_mem) && ctx.pc == 0x0898F254u) goto L_0898F254;
    return;
L_0898F254:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F25C;
    }
L_0898F25C:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F26Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20903));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F26Cu) goto L_0898F26C;
    return;
L_0898F26C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F288;
      }
      goto L_0898F274;
    }
L_0898F274:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F280u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 460u, 0x0898A08Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F280u) goto L_0898F280;
    return;
L_0898F280:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F288;
    }
L_0898F288:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F298u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20894));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F298u) goto L_0898F298;
    return;
L_0898F298:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F2B4;
      }
      goto L_0898F2A0;
    }
L_0898F2A0:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F2ACu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 475u, 0x0898A170u>(ctx, &aot_mem) && ctx.pc == 0x0898F2ACu) goto L_0898F2AC;
    return;
L_0898F2AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F2B4;
    }
L_0898F2B4:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F2C4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20885));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F2C4u) goto L_0898F2C4;
    return;
L_0898F2C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F2E0;
      }
      goto L_0898F2CC;
    }
L_0898F2CC:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F2D8u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 487u, 0x0898A228u>(ctx, &aot_mem) && ctx.pc == 0x0898F2D8u) goto L_0898F2D8;
    return;
L_0898F2D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F2E0;
    }
L_0898F2E0:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F2F0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20876));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F2F0u) goto L_0898F2F0;
    return;
L_0898F2F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F30C;
      }
      goto L_0898F2F8;
    }
L_0898F2F8:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F304u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 501u, 0x0898A300u>(ctx, &aot_mem) && ctx.pc == 0x0898F304u) goto L_0898F304;
    return;
L_0898F304:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F30C;
    }
L_0898F30C:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F31Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20867));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F31Cu) goto L_0898F31C;
    return;
L_0898F31C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F338;
      }
      goto L_0898F324;
    }
L_0898F324:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F330u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 647u, 0x0898AB68u>(ctx, &aot_mem) && ctx.pc == 0x0898F330u) goto L_0898F330;
    return;
L_0898F330:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F338;
    }
L_0898F338:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F348u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20858));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F348u) goto L_0898F348;
    return;
L_0898F348:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F364;
      }
      goto L_0898F350;
    }
L_0898F350:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F35Cu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 707u, 0x0898AF00u>(ctx, &aot_mem) && ctx.pc == 0x0898F35Cu) goto L_0898F35C;
    return;
L_0898F35C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F364;
    }
L_0898F364:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F374u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20849));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F374u) goto L_0898F374;
    return;
L_0898F374:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F390;
      }
      goto L_0898F37C;
    }
L_0898F37C:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F388u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 721u, 0x0898AFD8u>(ctx, &aot_mem) && ctx.pc == 0x0898F388u) goto L_0898F388;
    return;
L_0898F388:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F390;
    }
L_0898F390:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F3A0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20840));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F3A0u) goto L_0898F3A0;
    return;
L_0898F3A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F3BC;
      }
      goto L_0898F3A8;
    }
L_0898F3A8:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F3B4u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 733u, 0x0898B088u>(ctx, &aot_mem) && ctx.pc == 0x0898F3B4u) goto L_0898F3B4;
    return;
L_0898F3B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F3BC;
    }
L_0898F3BC:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F3CCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20831));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F3CCu) goto L_0898F3CC;
    return;
L_0898F3CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F3E8;
      }
      goto L_0898F3D4;
    }
L_0898F3D4:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F3E0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 745u, 0x0898B138u>(ctx, &aot_mem) && ctx.pc == 0x0898F3E0u) goto L_0898F3E0;
    return;
L_0898F3E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F3E8;
    }
L_0898F3E8:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F3F8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20822));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F3F8u) goto L_0898F3F8;
    return;
L_0898F3F8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F414;
      }
      goto L_0898F400;
    }
L_0898F400:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F40Cu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 418u, 0x08989E2Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F40Cu) goto L_0898F40C;
    return;
L_0898F40C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F414;
    }
L_0898F414:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F424u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20795));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F424u) goto L_0898F424;
    return;
L_0898F424:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F4B8;
      }
      goto L_0898F42C;
    }
L_0898F42C:
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
      if (branch_taken) {
          goto L_0898F458;
      }
      goto L_0898F44C;
    }
L_0898F44C:
    ctx.gpr[31] = (0x0898F454u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898F454u) goto L_0898F454;
    return;
L_0898F454:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0898F458;
L_0898F458:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_0898F490;
      }
      goto L_0898F464;
    }
L_0898F464:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0898F470u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F470u) goto L_0898F470;
    return;
L_0898F470:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F488;
      }
      goto L_0898F47C;
    }
L_0898F47C:
    ctx.gpr[31] = (0x0898F484u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898F484u) goto L_0898F484;
    return;
L_0898F484:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_0898F488;
L_0898F488:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0898F490;
L_0898F490:
    ctx.gpr[31] = (0x0898F498u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898F498u) goto L_0898F498;
    return;
L_0898F498:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898F4B0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898F4B0u) goto L_0898F4B0;
    return;
L_0898F4B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F4B8;
    }
L_0898F4B8:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F4C8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20786));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F4C8u) goto L_0898F4C8;
    return;
L_0898F4C8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F55C;
      }
      goto L_0898F4D0;
    }
L_0898F4D0:
    ctx.gpr[4] = (0u | 32u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-25556), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16104));
      if (branch_taken) {
          goto L_0898F4FC;
      }
      goto L_0898F4F0;
    }
L_0898F4F0:
    ctx.gpr[31] = (0x0898F4F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x0898F4F8u) goto L_0898F4F8;
    return;
L_0898F4F8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_0898F4FC;
L_0898F4FC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_0898F534;
      }
      goto L_0898F508;
    }
L_0898F508:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0898F514u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F514u) goto L_0898F514;
    return;
L_0898F514:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F52C;
      }
      goto L_0898F520;
    }
L_0898F520:
    ctx.gpr[31] = (0x0898F528u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0898F528u) goto L_0898F528;
    return;
L_0898F528:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_0898F52C;
L_0898F52C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_0898F534;
L_0898F534:
    ctx.gpr[31] = (0x0898F53Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0898F53Cu) goto L_0898F53C;
    return;
L_0898F53C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0898F554u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x0898F554u) goto L_0898F554;
    return;
L_0898F554:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F55C;
    }
L_0898F55C:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F56Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20813));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F56Cu) goto L_0898F56C;
    return;
L_0898F56C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F588;
      }
      goto L_0898F574;
    }
L_0898F574:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F580u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 757u, 0x0898B1ECu>(ctx, &aot_mem) && ctx.pc == 0x0898F580u) goto L_0898F580;
    return;
L_0898F580:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F588;
    }
L_0898F588:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F598u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20804));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F598u) goto L_0898F598;
    return;
L_0898F598:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F5B4;
      }
      goto L_0898F5A0;
    }
L_0898F5A0:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F5ACu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 788u, 0x0898B3A8u>(ctx, &aot_mem) && ctx.pc == 0x0898F5ACu) goto L_0898F5AC;
    return;
L_0898F5AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F5B4;
    }
L_0898F5B4:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F5C4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20777));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F5C4u) goto L_0898F5C4;
    return;
L_0898F5C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F5E0;
      }
      goto L_0898F5CC;
    }
L_0898F5CC:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F5D8u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 659u, 0x0898AC20u>(ctx, &aot_mem) && ctx.pc == 0x0898F5D8u) goto L_0898F5D8;
    return;
L_0898F5D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F5E0;
    }
L_0898F5E0:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F5F0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20768));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F5F0u) goto L_0898F5F0;
    return;
L_0898F5F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F60C;
      }
      goto L_0898F5F8;
    }
L_0898F5F8:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F604u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 671u, 0x0898ACD8u>(ctx, &aot_mem) && ctx.pc == 0x0898F604u) goto L_0898F604;
    return;
L_0898F604:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F60C;
    }
L_0898F60C:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F61Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20759));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F61Cu) goto L_0898F61C;
    return;
L_0898F61C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F638;
      }
      goto L_0898F624;
    }
L_0898F624:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F630u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 683u, 0x0898AD90u>(ctx, &aot_mem) && ctx.pc == 0x0898F630u) goto L_0898F630;
    return;
L_0898F630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F638;
    }
L_0898F638:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F648u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20750));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F648u) goto L_0898F648;
    return;
L_0898F648:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F664;
      }
      goto L_0898F650;
    }
L_0898F650:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F65Cu);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 695u, 0x0898AE48u>(ctx, &aot_mem) && ctx.pc == 0x0898F65Cu) goto L_0898F65C;
    return;
L_0898F65C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F664;
    }
L_0898F664:
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0898F674u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20741));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 800u, 0x0898B458u>(ctx, &aot_mem) && ctx.pc == 0x0898F674u) goto L_0898F674;
    return;
L_0898F674:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F688;
      }
      goto L_0898F67C;
    }
L_0898F67C:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[31] = (0x0898F688u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 332u, 0x089898FCu>(ctx, &aot_mem) && ctx.pc == 0x0898F688u) goto L_0898F688;
    return;
L_0898F688:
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
L_0898F6A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898F6BCu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 984u, 0x0898BE84u>(ctx, &aot_mem) && ctx.pc == 0x0898F6BCu) goto L_0898F6BC;
    return;
L_0898F6BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-24920)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0898F79C;
      }
      goto L_0898F6C8;
    }
L_0898F6C8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F6DC;
      }
      goto L_0898F6D4;
    }
L_0898F6D4:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_0898F6DC;
L_0898F6DC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_0898F724;
      }
      goto L_0898F6E8;
    }
L_0898F6E8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < -32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898F700;
      }
      goto L_0898F6F4;
    }
L_0898F6F4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898F768;
      }
      goto L_0898F700;
    }
L_0898F700:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898F768;
      }
      goto L_0898F724;
    }
L_0898F724:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_0898F768;
      }
      goto L_0898F730;
    }
L_0898F730:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 33 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0898F748;
      }
      goto L_0898F73C;
    }
L_0898F73C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898F768;
      }
      goto L_0898F748;
    }
L_0898F748:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_0898F768;
L_0898F768:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-96));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
        goto L_0898F77C;
    }
    goto L_0898F77C;
L_0898F77C:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (0u | 96u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
        goto L_0898F794;
    }
    goto L_0898F794;
L_0898F794:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898F7A0;
      }
      goto L_0898F79C;
    }
L_0898F79C:
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996), static_cast<std::uint16_t>(0u));
    goto L_0898F7A0;
L_0898F7A0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F7D0;
      }
      goto L_0898F7B4;
    }
L_0898F7B4:
    ctx.gpr[31] = (0x0898F7BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898F7BCu) goto L_0898F7BC;
    return;
L_0898F7BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F7D8;
      }
      goto L_0898F7C8;
    }
L_0898F7C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F7F8;
      }
      goto L_0898F7D0;
    }
L_0898F7D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898F8EC;
      }
      goto L_0898F7D8;
    }
L_0898F7D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 194u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0898F7F8;
      }
      goto L_0898F7E8;
    }
L_0898F7E8:
    ctx.gpr[31] = (0x0898F7F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0898D2C4;
L_0898F7F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0898F83C;
      }
      goto L_0898F7F8;
    }
L_0898F7F8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_0898F844;
    }
    goto L_0898F808;
L_0898F808:
    if (static_cast<std::int32_t>(ctx.gpr[4]) >= 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_0898F818;
    }
    goto L_0898F810;
L_0898F810:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898F8EC;
      }
      goto L_0898F818;
    }
L_0898F818:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(102), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(102))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898F8EC;
      }
      goto L_0898F83C;
    }
L_0898F83C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_0898F8EC;
      }
      goto L_0898F844;
    }
L_0898F844:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F810;
      }
      goto L_0898F84C;
    }
L_0898F84C:
    ctx.gpr[31] = (0x0898F854u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(102), static_cast<std::uint16_t>(ctx.gpr[17]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0898F854u) goto L_0898F854;
    return;
L_0898F854:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F898;
      }
      goto L_0898F860;
    }
L_0898F860:
    ctx.gpr[31] = (0x0898F868u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898F868u) goto L_0898F868;
    return;
L_0898F868:
    ctx.gpr[4] = (0u | 3u);
    if (ctx.gpr[2] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_0898F8CC;
    }
    goto L_0898F874;
L_0898F874:
    ctx.gpr[31] = (0x0898F87Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0898F87Cu) goto L_0898F87C;
    return;
L_0898F87C:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0898F898;
      }
      goto L_0898F888;
    }
L_0898F888:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 198u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_0898F8CC;
    }
    goto L_0898F898;
L_0898F898:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(10))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_0898F8AC;
    }
    goto L_0898F8A4;
L_0898F8A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898F810;
      }
      goto L_0898F8AC;
    }
L_0898F8AC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(102))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898F8EC;
      }
      goto L_0898F8CC;
    }
L_0898F8CC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-15996))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(102))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_0898F8EC;
      }
      goto L_0898F8EC;
    }
L_0898F8EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898F900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[7] = (2201u << 16u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[6] = (0u | 216u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5680));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898F924u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-18848));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F924u) goto L_0898F924;
    return;
L_0898F924:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898F930:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898F950u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F950u) goto L_0898F950;
    return;
L_0898F950:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (14979u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4719u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x0898F978u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 432u, 0x08A1AC88u>(ctx, &aot_mem) && ctx.pc == 0x0898F978u) goto L_0898F978;
    return;
L_0898F978:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898F98C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898F9B0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898F9B0u) goto L_0898F9B0;
    return;
L_0898F9B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] << 16u);
    ctx.gpr[7] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x0898F9DCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x0898F9DCu) goto L_0898F9DC;
    return;
L_0898F9DC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898F9F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FA18u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FA18u) goto L_0898FA18;
    return;
L_0898FA18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x0898FA24u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 482u, 0x08B660A4u>(ctx, &aot_mem) && ctx.pc == 0x0898FA24u) goto L_0898FA24;
    return;
L_0898FA24:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898FA5C;
      }
      goto L_0898FA30;
    }
L_0898FA30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x0898FA5Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x0898FA5Cu) goto L_0898FA5C;
    return;
L_0898FA5C:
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
L_0898FA74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FA9Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FA9Cu) goto L_0898FA9C;
    return;
L_0898FA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x0898FAA8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x0898FAA8u) goto L_0898FAA8;
    return;
L_0898FAA8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898FAE0;
      }
      goto L_0898FAB4;
    }
L_0898FAB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] << 16u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 16u));
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x0898FAE0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x0898FAE0u) goto L_0898FAE0;
    return;
L_0898FAE0:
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
L_0898FAF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FB0Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 158u, 0x08A1CDA0u>(ctx, &aot_mem) && ctx.pc == 0x0898FB0Cu) goto L_0898FB0C;
    return;
L_0898FB0C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FB1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FB44u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FB44u) goto L_0898FB44;
    return;
L_0898FB44:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0898FB88u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 203u, 0x08A1D2F0u>(ctx, &aot_mem) && ctx.pc == 0x0898FB88u) goto L_0898FB88;
    return;
L_0898FB88:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FBA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FBD0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FBD0u) goto L_0898FBD0;
    return;
L_0898FBD0:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0898FC08;
      }
      goto L_0898FBF0;
    }
L_0898FBF0:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898FC18;
      }
      goto L_0898FC08;
    }
L_0898FC08:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x0898FC14u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x0898FC14u) goto L_0898FC14;
    return;
L_0898FC14:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_0898FC18;
L_0898FC18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[6] = (ctx.gpr[4] << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x0898FC44u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 309u, 0x08A1D914u>(ctx, &aot_mem) && ctx.pc == 0x0898FC44u) goto L_0898FC44;
    return;
L_0898FC44:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FC64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FC8Cu);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FC8Cu) goto L_0898FC8C;
    return;
L_0898FC8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[31] = (0x0898FCB0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 204u, 0x08A1D310u>(ctx, &aot_mem) && ctx.pc == 0x0898FCB0u) goto L_0898FCB0;
    return;
L_0898FCB0:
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
L_0898FCC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x0898FCF0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FCF0u) goto L_0898FCF0;
    return;
L_0898FCF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0898FD1C;
      }
      goto L_0898FD14;
    }
L_0898FD14:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_0898FD28;
      }
      goto L_0898FD1C;
    }
L_0898FD1C:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    goto L_0898FD28;
L_0898FD28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x0898FD40u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 52u, 0x08A1C3D8u>(ctx, &aot_mem) && ctx.pc == 0x0898FD40u) goto L_0898FD40;
    return;
L_0898FD40:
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
L_0898FD58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FD74u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 101u, 0x08A1C9D4u>(ctx, &aot_mem) && ctx.pc == 0x0898FD74u) goto L_0898FD74;
    return;
L_0898FD74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898FD84;
      }
      goto L_0898FD7C;
    }
L_0898FD7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_0898FD88;
      }
      goto L_0898FD84;
    }
L_0898FD84:
    ctx.gpr[4] = (0u | 0u);
    goto L_0898FD88;
L_0898FD88:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898FDAC;
      }
      goto L_0898FDA4;
    }
L_0898FDA4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898FDF4;
      }
      goto L_0898FDAC;
    }
L_0898FDAC:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_0898FDD8;
      }
      goto L_0898FDCC;
    }
L_0898FDCC:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898FDF4;
      }
      goto L_0898FDD8;
    }
L_0898FDD8:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898FDF4;
      }
      goto L_0898FDF0;
    }
L_0898FDF0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_0898FDF4;
L_0898FDF4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FE08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FE1Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 173u, 0x08A1CFD8u>(ctx, &aot_mem) && ctx.pc == 0x0898FE1Cu) goto L_0898FE1C;
    return;
L_0898FE1C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FE2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FE4Cu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FE4Cu) goto L_0898FE4C;
    return;
L_0898FE4C:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[6] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898FEA0;
      }
      goto L_0898FE84;
    }
L_0898FE84:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] << 16u);
    ctx.gpr[31] = (0x0898FE98u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 284u, 0x08A1D770u>(ctx, &aot_mem) && ctx.pc == 0x0898FE98u) goto L_0898FE98;
    return;
L_0898FE98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0898FEC0;
      }
      goto L_0898FEA0;
    }
L_0898FEA0:
    ctx.gpr[6] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_0898FEC0;
      }
      goto L_0898FEAC;
    }
L_0898FEAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] << 16u);
    ctx.gpr[31] = (0x0898FEC0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 271u, 0x08A1D66Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FEC0u) goto L_0898FEC0;
    return;
L_0898FEC0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FED4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FEE8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 189u, 0x08A1D210u>(ctx, &aot_mem) && ctx.pc == 0x0898FEE8u) goto L_0898FEE8;
    return;
L_0898FEE8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FEF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FF0Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 196u, 0x08A1D280u>(ctx, &aot_mem) && ctx.pc == 0x0898FF0Cu) goto L_0898FF0C;
    return;
L_0898FF0C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FF1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FF3Cu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FF3Cu) goto L_0898FF3C;
    return;
L_0898FF3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0898FF54;
      }
      goto L_0898FF48;
    }
L_0898FF48:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(5497), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0898FF58;
      }
      goto L_0898FF54;
    }
L_0898FF54:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(5497), static_cast<std::uint8_t>(0u));
    goto L_0898FF58;
L_0898FF58:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FF6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FF8Cu);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FF8Cu) goto L_0898FF8C;
    return;
L_0898FF8C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.gpr[31] = (0x0898FF9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 214u, 0x08A1D39Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FF9Cu) goto L_0898FF9C;
    return;
L_0898FF9C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0898FFB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x0898FFD8u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0898FFD8u) goto L_0898FFD8;
    return;
L_0898FFD8:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[31] = (0x0898FFF8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 241u, 0x08A1D4E4u>(ctx, &aot_mem) && ctx.pc == 0x0898FFF8u) goto L_0898FFF8;
    return;
L_0898FFF8:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.pc = 0x08990000u; return;
}

void recomp_unit_0098(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0098_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_98(Runtime &runtime) {
    runtime.register_generated_unit(98u, 0x0898C000u, 16384u, &recomp_unit_0098, &recomp_unit_0098_entry);
    runtime.register_function(0x0898C004u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C010u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C01Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C028u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C02Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C034u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C040u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C04Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C050u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C054u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C05Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C068u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C074u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C080u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C084u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C08Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C098u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C0FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C100u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C104u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C10Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C118u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C124u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C130u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C134u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C13Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C148u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C154u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C158u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C15Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C164u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C188u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C198u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C1ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C200u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C214u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C21Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C224u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C22Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C234u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C238u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C248u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C25Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C264u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C26Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C274u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C27Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C280u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C290u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C2FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C304u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C30Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C310u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C320u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C32Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C340u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C34Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C358u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C35Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C360u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C368u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C374u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C378u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C37Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C38Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C398u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C3FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C408u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C414u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C418u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C420u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C434u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C43Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C444u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C450u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C458u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C460u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C468u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C470u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C478u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C480u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C488u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C48Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C498u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C4F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C500u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C528u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C538u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C540u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C548u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C550u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C558u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C560u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C568u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C570u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C57Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C584u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C590u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C598u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C5ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C614u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C61Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C628u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C630u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C638u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C648u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C650u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C658u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C660u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C668u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C670u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C67Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C69Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C6A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C6ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C6CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C6E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C704u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C70Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C714u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C720u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C728u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C730u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C738u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C740u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C748u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C758u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C778u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C780u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C78Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C798u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C7A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C7C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C7D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C7D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C7E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C7FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C804u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C80Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C810u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C824u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C848u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C858u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C864u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C86Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C874u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C87Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C884u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C88Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C8A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C8B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C8D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C8E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C8F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C8F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C900u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C908u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C910u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C918u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C92Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C93Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C95Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C964u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C970u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C97Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C988u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898C9F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CA08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CA30u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CA60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CA68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CA70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAA4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAE0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CAF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB00u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB24u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB38u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB54u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB64u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB6Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CB9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBA4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBD4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBE0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CBFCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC04u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC28u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC30u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC34u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC3Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC5Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CC84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CCB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CCBCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CCC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CCF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD00u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD34u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD3Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD4Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD54u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD5Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD80u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD8Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CD9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDD0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDE4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CDF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE04u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE28u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE34u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE3Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE6Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE74u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CE98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CEA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CEB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CEDCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF80u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CF94u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFBCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFD0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFDCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898CFFCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D010u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D018u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D024u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D02Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D038u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D040u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D04Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D05Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D068u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D074u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D080u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D084u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D088u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D090u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D094u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D0F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D104u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D10Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D120u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D128u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D134u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D138u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D14Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D158u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D16Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D178u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D180u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D188u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D190u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D19Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D1F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D200u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D208u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D210u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D218u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D220u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D228u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D22Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D238u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D254u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D264u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D26Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D274u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D27Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D284u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D28Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D294u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D29Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D2F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D304u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D310u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D318u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D320u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D32Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D330u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D334u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D33Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D350u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D35Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D364u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D36Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D378u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D37Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D380u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D388u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D3FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D40Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D418u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D420u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D428u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D430u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D43Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D444u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D44Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D458u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D460u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D468u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D478u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D48Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D494u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D498u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D4F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D504u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D510u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D51Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D528u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D530u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D538u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D540u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D548u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D554u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D558u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D55Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D564u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D578u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D584u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D58Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D594u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D59Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D5F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D600u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D604u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D608u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D610u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D624u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D62Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D630u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D638u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D64Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D658u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D660u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D668u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D674u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D67Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D684u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D68Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D6F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D700u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D708u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D710u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D718u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D71Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D72Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D73Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D748u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D764u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D770u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D778u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D780u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D788u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D790u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D79Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D7F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D80Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D818u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D820u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D828u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D830u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D838u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D844u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D860u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D86Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D874u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D87Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D884u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D88Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D898u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8E4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D8F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D918u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D920u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D928u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D934u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D93Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D944u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D94Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D958u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D95Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D960u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D970u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D978u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D98Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D998u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898D9F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA00u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA10u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA28u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA40u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA6Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DA9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAA4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DABCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DAF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB34u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB3Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB64u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB80u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DB8Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBA4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DBF4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC00u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC10u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC24u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC30u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC4Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DC98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCD4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCE0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DCF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD24u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD38u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DD90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDD4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDDCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DDFCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE10u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE24u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE28u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE34u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE74u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE8Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE94u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DE9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DED0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DED8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEE0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEF4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DEFCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF04u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF24u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF80u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DF98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898DFDCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E004u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E00Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E018u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E020u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E028u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E030u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E03Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E044u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E050u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E060u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E068u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E070u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E078u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E080u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E088u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E090u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E098u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E0FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E104u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E10Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E114u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E11Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E130u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E13Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E144u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E14Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E154u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E15Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E164u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E180u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E188u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E190u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E19Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E1B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E1C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E1D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E1F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E1FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E204u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E20Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E228u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E240u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E25Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E27Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E280u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E290u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E2ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E304u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E320u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E334u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E33Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E34Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E350u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E368u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E384u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E3F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E400u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E408u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E41Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E424u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E438u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E43Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E448u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E454u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E45Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E464u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E470u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E484u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E498u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E4F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E500u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E50Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E514u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E51Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E52Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E530u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E538u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E54Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E560u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E574u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E578u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E588u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E59Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E5B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E5C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E608u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E62Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E634u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E638u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E640u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E654u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E65Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E664u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E66Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E670u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E678u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E684u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E68Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E694u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E6C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E6C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E6CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E70Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E720u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E728u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E72Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E734u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E73Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E740u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E760u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E774u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E77Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E784u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E78Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E79Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E7D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E808u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E818u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E84Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E884u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E898u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E8A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E8A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E8ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E8F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E8FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E94Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E960u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E974u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E988u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E998u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9C0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898E9F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA10u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA38u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA54u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA80u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EA8Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAE0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EAFCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB28u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB30u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB34u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB4Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB5Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB64u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB94u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EB9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EBA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EBBCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EBCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EBD4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EBD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EBF4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC04u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC10u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC3Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC4Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC68u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC80u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EC9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECA4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECD4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECDCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ECE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED38u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED40u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED4Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED54u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED64u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED6Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED78u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898ED9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDE4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EDFCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE20u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE38u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE70u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE74u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EE90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EEACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EEB8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EEBCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EEC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EED0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EEF4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF38u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF50u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF60u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF74u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF90u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EF98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFBCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFC4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFD4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFDCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898EFF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F000u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F008u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F014u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F01Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F02Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F034u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F040u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F048u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F058u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F060u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F070u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F078u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F088u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F090u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F09Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F0FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F10Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F114u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F120u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F128u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F138u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F140u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F14Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F154u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F164u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F16Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F178u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F180u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F190u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F198u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F1FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F204u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F214u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F21Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F228u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F230u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F240u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F248u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F254u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F25Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F26Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F274u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F280u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F288u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F298u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F2F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F304u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F30Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F31Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F324u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F330u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F338u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F348u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F350u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F35Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F364u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F374u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F37Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F388u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F390u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3A8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F3F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F400u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F40Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F414u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F424u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F42Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F44Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F454u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F458u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F464u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F470u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F47Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F484u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F488u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F490u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F498u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4B8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F4FCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F508u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F514u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F520u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F528u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F52Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F534u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F53Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F554u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F55Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F56Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F574u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F580u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F588u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F598u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5C4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5E0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F5F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F604u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F60Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F61Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F624u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F630u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F638u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F648u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F650u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F65Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F664u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F674u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F67Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F688u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6D4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F6F4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F700u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F724u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F730u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F73Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F748u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F768u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F77Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F794u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F79Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7A0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7B4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7BCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7C8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7D0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7D8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7E8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F7F8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F808u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F810u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F818u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F83Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F844u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F84Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F854u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F860u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F868u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F874u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F87Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F888u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F898u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F8A4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F8ACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F8CCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F8ECu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F900u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F924u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F930u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F950u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F978u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F98Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F9B0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F9DCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898F9F0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FA18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FA24u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FA30u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FA5Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FA74u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FA9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FAA8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FAB4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FAE0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FAF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FB0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FB1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FB44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FB88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FBA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FBD0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FBF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FC08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FC14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FC18u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FC44u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FC64u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FC8Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FCB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FCC8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FCF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD14u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD28u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD40u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD74u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD7Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FD88u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FDA4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FDACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FDCCu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FDD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FDF0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FDF4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FE08u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FE1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FE2Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FE4Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FE84u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FE98u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FEA0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FEACu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FEC0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FED4u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FEE8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FEF8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF0Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF1Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF3Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF48u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF54u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF58u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF6Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF8Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FF9Cu, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FFB0u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FFD8u, &recomp_unit_0098, "recomp_unit_0098");
    runtime.register_function(0x0898FFF8u, &recomp_unit_0098, "recomp_unit_0098");
}
} // namespace psprecomp
