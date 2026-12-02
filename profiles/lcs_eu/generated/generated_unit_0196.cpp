#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0196[3984] = {
    1, 0, 2, 0, 0, 0, 3, 0, 0, 4, 0, 0, 0, 5, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 10, 0, 0, 11, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 0, 13, 0, 14, 0, 0, 0, 0, 15,
    0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 17, 0, 0, 0, 18, 0, 0, 0, 0, 19, 0, 0, 20, 0, 0, 0, 0, 0, 0, 21, 0,
    22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 23, 0, 0, 24, 0, 25, 0, 0, 26, 0, 0, 27, 0, 0, 28, 0, 0, 29, 0, 0, 30, 31,
    0, 32, 0, 33, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 36, 0, 37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 38, 0, 39, 0, 40, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 46,
    0, 47, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 49, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 52, 0, 53, 0,
    0, 0, 54, 0, 55, 0, 56, 0, 57, 0, 58, 0, 0, 0, 0, 0, 59, 0, 60, 0, 61, 0, 62, 0, 0, 0, 0, 0, 63, 0, 64, 0,
    65, 0, 66, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 0, 0,
    70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 72, 0, 0, 0, 0, 0, 0, 73, 74, 0, 0, 0, 0, 0, 75, 0, 76, 0, 0, 0,
    77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 0, 79, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 80, 0, 0, 0, 81, 0, 82, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0,
    0, 0, 86, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0, 90,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 93, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 94, 95, 0, 96, 0, 0, 97, 0, 0, 98, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 103, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 0, 0, 0, 0, 0, 0, 110, 0, 111,
    112, 0, 0, 0, 113, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 116, 0, 0, 0,
    0, 0, 0, 0, 117, 0, 0, 118, 0, 0, 119, 0, 120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 121, 0, 0, 0, 122, 0,
    0, 0, 123, 0, 0, 0, 124, 0, 125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 126, 0, 0, 0, 0, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    129, 0, 0, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 131, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 134, 0, 0, 0, 135, 0, 0, 0,
    0, 136, 0, 0, 0, 0, 137, 0, 0, 138, 0, 0, 139, 0, 0, 140, 0, 0, 141, 0, 0, 142, 0, 0, 0, 143, 0, 0, 144, 0, 0, 0,
    0, 145, 0, 0, 146, 0, 0, 147, 0, 0, 148, 0, 0, 0, 149, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 151, 152, 0, 153, 0, 154, 0, 155, 0, 156, 0, 157, 0, 158, 0, 159, 0, 160,
    0, 0, 0, 161, 0, 162, 0, 163, 0, 0, 164, 0, 165, 0, 166, 0, 0, 167, 0, 0, 168, 0, 169, 0, 170, 0, 0, 171, 0, 172, 0, 173,
    0, 174, 0, 175, 0, 0, 176, 0, 0, 177, 0, 178, 0, 179, 0, 180, 0, 0, 181, 0, 182, 0, 183, 0, 0, 184, 0, 185, 0, 186, 0, 187,
    0, 188, 0, 189, 0, 190, 0, 191, 0, 0, 192, 0, 193, 0, 194, 0, 195, 0, 196, 0, 197, 0, 198, 0, 199, 0, 200, 0, 0, 201, 0, 202,
    0, 203, 0, 204, 0, 205, 0, 206, 0, 0, 207, 0, 0, 208, 0, 209, 210, 0, 211, 0, 212, 0, 0, 213, 0, 0, 214, 0, 0, 215, 0, 0,
    216, 0, 0, 217, 0, 218, 219, 0, 0, 220, 0, 221, 0, 222, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 229, 0, 230, 0, 231, 0,
    232, 0, 0, 233, 0, 234, 0, 0, 235, 0, 236, 0, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 241, 0, 0, 242, 0, 243, 244, 0, 0, 0, 245, 0, 0, 246, 0, 0, 247, 0, 248, 249, 0, 250, 251, 0, 0, 252, 0, 0,
    253, 0, 0, 254, 0, 0, 255, 0, 0, 256, 0, 0, 257, 258, 0, 0, 259, 260, 0, 0, 261, 262, 0, 0, 263, 264, 0, 0, 265, 266, 0, 0,
    267, 268, 0, 0, 269, 270, 0, 0, 0, 271, 0, 0, 272, 273, 0, 0, 274, 0, 0, 275, 276, 0, 0, 277, 0, 278, 0, 279, 0, 280, 281, 0,
    282, 283, 0, 284, 285, 0, 286, 0, 287, 288, 0, 289, 0, 0, 290, 0, 291, 292, 0, 0, 293, 0, 294, 295, 0, 0, 296, 0, 0, 297, 0, 0,
    298, 0, 0, 299, 0, 300, 0, 301, 0, 0, 302, 0, 0, 303, 0, 0, 304, 0, 0, 305, 0, 306, 307, 0, 308, 309, 0, 310, 0, 311, 0, 312,
    0, 313, 0, 314, 0, 315, 0, 316, 317, 0, 318, 0, 319, 0, 0, 320, 0, 321, 0, 322, 0, 0, 323, 324, 0, 325, 0, 326, 0, 327, 0, 328,
    0, 329, 0, 330, 0, 331, 0, 332, 0, 333, 334, 0, 335, 336, 0, 337, 0, 338, 0, 339, 0, 340, 0, 341, 0, 342, 0, 343, 0, 0, 344, 0,
    345, 0, 346, 0, 347, 0, 0, 348, 0, 349, 0, 350, 0, 351, 0, 352, 0, 353, 0, 0, 354, 0, 355, 0, 0, 356, 0, 357, 0, 358, 0, 359,
    0, 360, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368, 0, 369, 0, 370, 0, 371, 0, 372, 0, 373, 0, 374, 0, 375,
    0, 0, 376, 0, 377, 0, 378, 0, 379, 0, 0, 380, 0, 381, 0, 382, 0, 383, 0, 384, 0, 385, 0, 0, 386, 0, 387, 0, 0, 388, 0, 389,
    0, 390, 0, 391, 0, 0, 392, 0, 393, 0, 394, 395, 0, 396, 397, 0, 398, 399, 0, 400, 0, 401, 0, 0, 402, 0, 0, 403, 0, 0, 404, 0,
    0, 405, 0, 0, 406, 0, 0, 407, 0, 408, 0, 409, 410, 0, 411, 0, 412, 0, 413, 0, 414, 0, 415, 0, 416, 0, 0, 0, 417, 0, 0, 0,
    418, 0, 0, 0, 419, 420, 0, 0, 421, 0, 0, 422, 0, 0, 423, 0, 0, 424, 0, 425, 0, 426, 0, 427, 0, 428, 0, 429, 0, 430, 0, 431,
    0, 432, 0, 0, 433, 0, 0, 0, 434, 0, 435, 0, 436, 0, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 0, 442, 0, 443, 444, 0, 445, 446,
    0, 447, 448, 0, 0, 449, 0, 0, 450, 0, 0, 451, 0, 0, 0, 452, 0, 0, 453, 0, 0, 454, 0, 455, 0, 456, 0, 0, 0, 457, 0, 0,
    0, 458, 0, 0, 459, 0, 0, 460, 0, 0, 461, 0, 462, 0, 0, 463, 0, 0, 464, 0, 465, 0, 466, 0, 0, 0, 467, 0, 468, 0, 0, 469,
    0, 470, 0, 0, 471, 0, 0, 472, 0, 0, 473, 0, 474, 475, 0, 476, 0, 477, 478, 479, 0, 480, 0, 0, 481, 0, 0, 482, 0, 0, 483, 0,
    0, 484, 0, 0, 485, 0, 486, 487, 0, 488, 489, 0, 490, 491, 0, 492, 493, 0, 494, 495, 0, 496, 497, 0, 498, 499, 0, 500, 501, 0, 0, 502,
    0, 0, 503, 0, 0, 504, 0, 0, 505, 506, 0, 507, 0, 0, 508, 0, 0, 0, 509, 0, 0, 0, 510, 0, 0, 0, 511, 0, 0, 512, 0, 0,
    513, 0, 0, 0, 514, 0, 0, 0, 515, 0, 0, 0, 0, 516, 0, 0, 0, 0, 517, 0, 0, 0, 0, 518, 0, 0, 0, 519, 0, 0, 0, 520,
    0, 0, 521, 0, 0, 522, 0, 0, 523, 0, 0, 524, 0, 0, 525, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 528, 0, 0, 0, 529, 0, 0,
    530, 0, 0, 531, 0, 0, 0, 532, 0, 0, 0, 533, 0, 0, 0, 0, 534, 0, 0, 0, 0, 535, 0, 0, 0, 0, 536, 0, 0, 0, 537, 0,
    0, 0, 538, 0, 0, 539, 0, 0, 540, 0, 0, 541, 0, 0, 542, 0, 0, 543, 0, 0, 544, 0, 0, 0, 545, 0, 0, 0, 546, 0, 0, 0,
    547, 0, 0, 548, 0, 0, 549, 0, 0, 0, 550, 0, 0, 0, 551, 0, 0, 0, 0, 552, 0, 0, 0, 0, 553, 0, 0, 0, 0, 554, 0, 0,
    0, 555, 0, 0, 0, 556, 0, 0, 557, 0, 0, 558, 0, 0, 559, 0, 0, 560, 0, 0, 561, 0, 0, 562, 0, 0, 0, 563, 0, 0, 0, 564,
    0, 0, 0, 565, 0, 0, 566, 0, 0, 567, 0, 0, 0, 568, 0, 0, 0, 569, 0, 0, 0, 0, 570, 0, 0, 0, 0, 571, 0, 0, 0, 0,
    572, 0, 0, 0, 573, 0, 0, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 0, 579, 0, 580, 0, 0, 581, 0, 582, 0, 583, 0, 584, 0,
    585, 0, 586, 0, 587, 0, 588, 589, 0, 590, 0, 591, 0, 592, 593, 0, 594, 0, 595, 0, 0, 596, 0, 0, 597, 0, 0, 0, 0, 598, 0, 0,
    0, 599, 0, 0, 0, 0, 600, 0, 0, 601, 0, 0, 0, 0, 602, 0, 0, 0, 603, 0, 0, 0, 0, 604, 0, 0, 605, 0, 0, 606, 607, 0,
    0, 608, 0, 609, 0, 0, 610, 0, 0, 0, 0, 611, 0, 0, 0, 612, 0, 613, 614, 0, 615, 0, 616, 0, 617, 618, 0, 619, 0, 0, 620, 0,
    621, 622, 0, 623, 0, 624, 0, 625, 626, 0, 627, 0, 0, 628, 0, 0, 629, 0, 0, 0, 0, 630, 0, 0, 631, 0, 0, 0, 0, 632, 0, 633,
    634, 0, 635, 636, 0, 0, 637, 0, 0, 0, 638, 0, 639, 0, 640, 0, 641, 0, 0, 642, 0, 0, 643, 0, 0, 644, 0, 0, 0, 645, 0, 646,
    0, 0, 647, 0, 0, 648, 0, 0, 649, 0, 650, 651, 0, 652, 0, 653, 0, 654, 0, 655, 0, 0, 656, 0, 0, 0, 657, 0, 0, 658, 0, 0,
    0, 659, 0, 0, 660, 0, 0, 0, 661, 0, 0, 662, 0, 663, 0, 664, 0, 665, 0, 666, 0, 667, 0, 668, 0, 669, 0, 0, 670, 0, 671, 672,
    0, 0, 673, 0, 0, 674, 0, 0, 675, 0, 676, 677, 0, 0, 0, 678, 0, 0, 679, 0, 0, 0, 0, 680, 0, 681, 682, 0, 0, 683, 0, 684,
    685, 0, 0, 0, 0, 686, 0, 0, 0, 0, 687, 0, 0, 688, 0, 689, 690, 0, 0, 691, 0, 0, 692, 0, 0, 0, 693, 0, 0, 694, 0, 695,
    696, 0, 0, 0, 0, 697, 0, 0, 698, 0, 699, 700, 0, 0, 0, 701, 0, 0, 702, 0, 703, 704, 0, 0, 0, 705, 0, 0, 706, 0, 707, 708,
    0, 0, 0, 0, 709, 0, 0, 0, 710, 711, 0, 712, 0, 713, 0, 0, 0, 0, 714, 0, 0, 0, 715, 716, 0, 717, 0, 718, 0, 0, 0, 0,
    719, 0, 0, 0, 720, 721, 0, 722, 0, 0, 723, 724, 0, 0, 0, 725, 0, 726, 0, 0, 727, 0, 0, 728, 0, 729, 0, 0, 730, 0, 0, 731,
    0, 0, 732, 0, 0, 0, 733, 734, 0, 0, 0, 735, 0, 0, 0, 736, 0, 0, 0, 737, 0, 0, 738, 0, 0, 0, 0, 739, 0, 0, 740, 0,
    0, 0, 741, 0, 0, 0, 742, 0, 0, 743, 0, 0, 744, 0, 0, 0, 745, 0, 0, 746, 0, 0, 0, 0, 747, 0, 0, 0, 748, 0, 0, 0,
    749, 0, 0, 0, 750, 0, 0, 751, 0, 0, 0, 752, 0, 0, 0, 753, 0, 0, 0, 0, 754, 0, 0, 0, 0, 755, 0, 0, 0, 0, 756, 0,
    0, 0, 757, 758, 0, 0, 0, 759, 760, 0, 0, 0, 761, 0, 0, 0, 762, 0, 0, 0, 763, 0, 0, 0, 0, 764, 0, 0, 0, 0, 765, 0,
    0, 0, 766, 0, 0, 0, 0, 767, 0, 0, 768, 0, 0, 0, 769, 770, 0, 0, 0, 771, 0, 0, 0, 772, 0, 0, 0, 773, 0, 0, 0, 774,
    0, 0, 775, 0, 0, 776, 0, 0, 777, 0, 0, 778, 0, 0, 0, 0, 779, 0, 0, 0, 780, 0, 781, 782, 0, 0, 783, 0, 0, 784, 0, 0,
    785, 0, 786, 787, 0, 0, 788, 0, 0, 789, 0, 0, 0, 790, 0, 0, 791, 0, 792, 793, 0, 794, 795, 0, 0, 0, 796, 0, 0, 797, 0, 0,
    0, 0, 798, 0, 0, 0, 799, 0, 0, 0, 800, 0, 0, 0, 801, 0, 0, 0, 802, 0, 803, 804, 0, 0, 805, 0, 0, 0, 806, 0, 0, 807,
    808, 809, 810, 0, 811, 0, 812, 0, 813, 0, 814, 0, 815, 0, 816, 0, 0, 817, 0, 818, 0, 0, 819, 0, 0, 820, 0, 0, 821, 0, 822, 0,
    823, 0, 824, 0, 825, 826, 827, 0, 828, 829, 0, 830, 0, 831, 0, 832, 0, 0, 833, 0, 834, 0, 0, 835, 0, 0, 836, 0, 837, 0, 838, 0,
    839, 0, 0, 0, 840, 0, 0, 0, 841, 0, 0, 0, 842, 0, 0, 843, 0, 844, 0, 0, 845, 0, 846, 0, 847, 0, 848, 0, 849, 0, 850, 0,
    0, 851, 0, 852, 0, 853, 0, 0, 854, 0, 0, 855, 0, 0, 856, 0, 0, 857, 0, 0, 858, 0, 0, 859, 0, 0, 860, 0, 861, 0, 0, 862,
    0, 0, 863, 0, 0, 864, 0, 0, 865, 0, 0, 866, 0, 0, 867, 0, 868, 869, 870, 0, 871, 0, 872, 0, 873, 0, 874, 0, 875, 0, 876, 0,
    877, 0, 878, 0, 879, 0, 880, 0, 881, 0, 882, 0, 883, 0, 884, 0, 885, 0, 886, 0, 887, 0, 888, 0, 889, 0, 890, 0, 891, 0, 892, 0,
    893, 0, 894, 0, 895, 0, 896, 0, 897, 0, 0, 0, 0, 898, 0, 0, 899, 0, 0, 900, 0, 901, 0, 0, 902, 0, 0, 0, 0, 903, 0, 0,
    904, 0, 0, 905, 0, 906, 0, 0, 907, 0, 908, 0, 909, 0, 910, 0, 911, 0, 912, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 913, 0, 0, 0, 0, 0, 0, 0, 914, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 915, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 916, 0, 917, 0, 0, 918,
    0, 0, 0, 0, 0, 919, 0, 920, 0, 921, 0, 0, 922, 0, 0, 923, 924, 0, 925, 926, 0, 0, 0, 0, 0, 927, 0, 0, 0, 0, 0, 0,
    0, 928, 0, 0, 929, 0, 0, 0, 930, 0, 0, 0, 0, 931, 932, 0, 0, 0, 0, 0, 933, 0, 0, 934, 0, 0, 935, 0, 0, 0, 936, 0,
    0, 937, 0, 0, 0, 938, 0, 0, 939, 0, 940, 0, 0, 0, 941, 0, 942, 0, 0, 0, 943, 0, 0, 0, 944, 0, 0, 0, 945, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 946, 0, 0, 0, 947, 0, 948, 0, 949, 0, 950, 0, 951, 0, 952, 0, 953, 0, 954, 0, 955, 0, 956, 0, 957, 0,
    958, 0, 959, 0, 960, 0, 961, 0, 962, 0, 963, 0, 0, 0, 0, 0, 964, 0, 965, 966, 0, 0, 0, 0, 0, 0, 0, 0, 967, 0, 968, 0,
    969, 0, 0, 0, 0, 0, 970, 0, 971, 0, 972, 0, 973, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 974, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 975, 0, 0, 0, 0, 0, 0, 0, 0, 0, 976, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 977, 0, 0, 0, 0, 0, 978, 0, 0, 0, 979, 0, 0, 980, 0, 981,
    0, 0, 0, 0, 0, 0, 982, 0, 0, 0, 0, 0, 0, 0, 983, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 984, 0, 0,
    0, 0, 0, 0, 0, 0, 985, 0, 0, 986, 0, 0, 0, 0, 0, 987, 0, 0, 0, 0, 0, 0, 0, 0, 0, 988, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 989, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 990, 0, 0, 0, 0, 0, 0, 991, 0, 0, 0, 992, 0, 993,
    994, 0, 0, 995, 0, 0, 996, 0, 0, 997, 0, 0, 0, 0, 0, 998,
};
void recomp_unit_0196_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B141B0u;
        entry_id = (entry_delta < 15936u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0196[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B141B0;
    case 2u: goto L_08B141B8;
    case 3u: goto L_08B141C8;
    case 4u: goto L_08B141D4;
    case 5u: goto L_08B141E4;
    case 6u: goto L_08B141F8;
    case 7u: goto L_08B14210;
    case 8u: goto L_08B14220;
    case 9u: goto L_08B14238;
    case 10u: goto L_08B14250;
    case 11u: goto L_08B1425C;
    case 12u: goto L_08B1426C;
    case 13u: goto L_08B14290;
    case 14u: goto L_08B14298;
    case 15u: goto L_08B142AC;
    case 16u: goto L_08B142D0;
    case 17u: goto L_08B142DC;
    case 18u: goto L_08B142EC;
    case 19u: goto L_08B14300;
    case 20u: goto L_08B1430C;
    case 21u: goto L_08B14328;
    case 22u: goto L_08B14330;
    case 23u: goto L_08B14358;
    case 24u: goto L_08B14364;
    case 25u: goto L_08B1436C;
    case 26u: goto L_08B14378;
    case 27u: goto L_08B14384;
    case 28u: goto L_08B14390;
    case 29u: goto L_08B1439C;
    case 30u: goto L_08B143A8;
    case 31u: goto L_08B143AC;
    case 32u: goto L_08B143B4;
    case 33u: goto L_08B143BC;
    case 34u: goto L_08B143C4;
    case 35u: goto L_08B143F0;
    case 36u: goto L_08B144B8;
    case 37u: goto L_08B144C0;
    case 38u: goto L_08B144F0;
    case 39u: goto L_08B144F8;
    case 40u: goto L_08B14500;
    case 41u: goto L_08B14504;
    case 42u: goto L_08B1450C;
    case 43u: goto L_08B14514;
    case 44u: goto L_08B1451C;
    case 45u: goto L_08B14524;
    case 46u: goto L_08B1452C;
    case 47u: goto L_08B14534;
    case 48u: goto L_08B1453C;
    case 49u: goto L_08B14578;
    case 50u: goto L_08B14580;
    case 51u: goto L_08B14618;
    case 52u: goto L_08B14620;
    case 53u: goto L_08B14628;
    case 54u: goto L_08B14638;
    case 55u: goto L_08B14640;
    case 56u: goto L_08B14648;
    case 57u: goto L_08B14650;
    case 58u: goto L_08B14658;
    case 59u: goto L_08B14670;
    case 60u: goto L_08B14678;
    case 61u: goto L_08B14680;
    case 62u: goto L_08B14688;
    case 63u: goto L_08B146A0;
    case 64u: goto L_08B146A8;
    case 65u: goto L_08B146B0;
    case 66u: goto L_08B146B8;
    case 67u: goto L_08B146C8;
    case 68u: goto L_08B146E8;
    case 69u: goto L_08B14718;
    case 70u: goto L_08B14730;
    case 71u: goto L_08B14758;
    case 72u: goto L_08B14760;
    case 73u: goto L_08B1477C;
    case 74u: goto L_08B14780;
    case 75u: goto L_08B14798;
    case 76u: goto L_08B147A0;
    case 77u: goto L_08B147B0;
    case 78u: goto L_08B147E8;
    case 79u: goto L_08B14804;
    case 80u: goto L_08B14834;
    case 81u: goto L_08B14844;
    case 82u: goto L_08B1484C;
    case 83u: goto L_08B14854;
    case 84u: goto L_08B14880;
    case 85u: goto L_08B148A4;
    case 86u: goto L_08B148B8;
    case 87u: goto L_08B148CC;
    case 88u: goto L_08B148F8;
    case 89u: goto L_08B1490C;
    case 90u: goto L_08B1492C;
    case 91u: goto L_08B14954;
    case 92u: goto L_08B14974;
    case 93u: goto L_08B14994;
    case 94u: goto L_08B149C0;
    case 95u: goto L_08B149C4;
    case 96u: goto L_08B149CC;
    case 97u: goto L_08B149D8;
    case 98u: goto L_08B149E4;
    case 99u: goto L_08B14A04;
    case 100u: goto L_08B14A20;
    case 101u: goto L_08B14A48;
    case 102u: goto L_08B14A74;
    case 103u: goto L_08B14AB8;
    case 104u: goto L_08B14ACC;
    case 105u: goto L_08B14AE8;
    case 106u: goto L_08B14AF0;
    case 107u: goto L_08B14AF8;
    case 108u: goto L_08B14B00;
    case 109u: goto L_08B14B08;
    case 110u: goto L_08B14B24;
    case 111u: goto L_08B14B2C;
    case 112u: goto L_08B14B30;
    case 113u: goto L_08B14B40;
    case 114u: goto L_08B14B50;
    case 115u: goto L_08B14B88;
    case 116u: goto L_08B14BA0;
    case 117u: goto L_08B14BC0;
    case 118u: goto L_08B14BCC;
    case 119u: goto L_08B14BD8;
    case 120u: goto L_08B14BE0;
    case 121u: goto L_08B14C18;
    case 122u: goto L_08B14C28;
    case 123u: goto L_08B14C38;
    case 124u: goto L_08B14C48;
    case 125u: goto L_08B14C50;
    case 126u: goto L_08B14EC0;
    case 127u: goto L_08B14ED8;
    case 128u: goto L_08B14F04;
    case 129u: goto L_08B14F30;
    case 130u: goto L_08B14F44;
    case 131u: goto L_08B14F84;
    case 132u: goto L_08B14F8C;
    case 133u: goto L_08B15178;
    case 134u: goto L_08B15190;
    case 135u: goto L_08B151A0;
    case 136u: goto L_08B151B4;
    case 137u: goto L_08B151C8;
    case 138u: goto L_08B151D4;
    case 139u: goto L_08B151E0;
    case 140u: goto L_08B151EC;
    case 141u: goto L_08B151F8;
    case 142u: goto L_08B15204;
    case 143u: goto L_08B15214;
    case 144u: goto L_08B15220;
    case 145u: goto L_08B15234;
    case 146u: goto L_08B15240;
    case 147u: goto L_08B1524C;
    case 148u: goto L_08B15258;
    case 149u: goto L_08B15268;
    case 150u: goto L_08B15274;
    case 151u: goto L_08B152E8;
    case 152u: goto L_08B152EC;
    case 153u: goto L_08B152F4;
    case 154u: goto L_08B152FC;
    case 155u: goto L_08B15304;
    case 156u: goto L_08B1530C;
    case 157u: goto L_08B15314;
    case 158u: goto L_08B1531C;
    case 159u: goto L_08B15324;
    case 160u: goto L_08B1532C;
    case 161u: goto L_08B1533C;
    case 162u: goto L_08B15344;
    case 163u: goto L_08B1534C;
    case 164u: goto L_08B15358;
    case 165u: goto L_08B15360;
    case 166u: goto L_08B15368;
    case 167u: goto L_08B15374;
    case 168u: goto L_08B15380;
    case 169u: goto L_08B15388;
    case 170u: goto L_08B15390;
    case 171u: goto L_08B1539C;
    case 172u: goto L_08B153A4;
    case 173u: goto L_08B153AC;
    case 174u: goto L_08B153B4;
    case 175u: goto L_08B153BC;
    case 176u: goto L_08B153C8;
    case 177u: goto L_08B153D4;
    case 178u: goto L_08B153DC;
    case 179u: goto L_08B153E4;
    case 180u: goto L_08B153EC;
    case 181u: goto L_08B153F8;
    case 182u: goto L_08B15400;
    case 183u: goto L_08B15408;
    case 184u: goto L_08B15414;
    case 185u: goto L_08B1541C;
    case 186u: goto L_08B15424;
    case 187u: goto L_08B1542C;
    case 188u: goto L_08B15434;
    case 189u: goto L_08B1543C;
    case 190u: goto L_08B15444;
    case 191u: goto L_08B1544C;
    case 192u: goto L_08B15458;
    case 193u: goto L_08B15460;
    case 194u: goto L_08B15468;
    case 195u: goto L_08B15470;
    case 196u: goto L_08B15478;
    case 197u: goto L_08B15480;
    case 198u: goto L_08B15488;
    case 199u: goto L_08B15490;
    case 200u: goto L_08B15498;
    case 201u: goto L_08B154A4;
    case 202u: goto L_08B154AC;
    case 203u: goto L_08B154B4;
    case 204u: goto L_08B154BC;
    case 205u: goto L_08B154C4;
    case 206u: goto L_08B154CC;
    case 207u: goto L_08B154D8;
    case 208u: goto L_08B154E4;
    case 209u: goto L_08B154EC;
    case 210u: goto L_08B154F0;
    case 211u: goto L_08B154F8;
    case 212u: goto L_08B15500;
    case 213u: goto L_08B1550C;
    case 214u: goto L_08B15518;
    case 215u: goto L_08B15524;
    case 216u: goto L_08B15530;
    case 217u: goto L_08B1553C;
    case 218u: goto L_08B15544;
    case 219u: goto L_08B15548;
    case 220u: goto L_08B15554;
    case 221u: goto L_08B1555C;
    case 222u: goto L_08B15564;
    case 223u: goto L_08B15568;
    case 224u: goto L_08B15570;
    case 225u: goto L_08B15578;
    case 226u: goto L_08B15580;
    case 227u: goto L_08B15588;
    case 228u: goto L_08B15590;
    case 229u: goto L_08B15598;
    case 230u: goto L_08B155A0;
    case 231u: goto L_08B155A8;
    case 232u: goto L_08B155B0;
    case 233u: goto L_08B155BC;
    case 234u: goto L_08B155C4;
    case 235u: goto L_08B155D0;
    case 236u: goto L_08B155D8;
    case 237u: goto L_08B155E4;
    case 238u: goto L_08B155F4;
    case 239u: goto L_08B15600;
    case 240u: goto L_08B1560C;
    case 241u: goto L_08B15640;
    case 242u: goto L_08B1564C;
    case 243u: goto L_08B15654;
    case 244u: goto L_08B15658;
    case 245u: goto L_08B15668;
    case 246u: goto L_08B15674;
    case 247u: goto L_08B15680;
    case 248u: goto L_08B15688;
    case 249u: goto L_08B1568C;
    case 250u: goto L_08B15694;
    case 251u: goto L_08B15698;
    case 252u: goto L_08B156A4;
    case 253u: goto L_08B156B0;
    case 254u: goto L_08B156BC;
    case 255u: goto L_08B156C8;
    case 256u: goto L_08B156D4;
    case 257u: goto L_08B156E0;
    case 258u: goto L_08B156E4;
    case 259u: goto L_08B156F0;
    case 260u: goto L_08B156F4;
    case 261u: goto L_08B15700;
    case 262u: goto L_08B15704;
    case 263u: goto L_08B15710;
    case 264u: goto L_08B15714;
    case 265u: goto L_08B15720;
    case 266u: goto L_08B15724;
    case 267u: goto L_08B15730;
    case 268u: goto L_08B15734;
    case 269u: goto L_08B15740;
    case 270u: goto L_08B15744;
    case 271u: goto L_08B15754;
    case 272u: goto L_08B15760;
    case 273u: goto L_08B15764;
    case 274u: goto L_08B15770;
    case 275u: goto L_08B1577C;
    case 276u: goto L_08B15780;
    case 277u: goto L_08B1578C;
    case 278u: goto L_08B15794;
    case 279u: goto L_08B1579C;
    case 280u: goto L_08B157A4;
    case 281u: goto L_08B157A8;
    case 282u: goto L_08B157B0;
    case 283u: goto L_08B157B4;
    case 284u: goto L_08B157BC;
    case 285u: goto L_08B157C0;
    case 286u: goto L_08B157C8;
    case 287u: goto L_08B157D0;
    case 288u: goto L_08B157D4;
    case 289u: goto L_08B157DC;
    case 290u: goto L_08B157E8;
    case 291u: goto L_08B157F0;
    case 292u: goto L_08B157F4;
    case 293u: goto L_08B15800;
    case 294u: goto L_08B15808;
    case 295u: goto L_08B1580C;
    case 296u: goto L_08B15818;
    case 297u: goto L_08B15824;
    case 298u: goto L_08B15830;
    case 299u: goto L_08B1583C;
    case 300u: goto L_08B15844;
    case 301u: goto L_08B1584C;
    case 302u: goto L_08B15858;
    case 303u: goto L_08B15864;
    case 304u: goto L_08B15870;
    case 305u: goto L_08B1587C;
    case 306u: goto L_08B15884;
    case 307u: goto L_08B15888;
    case 308u: goto L_08B15890;
    case 309u: goto L_08B15894;
    case 310u: goto L_08B1589C;
    case 311u: goto L_08B158A4;
    case 312u: goto L_08B158AC;
    case 313u: goto L_08B158B4;
    case 314u: goto L_08B158BC;
    case 315u: goto L_08B158C4;
    case 316u: goto L_08B158CC;
    case 317u: goto L_08B158D0;
    case 318u: goto L_08B158D8;
    case 319u: goto L_08B158E0;
    case 320u: goto L_08B158EC;
    case 321u: goto L_08B158F4;
    case 322u: goto L_08B158FC;
    case 323u: goto L_08B15908;
    case 324u: goto L_08B1590C;
    case 325u: goto L_08B15914;
    case 326u: goto L_08B1591C;
    case 327u: goto L_08B15924;
    case 328u: goto L_08B1592C;
    case 329u: goto L_08B15934;
    case 330u: goto L_08B1593C;
    case 331u: goto L_08B15944;
    case 332u: goto L_08B1594C;
    case 333u: goto L_08B15954;
    case 334u: goto L_08B15958;
    case 335u: goto L_08B15960;
    case 336u: goto L_08B15964;
    case 337u: goto L_08B1596C;
    case 338u: goto L_08B15974;
    case 339u: goto L_08B1597C;
    case 340u: goto L_08B15984;
    case 341u: goto L_08B1598C;
    case 342u: goto L_08B15994;
    case 343u: goto L_08B1599C;
    case 344u: goto L_08B159A8;
    case 345u: goto L_08B159B0;
    case 346u: goto L_08B159B8;
    case 347u: goto L_08B159C0;
    case 348u: goto L_08B159CC;
    case 349u: goto L_08B159D4;
    case 350u: goto L_08B159DC;
    case 351u: goto L_08B159E4;
    case 352u: goto L_08B159EC;
    case 353u: goto L_08B159F4;
    case 354u: goto L_08B15A00;
    case 355u: goto L_08B15A08;
    case 356u: goto L_08B15A14;
    case 357u: goto L_08B15A1C;
    case 358u: goto L_08B15A24;
    case 359u: goto L_08B15A2C;
    case 360u: goto L_08B15A34;
    case 361u: goto L_08B15A3C;
    case 362u: goto L_08B15A44;
    case 363u: goto L_08B15A4C;
    case 364u: goto L_08B15A54;
    case 365u: goto L_08B15A5C;
    case 366u: goto L_08B15A64;
    case 367u: goto L_08B15A6C;
    case 368u: goto L_08B15A74;
    case 369u: goto L_08B15A7C;
    case 370u: goto L_08B15A84;
    case 371u: goto L_08B15A8C;
    case 372u: goto L_08B15A94;
    case 373u: goto L_08B15A9C;
    case 374u: goto L_08B15AA4;
    case 375u: goto L_08B15AAC;
    case 376u: goto L_08B15AB8;
    case 377u: goto L_08B15AC0;
    case 378u: goto L_08B15AC8;
    case 379u: goto L_08B15AD0;
    case 380u: goto L_08B15ADC;
    case 381u: goto L_08B15AE4;
    case 382u: goto L_08B15AEC;
    case 383u: goto L_08B15AF4;
    case 384u: goto L_08B15AFC;
    case 385u: goto L_08B15B04;
    case 386u: goto L_08B15B10;
    case 387u: goto L_08B15B18;
    case 388u: goto L_08B15B24;
    case 389u: goto L_08B15B2C;
    case 390u: goto L_08B15B34;
    case 391u: goto L_08B15B3C;
    case 392u: goto L_08B15B48;
    case 393u: goto L_08B15B50;
    case 394u: goto L_08B15B58;
    case 395u: goto L_08B15B5C;
    case 396u: goto L_08B15B64;
    case 397u: goto L_08B15B68;
    case 398u: goto L_08B15B70;
    case 399u: goto L_08B15B74;
    case 400u: goto L_08B15B7C;
    case 401u: goto L_08B15B84;
    case 402u: goto L_08B15B90;
    case 403u: goto L_08B15B9C;
    case 404u: goto L_08B15BA8;
    case 405u: goto L_08B15BB4;
    case 406u: goto L_08B15BC0;
    case 407u: goto L_08B15BCC;
    case 408u: goto L_08B15BD4;
    case 409u: goto L_08B15BDC;
    case 410u: goto L_08B15BE0;
    case 411u: goto L_08B15BE8;
    case 412u: goto L_08B15BF0;
    case 413u: goto L_08B15BF8;
    case 414u: goto L_08B15C00;
    case 415u: goto L_08B15C08;
    case 416u: goto L_08B15C10;
    case 417u: goto L_08B15C20;
    case 418u: goto L_08B15C30;
    case 419u: goto L_08B15C40;
    case 420u: goto L_08B15C44;
    case 421u: goto L_08B15C50;
    case 422u: goto L_08B15C5C;
    case 423u: goto L_08B15C68;
    case 424u: goto L_08B15C74;
    case 425u: goto L_08B15C7C;
    case 426u: goto L_08B15C84;
    case 427u: goto L_08B15C8C;
    case 428u: goto L_08B15C94;
    case 429u: goto L_08B15C9C;
    case 430u: goto L_08B15CA4;
    case 431u: goto L_08B15CAC;
    case 432u: goto L_08B15CB4;
    case 433u: goto L_08B15CC0;
    case 434u: goto L_08B15CD0;
    case 435u: goto L_08B15CD8;
    case 436u: goto L_08B15CE0;
    case 437u: goto L_08B15CE8;
    case 438u: goto L_08B15CF0;
    case 439u: goto L_08B15CF8;
    case 440u: goto L_08B15D00;
    case 441u: goto L_08B15D08;
    case 442u: goto L_08B15D14;
    case 443u: goto L_08B15D1C;
    case 444u: goto L_08B15D20;
    case 445u: goto L_08B15D28;
    case 446u: goto L_08B15D2C;
    case 447u: goto L_08B15D34;
    case 448u: goto L_08B15D38;
    case 449u: goto L_08B15D44;
    case 450u: goto L_08B15D50;
    case 451u: goto L_08B15D5C;
    case 452u: goto L_08B15D6C;
    case 453u: goto L_08B15D78;
    case 454u: goto L_08B15D84;
    case 455u: goto L_08B15D8C;
    case 456u: goto L_08B15D94;
    case 457u: goto L_08B15DA4;
    case 458u: goto L_08B15DB4;
    case 459u: goto L_08B15DC0;
    case 460u: goto L_08B15DCC;
    case 461u: goto L_08B15DD8;
    case 462u: goto L_08B15DE0;
    case 463u: goto L_08B15DEC;
    case 464u: goto L_08B15DF8;
    case 465u: goto L_08B15E00;
    case 466u: goto L_08B15E08;
    case 467u: goto L_08B15E18;
    case 468u: goto L_08B15E20;
    case 469u: goto L_08B15E2C;
    case 470u: goto L_08B15E34;
    case 471u: goto L_08B15E40;
    case 472u: goto L_08B15E4C;
    case 473u: goto L_08B15E58;
    case 474u: goto L_08B15E60;
    case 475u: goto L_08B15E64;
    case 476u: goto L_08B15E6C;
    case 477u: goto L_08B15E74;
    case 478u: goto L_08B15E78;
    case 479u: goto L_08B15E7C;
    case 480u: goto L_08B15E84;
    case 481u: goto L_08B15E90;
    case 482u: goto L_08B15E9C;
    case 483u: goto L_08B15EA8;
    case 484u: goto L_08B15EB4;
    case 485u: goto L_08B15EC0;
    case 486u: goto L_08B15EC8;
    case 487u: goto L_08B15ECC;
    case 488u: goto L_08B15ED4;
    case 489u: goto L_08B15ED8;
    case 490u: goto L_08B15EE0;
    case 491u: goto L_08B15EE4;
    case 492u: goto L_08B15EEC;
    case 493u: goto L_08B15EF0;
    case 494u: goto L_08B15EF8;
    case 495u: goto L_08B15EFC;
    case 496u: goto L_08B15F04;
    case 497u: goto L_08B15F08;
    case 498u: goto L_08B15F10;
    case 499u: goto L_08B15F14;
    case 500u: goto L_08B15F1C;
    case 501u: goto L_08B15F20;
    case 502u: goto L_08B15F2C;
    case 503u: goto L_08B15F38;
    case 504u: goto L_08B15F44;
    case 505u: goto L_08B15F50;
    case 506u: goto L_08B15F54;
    case 507u: goto L_08B15F5C;
    case 508u: goto L_08B15F68;
    case 509u: goto L_08B15F78;
    case 510u: goto L_08B15F88;
    case 511u: goto L_08B15F98;
    case 512u: goto L_08B15FA4;
    case 513u: goto L_08B15FB0;
    case 514u: goto L_08B15FC0;
    case 515u: goto L_08B15FD0;
    case 516u: goto L_08B15FE4;
    case 517u: goto L_08B15FF8;
    case 518u: goto L_08B1600C;
    case 519u: goto L_08B1601C;
    case 520u: goto L_08B1602C;
    case 521u: goto L_08B16038;
    case 522u: goto L_08B16044;
    case 523u: goto L_08B16050;
    case 524u: goto L_08B1605C;
    case 525u: goto L_08B16068;
    case 526u: goto L_08B16074;
    case 527u: goto L_08B16084;
    case 528u: goto L_08B16094;
    case 529u: goto L_08B160A4;
    case 530u: goto L_08B160B0;
    case 531u: goto L_08B160BC;
    case 532u: goto L_08B160CC;
    case 533u: goto L_08B160DC;
    case 534u: goto L_08B160F0;
    case 535u: goto L_08B16104;
    case 536u: goto L_08B16118;
    case 537u: goto L_08B16128;
    case 538u: goto L_08B16138;
    case 539u: goto L_08B16144;
    case 540u: goto L_08B16150;
    case 541u: goto L_08B1615C;
    case 542u: goto L_08B16168;
    case 543u: goto L_08B16174;
    case 544u: goto L_08B16180;
    case 545u: goto L_08B16190;
    case 546u: goto L_08B161A0;
    case 547u: goto L_08B161B0;
    case 548u: goto L_08B161BC;
    case 549u: goto L_08B161C8;
    case 550u: goto L_08B161D8;
    case 551u: goto L_08B161E8;
    case 552u: goto L_08B161FC;
    case 553u: goto L_08B16210;
    case 554u: goto L_08B16224;
    case 555u: goto L_08B16234;
    case 556u: goto L_08B16244;
    case 557u: goto L_08B16250;
    case 558u: goto L_08B1625C;
    case 559u: goto L_08B16268;
    case 560u: goto L_08B16274;
    case 561u: goto L_08B16280;
    case 562u: goto L_08B1628C;
    case 563u: goto L_08B1629C;
    case 564u: goto L_08B162AC;
    case 565u: goto L_08B162BC;
    case 566u: goto L_08B162C8;
    case 567u: goto L_08B162D4;
    case 568u: goto L_08B162E4;
    case 569u: goto L_08B162F4;
    case 570u: goto L_08B16308;
    case 571u: goto L_08B1631C;
    case 572u: goto L_08B16330;
    case 573u: goto L_08B16340;
    case 574u: goto L_08B16350;
    case 575u: goto L_08B16358;
    case 576u: goto L_08B16360;
    case 577u: goto L_08B16368;
    case 578u: goto L_08B16370;
    case 579u: goto L_08B1637C;
    case 580u: goto L_08B16384;
    case 581u: goto L_08B16390;
    case 582u: goto L_08B16398;
    case 583u: goto L_08B163A0;
    case 584u: goto L_08B163A8;
    case 585u: goto L_08B163B0;
    case 586u: goto L_08B163B8;
    case 587u: goto L_08B163C0;
    case 588u: goto L_08B163C8;
    case 589u: goto L_08B163CC;
    case 590u: goto L_08B163D4;
    case 591u: goto L_08B163DC;
    case 592u: goto L_08B163E4;
    case 593u: goto L_08B163E8;
    case 594u: goto L_08B163F0;
    case 595u: goto L_08B163F8;
    case 596u: goto L_08B16404;
    case 597u: goto L_08B16410;
    case 598u: goto L_08B16424;
    case 599u: goto L_08B16434;
    case 600u: goto L_08B16448;
    case 601u: goto L_08B16454;
    case 602u: goto L_08B16468;
    case 603u: goto L_08B16478;
    case 604u: goto L_08B1648C;
    case 605u: goto L_08B16498;
    case 606u: goto L_08B164A4;
    case 607u: goto L_08B164A8;
    case 608u: goto L_08B164B4;
    case 609u: goto L_08B164BC;
    case 610u: goto L_08B164C8;
    case 611u: goto L_08B164DC;
    case 612u: goto L_08B164EC;
    case 613u: goto L_08B164F4;
    case 614u: goto L_08B164F8;
    case 615u: goto L_08B16500;
    case 616u: goto L_08B16508;
    case 617u: goto L_08B16510;
    case 618u: goto L_08B16514;
    case 619u: goto L_08B1651C;
    case 620u: goto L_08B16528;
    case 621u: goto L_08B16530;
    case 622u: goto L_08B16534;
    case 623u: goto L_08B1653C;
    case 624u: goto L_08B16544;
    case 625u: goto L_08B1654C;
    case 626u: goto L_08B16550;
    case 627u: goto L_08B16558;
    case 628u: goto L_08B16564;
    case 629u: goto L_08B16570;
    case 630u: goto L_08B16584;
    case 631u: goto L_08B16590;
    case 632u: goto L_08B165A4;
    case 633u: goto L_08B165AC;
    case 634u: goto L_08B165B0;
    case 635u: goto L_08B165B8;
    case 636u: goto L_08B165BC;
    case 637u: goto L_08B165C8;
    case 638u: goto L_08B165D8;
    case 639u: goto L_08B165E0;
    case 640u: goto L_08B165E8;
    case 641u: goto L_08B165F0;
    case 642u: goto L_08B165FC;
    case 643u: goto L_08B16608;
    case 644u: goto L_08B16614;
    case 645u: goto L_08B16624;
    case 646u: goto L_08B1662C;
    case 647u: goto L_08B16638;
    case 648u: goto L_08B16644;
    case 649u: goto L_08B16650;
    case 650u: goto L_08B16658;
    case 651u: goto L_08B1665C;
    case 652u: goto L_08B16664;
    case 653u: goto L_08B1666C;
    case 654u: goto L_08B16674;
    case 655u: goto L_08B1667C;
    case 656u: goto L_08B16688;
    case 657u: goto L_08B16698;
    case 658u: goto L_08B166A4;
    case 659u: goto L_08B166B4;
    case 660u: goto L_08B166C0;
    case 661u: goto L_08B166D0;
    case 662u: goto L_08B166DC;
    case 663u: goto L_08B166E4;
    case 664u: goto L_08B166EC;
    case 665u: goto L_08B166F4;
    case 666u: goto L_08B166FC;
    case 667u: goto L_08B16704;
    case 668u: goto L_08B1670C;
    case 669u: goto L_08B16714;
    case 670u: goto L_08B16720;
    case 671u: goto L_08B16728;
    case 672u: goto L_08B1672C;
    case 673u: goto L_08B16738;
    case 674u: goto L_08B16744;
    case 675u: goto L_08B16750;
    case 676u: goto L_08B16758;
    case 677u: goto L_08B1675C;
    case 678u: goto L_08B1676C;
    case 679u: goto L_08B16778;
    case 680u: goto L_08B1678C;
    case 681u: goto L_08B16794;
    case 682u: goto L_08B16798;
    case 683u: goto L_08B167A4;
    case 684u: goto L_08B167AC;
    case 685u: goto L_08B167B0;
    case 686u: goto L_08B167C4;
    case 687u: goto L_08B167D8;
    case 688u: goto L_08B167E4;
    case 689u: goto L_08B167EC;
    case 690u: goto L_08B167F0;
    case 691u: goto L_08B167FC;
    case 692u: goto L_08B16808;
    case 693u: goto L_08B16818;
    case 694u: goto L_08B16824;
    case 695u: goto L_08B1682C;
    case 696u: goto L_08B16830;
    case 697u: goto L_08B16844;
    case 698u: goto L_08B16850;
    case 699u: goto L_08B16858;
    case 700u: goto L_08B1685C;
    case 701u: goto L_08B1686C;
    case 702u: goto L_08B16878;
    case 703u: goto L_08B16880;
    case 704u: goto L_08B16884;
    case 705u: goto L_08B16894;
    case 706u: goto L_08B168A0;
    case 707u: goto L_08B168A8;
    case 708u: goto L_08B168AC;
    case 709u: goto L_08B168C0;
    case 710u: goto L_08B168D0;
    case 711u: goto L_08B168D4;
    case 712u: goto L_08B168DC;
    case 713u: goto L_08B168E4;
    case 714u: goto L_08B168F8;
    case 715u: goto L_08B16908;
    case 716u: goto L_08B1690C;
    case 717u: goto L_08B16914;
    case 718u: goto L_08B1691C;
    case 719u: goto L_08B16930;
    case 720u: goto L_08B16940;
    case 721u: goto L_08B16944;
    case 722u: goto L_08B1694C;
    case 723u: goto L_08B16958;
    case 724u: goto L_08B1695C;
    case 725u: goto L_08B1696C;
    case 726u: goto L_08B16974;
    case 727u: goto L_08B16980;
    case 728u: goto L_08B1698C;
    case 729u: goto L_08B16994;
    case 730u: goto L_08B169A0;
    case 731u: goto L_08B169AC;
    case 732u: goto L_08B169B8;
    case 733u: goto L_08B169C8;
    case 734u: goto L_08B169CC;
    case 735u: goto L_08B169DC;
    case 736u: goto L_08B169EC;
    case 737u: goto L_08B169FC;
    case 738u: goto L_08B16A08;
    case 739u: goto L_08B16A1C;
    case 740u: goto L_08B16A28;
    case 741u: goto L_08B16A38;
    case 742u: goto L_08B16A48;
    case 743u: goto L_08B16A54;
    case 744u: goto L_08B16A60;
    case 745u: goto L_08B16A70;
    case 746u: goto L_08B16A7C;
    case 747u: goto L_08B16A90;
    case 748u: goto L_08B16AA0;
    case 749u: goto L_08B16AB0;
    case 750u: goto L_08B16AC0;
    case 751u: goto L_08B16ACC;
    case 752u: goto L_08B16ADC;
    case 753u: goto L_08B16AEC;
    case 754u: goto L_08B16B00;
    case 755u: goto L_08B16B14;
    case 756u: goto L_08B16B28;
    case 757u: goto L_08B16B38;
    case 758u: goto L_08B16B3C;
    case 759u: goto L_08B16B4C;
    case 760u: goto L_08B16B50;
    case 761u: goto L_08B16B60;
    case 762u: goto L_08B16B70;
    case 763u: goto L_08B16B80;
    case 764u: goto L_08B16B94;
    case 765u: goto L_08B16BA8;
    case 766u: goto L_08B16BB8;
    case 767u: goto L_08B16BCC;
    case 768u: goto L_08B16BD8;
    case 769u: goto L_08B16BE8;
    case 770u: goto L_08B16BEC;
    case 771u: goto L_08B16BFC;
    case 772u: goto L_08B16C0C;
    case 773u: goto L_08B16C1C;
    case 774u: goto L_08B16C2C;
    case 775u: goto L_08B16C38;
    case 776u: goto L_08B16C44;
    case 777u: goto L_08B16C50;
    case 778u: goto L_08B16C5C;
    case 779u: goto L_08B16C70;
    case 780u: goto L_08B16C80;
    case 781u: goto L_08B16C88;
    case 782u: goto L_08B16C8C;
    case 783u: goto L_08B16C98;
    case 784u: goto L_08B16CA4;
    case 785u: goto L_08B16CB0;
    case 786u: goto L_08B16CB8;
    case 787u: goto L_08B16CBC;
    case 788u: goto L_08B16CC8;
    case 789u: goto L_08B16CD4;
    case 790u: goto L_08B16CE4;
    case 791u: goto L_08B16CF0;
    case 792u: goto L_08B16CF8;
    case 793u: goto L_08B16CFC;
    case 794u: goto L_08B16D04;
    case 795u: goto L_08B16D08;
    case 796u: goto L_08B16D18;
    case 797u: goto L_08B16D24;
    case 798u: goto L_08B16D38;
    case 799u: goto L_08B16D48;
    case 800u: goto L_08B16D58;
    case 801u: goto L_08B16D68;
    case 802u: goto L_08B16D78;
    case 803u: goto L_08B16D80;
    case 804u: goto L_08B16D84;
    case 805u: goto L_08B16D90;
    case 806u: goto L_08B16DA0;
    case 807u: goto L_08B16DAC;
    case 808u: goto L_08B16DB0;
    case 809u: goto L_08B16DB4;
    case 810u: goto L_08B16DB8;
    case 811u: goto L_08B16DC0;
    case 812u: goto L_08B16DC8;
    case 813u: goto L_08B16DD0;
    case 814u: goto L_08B16DD8;
    case 815u: goto L_08B16DE0;
    case 816u: goto L_08B16DE8;
    case 817u: goto L_08B16DF4;
    case 818u: goto L_08B16DFC;
    case 819u: goto L_08B16E08;
    case 820u: goto L_08B16E14;
    case 821u: goto L_08B16E20;
    case 822u: goto L_08B16E28;
    case 823u: goto L_08B16E30;
    case 824u: goto L_08B16E38;
    case 825u: goto L_08B16E40;
    case 826u: goto L_08B16E44;
    case 827u: goto L_08B16E48;
    case 828u: goto L_08B16E50;
    case 829u: goto L_08B16E54;
    case 830u: goto L_08B16E5C;
    case 831u: goto L_08B16E64;
    case 832u: goto L_08B16E6C;
    case 833u: goto L_08B16E78;
    case 834u: goto L_08B16E80;
    case 835u: goto L_08B16E8C;
    case 836u: goto L_08B16E98;
    case 837u: goto L_08B16EA0;
    case 838u: goto L_08B16EA8;
    case 839u: goto L_08B16EB0;
    case 840u: goto L_08B16EC0;
    case 841u: goto L_08B16ED0;
    case 842u: goto L_08B16EE0;
    case 843u: goto L_08B16EEC;
    case 844u: goto L_08B16EF4;
    case 845u: goto L_08B16F00;
    case 846u: goto L_08B16F08;
    case 847u: goto L_08B16F10;
    case 848u: goto L_08B16F18;
    case 849u: goto L_08B16F20;
    case 850u: goto L_08B16F28;
    case 851u: goto L_08B16F34;
    case 852u: goto L_08B16F3C;
    case 853u: goto L_08B16F44;
    case 854u: goto L_08B16F50;
    case 855u: goto L_08B16F5C;
    case 856u: goto L_08B16F68;
    case 857u: goto L_08B16F74;
    case 858u: goto L_08B16F80;
    case 859u: goto L_08B16F8C;
    case 860u: goto L_08B16F98;
    case 861u: goto L_08B16FA0;
    case 862u: goto L_08B16FAC;
    case 863u: goto L_08B16FB8;
    case 864u: goto L_08B16FC4;
    case 865u: goto L_08B16FD0;
    case 866u: goto L_08B16FDC;
    case 867u: goto L_08B16FE8;
    case 868u: goto L_08B16FF0;
    case 869u: goto L_08B16FF4;
    case 870u: goto L_08B16FF8;
    case 871u: goto L_08B17000;
    case 872u: goto L_08B17008;
    case 873u: goto L_08B17010;
    case 874u: goto L_08B17018;
    case 875u: goto L_08B17020;
    case 876u: goto L_08B17028;
    case 877u: goto L_08B17030;
    case 878u: goto L_08B17038;
    case 879u: goto L_08B17040;
    case 880u: goto L_08B17048;
    case 881u: goto L_08B17050;
    case 882u: goto L_08B17058;
    case 883u: goto L_08B17060;
    case 884u: goto L_08B17068;
    case 885u: goto L_08B17070;
    case 886u: goto L_08B17078;
    case 887u: goto L_08B17080;
    case 888u: goto L_08B17088;
    case 889u: goto L_08B17090;
    case 890u: goto L_08B17098;
    case 891u: goto L_08B170A0;
    case 892u: goto L_08B170A8;
    case 893u: goto L_08B170B0;
    case 894u: goto L_08B170B8;
    case 895u: goto L_08B170C0;
    case 896u: goto L_08B170C8;
    case 897u: goto L_08B170D0;
    case 898u: goto L_08B170E4;
    case 899u: goto L_08B170F0;
    case 900u: goto L_08B170FC;
    case 901u: goto L_08B17104;
    case 902u: goto L_08B17110;
    case 903u: goto L_08B17124;
    case 904u: goto L_08B17130;
    case 905u: goto L_08B1713C;
    case 906u: goto L_08B17144;
    case 907u: goto L_08B17150;
    case 908u: goto L_08B17158;
    case 909u: goto L_08B17160;
    case 910u: goto L_08B17168;
    case 911u: goto L_08B17170;
    case 912u: goto L_08B17178;
    case 913u: goto L_08B172D4;
    case 914u: goto L_08B172F4;
    case 915u: goto L_08B1743C;
    case 916u: goto L_08B17498;
    case 917u: goto L_08B174A0;
    case 918u: goto L_08B174AC;
    case 919u: goto L_08B174C4;
    case 920u: goto L_08B174CC;
    case 921u: goto L_08B174D4;
    case 922u: goto L_08B174E0;
    case 923u: goto L_08B174EC;
    case 924u: goto L_08B174F0;
    case 925u: goto L_08B174F8;
    case 926u: goto L_08B174FC;
    case 927u: goto L_08B17514;
    case 928u: goto L_08B17534;
    case 929u: goto L_08B17540;
    case 930u: goto L_08B17550;
    case 931u: goto L_08B17564;
    case 932u: goto L_08B17568;
    case 933u: goto L_08B17580;
    case 934u: goto L_08B1758C;
    case 935u: goto L_08B17598;
    case 936u: goto L_08B175A8;
    case 937u: goto L_08B175B4;
    case 938u: goto L_08B175C4;
    case 939u: goto L_08B175D0;
    case 940u: goto L_08B175D8;
    case 941u: goto L_08B175E8;
    case 942u: goto L_08B175F0;
    case 943u: goto L_08B17600;
    case 944u: goto L_08B17610;
    case 945u: goto L_08B17620;
    case 946u: goto L_08B17648;
    case 947u: goto L_08B17658;
    case 948u: goto L_08B17660;
    case 949u: goto L_08B17668;
    case 950u: goto L_08B17670;
    case 951u: goto L_08B17678;
    case 952u: goto L_08B17680;
    case 953u: goto L_08B17688;
    case 954u: goto L_08B17690;
    case 955u: goto L_08B17698;
    case 956u: goto L_08B176A0;
    case 957u: goto L_08B176A8;
    case 958u: goto L_08B176B0;
    case 959u: goto L_08B176B8;
    case 960u: goto L_08B176C0;
    case 961u: goto L_08B176C8;
    case 962u: goto L_08B176D0;
    case 963u: goto L_08B176D8;
    case 964u: goto L_08B176F0;
    case 965u: goto L_08B176F8;
    case 966u: goto L_08B176FC;
    case 967u: goto L_08B17720;
    case 968u: goto L_08B17728;
    case 969u: goto L_08B17730;
    case 970u: goto L_08B17748;
    case 971u: goto L_08B17750;
    case 972u: goto L_08B17758;
    case 973u: goto L_08B17760;
    case 974u: goto L_08B17A84;
    case 975u: goto L_08B17D00;
    case 976u: goto L_08B17D28;
    case 977u: goto L_08B17DF0;
    case 978u: goto L_08B17E08;
    case 979u: goto L_08B17E18;
    case 980u: goto L_08B17E24;
    case 981u: goto L_08B17E2C;
    case 982u: goto L_08B17E48;
    case 983u: goto L_08B17E68;
    case 984u: goto L_08B17EA4;
    case 985u: goto L_08B17EC8;
    case 986u: goto L_08B17ED4;
    case 987u: goto L_08B17EEC;
    case 988u: goto L_08B17F14;
    case 989u: goto L_08B17F40;
    case 990u: goto L_08B17F78;
    case 991u: goto L_08B17F94;
    case 992u: goto L_08B17FA4;
    case 993u: goto L_08B17FAC;
    case 994u: goto L_08B17FB0;
    case 995u: goto L_08B17FBC;
    case 996u: goto L_08B17FC8;
    case 997u: goto L_08B17FD4;
    case 998u: goto L_08B17FEC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B141B0:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B141B4u, 0x00006576u, "special? not lowered yet"); return;
L_08B141B8:
    ctx.execute_vfpu_compare3(73u, 115u, 67u, 1u, 6u);
    rt.unsupported(0x08B141BCu, 0x63656C6Cu, "vfpu0 not lowered yet"); return;
L_08B141C8:
    rt.unsupported(0x08B141C8u, 0x69736F50u, "unknown not lowered yet"); return;
L_08B141D4:
    rt.unsupported(0x08B141D4u, 0x61657243u, "vfpu0 not lowered yet"); return;
L_08B141E4:
    rt.unsupported(0x08B141E4u, 0x73656F44u, "unknown not lowered yet"); return;
L_08B141F8:
    ctx.execute_vfpu_vscl_ct<82u, 101u, 103u, 1u>();
    rt.unsupported(0x08B141FCu, 0x6172656Eu, "vfpu0 not lowered yet"); return;
L_08B14210:
    rt.unsupported(0x08B14210u, 0x6B636970u, "unknown not lowered yet"); return;
L_08B14220:
    rt.unsupported(0x08B14220u, 0x74636576u, "unknown not lowered yet"); return;
L_08B14238:
    rt.unsupported(0x08B14238u, 0x6E696472u, "vfpu3 not lowered yet"); return;
L_08B14250:
    rt.unsupported(0x08B14250u, 0x76206F6Eu, "unknown not lowered yet"); return;
L_08B1425C:
    rt.unsupported(0x08B1425Cu, 0x0000003Fu, "special? not lowered yet"); return;
L_08B1426C:
    // nop
    rt.unsupported(0x08B14274u, 0x0890BBD8u, "control flow in delay slot"); return;
L_08B14290:
    if (ctx.gpr[25] == 0u) {
    rt.unsupported(0x08B14294u, 0x45434150u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1130u, 0x08B27FCCu>(ctx, &aot_mem); return;
    }
    goto L_08B14298;
L_08B14298:
    rt.unsupported(0x08B14298u, 0x46454C20u, "cop1? not lowered yet"); return;
L_08B142AC:
    rt.unsupported(0x08B142ACu, 0x44205245u, "cop1? not lowered yet"); return;
L_08B142D0:
    rt.unsupported(0x08B142D0u, 0x74726170u, "unknown not lowered yet"); return;
L_08B142DC:
    ctx.execute_vfpu_vscl_ct<119u, 97u, 116u, 1u>();
    ctx.execute_vfpu_vscl_ct<114u, 99u, 108u, 1u>();
    ctx.gpr[18] = (ctx.gpr[9] | 29281u);
    rt.unsupported(0x08B142E8u, 0x00000036u, "special? not lowered yet"); return;
L_08B142EC:
    ctx.execute_vfpu_vscl_ct<119u, 97u, 116u, 1u>();
    ctx.execute_vfpu_vhdp(114u, 114u, 101u, 1u);
    rt.unsupported(0x08B142F4u, 0x7463656Cu, "unknown not lowered yet"); return;
L_08B14300:
    ctx.execute_vfpu_vscl_ct<119u, 97u, 116u, 1u>();
    rt.unsupported(0x08B14304u, 0x6B617772u, "unknown not lowered yet"); return;
L_08B1430C:
    ctx.execute_vfpu_vscl_ct<68u, 111u, 110u, 1u>();
    rt.unsupported(0x08B14310u, 0x696E4920u, "unknown not lowered yet"); return;
L_08B14328:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    rt.unsupported(0x08B1432Cu, 0x4D203A47u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1119u, 0x08B27C30u>(ctx, &aot_mem); return;
    }
    goto L_08B14330;
L_08B14330:
    rt.unsupported(0x08B14330u, 0x2045564Fu, "unknown not lowered yet"); return;
L_08B14358:
    // nop
    rt.unsupported(0x08B1435Cu, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B14364:
    if (ctx.gpr[2] != ctx.gpr[24]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 813u, 0x08B258B8u>(ctx, &aot_mem); return;
    }
    goto L_08B1436C;
L_08B1436C:
    rt.unsupported(0x08B1436Cu, 0x4C474E45u, "unknown not lowered yet"); return;
L_08B14378:
    rt.unsupported(0x08B14378u, 0x4E455246u, "unknown not lowered yet"); return;
L_08B14384:
    rt.unsupported(0x08B14384u, 0x4D524547u, "unknown not lowered yet"); return;
L_08B14390:
    rt.unsupported(0x08B14390u, 0x4C415449u, "unknown not lowered yet"); return;
L_08B1439C:
    rt.unsupported(0x08B1439Cu, 0x4E415053u, "unknown not lowered yet"); return;
L_08B143A8:
    rt.unsupported(0x08B143A8u, 0x00006272u, "special? not lowered yet"); return;
L_08B143AC:
    rt.unsupported(0x08B143ACu, 0x4C424154u, "unknown not lowered yet"); return;
L_08B143B4:
    if (static_cast<std::int32_t>(ctx.gpr[10]) <= 0) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1088u, 0x08B27108u>(ctx, &aot_mem); return;
    }
    goto L_08B143BC;
L_08B143BC:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 692u, 0x08B25510u>(ctx, &aot_mem); return;
    }
    goto L_08B143C4;
L_08B143C4:
    rt.unsupported(0x08B143C4u, 0x78655443u, "unknown not lowered yet"); return;
L_08B143F0:
    rt.unsupported(0x08B143F0u, 0x78655443u, "unknown not lowered yet"); return;
L_08B144B8:
    rt.unsupported(0x08B144B8u, 0x69617274u, "unknown not lowered yet"); return;
L_08B144C0:
    rt.unsupported(0x08B144C0u, 0x74746573u, "unknown not lowered yet"); return;
L_08B144F0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 21u));
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 35u, 0x08B28E44u>(ctx, &aot_mem); return;
    }
    goto L_08B144F8;
L_08B144F8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B144FCu, 0x0058454Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 36u, 0x08B28E4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B14500;
L_08B14500:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B14500u, 0x00000020u); return; } }
    goto L_08B14504;
L_08B14504:
    if (ctx.gpr[26] != ctx.gpr[2]) {
    rt.unsupported(0x08B14508u, 0x00345941u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 60u, 0x08B29A54u>(ctx, &aot_mem); return;
    }
    goto L_08B1450C;
L_08B1450C:
    if (ctx.gpr[26] != ctx.gpr[2]) {
    rt.unsupported(0x08B14510u, 0x00325941u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 61u, 0x08B29A5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B14514;
L_08B14514:
    if (ctx.gpr[26] != ctx.gpr[2]) {
    rt.unsupported(0x08B14518u, 0x00315941u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 62u, 0x08B29A64u>(ctx, &aot_mem); return;
    }
    goto L_08B1451C;
L_08B1451C:
    if (ctx.gpr[26] != ctx.gpr[2]) {
    rt.unsupported(0x08B14520u, 0x00335941u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 63u, 0x08B29A6Cu>(ctx, &aot_mem); return;
    }
    goto L_08B14524;
L_08B14524:
    rt.unsupported(0x08B14524u, 0x49415254u, "cop2/vfpu not lowered yet"); return;
L_08B1452C:
    rt.unsupported(0x08B1452Cu, 0x49415254u, "cop2/vfpu not lowered yet"); return;
L_08B14534:
    rt.unsupported(0x08B14534u, 0x49415254u, "cop2/vfpu not lowered yet"); return;
L_08B1453C:
    rt.unsupported(0x08B1453Cu, 0x74696E69u, "unknown not lowered yet"); return;
L_08B14578:
    rt.unsupported(0x08B14578u, 0x736D762Du, "unknown not lowered yet"); return;
L_08B14580:
    ctx.gpr[1] = (ctx.gpr[26] & 21575u);
    // nop
    rt.unsupported(0x08B1458Cu, 0x089174ECu, "control flow in delay slot"); return;
L_08B14618:
    ctx.gpr[26] = (ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    rt.unsupported(0x08B1461Cu, 0x00643230u, "special? not lowered yet"); return;
L_08B14620:
    rt.unsupported(0x08B14620u, 0x454D4954u, "cop1? not lowered yet"); return;
L_08B14628:
    rt.unsupported(0x08B14628u, 0x45474150u, "cop1? not lowered yet"); return;
L_08B14638:
    ctx.gpr[15] = (ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    (void)(0u & 0u);
    goto L_08B14640;
L_08B14640:
    rt.unsupported(0x08B14640u, 0x4C4C494Bu, "unknown not lowered yet"); return;
L_08B14648:
    ctx.gpr[31] = (ctx.gpr[26] & 17995u);
    // nop
    goto L_08B14650;
L_08B14650:
    rt.unsupported(0x08B14650u, 0x736D6973u, "unknown not lowered yet"); return;
L_08B14658:
    rt.unsupported(0x08B14658u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B14670:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<99u, 1u>(vfpu_d); }
    // nop
    goto L_08B14678;
L_08B14678:
    rt.unsupported(0x08B14678u, 0x69726373u, "unknown not lowered yet"); return;
L_08B14680:
    rt.unsupported(0x08B14680u, 0x69746361u, "unknown not lowered yet"); return;
L_08B14688:
    rt.unsupported(0x08B14688u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B146A0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<100u, 1u>(vfpu_d); }
    // nop
    goto L_08B146A8;
L_08B146A8:
    rt.unsupported(0x08B146A8u, 0x72617473u, "unknown not lowered yet"); return;
L_08B146B0:
    rt.unsupported(0x08B146B0u, 0x706F7473u, "unknown not lowered yet"); return;
L_08B146B8:
    rt.unsupported(0x08B146B8u, 0x70657473u, "unknown not lowered yet"); return;
L_08B146C8:
    rt.unsupported(0x08B146C8u, 0x74746553u, "unknown not lowered yet"); return;
L_08B146E8:
    rt.unsupported(0x08B146E8u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14718:
    rt.unsupported(0x08B14718u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14730:
    rt.unsupported(0x08B14730u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14758:
    rt.unsupported(0x08B14758u, 0x46464F20u, "cop1? not lowered yet"); return;
L_08B14760:
    rt.unsupported(0x08B14760u, 0x74746553u, "unknown not lowered yet"); return;
L_08B1477C:
    rt.unsupported(0x08B1477Cu, 0x00000A29u, "special? not lowered yet"); return;
L_08B14780:
    rt.unsupported(0x08B14780u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14798:
    if (ctx.gpr[25] == 0u) {
    rt.unsupported(0x08B1479Cu, 0x20746E65u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 230u, 0x08B31968u>(ctx, &aot_mem); return;
    }
    goto L_08B147A0;
L_08B147A0:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(25673));
    rt.unsupported(0x08B147A4u, 0x774F2064u, "unknown not lowered yet"); return;
L_08B147B0:
    rt.unsupported(0x08B147B0u, 0x4E207349u, "unknown not lowered yet"); return;
L_08B147E8:
    rt.unsupported(0x08B147E8u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14804:
    rt.unsupported(0x08B14804u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14834:
    rt.unsupported(0x08B14834u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14844:
    if (ctx.gpr[10] != ctx.gpr[11]) {
    rt.unsupported(0x08B14848u, 0x69252050u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 704u, 0x08B2556Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1484C;
L_08B1484C:
    // nop
    (void)(ctx.pc = 0x09A494E8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B14854:
    rt.unsupported(0x08B14854u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14880:
    ctx.gpr[14] = (ctx.gpr[17] < static_cast<std::uint32_t>(11822) ? 1u : 0u);
    rt.unsupported(0x08B14884u, 0x444E4120u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B14888u, 0x20534920u, "unknown not lowered yet"); return;
L_08B148A4:
    ctx.gpr[14] = (ctx.gpr[17] < static_cast<std::uint32_t>(11822) ? 1u : 0u);
    rt.unsupported(0x08B148A8u, 0x444E4120u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B148ACu, 0x20534920u, "unknown not lowered yet"); return;
L_08B148B8:
    rt.unsupported(0x08B148B8u, 0x44454B52u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B148BCu, 0x20534120u, "unknown not lowered yet"); return;
L_08B148CC:
    rt.unsupported(0x08B148CCu, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B148F8:
    rt.unsupported(0x08B148F8u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B1490C:
    rt.unsupported(0x08B1490Cu, 0x69746F4Eu, "unknown not lowered yet"); return;
L_08B1492C:
    rt.unsupported(0x08B1492Cu, 0x20746F4Eu, "unknown not lowered yet"); return;
L_08B14954:
    rt.unsupported(0x08B14954u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14974:
    rt.unsupported(0x08B14974u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14994:
    rt.unsupported(0x08B14994u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B149C0:
    // nop
    goto L_08B149C4;
L_08B149C4:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    ctx.gpr[1] = (0u & 0u);
    goto L_08B149CC;
L_08B149CC:
    rt.unsupported(0x08B149CCu, 0x4B434950u, "cop2/vfpu not lowered yet"); return;
L_08B149D8:
    rt.unsupported(0x08B149D8u, 0x2069253Au, "unknown not lowered yet"); return;
L_08B149E4:
    rt.unsupported(0x08B149E4u, 0x74746553u, "unknown not lowered yet"); return;
L_08B14A04:
    rt.unsupported(0x08B14A04u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14A20:
    rt.unsupported(0x08B14A20u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14A48:
    rt.unsupported(0x08B14A48u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14A74:
    rt.unsupported(0x08B14A74u, 0x7E7E7E7Eu, "special3? not lowered yet"); return;
L_08B14AB8:
    rt.unsupported(0x08B14AB8u, 0x45574F50u, "cop1? not lowered yet"); return;
L_08B14ACC:
    rt.unsupported(0x08B14ACCu, 0x45574F50u, "cop1? not lowered yet"); return;
L_08B14AE8:
    rt.unsupported(0x08B14AE8u, 0x4D505550u, "unknown not lowered yet"); return;
L_08B14AF0:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B14AF4u, 0x004E4745u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 71u, 0x08B2A034u>(ctx, &aot_mem); return;
    }
    goto L_08B14AF8;
L_08B14AF8:
    rt.unsupported(0x08B14AF8u, 0x49505550u, "cop2/vfpu not lowered yet"); return;
L_08B14B00:
    rt.unsupported(0x08B14B00u, 0x46505550u, "cop1? not lowered yet"); return;
L_08B14B08:
    rt.unsupported(0x08B14B08u, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B14B24:
    if (ctx.gpr[2] == ctx.gpr[30]) {
    rt.unsupported(0x08B14B28u, 0x4F435055u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 68u, 0x08B29CA0u>(ctx, &aot_mem); return;
    }
    goto L_08B14B2C;
L_08B14B2C:
    rt.unsupported(0x08B14B2Cu, 0x0029274Cu, "syscall not lowered yet"); return;
L_08B14B30:
    rt.unsupported(0x08B14B30u, 0x4B434950u, "cop2/vfpu not lowered yet"); return;
L_08B14B40:
    rt.unsupported(0x08B14B40u, 0x4B434950u, "cop2/vfpu not lowered yet"); return;
L_08B14B50:
    rt.unsupported(0x08B14B50u, 0x45574F50u, "cop1? not lowered yet"); return;
L_08B14B88:
    rt.unsupported(0x08B14B88u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B14BA0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 425u, 0x08A8A8A8u>(ctx, &aot_mem); return;
L_08B14BC0:
    rt.unsupported(0x08B14BC0u, 0x4353202Au, "unknown not lowered yet"); return;
L_08B14BCC:
    rt.unsupported(0x08B14BCCu, 0x49205245u, "cop2/vfpu not lowered yet"); return;
L_08B14BD8:
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 23u, 0x08A8811Cu>(ctx, &aot_mem); return;
L_08B14BE0:
    ctx.execute_vfpu_vminmax(67u, 84u, 105u, 1u, false);
    rt.unsupported(0x08B14BE4u, 0x72207265u, "unknown not lowered yet"); return;
L_08B14C18:
    ctx.execute_vfpu_vscl_ct<67u, 84u, 114u, 1u>();
    rt.unsupported(0x08B14C1Cu, 0x62616461u, "vfpu0 not lowered yet"); return;
L_08B14C28:
    rt.unsupported(0x08B14C28u, 0x414F4C46u, "unknown not lowered yet"); return;
L_08B14C38:
    rt.unsupported(0x08B14C38u, 0x2044454Eu, "unknown not lowered yet"); return;
L_08B14C48:
    if (ctx.gpr[18] == ctx.gpr[1]) {
    ctx.gpr[1] = (0u + 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 816u, 0x08B258CCu>(ctx, &aot_mem); return;
    }
    goto L_08B14C50;
L_08B14C50:
    rt.unsupported(0x08B14C54u, 0x0891D690u, "control flow in delay slot"); return;
L_08B14EC0:
    rt.unsupported(0x08B14EC0u, 0x6E617254u, "vfpu3 not lowered yet"); return;
L_08B14ED8:
    rt.unsupported(0x08B14ED8u, 0x20726143u, "unknown not lowered yet"); return;
L_08B14F04:
    rt.unsupported(0x08B14F04u, 0x20726143u, "unknown not lowered yet"); return;
L_08B14F30:
    rt.unsupported(0x08B14F30u, 0x6E617254u, "vfpu3 not lowered yet"); return;
L_08B14F44:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < 10537 ? 1u : 0u);
    rt.unsupported(0x08B14F50u, 0x20292929u, "unknown not lowered yet"); return;
L_08B14F84:
    if (ctx.gpr[18] != ctx.gpr[20]) {
    rt.unsupported(0x08B14F88u, 0x43494845u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1006u, 0x08B264D4u>(ctx, &aot_mem); return;
    }
    goto L_08B14F8C;
L_08B14F8C:
    rt.unsupported(0x08B14F8Cu, 0x4E49454Cu, "unknown not lowered yet"); return;
L_08B15178:
    rt.unsupported(0x08B15178u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B15190:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    rt.unsupported(0x08B15194u, 0x766F2065u, "unknown not lowered yet"); return;
L_08B151A0:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    rt.unsupported(0x08B151A4u, 0x6E692065u, "vfpu3 not lowered yet"); return;
L_08B151B4:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    rt.unsupported(0x08B151B8u, 0x6E692065u, "vfpu3 not lowered yet"); return;
L_08B151C8:
    rt.unsupported(0x08B151C8u, 0x74726170u, "unknown not lowered yet"); return;
L_08B151D4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B151D8u, 0x7261635Fu, "unknown not lowered yet"); return;
L_08B151E0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<112u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<95u, 1u>(vfpu_d); }
    // nop
    goto L_08B151EC;
L_08B151EC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<104u, 101u, 1u, 15u>();
    rt.unsupported(0x08B151F4u, 0x00000069u, "special? not lowered yet"); return;
L_08B151F8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B151FCu, 0x6B69625Fu, "unknown not lowered yet"); return;
L_08B15204:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15208u, 0x6263725Fu, "vfpu0 not lowered yet"); return;
L_08B15214:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15218u, 0x7078655Fu, "unknown not lowered yet"); return;
L_08B15220:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15224u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B15234:
    ctx.execute_vfpu_vcmp_ct<117u, 116u, 1u, 15u>();
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1523Cu, 0x00003436u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 88u, 0x08B30BE0u>(ctx, &aot_mem); return;
    }
    goto L_08B15240;
L_08B15240:
    ctx.execute_vfpu_vcmp_ct<117u, 116u, 1u, 15u>();
    ctx.gpr[5] = (ctx.gpr[19] & 28265u);
    rt.unsupported(0x08B15248u, 0x0034365Fu, "special? not lowered yet"); return;
L_08B1524C:
    ctx.execute_vfpu_vcmp_ct<117u, 116u, 1u, 15u>();
    ctx.gpr[5] = (ctx.gpr[27] & 28265u);
    rt.unsupported(0x08B15254u, 0x0034365Fu, "special? not lowered yet"); return;
L_08B15258:
    ctx.execute_vfpu_compare3(98u, 108u, 111u, 1u, 6u);
    ctx.execute_vfpu_compare3(100u, 112u, 111u, 1u, 6u);
    ctx.gpr[22] = (ctx.gpr[1] | 24428u);
    // nop
    goto L_08B15268;
L_08B15268:
    rt.unsupported(0x08B15268u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B15274:
    rt.unsupported(0x08B15274u, 0x706D616Cu, "unknown not lowered yet"); return;
L_08B152E8:
    rt.unsupported(0x08B152E8u, 0x00646572u, "special? not lowered yet"); return;
L_08B152EC:
    ctx.execute_vfpu_vscl_ct<103u, 114u, 101u, 1u>();
    rt.unsupported(0x08B152F0u, 0x0000006Eu, "special? not lowered yet"); return;
L_08B152F4:
    ctx.execute_vfpu_vcmp_ct<101u, 108u, 1u, 9u>();
    rt.unsupported(0x08B152F8u, 0x0000776Fu, "special? not lowered yet"); return;
L_08B152FC:
    ctx.execute_vfpu_vscl_ct<98u, 108u, 117u, 1u>();
    // nop
    goto L_08B15304;
L_08B15304:
    rt.unsupported(0x08B15304u, 0x70727570u, "unknown not lowered yet"); return;
L_08B1530C:
    ctx.execute_vfpu_vscl_ct<109u, 97u, 103u, 1u>();
    rt.unsupported(0x08B15310u, 0x0061746Eu, "special? not lowered yet"); return;
L_08B15314:
    rt.unsupported(0x08B15314u, 0x6E617963u, "vfpu3 not lowered yet"); return;
L_08B1531C:
    rt.unsupported(0x08B1531Cu, 0x74696877u, "unknown not lowered yet"); return;
L_08B15324:
    ctx.execute_vfpu_compare3(99u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B15328u, 0x00007275u, "special? not lowered yet"); return;
L_08B1532C:
    rt.unsupported(0x08B1532Cu, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B1533C:
    rt.unsupported(0x08B1533Cu, 0x70616577u, "unknown not lowered yet"); return;
L_08B15344:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<112u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    ctx.gpr[14] = (0u | 0u);
    goto L_08B1534C;
L_08B1534C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<116u, 97u, 1u, 3u>();
    ctx.gpr[12] = (ctx.gpr[3] < ctx.gpr[18] ? 1u : 0u);
    goto L_08B15358;
L_08B15358:
    rt.unsupported(0x08B15358u, 0x68616469u, "unknown not lowered yet"); return;
L_08B15360:
    rt.unsupported(0x08B15360u, 0x6E697473u, "vfpu3 not lowered yet"); return;
L_08B15368:
    ctx.execute_vfpu_vscl_ct<112u, 101u, 114u, 1u>();
    rt.unsupported(0x08B1536Cu, 0x61696E6Eu, "vfpu0 not lowered yet"); return;
L_08B15374:
    rt.unsupported(0x08B15374u, 0x746E6573u, "unknown not lowered yet"); return;
L_08B15380:
    rt.unsupported(0x08B15380u, 0x72746170u, "unknown not lowered yet"); return;
L_08B15388:
    rt.unsupported(0x08B15388u, 0x616E616Du, "vfpu0 not lowered yet"); return;
L_08B15390:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 102u, 1u>();
    rt.unsupported(0x08B15394u, 0x73756E72u, "unknown not lowered yet"); return;
L_08B1539C:
    rt.unsupported(0x08B1539Cu, 0x73696C62u, "unknown not lowered yet"); return;
L_08B153A4:
    rt.unsupported(0x08B153A4u, 0x796E6F70u, "unknown not lowered yet"); return;
L_08B153AC:
    ctx.execute_vfpu_vscl_ct<109u, 117u, 108u, 1u>();
    // nop
    goto L_08B153B4;
L_08B153B4:
    ctx.execute_vfpu_vscl_ct<99u, 104u, 101u, 1u>();
    rt.unsupported(0x08B153B8u, 0x00686174u, "special? not lowered yet"); return;
L_08B153BC:
    rt.unsupported(0x08B153BCu, 0x6E6F6F6Du, "vfpu3 not lowered yet"); return;
L_08B153C8:
    ctx.execute_vfpu_vscl_ct<101u, 115u, 112u, 1u>();
    rt.unsupported(0x08B153CCu, 0x746E6172u, "unknown not lowered yet"); return;
L_08B153D4:
    rt.unsupported(0x08B153D4u, 0x7572756Bu, "unknown not lowered yet"); return;
L_08B153DC:
    rt.unsupported(0x08B153DCu, 0x63626F62u, "vfpu0 not lowered yet"); return;
L_08B153E4:
    rt.unsupported(0x08B153E4u, 0x70726F63u, "unknown not lowered yet"); return;
L_08B153EC:
    rt.unsupported(0x08B153ECu, 0x75636573u, "unknown not lowered yet"); return;
L_08B153F8:
    rt.unsupported(0x08B153F8u, 0x736E6162u, "unknown not lowered yet"); return;
L_08B15400:
    rt.unsupported(0x08B15400u, 0x62626163u, "vfpu0 not lowered yet"); return;
L_08B15408:
    ctx.execute_vfpu_vcmp_ct<116u, 97u, 1u, 3u>();
    rt.unsupported(0x08B1540Cu, 0x6E6F696Cu, "vfpu3 not lowered yet"); return;
L_08B15414:
    rt.unsupported(0x08B15414u, 0x706D7572u, "unknown not lowered yet"); return;
L_08B1541C:
    ctx.execute_vfpu_vcmp_ct<101u, 108u, 1u, 2u>();
    rt.unsupported(0x08B15420u, 0x00707579u, "special? not lowered yet"); return;
L_08B15424:
    ctx.execute_vfpu_compare3(109u, 114u, 119u, 1u, 6u);
    rt.unsupported(0x08B15428u, 0x0073676Eu, "special? not lowered yet"); return;
L_08B1542C:
    rt.unsupported(0x08B1542Cu, 0x6966616Du, "unknown not lowered yet"); return;
L_08B15434:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<114u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<121u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15438u, 0x00006569u, "special? not lowered yet"); return;
L_08B1543C:
    rt.unsupported(0x08B1543Cu, 0x756B6179u, "unknown not lowered yet"); return;
L_08B15444:
    rt.unsupported(0x08B15444u, 0x62616964u, "vfpu0 not lowered yet"); return;
L_08B1544C:
    rt.unsupported(0x08B1544Cu, 0x756C6F63u, "unknown not lowered yet"); return;
L_08B15458:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1545Cu, 0x00000073u, "special? not lowered yet"); return;
L_08B15460:
    ctx.execute_vfpu_vcmp_ct<97u, 110u, 1u, 0u>();
    ctx.gpr[13] = (ctx.gpr[3] + ctx.gpr[20]);
    goto L_08B15468;
L_08B15468:
    rt.unsupported(0x08B15468u, 0x6B6E6179u, "unknown not lowered yet"); return;
L_08B15470:
    ctx.execute_vfpu_vcmp_ct<104u, 101u, 1u, 3u>();
    { const bool signed_ok = ctx.execute_signed_sub(15u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B15474u, 0x00007962u); return; } }
    goto L_08B15478;
L_08B15478:
    rt.unsupported(0x08B15478u, 0x746E6F70u, "unknown not lowered yet"); return;
L_08B15480:
    rt.unsupported(0x08B15480u, 0x72707365u, "unknown not lowered yet"); return;
L_08B15488:
    rt.unsupported(0x08B15488u, 0x696E696Du, "unknown not lowered yet"); return;
L_08B15490:
    rt.unsupported(0x08B15490u, 0x72746F68u, "unknown not lowered yet"); return;
L_08B15498:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    ctx.execute_vfpu_compare3(97u, 99u, 99u, 1u, 6u);
    // nop
    goto L_08B154A4;
L_08B154A4:
    ctx.execute_vfpu_vscl_ct<102u, 111u, 114u, 1u>();
    ctx.gpr[13] = (static_cast<std::int32_t>(ctx.gpr[3]) > static_cast<std::int32_t>(ctx.gpr[9]) ? ctx.gpr[3] : ctx.gpr[9]);
    goto L_08B154AC;
L_08B154AC:
    ctx.execute_vfpu_vcmp_ct<101u, 108u, 1u, 8u>();
    rt.unsupported(0x08B154B0u, 0x00000073u, "special? not lowered yet"); return;
L_08B154B4:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    // nop
    goto L_08B154BC;
L_08B154BC:
    ctx.execute_vfpu_vscl_ct<109u, 111u, 112u, 1u>();
    (void)(0u & 0u);
    goto L_08B154C4;
L_08B154C4:
    ctx.execute_vfpu_vcmp_ct<97u, 114u, 1u, 8u>();
    ctx.gpr[15] = (0u | 0u);
    goto L_08B154CC;
L_08B154CC:
    rt.unsupported(0x08B154CCu, 0x74726964u, "unknown not lowered yet"); return;
L_08B154D8:
    rt.unsupported(0x08B154D8u, 0x74726964u, "unknown not lowered yet"); return;
L_08B154E4:
    ctx.execute_vfpu_vcmp_ct<101u, 108u, 1u, 8u>();
    rt.unsupported(0x08B154E8u, 0x00003273u, "special? not lowered yet"); return;
L_08B154EC:
    ctx.gpr[12] = (ctx.gpr[3] - ctx.gpr[18]);
    goto L_08B154F0;
L_08B154F0:
    ctx.execute_vfpu_vcmp_ct<101u, 97u, 1u, 8u>();
    rt.unsupported(0x08B154F4u, 0x00006874u, "special? not lowered yet"); return;
L_08B154F8:
    ctx.execute_vfpu_compare3(97u, 114u, 109u, 1u, 6u);
    rt.unsupported(0x08B154FCu, 0x00007275u, "special? not lowered yet"); return;
L_08B15500:
    ctx.execute_vfpu_vcmp_ct<105u, 108u, 1u, 11u>();
    rt.unsupported(0x08B15504u, 0x6E657266u, "vfpu3 not lowered yet"); return;
L_08B1550C:
    rt.unsupported(0x08B1550Cu, 0x6167656Du, "vfpu0 not lowered yet"); return;
L_08B15518:
    ctx.execute_vfpu_vscl_ct<114u, 101u, 103u, 1u>();
    rt.unsupported(0x08B1551Cu, 0x6165686Eu, "vfpu0 not lowered yet"); return;
L_08B15524:
    rt.unsupported(0x08B15524u, 0x69766E69u, "unknown not lowered yet"); return;
L_08B15530:
    ctx.execute_vfpu_vscl_ct<114u, 97u, 99u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<103u, 1u>(vfpu_d); }
    // nop
    goto L_08B1553C;
L_08B1553C:
    ctx.execute_vfpu_vscl_ct<114u, 97u, 99u, 1u>();
    { const bool signed_ok = ctx.execute_signed_sub(12u, 3u, 4u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B15540u, 0x00646162u); return; } }
    goto L_08B15544;
L_08B15544:
    { const bool signed_ok = ctx.execute_signed_sub(12u, 3u, 20u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B15544u, 0x00746162u); return; } }
    goto L_08B15548;
L_08B15548:
    rt.unsupported(0x08B15548u, 0x69616863u, "unknown not lowered yet"); return;
L_08B15554:
    rt.unsupported(0x08B15554u, 0x6E657267u, "vfpu3 not lowered yet"); return;
L_08B1555C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15560u, 0x6E657267u, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 634u, 0x08B2EAF0u>(ctx, &aot_mem); return;
    }
    goto L_08B15564;
L_08B15564:
    ctx.gpr[12] = (ctx.gpr[3] + ctx.gpr[5]);
    goto L_08B15568;
L_08B15568:
    ctx.execute_vfpu_compare3(109u, 111u, 108u, 1u, 6u);
    rt.unsupported(0x08B1556Cu, 0x00766F74u, "special? not lowered yet"); return;
L_08B15570:
    rt.unsupported(0x08B15570u, 0x636F6C67u, "vfpu0 not lowered yet"); return;
L_08B15578:
    rt.unsupported(0x08B15578u, 0x746F6873u, "unknown not lowered yet"); return;
L_08B15580:
    ctx.gpr[3] = (ctx.gpr[11] ^ 25972u);
    // nop
    goto L_08B15588;
L_08B15588:
    ctx.gpr[20] = (ctx.gpr[25] | 27489u);
    // nop
    goto L_08B15590;
L_08B15590:
    rt.unsupported(0x08B15590u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B15598:
    rt.unsupported(0x08B15598u, 0x6B636970u, "unknown not lowered yet"); return;
L_08B155A0:
    ctx.execute_vfpu_vscl_ct<112u, 111u, 119u, 1u>();
    rt.unsupported(0x08B155A4u, 0x00707572u, "special? not lowered yet"); return;
L_08B155A8:
    ctx.execute_vfpu_vscl_ct<98u, 97u, 115u, 1u>();
    // nop
    goto L_08B155B0;
L_08B155B0:
    rt.unsupported(0x08B155B0u, 0x63656863u, "vfpu0 not lowered yet"); return;
L_08B155BC:
    rt.unsupported(0x08B155BCu, 0x79616C70u, "unknown not lowered yet"); return;
L_08B155C4:
    ctx.execute_vfpu_vscl_ct<111u, 98u, 106u, 1u>();
    rt.unsupported(0x08B155C8u, 0x76697463u, "unknown not lowered yet"); return;
L_08B155D0:
    rt.unsupported(0x08B155D0u, 0x6B6E6174u, "unknown not lowered yet"); return;
L_08B155D8:
    ctx.execute_vfpu_vcmp_ct<97u, 114u, 1u, 3u>();
    rt.unsupported(0x08B155DCu, 0x756B636Fu, "unknown not lowered yet"); return;
L_08B155E4:
    rt.unsupported(0x08B155E4u, 0x67726174u, "vfpu1 not lowered yet"); return;
L_08B155F4:
    rt.unsupported(0x08B155F4u, 0x6B636970u, "unknown not lowered yet"); return;
L_08B15600:
    rt.unsupported(0x08B15600u, 0x4C786554u, "unknown not lowered yet"); return;
L_08B1560C:
    rt.unsupported(0x08B1560Cu, 0x61646172u, "vfpu0 not lowered yet"); return;
L_08B15640:
    rt.unsupported(0x08B15640u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B1564C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15650u, 0x69766963u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 319u, 0x08B32C18u>(ctx, &aot_mem); return;
    }
    goto L_08B15654;
L_08B15654:
    // nop
    goto L_08B15658;
L_08B15658:
    rt.unsupported(0x08B15658u, 0x69727073u, "unknown not lowered yet"); return;
L_08B15668:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    rt.unsupported(0x08B1566Cu, 0x6174735Fu, "vfpu0 not lowered yet"); return;
L_08B15674:
    rt.unsupported(0x08B15674u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B15680:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15684u, 0x706F7473u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 321u, 0x08B32C4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15688;
L_08B15688:
    // nop
    goto L_08B1568C;
L_08B1568C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15690u, 0x706F7473u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 322u, 0x08B32C58u>(ctx, &aot_mem); return;
    }
    goto L_08B15694;
L_08B15694:
    (void)(ctx.lo);
    goto L_08B15698;
L_08B15698:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    rt.unsupported(0x08B1569Cu, 0x6862685Fu, "unknown not lowered yet"); return;
L_08B156A4:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    rt.unsupported(0x08B156A8u, 0x7269745Fu, "unknown not lowered yet"); return;
L_08B156B0:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    ctx.execute_vfpu_vminmax(95u, 97u, 114u, 1u, false);
    ctx.gpr[12] = (0u | 0u);
    goto L_08B156BC;
L_08B156BC:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    rt.unsupported(0x08B156C0u, 0x6168635Fu, "vfpu0 not lowered yet"); return;
L_08B156C8:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    rt.unsupported(0x08B156CCu, 0x7861745Fu, "unknown not lowered yet"); return;
L_08B156D4:
    rt.unsupported(0x08B156D4u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B156E0:
    rt.unsupported(0x08B156E0u, 0x00000074u, "special? not lowered yet"); return;
L_08B156E4:
    rt.unsupported(0x08B156E4u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B156F0:
    // nop
    goto L_08B156F4;
L_08B156F4:
    rt.unsupported(0x08B156F4u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15700:
    // nop
    goto L_08B15704;
L_08B15704:
    rt.unsupported(0x08B15704u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15710:
    // nop
    goto L_08B15714;
L_08B15714:
    rt.unsupported(0x08B15714u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15720:
    // nop
    goto L_08B15724;
L_08B15724:
    rt.unsupported(0x08B15724u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15730:
    // nop
    goto L_08B15734;
L_08B15734:
    rt.unsupported(0x08B15734u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15740:
    // nop
    goto L_08B15744;
L_08B15744:
    rt.unsupported(0x08B15744u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15754:
    rt.unsupported(0x08B15754u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15760:
    rt.unsupported(0x08B15760u, 0x00000074u, "special? not lowered yet"); return;
L_08B15764:
    rt.unsupported(0x08B15764u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B15770:
    rt.unsupported(0x08B15770u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B1577C:
    // nop
    goto L_08B15780;
L_08B15780:
    rt.unsupported(0x08B15780u, 0x735F4F4Bu, "unknown not lowered yet"); return;
L_08B1578C:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    rt.unsupported(0x08B15790u, 0x7261705Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1104u, 0x08B278DCu>(ctx, &aot_mem); return;
    }
    goto L_08B15794;
L_08B15794:
    ctx.execute_vfpu_vcmp_ct<105u, 97u, 1u, 4u>();
    // nop
    goto L_08B1579C;
L_08B1579C:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    ctx.execute_vfpu_vhdp(95u, 108u, 101u, 1u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1105u, 0x08B278ECu>(ctx, &aot_mem); return;
    }
    goto L_08B157A4;
L_08B157A4:
    rt.unsupported(0x08B157A4u, 0x00005074u, "special? not lowered yet"); return;
L_08B157A8:
    if (ctx.gpr[2] != ctx.gpr[15]) {
    rt.unsupported(0x08B157ACu, 0x6769725Fu, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1107u, 0x08B278F8u>(ctx, &aot_mem); return;
    }
    goto L_08B157B0;
L_08B157B0:
    rt.unsupported(0x08B157B0u, 0x00507468u, "special? not lowered yet"); return;
L_08B157B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B157B8u, 0x6E6F7266u, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1122u, 0x08B27CD8u>(ctx, &aot_mem); return;
    }
    goto L_08B157BC;
L_08B157BC:
    rt.unsupported(0x08B157BCu, 0x00000074u, "special? not lowered yet"); return;
L_08B157C0:
    rt.unsupported(0x08B157C4u, 0x0000004Cu, "control flow in delay slot"); return;
L_08B157C8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B157CCu, 0x6B636162u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1124u, 0x08B27CECu>(ctx, &aot_mem); return;
    }
    goto L_08B157D0;
L_08B157D0:
    // nop
    goto L_08B157D4;
L_08B157D4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    (void)(ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1125u, 0x08B27CF8u>(ctx, &aot_mem); return;
    }
    goto L_08B157DC;
L_08B157DC:
    rt.unsupported(0x08B157DCu, 0x4F4F4C46u, "unknown not lowered yet"); return;
L_08B157E8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<97u, 108u, 1u, 7u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1126u, 0x08B27D0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B157F0;
L_08B157F0:
    // nop
    goto L_08B157F4;
L_08B157F4:
    rt.unsupported(0x08B157F4u, 0x4F4F4C46u, "unknown not lowered yet"); return;
L_08B15800:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15804u, 0x69686562u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1127u, 0x08B27D24u>(ctx, &aot_mem); return;
    }
    goto L_08B15808;
L_08B15808:
    rt.unsupported(0x08B15808u, 0x0000646Eu, "special? not lowered yet"); return;
L_08B1580C:
    rt.unsupported(0x08B1580Cu, 0x48474946u, "cop2/vfpu not lowered yet"); return;
L_08B15818:
    rt.unsupported(0x08B15818u, 0x48474946u, "cop2/vfpu not lowered yet"); return;
L_08B15824:
    rt.unsupported(0x08B15824u, 0x48474946u, "cop2/vfpu not lowered yet"); return;
L_08B15830:
    rt.unsupported(0x08B15830u, 0x48474946u, "cop2/vfpu not lowered yet"); return;
L_08B1583C:
    ctx.execute_vfpu_compare3(108u, 95u, 104u, 1u, 6u);
    rt.unsupported(0x08B15840u, 0x00006B6Fu, "special? not lowered yet"); return;
L_08B15844:
    ctx.execute_vfpu_compare3(114u, 95u, 104u, 1u, 6u);
    rt.unsupported(0x08B15848u, 0x00006B6Fu, "special? not lowered yet"); return;
L_08B1584C:
    ctx.execute_vfpu_vscl_ct<117u, 112u, 112u, 1u>();
    rt.unsupported(0x08B15850u, 0x74756372u, "unknown not lowered yet"); return;
L_08B15858:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B1585Cu, 0x74747562u, "unknown not lowered yet"); return;
L_08B15864:
    rt.unsupported(0x08B15864u, 0x6E6F7266u, "vfpu3 not lowered yet"); return;
L_08B15870:
    rt.unsupported(0x08B15870u, 0x6E756F72u, "vfpu3 not lowered yet"); return;
L_08B1587C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_compare3(108u, 95u, 104u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 803u, 0x08B2FE20u>(ctx, &aot_mem); return;
    }
    goto L_08B15884;
L_08B15884:
    rt.unsupported(0x08B15884u, 0x00006B6Fu, "special? not lowered yet"); return;
L_08B15888:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_compare3(114u, 95u, 104u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 804u, 0x08B2FE2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15890;
L_08B15890:
    rt.unsupported(0x08B15890u, 0x00006B6Fu, "special? not lowered yet"); return;
L_08B15894:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_vscl_ct<117u, 112u, 112u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 805u, 0x08B2FE38u>(ctx, &aot_mem); return;
    }
    goto L_08B1589C;
L_08B1589C:
    rt.unsupported(0x08B1589Cu, 0x74756372u, "unknown not lowered yet"); return;
L_08B158A4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 806u, 0x08B2FE48u>(ctx, &aot_mem); return;
    }
    goto L_08B158AC;
L_08B158AC:
    rt.unsupported(0x08B158ACu, 0x74747562u, "unknown not lowered yet"); return;
L_08B158B4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B158B8u, 0x6E6F7266u, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 807u, 0x08B2FE58u>(ctx, &aot_mem); return;
    }
    goto L_08B158BC;
L_08B158BC:
    rt.unsupported(0x08B158BCu, 0x63696B74u, "vfpu0 not lowered yet"); return;
L_08B158C4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B158C8u, 0x756F6872u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 808u, 0x08B2FE68u>(ctx, &aot_mem); return;
    }
    goto L_08B158CC;
L_08B158CC:
    rt.unsupported(0x08B158CCu, 0x00006573u, "special? not lowered yet"); return;
L_08B158D0:
    rt.unsupported(0x08B158D0u, 0x626D6F62u, "vfpu0 not lowered yet"); return;
L_08B158D8:
    rt.unsupported(0x08B158D8u, 0x636E7570u, "vfpu0 not lowered yet"); return;
L_08B158E0:
    rt.unsupported(0x08B158E0u, 0x4B43494Bu, "cop2/vfpu not lowered yet"); return;
L_08B158EC:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B158F0u, 0x745F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1083u, 0x08B26E4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B158F4;
L_08B158F4:
    rt.unsupported(0x08B158F4u, 0x776F7268u, "unknown not lowered yet"); return;
L_08B158FC:
    rt.unsupported(0x08B158FCu, 0x48474946u, "cop2/vfpu not lowered yet"); return;
L_08B15908:
    // nop
    goto L_08B1590C;
L_08B1590C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15910u, 0x6B63616Au, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 459u, 0x08B2DE9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15914;
L_08B15914:
    rt.unsupported(0x08B15914u, 0x48526465u, "cop2/vfpu not lowered yet"); return;
L_08B1591C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15920u, 0x63616A4Cu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 462u, 0x08B2DEACu>(ctx, &aot_mem); return;
    }
    goto L_08B15924;
L_08B15924:
    rt.unsupported(0x08B15928u, 0x00005348u, "control flow in delay slot"); return;
L_08B1592C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15930u, 0x6B63616Au, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 463u, 0x08B2DEBCu>(ctx, &aot_mem); return;
    }
    goto L_08B15934;
L_08B15934:
    rt.unsupported(0x08B15934u, 0x484C6465u, "cop2/vfpu not lowered yet"); return;
L_08B1593C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15940u, 0x63616A4Cu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 466u, 0x08B2DECCu>(ctx, &aot_mem); return;
    }
    goto L_08B15944;
L_08B15944:
    rt.unsupported(0x08B15944u, 0x4C64656Bu, "unknown not lowered yet"); return;
L_08B1594C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15950u, 0x63616A51u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 955u, 0x08B25E5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15954;
L_08B15954:
    (void)(0u < 0u ? 1u : 0u);
    goto L_08B15958;
L_08B15958:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B1595Cu, 0x63616A51u, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 956u, 0x08B25E68u>(ctx, &aot_mem); return;
    }
    goto L_08B15960;
L_08B15960:
    ctx.gpr[12] = (ctx.gpr[3] < ctx.gpr[4] ? 1u : 0u);
    goto L_08B15964;
L_08B15964:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15968u, 0x67696C61u, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 957u, 0x08B25E74u>(ctx, &aot_mem); return;
    }
    goto L_08B1596C;
L_08B1596C:
    rt.unsupported(0x08B1596Cu, 0x484C5F6Eu, "cop2/vfpu not lowered yet"); return;
L_08B15974:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15978u, 0x67696C61u, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 958u, 0x08B25E84u>(ctx, &aot_mem); return;
    }
    goto L_08B1597C;
L_08B1597C:
    rt.unsupported(0x08B15980u, 0x0053484Cu, "control flow in delay slot"); return;
L_08B15984:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15988u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 959u, 0x08B25E94u>(ctx, &aot_mem); return;
    }
    goto L_08B1598C;
L_08B1598C:
    if (ctx.gpr[26] == ctx.gpr[8]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 24u, 0x08B28B0Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15994;
L_08B15994:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15998u, 0x726F6F64u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 960u, 0x08B25EA4u>(ctx, &aot_mem); return;
    }
    goto L_08B1599C;
L_08B1599C:
    rt.unsupported(0x08B1599Cu, 0x6B636F6Cu, "unknown not lowered yet"); return;
L_08B159A8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 0u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 961u, 0x08B25EB8u>(ctx, &aot_mem); return;
    }
    goto L_08B159B0;
L_08B159B0:
    rt.unsupported(0x08B159B4u, 0x0053484Cu, "control flow in delay slot"); return;
L_08B159B8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 0u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 962u, 0x08B25EC8u>(ctx, &aot_mem); return;
    }
    goto L_08B159C0;
L_08B159C0:
    rt.unsupported(0x08B159C0u, 0x4C74756Fu, "unknown not lowered yet"); return;
L_08B159CC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B159D0u, 0x69746567u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 963u, 0x08B25EDCu>(ctx, &aot_mem); return;
    }
    goto L_08B159D4;
L_08B159D4:
    rt.unsupported(0x08B159D4u, 0x484C5F6Eu, "cop2/vfpu not lowered yet"); return;
L_08B159DC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B159E0u, 0x69746567u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 964u, 0x08B25EECu>(ctx, &aot_mem); return;
    }
    goto L_08B159E4;
L_08B159E4:
    rt.unsupported(0x08B159E4u, 0x4C5F4C6Eu, "unknown not lowered yet"); return;
L_08B159EC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B159F0u, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 965u, 0x08B25EFCu>(ctx, &aot_mem); return;
    }
    goto L_08B159F4;
L_08B159F4:
    ctx.execute_vfpu_compare3(101u, 100u, 111u, 1u, 6u);
    rt.unsupported(0x08B159F8u, 0x484C5F72u, "cop2/vfpu not lowered yet"); return;
L_08B15A00:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15A04u, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 966u, 0x08B25F10u>(ctx, &aot_mem); return;
    }
    goto L_08B15A08;
L_08B15A08:
    ctx.execute_vfpu_compare3(101u, 100u, 111u, 1u, 6u);
    rt.unsupported(0x08B15A0Cu, 0x4C5F4C72u, "unknown not lowered yet"); return;
L_08B15A14:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 2u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 967u, 0x08B25F24u>(ctx, &aot_mem); return;
    }
    goto L_08B15A1C;
L_08B15A1C:
    rt.unsupported(0x08B15A1Cu, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B15A24:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 2u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 968u, 0x08B25F34u>(ctx, &aot_mem); return;
    }
    goto L_08B15A2C;
L_08B15A2C:
    rt.unsupported(0x08B15A2Cu, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B15A34:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15A38u, 0x706D756Au, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 969u, 0x08B25F44u>(ctx, &aot_mem); return;
    }
    goto L_08B15A3C;
L_08B15A3C:
    rt.unsupported(0x08B15A3Cu, 0x4C5F6E69u, "unknown not lowered yet"); return;
L_08B15A44:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(103u, 101u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 970u, 0x08B25F54u>(ctx, &aot_mem); return;
    }
    goto L_08B15A4C;
L_08B15A4C:
    rt.unsupported(0x08B15A4Cu, 0x4C5F7475u, "unknown not lowered yet"); return;
L_08B15A54:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(103u, 101u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 971u, 0x08B25F64u>(ctx, &aot_mem); return;
    }
    goto L_08B15A5C;
L_08B15A5C:
    rt.unsupported(0x08B15A60u, 0x0053484Cu, "control flow in delay slot"); return;
L_08B15A64:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15A68u, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 972u, 0x08B25F74u>(ctx, &aot_mem); return;
    }
    goto L_08B15A6C;
L_08B15A6C:
    rt.unsupported(0x08B15A6Cu, 0x484C5F65u, "cop2/vfpu not lowered yet"); return;
L_08B15A74:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15A78u, 0x67696C61u, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 973u, 0x08B25F84u>(ctx, &aot_mem); return;
    }
    goto L_08B15A7C;
L_08B15A7C:
    rt.unsupported(0x08B15A7Cu, 0x48525F6Eu, "cop2/vfpu not lowered yet"); return;
L_08B15A84:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15A88u, 0x67696C61u, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 974u, 0x08B25F94u>(ctx, &aot_mem); return;
    }
    goto L_08B15A8C;
L_08B15A8C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1120u, 0x08B27C48u>(ctx, &aot_mem); return;
    }
    goto L_08B15A94;
L_08B15A94:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15A98u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 975u, 0x08B25FA4u>(ctx, &aot_mem); return;
    }
    goto L_08B15A9C;
L_08B15A9C:
    if (ctx.gpr[26] == ctx.gpr[8]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 76u, 0x08B2A41Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15AA4;
L_08B15AA4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15AA8u, 0x726F6F64u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 976u, 0x08B25FB4u>(ctx, &aot_mem); return;
    }
    goto L_08B15AAC;
L_08B15AAC:
    rt.unsupported(0x08B15AACu, 0x6B636F6Cu, "unknown not lowered yet"); return;
L_08B15AB8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 0u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 977u, 0x08B25FC8u>(ctx, &aot_mem); return;
    }
    goto L_08B15AC0;
L_08B15AC0:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 343u, 0x08B33080u>(ctx, &aot_mem); return;
    }
    goto L_08B15AC8;
L_08B15AC8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 0u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 978u, 0x08B25FD8u>(ctx, &aot_mem); return;
    }
    goto L_08B15AD0;
L_08B15AD0:
    rt.unsupported(0x08B15AD0u, 0x4C74756Fu, "unknown not lowered yet"); return;
L_08B15ADC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15AE0u, 0x69746567u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 979u, 0x08B25FECu>(ctx, &aot_mem); return;
    }
    goto L_08B15AE4;
L_08B15AE4:
    rt.unsupported(0x08B15AE4u, 0x48525F6Eu, "cop2/vfpu not lowered yet"); return;
L_08B15AEC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15AF0u, 0x69746567u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 980u, 0x08B25FFCu>(ctx, &aot_mem); return;
    }
    goto L_08B15AF4;
L_08B15AF4:
    rt.unsupported(0x08B15AF8u, 0x00005348u, "control flow in delay slot"); return;
L_08B15AFC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B00u, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 981u, 0x08B2600Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15B04;
L_08B15B04:
    ctx.execute_vfpu_compare3(101u, 100u, 111u, 1u, 6u);
    rt.unsupported(0x08B15B08u, 0x48525F72u, "cop2/vfpu not lowered yet"); return;
L_08B15B10:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B14u, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 982u, 0x08B26020u>(ctx, &aot_mem); return;
    }
    goto L_08B15B18;
L_08B15B18:
    ctx.execute_vfpu_compare3(101u, 100u, 111u, 1u, 6u);
    rt.unsupported(0x08B15B20u, 0x00005348u, "control flow in delay slot"); return;
L_08B15B24:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vhdp(115u, 104u, 117u, 1u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 983u, 0x08B26034u>(ctx, &aot_mem); return;
    }
    goto L_08B15B2C;
L_08B15B2C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 93u, 0x08B30CC8u>(ctx, &aot_mem); return;
    }
    goto L_08B15B34;
L_08B15B34:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B38u, 0x7568734Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 984u, 0x08B26044u>(ctx, &aot_mem); return;
    }
    goto L_08B15B3C;
L_08B15B3C:
    ctx.execute_vfpu_vscl_ct<102u, 102u, 108u, 1u>();
    if (ctx.gpr[26] == ctx.gpr[8]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 79u, 0x08B2A4C0u>(ctx, &aot_mem); return;
    }
    goto L_08B15B48;
L_08B15B48:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B4Cu, 0x00746973u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 985u, 0x08B26058u>(ctx, &aot_mem); return;
    }
    goto L_08B15B50;
L_08B15B50:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B54u, 0x7469734Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 986u, 0x08B26060u>(ctx, &aot_mem); return;
    }
    goto L_08B15B58;
L_08B15B58:
    // nop
    goto L_08B15B5C;
L_08B15B5C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B60u, 0x70746973u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 987u, 0x08B2606Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15B64;
L_08B15B64:
    // nop
    goto L_08B15B68;
L_08B15B68:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15B6Cu, 0x70746973u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 988u, 0x08B26078u>(ctx, &aot_mem); return;
    }
    goto L_08B15B70;
L_08B15B70:
    rt.unsupported(0x08B15B70u, 0x00004F4Cu, "syscall not lowered yet"); return;
L_08B15B74:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B15B78u, 0x004C5F45u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 78u, 0x08B2A488u>(ctx, &aot_mem); return;
    }
    goto L_08B15B7C;
L_08B15B7C:
    rt.unsupported(0x08B15B7Cu, 0x76697244u, "unknown not lowered yet"); return;
L_08B15B84:
    rt.unsupported(0x08B15B84u, 0x76697244u, "unknown not lowered yet"); return;
L_08B15B90:
    rt.unsupported(0x08B15B90u, 0x76697244u, "unknown not lowered yet"); return;
L_08B15B9C:
    rt.unsupported(0x08B15B9Cu, 0x76697244u, "unknown not lowered yet"); return;
L_08B15BA8:
    rt.unsupported(0x08B15BA8u, 0x76697244u, "unknown not lowered yet"); return;
L_08B15BB4:
    rt.unsupported(0x08B15BB4u, 0x76697244u, "unknown not lowered yet"); return;
L_08B15BC0:
    rt.unsupported(0x08B15BC0u, 0x76697244u, "unknown not lowered yet"); return;
L_08B15BCC:
    rt.unsupported(0x08B15BD0u, 0x0000424Cu, "control flow in delay slot"); return;
L_08B15BD4:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B15BD8u, 0x4F425F45u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 82u, 0x08B2A4E8u>(ctx, &aot_mem); return;
    }
    goto L_08B15BDC;
L_08B15BDC:
    rt.unsupported(0x08B15BDCu, 0x00005441u, "special? not lowered yet"); return;
L_08B15BE0:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B15BE4u, 0x4F425F45u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 83u, 0x08B2A4F4u>(ctx, &aot_mem); return;
    }
    goto L_08B15BE8;
L_08B15BE8:
    rt.unsupported(0x08B15BE8u, 0x4C5F5441u, "unknown not lowered yet"); return;
L_08B15BF0:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B15BF4u, 0x4F425F45u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 85u, 0x08B2A504u>(ctx, &aot_mem); return;
    }
    goto L_08B15BF8;
L_08B15BF8:
    if (ctx.gpr[18] == ctx.gpr[31]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 210u, 0x08B2AD00u>(ctx, &aot_mem); return;
    }
    goto L_08B15C00;
L_08B15C00:
    if (ctx.gpr[18] != ctx.gpr[9]) {
    rt.unsupported(0x08B15C04u, 0x4F425F45u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 86u, 0x08B2A514u>(ctx, &aot_mem); return;
    }
    goto L_08B15C08;
L_08B15C08:
    rt.unsupported(0x08B15C08u, 0x625F5441u, "vfpu0 not lowered yet"); return;
L_08B15C10:
    rt.unsupported(0x08B15C10u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C20:
    rt.unsupported(0x08B15C20u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C30:
    rt.unsupported(0x08B15C30u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C40:
    rt.unsupported(0x08B15C40u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C44:
    ctx.execute_vfpu_vcmp_ct<112u, 117u, 1u, 15u>();
    rt.unsupported(0x08B15C48u, 0x4C70756Cu, "unknown not lowered yet"); return;
L_08B15C50:
    rt.unsupported(0x08B15C50u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C5C:
    rt.unsupported(0x08B15C5Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C68:
    rt.unsupported(0x08B15C68u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15C74:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(103u, 101u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 992u, 0x08B26184u>(ctx, &aot_mem); return;
    }
    goto L_08B15C7C;
L_08B15C7C:
    rt.unsupported(0x08B15C80u, 0x00005348u, "control flow in delay slot"); return;
L_08B15C84:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(103u, 101u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 993u, 0x08B26194u>(ctx, &aot_mem); return;
    }
    goto L_08B15C8C;
L_08B15C8C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 329u, 0x08B32E64u>(ctx, &aot_mem); return;
    }
    goto L_08B15C94;
L_08B15C94:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15C98u, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 994u, 0x08B261A4u>(ctx, &aot_mem); return;
    }
    goto L_08B15C9C;
L_08B15C9C:
    rt.unsupported(0x08B15C9Cu, 0x48525F65u, "cop2/vfpu not lowered yet"); return;
L_08B15CA4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B15CA8u, 0x6B6F6F68u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 530u, 0x08B2E234u>(ctx, &aot_mem); return;
    }
    goto L_08B15CAC;
L_08B15CAC:
    rt.unsupported(0x08B15CACu, 0x61747265u, "vfpu0 not lowered yet"); return;
L_08B15CB4:
    rt.unsupported(0x08B15CB4u, 0x49415254u, "cop2/vfpu not lowered yet"); return;
L_08B15CC0:
    rt.unsupported(0x08B15CC0u, 0x49415254u, "cop2/vfpu not lowered yet"); return;
L_08B15CD0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15CD4u, 0x77617263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 995u, 0x08B261E0u>(ctx, &aot_mem); return;
    }
    goto L_08B15CD8;
L_08B15CD8:
    rt.unsupported(0x08B15CD8u, 0x74756F6Cu, "unknown not lowered yet"); return;
L_08B15CE0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 2u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 996u, 0x08B261F0u>(ctx, &aot_mem); return;
    }
    goto L_08B15CE8;
L_08B15CE8:
    rt.unsupported(0x08B15CECu, 0x0053484Cu, "control flow in delay slot"); return;
L_08B15CF0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 2u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 997u, 0x08B26200u>(ctx, &aot_mem); return;
    }
    goto L_08B15CF8;
L_08B15CF8:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 356u, 0x08B332B8u>(ctx, &aot_mem); return;
    }
    goto L_08B15D00;
L_08B15D00:
    rt.unsupported(0x08B15D00u, 0x75746547u, "unknown not lowered yet"); return;
L_08B15D08:
    rt.unsupported(0x08B15D08u, 0x75746547u, "unknown not lowered yet"); return;
L_08B15D14:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B15D18u, 0x75616C5Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 292u, 0x08B2B240u>(ctx, &aot_mem); return;
    }
    goto L_08B15D1C;
L_08B15D1C:
    rt.unsupported(0x08B15D1Cu, 0x0068636Eu, "special? not lowered yet"); return;
L_08B15D20:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B15D24u, 0x696C675Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 293u, 0x08B2B24Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15D28;
L_08B15D28:
    ctx.gpr[12] = (0u & 0u);
    goto L_08B15D2C;
L_08B15D2C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B15D30u, 0x6E616C5Fu, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 295u, 0x08B2B258u>(ctx, &aot_mem); return;
    }
    goto L_08B15D34;
L_08B15D34:
    (void)(0u & 0u);
    goto L_08B15D38;
L_08B15D38:
    rt.unsupported(0x08B15D38u, 0x4C4C4146u, "unknown not lowered yet"); return;
L_08B15D44:
    rt.unsupported(0x08B15D44u, 0x4C4C4146u, "unknown not lowered yet"); return;
L_08B15D50:
    rt.unsupported(0x08B15D50u, 0x4C4C4146u, "unknown not lowered yet"); return;
L_08B15D5C:
    rt.unsupported(0x08B15D5Cu, 0x4C4C4146u, "unknown not lowered yet"); return;
L_08B15D6C:
    rt.unsupported(0x08B15D6Cu, 0x4C4C4146u, "unknown not lowered yet"); return;
L_08B15D78:
    rt.unsupported(0x08B15D78u, 0x4C4C4146u, "unknown not lowered yet"); return;
L_08B15D84:
    rt.unsupported(0x08B15D84u, 0x735F5645u, "unknown not lowered yet"); return;
L_08B15D8C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<86u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<95u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<69u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15D90u, 0x00657669u, "special? not lowered yet"); return;
L_08B15D94:
    ctx.execute_vfpu_vminmax(99u, 111u, 109u, 1u, false);
    ctx.execute_vfpu_compare3(97u, 110u, 100u, 1u, 6u);
    ctx.execute_vfpu_vcmp_ct<114u, 111u, 1u, 15u>();
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B15DA4;
L_08B15DA4:
    rt.unsupported(0x08B15DA4u, 0x45525058u, "cop1? not lowered yet"); return;
L_08B15DB4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<114u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15DB8u, 0x736F7263u, "unknown not lowered yet"); return;
L_08B15DC0:
    rt.unsupported(0x08B15DC0u, 0x4E525554u, "unknown not lowered yet"); return;
L_08B15DCC:
    rt.unsupported(0x08B15DCCu, 0x45525241u, "cop1? not lowered yet"); return;
L_08B15DD8:
    if (ctx.gpr[26] != ctx.gpr[15]) {
    rt.unsupported(0x08B15DDCu, 0x0000004Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 120u, 0x08B2A6ECu>(ctx, &aot_mem); return;
    }
    goto L_08B15DE0;
L_08B15DE0:
    rt.unsupported(0x08B15DE0u, 0x4B435544u, "cop2/vfpu not lowered yet"); return;
L_08B15DEC:
    rt.unsupported(0x08B15DECu, 0x4B435544u, "cop2/vfpu not lowered yet"); return;
L_08B15DF8:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B15DFCu, 0x635F4E4Fu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1093u, 0x08B27358u>(ctx, &aot_mem); return;
    }
    goto L_08B15E00;
L_08B15E00:
    rt.unsupported(0x08B15E00u, 0x63756F72u, "vfpu0 not lowered yet"); return;
L_08B15E08:
    rt.unsupported(0x08B15E08u, 0x4F4C4252u, "unknown not lowered yet"); return;
L_08B15E18:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B15E1Cu, 0x00707573u, "special? not lowered yet"); return;
L_08B15E20:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    if (ctx.gpr[26] != ctx.gpr[15]) {
    rt.unsupported(0x08B15E28u, 0x00005245u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1082u, 0x08B26BF4u>(ctx, &aot_mem); return;
    }
    goto L_08B15E2C;
L_08B15E2C:
    rt.unsupported(0x08B15E2Cu, 0x4B435546u, "cop2/vfpu not lowered yet"); return;
L_08B15E34:
    rt.unsupported(0x08B15E34u, 0x4E4F4850u, "unknown not lowered yet"); return;
L_08B15E40:
    rt.unsupported(0x08B15E40u, 0x4E4F4850u, "unknown not lowered yet"); return;
L_08B15E4C:
    rt.unsupported(0x08B15E4Cu, 0x4E4F4850u, "unknown not lowered yet"); return;
L_08B15E58:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B15E5Cu, 0x776F645Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1094u, 0x08B273A8u>(ctx, &aot_mem); return;
    }
    goto L_08B15E60;
L_08B15E60:
    rt.unsupported(0x08B15E60u, 0x0000006Eu, "special? not lowered yet"); return;
L_08B15E64:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    rt.unsupported(0x08B15E68u, 0x0070755Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1095u, 0x08B273B4u>(ctx, &aot_mem); return;
    }
    goto L_08B15E6C;
L_08B15E6C:
    if (ctx.gpr[2] != ctx.gpr[1]) {
    ctx.execute_vfpu_vcmp_ct<105u, 100u, 1u, 15u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1096u, 0x08B273BCu>(ctx, &aot_mem); return;
    }
    goto L_08B15E74;
L_08B15E74:
    (void)(0u | 0u);
    goto L_08B15E78;
L_08B15E78:
    rt.unsupported(0x08B15E78u, 0x004D5441u, "special? not lowered yet"); return;
L_08B15E7C:
    ctx.execute_vfpu_vscl_ct<97u, 98u, 115u, 1u>();
    rt.unsupported(0x08B15E80u, 0x00006C69u, "special? not lowered yet"); return;
L_08B15E84:
    rt.unsupported(0x08B15E84u, 0x43414F43u, "unknown not lowered yet"); return;
L_08B15E90:
    rt.unsupported(0x08B15E90u, 0x43414F43u, "unknown not lowered yet"); return;
L_08B15E9C:
    rt.unsupported(0x08B15E9Cu, 0x43414F43u, "unknown not lowered yet"); return;
L_08B15EA8:
    rt.unsupported(0x08B15EA8u, 0x43414F43u, "unknown not lowered yet"); return;
L_08B15EB4:
    rt.unsupported(0x08B15EB4u, 0x43414F43u, "unknown not lowered yet"); return;
L_08B15EC0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15EC4u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 998u, 0x08B2641Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15EC8;
L_08B15EC8:
    rt.unsupported(0x08B15EC8u, 0x0000004Cu, "syscall not lowered yet"); return;
L_08B15ECC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15ED0u, 0x69746567u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 999u, 0x08B26428u>(ctx, &aot_mem); return;
    }
    goto L_08B15ED4;
L_08B15ED4:
    rt.unsupported(0x08B15ED4u, 0x00004C6Eu, "special? not lowered yet"); return;
L_08B15ED8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15EDCu, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1000u, 0x08B26434u>(ctx, &aot_mem); return;
    }
    goto L_08B15EE0;
L_08B15EE0:
    ctx.gpr[9] = (0u | 0u);
    goto L_08B15EE4;
L_08B15EE4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(103u, 101u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1001u, 0x08B26440u>(ctx, &aot_mem); return;
    }
    goto L_08B15EEC;
L_08B15EEC:
    rt.unsupported(0x08B15EECu, 0x004C7475u, "special? not lowered yet"); return;
L_08B15EF0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15EF4u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1002u, 0x08B2644Cu>(ctx, &aot_mem); return;
    }
    goto L_08B15EF8;
L_08B15EF8:
    // nop
    goto L_08B15EFC;
L_08B15EFC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15F00u, 0x69746567u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1003u, 0x08B26458u>(ctx, &aot_mem); return;
    }
    goto L_08B15F04;
L_08B15F04:
    rt.unsupported(0x08B15F04u, 0x0000006Eu, "special? not lowered yet"); return;
L_08B15F08:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B15F0Cu, 0x736F6C63u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1004u, 0x08B26464u>(ctx, &aot_mem); return;
    }
    goto L_08B15F10;
L_08B15F10:
    (void)(0u | 0u);
    goto L_08B15F14;
L_08B15F14:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(103u, 101u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1005u, 0x08B26470u>(ctx, &aot_mem); return;
    }
    goto L_08B15F1C;
L_08B15F1C:
    rt.unsupported(0x08B15F1Cu, 0x00007475u, "special? not lowered yet"); return;
L_08B15F20:
    rt.unsupported(0x08B15F20u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F2C:
    rt.unsupported(0x08B15F2Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F38:
    rt.unsupported(0x08B15F38u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F44:
    rt.unsupported(0x08B15F44u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F50:
    rt.unsupported(0x08B15F50u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F54:
    rt.unsupported(0x08B15F54u, 0x61425F73u, "vfpu0 not lowered yet"); return;
L_08B15F5C:
    rt.unsupported(0x08B15F5Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F68:
    rt.unsupported(0x08B15F68u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F78:
    rt.unsupported(0x08B15F78u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F88:
    rt.unsupported(0x08B15F88u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15F98:
    rt.unsupported(0x08B15F98u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15FA4:
    rt.unsupported(0x08B15FA4u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15FB0:
    rt.unsupported(0x08B15FB0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15FC0:
    rt.unsupported(0x08B15FC0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15FD0:
    rt.unsupported(0x08B15FD0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15FE4:
    rt.unsupported(0x08B15FE4u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B15FF8:
    rt.unsupported(0x08B15FF8u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1600C:
    rt.unsupported(0x08B1600Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1601C:
    rt.unsupported(0x08B1601Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1602C:
    rt.unsupported(0x08B1602Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16038:
    rt.unsupported(0x08B16038u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16044:
    rt.unsupported(0x08B16044u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16050:
    rt.unsupported(0x08B16050u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1605C:
    rt.unsupported(0x08B1605Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16068:
    rt.unsupported(0x08B16068u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16074:
    rt.unsupported(0x08B16074u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16084:
    rt.unsupported(0x08B16084u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16094:
    rt.unsupported(0x08B16094u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B160A4:
    rt.unsupported(0x08B160A4u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B160B0:
    rt.unsupported(0x08B160B0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B160BC:
    rt.unsupported(0x08B160BCu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B160CC:
    rt.unsupported(0x08B160CCu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B160DC:
    rt.unsupported(0x08B160DCu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B160F0:
    rt.unsupported(0x08B160F0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16104:
    rt.unsupported(0x08B16104u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16118:
    rt.unsupported(0x08B16118u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16128:
    rt.unsupported(0x08B16128u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16138:
    rt.unsupported(0x08B16138u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16144:
    rt.unsupported(0x08B16144u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16150:
    rt.unsupported(0x08B16150u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1615C:
    rt.unsupported(0x08B1615Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16168:
    rt.unsupported(0x08B16168u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16174:
    rt.unsupported(0x08B16174u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16180:
    rt.unsupported(0x08B16180u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16190:
    rt.unsupported(0x08B16190u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161A0:
    rt.unsupported(0x08B161A0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161B0:
    rt.unsupported(0x08B161B0u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161BC:
    rt.unsupported(0x08B161BCu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161C8:
    rt.unsupported(0x08B161C8u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161D8:
    rt.unsupported(0x08B161D8u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161E8:
    rt.unsupported(0x08B161E8u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B161FC:
    rt.unsupported(0x08B161FCu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16210:
    rt.unsupported(0x08B16210u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16224:
    rt.unsupported(0x08B16224u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16234:
    rt.unsupported(0x08B16234u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16244:
    rt.unsupported(0x08B16244u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16250:
    rt.unsupported(0x08B16250u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1625C:
    rt.unsupported(0x08B1625Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16268:
    rt.unsupported(0x08B16268u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16274:
    rt.unsupported(0x08B16274u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16280:
    rt.unsupported(0x08B16280u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1628C:
    rt.unsupported(0x08B1628Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1629C:
    rt.unsupported(0x08B1629Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B162AC:
    rt.unsupported(0x08B162ACu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B162BC:
    rt.unsupported(0x08B162BCu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B162C8:
    rt.unsupported(0x08B162C8u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B162D4:
    rt.unsupported(0x08B162D4u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B162E4:
    rt.unsupported(0x08B162E4u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B162F4:
    rt.unsupported(0x08B162F4u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16308:
    rt.unsupported(0x08B16308u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B1631C:
    rt.unsupported(0x08B1631Cu, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16330:
    rt.unsupported(0x08B16330u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16340:
    rt.unsupported(0x08B16340u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B16350:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B16354u, 0x6B5F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1102u, 0x08B278B0u>(ctx, &aot_mem); return;
    }
    goto L_08B16358;
L_08B16358:
    ctx.execute_vfpu_vscl_ct<110u, 105u, 102u, 1u>();
    rt.unsupported(0x08B1635Cu, 0x0000315Fu, "special? not lowered yet"); return;
L_08B16360:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B16364u, 0x6B5F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1103u, 0x08B278C0u>(ctx, &aot_mem); return;
    }
    goto L_08B16368;
L_08B16368:
    ctx.execute_vfpu_vscl_ct<110u, 105u, 102u, 1u>();
    rt.unsupported(0x08B1636Cu, 0x0000325Fu, "special? not lowered yet"); return;
L_08B16370:
    ctx.execute_vfpu_vhdp(107u, 110u, 105u, 1u);
    rt.unsupported(0x08B16374u, 0x61705F65u, "vfpu0 not lowered yet"); return;
L_08B1637C:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B16380u, 0x6B5F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1104u, 0x08B278DCu>(ctx, &aot_mem); return;
    }
    goto L_08B16384;
L_08B16384:
    ctx.execute_vfpu_vscl_ct<110u, 105u, 102u, 1u>();
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    // nop
    goto L_08B16390;
L_08B16390:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B16394u, 0x6B5F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1106u, 0x08B278F0u>(ctx, &aot_mem); return;
    }
    goto L_08B16398;
L_08B16398:
    ctx.execute_vfpu_vscl_ct<110u, 105u, 102u, 1u>();
    rt.unsupported(0x08B1639Cu, 0x0000335Fu, "special? not lowered yet"); return;
L_08B163A0:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B163A4u, 0x625F4E4Fu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1108u, 0x08B27900u>(ctx, &aot_mem); return;
    }
    goto L_08B163A8;
L_08B163A8:
    rt.unsupported(0x08B163A8u, 0x685F7461u, "unknown not lowered yet"); return;
L_08B163B0:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B163B4u, 0x625F4E4Fu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1109u, 0x08B27910u>(ctx, &aot_mem); return;
    }
    goto L_08B163B8;
L_08B163B8:
    rt.unsupported(0x08B163B8u, 0x765F7461u, "unknown not lowered yet"); return;
L_08B163C0:
    rt.unsupported(0x08B163C4u, 0x54524150u, "control flow in delay slot"); return;
L_08B163C8:
    // nop
    goto L_08B163CC;
L_08B163CC:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B163D0u, 0x675F4E4Fu, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1110u, 0x08B2792Cu>(ctx, &aot_mem); return;
    }
    goto L_08B163D4;
L_08B163D4:
    rt.unsupported(0x08B163D4u, 0x63666C6Fu, "vfpu0 not lowered yet"); return;
L_08B163DC:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B163E0u, 0x635F4E4Fu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1111u, 0x08B2793Cu>(ctx, &aot_mem); return;
    }
    goto L_08B163E4;
L_08B163E4:
    rt.unsupported(0x08B163E4u, 0x00776173u, "special? not lowered yet"); return;
L_08B163E8:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B163ECu, 0x635F4E4Fu, "vfpu0 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1112u, 0x08B27948u>(ctx, &aot_mem); return;
    }
    goto L_08B163F0;
L_08B163F0:
    ctx.execute_vfpu_vcmp_ct<97u, 119u, 1u, 3u>();
    rt.unsupported(0x08B163F4u, 0x0000006Fu, "special? not lowered yet"); return;
L_08B163F8:
    rt.unsupported(0x08B163F8u, 0x77617363u, "unknown not lowered yet"); return;
L_08B16404:
    rt.unsupported(0x08B16404u, 0x68747970u, "unknown not lowered yet"); return;
L_08B16410:
    rt.unsupported(0x08B16410u, 0x68747970u, "unknown not lowered yet"); return;
L_08B16424:
    rt.unsupported(0x08B16424u, 0x68747970u, "unknown not lowered yet"); return;
L_08B16434:
    rt.unsupported(0x08B16434u, 0x68747970u, "unknown not lowered yet"); return;
L_08B16448:
    rt.unsupported(0x08B16448u, 0x746C6F63u, "unknown not lowered yet"); return;
L_08B16454:
    rt.unsupported(0x08B16454u, 0x746C6F63u, "unknown not lowered yet"); return;
L_08B16468:
    rt.unsupported(0x08B16468u, 0x746C6F63u, "unknown not lowered yet"); return;
L_08B16478:
    rt.unsupported(0x08B16478u, 0x746C6F63u, "unknown not lowered yet"); return;
L_08B1648C:
    rt.unsupported(0x08B1648Cu, 0x746C6F63u, "unknown not lowered yet"); return;
L_08B16498:
    rt.unsupported(0x08B16498u, 0x746F6873u, "unknown not lowered yet"); return;
L_08B164A4:
    // nop
    goto L_08B164A8;
L_08B164A8:
    rt.unsupported(0x08B164A8u, 0x746F6873u, "unknown not lowered yet"); return;
L_08B164B4:
    rt.unsupported(0x08B164B4u, 0x69666863u, "unknown not lowered yet"); return;
L_08B164BC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    rt.unsupported(0x08B164C0u, 0x69665F79u, "unknown not lowered yet"); return;
L_08B164C8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    rt.unsupported(0x08B164CCu, 0x72635F79u, "unknown not lowered yet"); return;
L_08B164DC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<121u, 95u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    // nop
    goto L_08B164EC;
L_08B164EC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vscl_ct<102u, 105u, 114u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1113u, 0x08B27A40u>(ctx, &aot_mem); return;
    }
    goto L_08B164F4;
L_08B164F4:
    // nop
    goto L_08B164F8;
L_08B164F8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B164FCu, 0x756F7263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1114u, 0x08B27A4Cu>(ctx, &aot_mem); return;
    }
    goto L_08B16500;
L_08B16500:
    rt.unsupported(0x08B16500u, 0x69666863u, "unknown not lowered yet"); return;
L_08B16508:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(114u, 101u, 108u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1115u, 0x08B27A5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B16510;
L_08B16510:
    ctx.gpr[12] = (0u + 0u);
    goto L_08B16514;
L_08B16514:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B16518u, 0x756F7263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1116u, 0x08B27A68u>(ctx, &aot_mem); return;
    }
    goto L_08B1651C;
L_08B1651C:
    ctx.execute_vfpu_vscl_ct<99u, 104u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    // nop
    goto L_08B16528;
L_08B16528:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vscl_ct<102u, 105u, 114u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 207u, 0x08B2CE80u>(ctx, &aot_mem); return;
    }
    goto L_08B16530;
L_08B16530:
    // nop
    goto L_08B16534;
L_08B16534:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B16538u, 0x756F7263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 209u, 0x08B2CE8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1653C;
L_08B1653C:
    rt.unsupported(0x08B1653Cu, 0x69666863u, "unknown not lowered yet"); return;
L_08B16544:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_compare3(114u, 101u, 108u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 211u, 0x08B2CE9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B1654C;
L_08B1654C:
    ctx.gpr[12] = (0u + 0u);
    goto L_08B16550;
L_08B16550:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B16554u, 0x756F7263u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 212u, 0x08B2CEA8u>(ctx, &aot_mem); return;
    }
    goto L_08B16558;
L_08B16558:
    ctx.execute_vfpu_vscl_ct<99u, 104u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    // nop
    goto L_08B16564;
L_08B16564:
    rt.unsupported(0x08B16564u, 0x4C464952u, "unknown not lowered yet"); return;
L_08B16570:
    rt.unsupported(0x08B16570u, 0x4C464952u, "unknown not lowered yet"); return;
L_08B16584:
    rt.unsupported(0x08B16584u, 0x4C464952u, "unknown not lowered yet"); return;
L_08B16590:
    rt.unsupported(0x08B16590u, 0x4C464952u, "unknown not lowered yet"); return;
L_08B165A4:
    if (static_cast<std::int32_t>(ctx.gpr[25]) > 0) {
    ctx.execute_vfpu_vscl_ct<102u, 105u, 114u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1239u, 0x08B23EDCu>(ctx, &aot_mem); return;
    }
    goto L_08B165AC;
L_08B165AC:
    // nop
    goto L_08B165B0;
L_08B165B0:
    if (static_cast<std::int32_t>(ctx.gpr[25]) > 0) {
    ctx.execute_vfpu_compare3(114u, 101u, 108u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1241u, 0x08B23EE8u>(ctx, &aot_mem); return;
    }
    goto L_08B165B8;
L_08B165B8:
    ctx.gpr[12] = (0u + 0u);
    goto L_08B165BC;
L_08B165BC:
    rt.unsupported(0x08B165BCu, 0x70696E73u, "unknown not lowered yet"); return;
L_08B165C8:
    rt.unsupported(0x08B165C8u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B165D8:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B165DCu, 0x745F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1117u, 0x08B27B38u>(ctx, &aot_mem); return;
    }
    goto L_08B165E0;
L_08B165E0:
    rt.unsupported(0x08B165E0u, 0x776F7268u, "unknown not lowered yet"); return;
L_08B165E8:
    if (ctx.gpr[2] == ctx.gpr[1]) {
    rt.unsupported(0x08B165ECu, 0x735F4E4Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1118u, 0x08B27B48u>(ctx, &aot_mem); return;
    }
    goto L_08B165F0;
L_08B165F0:
    rt.unsupported(0x08B165F0u, 0x74726174u, "unknown not lowered yet"); return;
L_08B165FC:
    rt.unsupported(0x08B165FCu, 0x4D414C46u, "unknown not lowered yet"); return;
L_08B16608:
    rt.unsupported(0x08B16608u, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B16614:
    rt.unsupported(0x08B16614u, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B16624:
    rt.unsupported(0x08B16624u, 0x68746162u, "unknown not lowered yet"); return;
L_08B1662C:
    rt.unsupported(0x08B1662Cu, 0x68746162u, "unknown not lowered yet"); return;
L_08B16638:
    rt.unsupported(0x08B16638u, 0x68746162u, "unknown not lowered yet"); return;
L_08B16644:
    rt.unsupported(0x08B16644u, 0x68746162u, "unknown not lowered yet"); return;
L_08B16650:
    rt.unsupported(0x08B16650u, 0x636E616Cu, "vfpu0 not lowered yet"); return;
L_08B16658:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 1u));
    goto L_08B1665C;
L_08B1665C:
    ctx.execute_vfpu_vscl_ct<115u, 116u, 114u, 1u>();
    rt.unsupported(0x08B16660u, 0x00686374u, "special? not lowered yet"); return;
L_08B16664:
    ctx.execute_vfpu_vscl_ct<116u, 105u, 109u, 1u>();
    // nop
    goto L_08B1666C;
L_08B1666C:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<104u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<108u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B16670u, 0x00000072u, "special? not lowered yet"); return;
L_08B16674:
    ctx.execute_vfpu_vcmp_ct<116u, 114u, 1u, 3u>();
    ctx.gpr[12] = (0u | 0u);
    goto L_08B1667C;
L_08B1667C:
    rt.unsupported(0x08B1667Cu, 0x746F6972u, "unknown not lowered yet"); return;
L_08B16688:
    rt.unsupported(0x08B16688u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B16698:
    rt.unsupported(0x08B16698u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B166A4:
    rt.unsupported(0x08B166A4u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B166B4:
    rt.unsupported(0x08B166B4u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B166C0:
    rt.unsupported(0x08B166C0u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B166D0:
    rt.unsupported(0x08B166D0u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B166DC:
    rt.unsupported(0x08B166DCu, 0x69727473u, "unknown not lowered yet"); return;
L_08B166E4:
    rt.unsupported(0x08B166E4u, 0x69727473u, "unknown not lowered yet"); return;
L_08B166EC:
    rt.unsupported(0x08B166ECu, 0x69727473u, "unknown not lowered yet"); return;
L_08B166F4:
    rt.unsupported(0x08B166F4u, 0x69727473u, "unknown not lowered yet"); return;
L_08B166FC:
    rt.unsupported(0x08B166FCu, 0x69727473u, "unknown not lowered yet"); return;
L_08B16704:
    rt.unsupported(0x08B16704u, 0x69727473u, "unknown not lowered yet"); return;
L_08B1670C:
    rt.unsupported(0x08B1670Cu, 0x69727473u, "unknown not lowered yet"); return;
L_08B16714:
    rt.unsupported(0x08B16714u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16720:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16724u, 0x79616C70u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 402u, 0x08B33CECu>(ctx, &aot_mem); return;
    }
    goto L_08B16728;
L_08B16728:
    ctx.gpr[14] = (0u | 0u);
    goto L_08B1672C;
L_08B1672C:
    rt.unsupported(0x08B1672Cu, 0x49525053u, "cop2/vfpu not lowered yet"); return;
L_08B16738:
    rt.unsupported(0x08B16738u, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B16744:
    rt.unsupported(0x08B16744u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16750:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16754u, 0x6B636F72u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 406u, 0x08B33D1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B16758;
L_08B16758:
    ctx.gpr[14] = (0u | 0u);
    goto L_08B1675C;
L_08B1675C:
    rt.unsupported(0x08B1675Cu, 0x69727073u, "unknown not lowered yet"); return;
L_08B1676C:
    ctx.execute_vfpu_vscl_ct<105u, 100u, 108u, 1u>();
    rt.unsupported(0x08B16770u, 0x636F725Fu, "vfpu0 not lowered yet"); return;
L_08B16778:
    rt.unsupported(0x08B16778u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B1678C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_vminmax(49u, 97u, 114u, 1u, false);
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 410u, 0x08B33D58u>(ctx, &aot_mem); return;
    }
    goto L_08B16794;
L_08B16794:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B16798;
L_08B16798:
    rt.unsupported(0x08B16798u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B167A4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_vscl_ct<97u, 114u, 109u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 412u, 0x08B33D70u>(ctx, &aot_mem); return;
    }
    goto L_08B167AC;
L_08B167AC:
    (void)(0u & 0u);
    goto L_08B167B0;
L_08B167B0:
    rt.unsupported(0x08B167B0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B167C4:
    rt.unsupported(0x08B167C4u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B167D8:
    rt.unsupported(0x08B167D8u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B167E4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B167E8u, 0x77617363u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 415u, 0x08B33DB0u>(ctx, &aot_mem); return;
    }
    goto L_08B167EC;
L_08B167EC:
    // nop
    goto L_08B167F0;
L_08B167F0:
    rt.unsupported(0x08B167F0u, 0x69727073u, "unknown not lowered yet"); return;
L_08B167FC:
    rt.unsupported(0x08B167FCu, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B16808:
    rt.unsupported(0x08B16808u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16818:
    rt.unsupported(0x08B16818u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16824:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16828u, 0x73636961u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 416u, 0x08B33DF0u>(ctx, &aot_mem); return;
    }
    goto L_08B1682C;
L_08B1682C:
    ctx.gpr[14] = (0u + 0u);
    goto L_08B16830;
L_08B16830:
    rt.unsupported(0x08B16830u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16844:
    rt.unsupported(0x08B16844u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16850:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16854u, 0x6B636162u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 417u, 0x08B33E1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B16858;
L_08B16858:
    // nop
    goto L_08B1685C;
L_08B1685C:
    rt.unsupported(0x08B1685Cu, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B1686C:
    rt.unsupported(0x08B1686Cu, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16878:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B1687Cu, 0x7466656Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 418u, 0x08B33E44u>(ctx, &aot_mem); return;
    }
    goto L_08B16880;
L_08B16880:
    // nop
    goto L_08B16884;
L_08B16884:
    rt.unsupported(0x08B16884u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16894:
    rt.unsupported(0x08B16894u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B168A0:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B168A4u, 0x68676972u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 420u, 0x08B33E6Cu>(ctx, &aot_mem); return;
    }
    goto L_08B168A8;
L_08B168A8:
    rt.unsupported(0x08B168A8u, 0x00000074u, "special? not lowered yet"); return;
L_08B168AC:
    rt.unsupported(0x08B168ACu, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B168C0:
    rt.unsupported(0x08B168C0u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B168D0:
    // nop
    goto L_08B168D4;
L_08B168D4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B168D8u, 0x6B636F72u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 422u, 0x08B33EA0u>(ctx, &aot_mem); return;
    }
    goto L_08B168DC;
L_08B168DC:
    rt.unsupported(0x08B168DCu, 0x625F7465u, "vfpu0 not lowered yet"); return;
L_08B168E4:
    rt.unsupported(0x08B168E4u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B168F8:
    rt.unsupported(0x08B168F8u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16908:
    // nop
    goto L_08B1690C;
L_08B1690C:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16910u, 0x6B636F72u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 423u, 0x08B33ED8u>(ctx, &aot_mem); return;
    }
    goto L_08B16914;
L_08B16914:
    ctx.execute_vfpu_vcmp_ct<116u, 95u, 1u, 5u>();
    ctx.gpr[12] = (ctx.gpr[3] | ctx.gpr[20]);
    goto L_08B1691C;
L_08B1691C:
    rt.unsupported(0x08B1691Cu, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16930:
    rt.unsupported(0x08B16930u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16940:
    rt.unsupported(0x08B16940u, 0x00000074u, "special? not lowered yet"); return;
L_08B16944:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16948u, 0x6B636F72u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 424u, 0x08B33F10u>(ctx, &aot_mem); return;
    }
    goto L_08B1694C;
L_08B1694C:
    rt.unsupported(0x08B1694Cu, 0x725F7465u, "unknown not lowered yet"); return;
L_08B16958:
    rt.unsupported(0x08B16958u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B1695C:
    rt.unsupported(0x08B1695Cu, 0x725F7473u, "unknown not lowered yet"); return;
L_08B1696C:
    ctx.execute_vfpu_compare3(77u, 80u, 78u, 1u, 6u);
    rt.unsupported(0x08B16970u, 0x00006574u, "special? not lowered yet"); return;
L_08B16974:
    ctx.execute_vfpu_compare3(77u, 80u, 78u, 1u, 6u);
    ctx.execute_vfpu_compare3(116u, 101u, 108u, 1u, 6u);
    rt.unsupported(0x08B1697Cu, 0x0000706Fu, "special? not lowered yet"); return;
L_08B16980:
    rt.unsupported(0x08B16980u, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B1698C:
    rt.unsupported(0x08B1698Cu, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B16994:
    rt.unsupported(0x08B16994u, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B169A0:
    rt.unsupported(0x08B169A0u, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B169AC:
    rt.unsupported(0x08B169ACu, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B169B8:
    rt.unsupported(0x08B169B8u, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B169C8:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B169CC;
L_08B169CC:
    rt.unsupported(0x08B169CCu, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B169DC:
    rt.unsupported(0x08B169DCu, 0x454C4449u, "cop1? not lowered yet"); return;
L_08B169EC:
    rt.unsupported(0x08B169ECu, 0x484E4F44u, "cop2/vfpu not lowered yet"); return;
L_08B169FC:
    rt.unsupported(0x08B169FCu, 0x484E4F44u, "cop2/vfpu not lowered yet"); return;
L_08B16A08:
    ctx.gpr[20] = (ctx.gpr[18] & 17482u);
    rt.unsupported(0x08B16A0Cu, 0x786E615Fu, "unknown not lowered yet"); return;
L_08B16A1C:
    ctx.gpr[20] = (ctx.gpr[18] & 17482u);
    rt.unsupported(0x08B16A20u, 0x7268735Fu, "unknown not lowered yet"); return;
L_08B16A28:
    ctx.gpr[20] = (ctx.gpr[2] | 17482u);
    ctx.execute_vfpu_vcmp_ct<100u, 105u, 1u, 15u>();
    rt.unsupported(0x08B16A30u, 0x745F6F64u, "unknown not lowered yet"); return;
L_08B16A38:
    ctx.gpr[20] = (ctx.gpr[10] | 17482u);
    ctx.execute_vfpu_vcmp_ct<99u, 97u, 1u, 15u>();
    ctx.execute_vfpu_compare3(109u, 95u, 100u, 1u, 6u);
    rt.unsupported(0x08B16A44u, 0x00006E77u, "special? not lowered yet"); return;
L_08B16A48:
    ctx.gpr[20] = (ctx.gpr[10] | 17482u);
    rt.unsupported(0x08B16A4Cu, 0x696F705Fu, "unknown not lowered yet"); return;
L_08B16A54:
    ctx.gpr[20] = (ctx.gpr[18] | 17482u);
    rt.unsupported(0x08B16A58u, 0x6369705Fu, "vfpu0 not lowered yet"); return;
L_08B16A60:
    ctx.gpr[20] = (ctx.gpr[18] | 17482u);
    ctx.execute_vfpu_compare3(95u, 100u, 111u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 107u, 110u, 1u, 6u);
    ctx.gpr[13] = (0u - 0u);
    goto L_08B16A70;
L_08B16A70:
    ctx.gpr[18] = (ctx.gpr[10] & 16717u);
    rt.unsupported(0x08B16A74u, 0x696B735Fu, "unknown not lowered yet"); return;
L_08B16A7C:
    ctx.gpr[18] = (ctx.gpr[18] & 16717u);
    ctx.execute_vfpu_vcmp_ct<99u, 101u, 1u, 15u>();
    rt.unsupported(0x08B16A84u, 0x6E615F6Cu, "vfpu3 not lowered yet"); return;
L_08B16A90:
    ctx.gpr[18] = (ctx.gpr[18] & 16717u);
    ctx.execute_vfpu_vcmp_ct<99u, 101u, 1u, 15u>();
    rt.unsupported(0x08B16A98u, 0x6E655F6Cu, "vfpu3 not lowered yet"); return;
L_08B16AA0:
    ctx.gpr[18] = (ctx.gpr[18] & 16717u);
    ctx.execute_vfpu_vcmp_ct<99u, 101u, 1u, 15u>();
    rt.unsupported(0x08B16AA8u, 0x61745F6Cu, "vfpu0 not lowered yet"); return;
L_08B16AB0:
    ctx.gpr[18] = (ctx.gpr[18] & 16717u);
    ctx.execute_vfpu_compare3(95u, 102u, 111u, 1u, 6u);
    rt.unsupported(0x08B16AB8u, 0x61745F74u, "vfpu0 not lowered yet"); return;
L_08B16AC0:
    ctx.gpr[18] = (ctx.gpr[26] & 16717u);
    ctx.execute_vfpu_compare3(95u, 104u, 111u, 1u, 6u);
    ctx.gpr[13] = (ctx.gpr[3] - ctx.gpr[25]);
    goto L_08B16ACC;
L_08B16ACC:
    ctx.gpr[18] = (ctx.gpr[26] & 16717u);
    rt.unsupported(0x08B16AD0u, 0x746F6E5Fu, "unknown not lowered yet"); return;
L_08B16ADC:
    ctx.gpr[18] = (ctx.gpr[26] & 16717u);
    rt.unsupported(0x08B16AE0u, 0x746F6E5Fu, "unknown not lowered yet"); return;
L_08B16AEC:
    ctx.gpr[12] = (ctx.gpr[10] & 16723u);
    rt.unsupported(0x08B16AF0u, 0x6972625Fu, "unknown not lowered yet"); return;
L_08B16B00:
    ctx.gpr[12] = (ctx.gpr[18] & 16723u);
    ctx.execute_vfpu_vcmp_ct<105u, 100u, 1u, 15u>();
    ctx.execute_vfpu_vscl_ct<101u, 95u, 115u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<116u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    // nop
    goto L_08B16B14;
L_08B16B14:
    ctx.gpr[12] = (ctx.gpr[18] & 16723u);
    rt.unsupported(0x08B16B18u, 0x6165735Fu, "vfpu0 not lowered yet"); return;
L_08B16B28:
    ctx.gpr[12] = (ctx.gpr[26] & 16723u);
    rt.unsupported(0x08B16B2Cu, 0x6165735Fu, "vfpu0 not lowered yet"); return;
L_08B16B38:
    // nop
    goto L_08B16B3C;
L_08B16B3C:
    ctx.gpr[12] = (ctx.gpr[26] & 16723u);
    rt.unsupported(0x08B16B40u, 0x6165735Fu, "vfpu0 not lowered yet"); return;
L_08B16B4C:
    // nop
    goto L_08B16B50;
L_08B16B50:
    ctx.gpr[12] = (ctx.gpr[26] & 16723u);
    rt.unsupported(0x08B16B54u, 0x7469735Fu, "unknown not lowered yet"); return;
L_08B16B60:
    ctx.gpr[12] = (ctx.gpr[2] | 16723u);
    rt.unsupported(0x08B16B64u, 0x7375645Fu, "unknown not lowered yet"); return;
L_08B16B70:
    ctx.gpr[12] = (ctx.gpr[2] | 16723u);
    rt.unsupported(0x08B16B74u, 0x7269675Fu, "unknown not lowered yet"); return;
L_08B16B80:
    ctx.gpr[12] = (ctx.gpr[18] | 16723u);
    rt.unsupported(0x08B16B84u, 0x676E615Fu, "vfpu1 not lowered yet"); return;
L_08B16B94:
    ctx.gpr[12] = (ctx.gpr[18] | 16723u);
    ctx.execute_vfpu_vcmp_ct<105u, 100u, 1u, 15u>();
    ctx.execute_vfpu_vscl_ct<101u, 95u, 115u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<116u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    // nop
    goto L_08B16BA8;
L_08B16BA8:
    ctx.gpr[12] = (ctx.gpr[26] | 16723u);
    ctx.execute_vfpu_compare3(95u, 108u, 111u, 1u, 6u);
    rt.unsupported(0x08B16BB0u, 0x74756F6Bu, "unknown not lowered yet"); return;
L_08B16BB8:
    ctx.gpr[3] = (ctx.gpr[18] & 18774u);
    rt.unsupported(0x08B16BBCu, 0x696F705Fu, "unknown not lowered yet"); return;
L_08B16BCC:
    ctx.gpr[3] = (ctx.gpr[26] & 18774u);
    ctx.execute_vfpu_vhdp(95u, 119u, 97u, 1u);
    rt.unsupported(0x08B16BD4u, 0x00000074u, "special? not lowered yet"); return;
L_08B16BD8:
    ctx.gpr[3] = (ctx.gpr[26] & 18774u);
    rt.unsupported(0x08B16BDCu, 0x6369705Fu, "vfpu0 not lowered yet"); return;
L_08B16BE8:
    // nop
    goto L_08B16BEC;
L_08B16BEC:
    ctx.gpr[3] = (ctx.gpr[2] | 18774u);
    rt.unsupported(0x08B16BF0u, 0x7261635Fu, "unknown not lowered yet"); return;
L_08B16BFC:
    ctx.gpr[3] = (ctx.gpr[2] | 18774u);
    ctx.execute_vfpu_vcmp_ct<99u, 101u, 1u, 15u>();
    ctx.execute_vfpu_compare3(108u, 95u, 108u, 1u, 6u);
    rt.unsupported(0x08B16C08u, 0x00006B6Fu, "special? not lowered yet"); return;
L_08B16C0C:
    ctx.gpr[3] = (ctx.gpr[2] | 18774u);
    rt.unsupported(0x08B16C10u, 0x6172635Fu, "vfpu0 not lowered yet"); return;
L_08B16C1C:
    ctx.gpr[3] = (ctx.gpr[18] | 18774u);
    ctx.execute_vfpu_vcmp_ct<99u, 101u, 1u, 15u>();
    rt.unsupported(0x08B16C24u, 0x6E615F6Cu, "vfpu3 not lowered yet"); return;
L_08B16C2C:
    rt.unsupported(0x08B16C2Cu, 0x72756F74u, "unknown not lowered yet"); return;
L_08B16C38:
    rt.unsupported(0x08B16C38u, 0x72756F74u, "unknown not lowered yet"); return;
L_08B16C44:
    rt.unsupported(0x08B16C44u, 0x72756F74u, "unknown not lowered yet"); return;
L_08B16C50:
    ctx.gpr[3] = (ctx.gpr[18] & 16717u);
    ctx.execute_vfpu_vscl_ct<95u, 112u, 108u, 1u>();
    ctx.gpr[12] = (0u + 0u);
    goto L_08B16C5C;
L_08B16C5C:
    ctx.gpr[3] = (ctx.gpr[26] | 18774u);
    ctx.execute_vfpu_compare3(95u, 112u, 114u, 1u, 6u);
    rt.unsupported(0x08B16C64u, 0x69775F64u, "unknown not lowered yet"); return;
L_08B16C70:
    rt.unsupported(0x08B16C70u, 0x4B4C4157u, "cop2/vfpu not lowered yet"); return;
L_08B16C80:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B16C84u, 0x69766963u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0202_entry, 202u, 20u, 0x08B2C1CCu>(ctx, &aot_mem); return;
    }
    goto L_08B16C88;
L_08B16C88:
    // nop
    goto L_08B16C8C;
L_08B16C8C:
    rt.unsupported(0x08B16C8Cu, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16C98:
    rt.unsupported(0x08B16C98u, 0x69727073u, "unknown not lowered yet"); return;
L_08B16CA4:
    rt.unsupported(0x08B16CA4u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16CB0:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B16CB4u, 0x676E6167u, "vfpu1 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 15u, 0x08B3427Cu>(ctx, &aot_mem); return;
    }
    goto L_08B16CB8;
L_08B16CB8:
    rt.unsupported(0x08B16CB8u, 0x00000031u, "special? not lowered yet"); return;
L_08B16CBC:
    rt.unsupported(0x08B16CBCu, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16CC8:
    rt.unsupported(0x08B16CC8u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16CD4:
    rt.unsupported(0x08B16CD4u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16CE4:
    rt.unsupported(0x08B16CE4u, 0x6B6C6177u, "unknown not lowered yet"); return;
L_08B16CF0:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    ctx.execute_vfpu_compare3(102u, 97u, 116u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 17u, 0x08B342BCu>(ctx, &aot_mem); return;
    }
    goto L_08B16CF8;
L_08B16CF8:
    ctx.gpr[12] = (static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B16CFC;
L_08B16CFC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vscl_ct<109u, 97u, 108u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 168u, 0x08B2AA28u>(ctx, &aot_mem); return;
    }
    goto L_08B16D04;
L_08B16D04:
    rt.unsupported(0x08B16D04u, 0x00000041u, "special? not lowered yet"); return;
L_08B16D08:
    rt.unsupported(0x08B16D08u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D18:
    rt.unsupported(0x08B16D18u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D24:
    rt.unsupported(0x08B16D24u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D38:
    rt.unsupported(0x08B16D38u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D48:
    rt.unsupported(0x08B16D48u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D58:
    rt.unsupported(0x08B16D58u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D68:
    rt.unsupported(0x08B16D68u, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16D78:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.execute_vfpu_vscl_ct<109u, 97u, 108u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 174u, 0x08B2AAA4u>(ctx, &aot_mem); return;
    }
    goto L_08B16D80;
L_08B16D80:
    (void)(0u >> 1u);
    goto L_08B16D84;
L_08B16D84:
    rt.unsupported(0x08B16D84u, 0x74616B73u, "unknown not lowered yet"); return;
L_08B16D90:
    rt.unsupported(0x08B16D90u, 0x74616B73u, "unknown not lowered yet"); return;
L_08B16DA0:
    rt.unsupported(0x08B16DA0u, 0x74616B73u, "unknown not lowered yet"); return;
L_08B16DAC:
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[14]) ? ctx.gpr[3] : ctx.gpr[14]);
    goto L_08B16DB0;
L_08B16DB0:
    rt.unsupported(0x08B16DB0u, 0x00646570u, "special? not lowered yet"); return;
L_08B16DB4:
    rt.unsupported(0x08B16DB4u, 0x006E6176u, "special? not lowered yet"); return;
L_08B16DB8:
    rt.unsupported(0x08B16DB8u, 0x63616F63u, "vfpu0 not lowered yet"); return;
L_08B16DC0:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    rt.unsupported(0x08B16DC4u, 0x00000073u, "special? not lowered yet"); return;
L_08B16DC8:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    rt.unsupported(0x08B16DCCu, 0x00000076u, "special? not lowered yet"); return;
L_08B16DD0:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    rt.unsupported(0x08B16DD4u, 0x00000068u, "special? not lowered yet"); return;
L_08B16DD8:
    ctx.execute_vfpu_vscl_ct<98u, 105u, 107u, 1u>();
    (void)(0u & 0u);
    goto L_08B16DE0;
L_08B16DE0:
    rt.unsupported(0x08B16DE0u, 0x72616E75u, "unknown not lowered yet"); return;
L_08B16DE8:
    ctx.execute_vfpu_vscl_ct<115u, 99u, 114u, 1u>();
    rt.unsupported(0x08B16DECu, 0x76726477u, "unknown not lowered yet"); return;
L_08B16DF4:
    ctx.execute_vfpu_vhdp(107u, 110u, 105u, 1u);
    (void)(0u | 0u);
    goto L_08B16DFC;
L_08B16DFC:
    ctx.execute_vfpu_vscl_ct<98u, 97u, 115u, 1u>();
    ctx.execute_vfpu_vcmp_ct<97u, 108u, 1u, 2u>();
    // nop
    goto L_08B16E08;
L_08B16E08:
    ctx.execute_vfpu_vhdp(103u, 111u, 108u, 1u);
    rt.unsupported(0x08B16E0Cu, 0x62756C63u, "vfpu0 not lowered yet"); return;
L_08B16E14:
    rt.unsupported(0x08B16E14u, 0x69616863u, "unknown not lowered yet"); return;
L_08B16E20:
    rt.unsupported(0x08B16E20u, 0x68747970u, "unknown not lowered yet"); return;
L_08B16E28:
    rt.unsupported(0x08B16E28u, 0x746C6F63u, "unknown not lowered yet"); return;
L_08B16E30:
    rt.unsupported(0x08B16E30u, 0x746F6873u, "unknown not lowered yet"); return;
L_08B16E38:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<117u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<100u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    rt.unsupported(0x08B16E3Cu, 0x00000079u, "special? not lowered yet"); return;
L_08B16E40:
    rt.unsupported(0x08B16E40u, 0x00636574u, "special? not lowered yet"); return;
L_08B16E44:
    rt.unsupported(0x08B16E44u, 0x00697A75u, "special? not lowered yet"); return;
L_08B16E48:
    ctx.execute_vfpu_vcmp_ct<105u, 102u, 1u, 2u>();
    (void)(0u | 0u);
    goto L_08B16E50;
L_08B16E50:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[1]) < static_cast<std::int32_t>(ctx.gpr[16]) ? ctx.gpr[1] : ctx.gpr[16]);
    goto L_08B16E54;
L_08B16E54:
    rt.unsupported(0x08B16E54u, 0x70696E73u, "unknown not lowered yet"); return;
L_08B16E5C:
    rt.unsupported(0x08B16E5Cu, 0x6E657267u, "vfpu3 not lowered yet"); return;
L_08B16E64:
    ctx.execute_vfpu_vminmax(102u, 108u, 97u, 1u, false);
    (void)(0u | 0u);
    goto L_08B16E6C;
L_08B16E6C:
    rt.unsupported(0x08B16E6Cu, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B16E78:
    rt.unsupported(0x08B16E78u, 0x6964656Du, "unknown not lowered yet"); return;
L_08B16E80:
    rt.unsupported(0x08B16E80u, 0x626E7573u, "vfpu0 not lowered yet"); return;
L_08B16E8C:
    rt.unsupported(0x08B16E8Cu, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16E98:
    rt.unsupported(0x08B16E98u, 0x746F6972u, "unknown not lowered yet"); return;
L_08B16EA0:
    rt.unsupported(0x08B16EA0u, 0x69727473u, "unknown not lowered yet"); return;
L_08B16EA8:
    rt.unsupported(0x08B16EA8u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16EB0:
    rt.unsupported(0x08B16EB0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16EC0:
    rt.unsupported(0x08B16EC0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16ED0:
    rt.unsupported(0x08B16ED0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16EE0:
    rt.unsupported(0x08B16EE0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16EEC:
    rt.unsupported(0x08B16EECu, 0x73636961u, "unknown not lowered yet"); return;
L_08B16EF4:
    rt.unsupported(0x08B16EF4u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16F00:
    ctx.execute_vfpu_vhdp(115u, 104u, 117u, 1u);
    ctx.gpr[13] = (ctx.gpr[3] ^ ctx.gpr[5]);
    goto L_08B16F08;
L_08B16F08:
    ctx.execute_vfpu_vminmax(111u, 108u, 100u, 1u, false);
    ctx.gpr[13] = (0u + 0u);
    goto L_08B16F10;
L_08B16F10:
    rt.unsupported(0x08B16F10u, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B16F18:
    rt.unsupported(0x08B16F18u, 0x676E6167u, "vfpu1 not lowered yet"); return;
L_08B16F20:
    ctx.execute_vfpu_vminmax(102u, 97u, 116u, 1u, false);
    ctx.gpr[13] = (0u + 0u);
    goto L_08B16F28;
L_08B16F28:
    ctx.execute_vfpu_vhdp(111u, 108u, 100u, 1u);
    rt.unsupported(0x08B16F2Cu, 0x616D7461u, "vfpu0 not lowered yet"); return;
L_08B16F34:
    rt.unsupported(0x08B16F34u, 0x67676F6Au, "vfpu1 not lowered yet"); return;
L_08B16F3C:
    rt.unsupported(0x08B16F3Cu, 0x616D6F77u, "vfpu0 not lowered yet"); return;
L_08B16F44:
    rt.unsupported(0x08B16F44u, 0x706F6873u, "unknown not lowered yet"); return;
L_08B16F50:
    rt.unsupported(0x08B16F50u, 0x79737562u, "unknown not lowered yet"); return;
L_08B16F5C:
    rt.unsupported(0x08B16F5Cu, 0x79786573u, "unknown not lowered yet"); return;
L_08B16F68:
    rt.unsupported(0x08B16F68u, 0x77746166u, "unknown not lowered yet"); return;
L_08B16F74:
    rt.unsupported(0x08B16F74u, 0x77646C6Fu, "unknown not lowered yet"); return;
L_08B16F80:
    rt.unsupported(0x08B16F80u, 0x77676F6Au, "unknown not lowered yet"); return;
L_08B16F8C:
    rt.unsupported(0x08B16F8Cu, 0x696E6170u, "unknown not lowered yet"); return;
L_08B16F98:
    rt.unsupported(0x08B16F98u, 0x74616B73u, "unknown not lowered yet"); return;
L_08B16FA0:
    rt.unsupported(0x08B16FA0u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16FAC:
    rt.unsupported(0x08B16FACu, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16FB8:
    rt.unsupported(0x08B16FB8u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B16FC4:
    rt.unsupported(0x08B16FC4u, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B16FD0:
    rt.unsupported(0x08B16FD0u, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B16FDC:
    rt.unsupported(0x08B16FDCu, 0x6B636F72u, "unknown not lowered yet"); return;
L_08B16FE8:
    rt.unsupported(0x08B16FE8u, 0x4D5F5343u, "unknown not lowered yet"); return;
L_08B16FF0:
    rt.unsupported(0x08B16FF0u, 0x484E4F44u, "cop2/vfpu not lowered yet"); return;
L_08B16FF4:
    rt.unsupported(0x08B16FF4u, 0x00000032u, "special? not lowered yet"); return;
L_08B16FF8:
    rt.unsupported(0x08B16FF8u, 0x484E4F44u, "cop2/vfpu not lowered yet"); return;
L_08B17000:
    ctx.gpr[20] = (ctx.gpr[18] & 17482u);
    // nop
    goto L_08B17008;
L_08B17008:
    ctx.gpr[20] = (ctx.gpr[2] | 17482u);
    // nop
    goto L_08B17010;
L_08B17010:
    ctx.gpr[20] = (ctx.gpr[10] | 17482u);
    // nop
    goto L_08B17018;
L_08B17018:
    ctx.gpr[20] = (ctx.gpr[18] | 17482u);
    // nop
    goto L_08B17020;
L_08B17020:
    ctx.gpr[18] = (ctx.gpr[10] & 16717u);
    // nop
    goto L_08B17028;
L_08B17028:
    ctx.gpr[18] = (ctx.gpr[18] & 16717u);
    // nop
    goto L_08B17030;
L_08B17030:
    ctx.gpr[18] = (ctx.gpr[26] & 16717u);
    // nop
    goto L_08B17038;
L_08B17038:
    ctx.gpr[12] = (ctx.gpr[10] & 16723u);
    // nop
    goto L_08B17040;
L_08B17040:
    ctx.gpr[12] = (ctx.gpr[18] & 16723u);
    // nop
    goto L_08B17048;
L_08B17048:
    ctx.gpr[12] = (ctx.gpr[26] & 16723u);
    // nop
    goto L_08B17050;
L_08B17050:
    ctx.gpr[12] = (ctx.gpr[2] | 16723u);
    // nop
    goto L_08B17058;
L_08B17058:
    ctx.gpr[12] = (ctx.gpr[18] | 16723u);
    // nop
    goto L_08B17060;
L_08B17060:
    ctx.gpr[12] = (ctx.gpr[26] | 16723u);
    // nop
    goto L_08B17068;
L_08B17068:
    ctx.gpr[3] = (ctx.gpr[18] & 18774u);
    // nop
    goto L_08B17070;
L_08B17070:
    ctx.gpr[3] = (ctx.gpr[26] & 18774u);
    // nop
    goto L_08B17078;
L_08B17078:
    ctx.gpr[3] = (ctx.gpr[2] | 18774u);
    // nop
    goto L_08B17080;
L_08B17080:
    ctx.gpr[3] = (ctx.gpr[18] | 18774u);
    // nop
    goto L_08B17088;
L_08B17088:
    rt.unsupported(0x08B1708Cu, 0x00545349u, "control flow in delay slot"); return;
L_08B17090:
    ctx.gpr[3] = (ctx.gpr[18] & 16717u);
    // nop
    goto L_08B17098;
L_08B17098:
    ctx.gpr[3] = (ctx.gpr[26] | 18774u);
    // nop
    goto L_08B170A0;
L_08B170A0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<72u, 1u>(vfpu_d); }
    // nop
    goto L_08B170A8;
L_08B170A8:
    rt.unsupported(0x08B170A8u, 0x6B63654Eu, "unknown not lowered yet"); return;
L_08B170B0:
    rt.unsupported(0x08B170B0u, 0x6E697053u, "vfpu3 not lowered yet"); return;
L_08B170B8:
    rt.unsupported(0x08B170B8u, 0x6E697053u, "vfpu3 not lowered yet"); return;
L_08B170C0:
    rt.unsupported(0x08B170C0u, 0x766C6550u, "unknown not lowered yet"); return;
L_08B170C8:
    rt.unsupported(0x08B170C8u, 0x746F6F52u, "unknown not lowered yet"); return;
L_08B170D0:
    ctx.gpr[16] = (ctx.gpr[3] & 26946u);
    rt.unsupported(0x08B170D4u, 0x20522031u, "unknown not lowered yet"); return;
L_08B170E4:
    rt.unsupported(0x08B170E4u, 0x70552052u, "unknown not lowered yet"); return;
L_08B170F0:
    ctx.execute_vfpu_compare3(82u, 32u, 70u, 1u, 6u);
    rt.unsupported(0x08B170F4u, 0x72616572u, "unknown not lowered yet"); return;
L_08B170FC:
    rt.unsupported(0x08B170FCu, 0x61482052u, "vfpu0 not lowered yet"); return;
L_08B17104:
    rt.unsupported(0x08B17104u, 0x69462052u, "unknown not lowered yet"); return;
L_08B17110:
    ctx.gpr[16] = (ctx.gpr[3] & 26946u);
    rt.unsupported(0x08B17114u, 0x204C2031u, "unknown not lowered yet"); return;
L_08B17124:
    rt.unsupported(0x08B17124u, 0x7055204Cu, "unknown not lowered yet"); return;
L_08B17130:
    ctx.execute_vfpu_compare3(76u, 32u, 70u, 1u, 6u);
    rt.unsupported(0x08B17134u, 0x72616572u, "unknown not lowered yet"); return;
L_08B1713C:
    rt.unsupported(0x08B1713Cu, 0x6148204Cu, "vfpu0 not lowered yet"); return;
L_08B17144:
    rt.unsupported(0x08B17144u, 0x6946204Cu, "unknown not lowered yet"); return;
L_08B17150:
    rt.unsupported(0x08B17150u, 0x6854204Cu, "unknown not lowered yet"); return;
L_08B17158:
    rt.unsupported(0x08B17158u, 0x6143204Cu, "vfpu0 not lowered yet"); return;
L_08B17160:
    ctx.execute_vfpu_compare3(76u, 32u, 70u, 1u, 6u);
    rt.unsupported(0x08B17164u, 0x0000746Fu, "special? not lowered yet"); return;
L_08B17168:
    rt.unsupported(0x08B17168u, 0x68542052u, "unknown not lowered yet"); return;
L_08B17170:
    rt.unsupported(0x08B17170u, 0x61432052u, "vfpu0 not lowered yet"); return;
L_08B17178:
    ctx.execute_vfpu_compare3(82u, 32u, 70u, 1u, 6u);
    rt.unsupported(0x08B1717Cu, 0x0000746Fu, "special? not lowered yet"); return;
L_08B172D4:
    rt.unsupported(0x08B172D4u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B172F4:
    ctx.execute_vfpu_vcmp_ct<66u, 117u, 1u, 3u>();
    rt.unsupported(0x08B172F8u, 0x4974656Cu, "cop2/vfpu not lowered yet"); return;
L_08B1743C:
    rt.unsupported(0x08B17440u, 0x08932460u, "control flow in delay slot"); return;
L_08B17498:
    rt.unsupported(0x08B1749Cu, 0x504D4153u, "control flow in delay slot"); return;
L_08B174A0:
    rt.unsupported(0x08B174A0u, 0x495F454Cu, "cop2/vfpu not lowered yet"); return;
L_08B174AC:
    rt.unsupported(0x08B174ACu, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B174C4:
    if (ctx.gpr[10] != ctx.gpr[19]) {
    rt.unsupported(0x08B174C8u, 0x4E455053u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 670u, 0x08B1F570u>(ctx, &aot_mem); return;
    }
    goto L_08B174CC;
L_08B174CC:
    // nop
    (void)rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 22u, 0x08A88110u>(ctx, &aot_mem); return;
L_08B174D4:
    rt.unsupported(0x08B174D4u, 0x4552202Au, "cop1? not lowered yet"); return;
L_08B174E0:
    rt.unsupported(0x08B174E0u, 0x454D202Au, "cop1? not lowered yet"); return;
L_08B174EC:
    rt.unsupported(0x08B174ECu, 0x4F4E202Au, "unknown not lowered yet"); return;
L_08B174F0:
    rt.unsupported(0x08B174F0u, 0x44454D20u, "unsupported CFC1 control register"); return;
    jump_target = 0u;
    ctx.gpr[8] = (0x08B174FCu);
    rt.unsupported(0x08B174F8u, 0x20756F59u, "unknown not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B174FCu) goto L_08B174FC;
    return;
L_08B174F8:
    rt.unsupported(0x08B174F8u, 0x20756F59u, "unknown not lowered yet"); return;
L_08B174FC:
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 0u>();
    ctx.execute_vfpu_compare3(101u, 100u, 32u, 1u, 6u);
    rt.unsupported(0x08B17504u, 0x74207475u, "unknown not lowered yet"); return;
L_08B17514:
    ctx.execute_vfpu_vscl_ct<117u, 116u, 116u, 1u>();
    ctx.execute_vfpu_vscl_ct<114u, 32u, 106u, 1u>();
    rt.unsupported(0x08B1751Cu, 0x202C6B72u, "unknown not lowered yet"); return;
L_08B17534:
    rt.unsupported(0x08B17534u, 0x4552202Au, "cop1? not lowered yet"); return;
L_08B17540:
    rt.unsupported(0x08B17540u, 0x4544202Au, "cop1? not lowered yet"); return;
L_08B17550:
    rt.unsupported(0x08B17550u, 0x4F4E202Au, "unknown not lowered yet"); return;
L_08B17564:
    if (0u == 0u) (void)(0u);
    goto L_08B17568;
L_08B17568:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B17580;
L_08B17580:
    rt.unsupported(0x08B17580u, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B1758C:
    rt.unsupported(0x08B1758Cu, 0x454D4147u, "cop1? not lowered yet"); return;
L_08B17598:
    ctx.execute_vfpu_vscl_ct<80u, 111u, 119u, 1u>();
    ctx.execute_vfpu_vcmp_ct<67u, 97u, 1u, 2u>();
    rt.unsupported(0x08B175A0u, 0x6361626Cu, "vfpu0 not lowered yet"); return;
L_08B175A8:
    rt.unsupported(0x08B175A8u, 0x43444D55u, "unknown not lowered yet"); return;
L_08B175B4:
    rt.unsupported(0x08B175B4u, 0x74697845u, "unknown not lowered yet"); return;
L_08B175C4:
    rt.unsupported(0x08B175C4u, 0x4D737953u, "unknown not lowered yet"); return;
L_08B175D0:
    if (ctx.gpr[25] != 0u) {
    rt.unsupported(0x08B175D4u, 0x49544941u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 251u, 0x08B21E7Cu>(ctx, &aot_mem); return;
    }
    goto L_08B175D8;
L_08B175D8:
    rt.unsupported(0x08B175D8u, 0x203A474Eu, "unknown not lowered yet"); return;
L_08B175E8:
    if (ctx.gpr[17] == 0u) {
    rt.unsupported(0x08B175ECu, 0x20444145u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 252u, 0x08B21E94u>(ctx, &aot_mem); return;
    }
    goto L_08B175F0;
L_08B175F0:
    rt.unsupported(0x08B175F0u, 0x4C494146u, "unknown not lowered yet"); return;
L_08B17600:
    rt.unsupported(0x08B17600u, 0x7325203Au, "unknown not lowered yet"); return;
L_08B17610:
    rt.unsupported(0x08B17610u, 0x202A2A2Au, "unknown not lowered yet"); return;
L_08B17620:
    ctx.execute_vfpu_vscl_ct<32u, 115u, 99u, 1u>();
    ctx.execute_vfpu_vscl_ct<73u, 111u, 82u, 1u>();
    ctx.gpr[8] = (ctx.gpr[1] & 25697u);
    ctx.gpr[16] = (ctx.gpr[1] ^ 9592u);
    rt.unsupported(0x08B17630u, 0x000A2978u, "special? not lowered yet"); return;
L_08B17648:
    rt.unsupported(0x08B17648u, 0x0000005Eu, "special? not lowered yet"); return;
L_08B17658:
    ctx.gpr[31] = (ctx.gpr[26] & 16711u);
    // nop
    goto L_08B17660;
L_08B17660:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    // nop
    goto L_08B17668;
L_08B17668:
    ctx.gpr[31] = (ctx.gpr[18] & 16711u);
    // nop
    goto L_08B17670;
L_08B17670:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    rt.unsupported(0x08B17674u, 0x00000037u, "special? not lowered yet"); return;
L_08B17678:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    rt.unsupported(0x08B1767Cu, 0x00000035u, "special? not lowered yet"); return;
L_08B17680:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    rt.unsupported(0x08B17684u, 0x00000036u, "special? not lowered yet"); return;
L_08B17688:
    ctx.gpr[31] = (ctx.gpr[18] & 16711u);
    rt.unsupported(0x08B1768Cu, 0x00000032u, "special? not lowered yet"); return;
L_08B17690:
    ctx.gpr[31] = (ctx.gpr[2] | 16711u);
    // nop
    goto L_08B17698;
L_08B17698:
    ctx.gpr[31] = (ctx.gpr[10] | 16711u);
    // nop
    goto L_08B176A0;
L_08B176A0:
    ctx.gpr[31] = (ctx.gpr[18] | 16711u);
    // nop
    goto L_08B176A8;
L_08B176A8:
    ctx.gpr[31] = (ctx.gpr[18] | 16711u);
    (void)(0u >> 1u);
    goto L_08B176B0;
L_08B176B0:
    ctx.gpr[31] = (ctx.gpr[26] | 16711u);
    // nop
    goto L_08B176B8;
L_08B176B8:
    ctx.gpr[31] = (ctx.gpr[26] | 16711u);
    (void)(0u >> 1u);
    goto L_08B176C0;
L_08B176C0:
    ctx.gpr[31] = (ctx.gpr[2] ^ 16711u);
    // nop
    goto L_08B176C8;
L_08B176C8:
    ctx.gpr[31] = (ctx.gpr[18] & 16711u);
    rt.unsupported(0x08B176CCu, 0x00000033u, "special? not lowered yet"); return;
L_08B176D0:
    ctx.gpr[31] = (ctx.gpr[18] & 16711u);
    rt.unsupported(0x08B176D4u, 0x00000034u, "special? not lowered yet"); return;
L_08B176D8:
    rt.unsupported(0x08B176D8u, 0x20584946u, "unknown not lowered yet"); return;
L_08B176F0:
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B176F4u, 0x4559414Cu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 52u, 0x08B2942Cu>(ctx, &aot_mem); return;
    }
    goto L_08B176F8;
L_08B176F8:
    ctx.gpr[1] = (ctx.lo);
    goto L_08B176FC;
L_08B176FC:
    rt.unsupported(0x08B176FCu, 0x74736544u, "unknown not lowered yet"); return;
L_08B17720:
    rt.unsupported(0x08B17724u, 0x00444548u, "control flow in delay slot"); return;
L_08B17728:
    ctx.gpr[31] = (ctx.gpr[18] & 16711u);
    rt.unsupported(0x08B1772Cu, 0x00000031u, "special? not lowered yet"); return;
L_08B17730:
    rt.unsupported(0x08B17730u, 0x74736F50u, "unknown not lowered yet"); return;
L_08B17748:
    if (static_cast<std::int32_t>(ctx.gpr[11]) > 0) {
    ctx.execute_vfpu_vcmp_ct<88u, 80u, 1u, 0u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 124u, 0x08B20CB8u>(ctx, &aot_mem); return;
    }
    goto L_08B17750;
L_08B17750:
    rt.unsupported(0x08B17754u, 0x5B5D6625u, "control flow in delay slot"); return;
L_08B17758:
    if (static_cast<std::int32_t>(ctx.gpr[26]) <= 0) {
    rt.unsupported(0x08B1775Cu, 0x205D6625u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 106u, 0x08B30FF0u>(ctx, &aot_mem); return;
    }
    goto L_08B17760;
L_08B17760:
    rt.unsupported(0x08B17760u, 0x616C5059u, "vfpu0 not lowered yet"); return;
L_08B17A84:
    rt.unsupported(0x08B17A84u, 0x79616C70u, "unknown not lowered yet"); return;
L_08B17D00:
    ctx.execute_vfpu_compare3(109u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B17D04u, 0x61207972u, "vfpu0 not lowered yet"); return;
L_08B17D28:
    rt.unsupported(0x08B17D28u, 0x74736544u, "unknown not lowered yet"); return;
L_08B17DF0:
    ctx.execute_vfpu_vcmp_ct<111u, 114u, 1u, 7u>();
    rt.unsupported(0x08B17DF4u, 0x72745364u, "unknown not lowered yet"); return;
L_08B17E08:
    ctx.execute_vfpu_vcmp_ct<111u, 114u, 1u, 7u>();
    rt.unsupported(0x08B17E0Cu, 0x72745364u, "unknown not lowered yet"); return;
L_08B17E18:
    rt.unsupported(0x08B17E18u, 0x204F4F54u, "unknown not lowered yet"); return;
L_08B17E24:
    rt.unsupported(0x08B17E24u, 0x43494D41u, "unknown not lowered yet"); return;
L_08B17E2C:
    rt.unsupported(0x08B17E2Cu, 0x63207825u, "vfpu0 not lowered yet"); return;
L_08B17E48:
    rt.unsupported(0x08B17E48u, 0x726F5763u, "unknown not lowered yet"); return;
L_08B17E68:
    rt.unsupported(0x08B17E68u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B17EA4:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B17EA8u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B17EC8:
    rt.unsupported(0x08B17EC8u, 0x474E494Du, "cop1? not lowered yet"); return;
L_08B17ED4:
    rt.unsupported(0x08B17ED4u, 0x4C4C4543u, "unknown not lowered yet"); return;
L_08B17EEC:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B17EF0u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B17F14:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B17F18u, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B17F40:
    rt.unsupported(0x08B17F40u, 0x726F5763u, "unknown not lowered yet"); return;
L_08B17F78:
    ctx.execute_vfpu_vscl_ct<83u, 116u, 114u, 1u>();
    rt.unsupported(0x08B17F7Cu, 0x6E696D61u, "vfpu3 not lowered yet"); return;
L_08B17F94:
    rt.unsupported(0x08B17F94u, 0x434E4143u, "unknown not lowered yet"); return;
L_08B17FA4:
    rt.unsupported(0x08B17FA8u, 0x54534555u, "control flow in delay slot"); return;
L_08B17FAC:
    // nop
    goto L_08B17FB0;
L_08B17FB0:
    rt.unsupported(0x08B17FB0u, 0x6E61433Du, "vfpu3 not lowered yet"); return;
L_08B17FBC:
    rt.unsupported(0x08B17FBCu, 0x676E696Du, "vfpu1 not lowered yet"); return;
L_08B17FC8:
    ctx.execute_vfpu_vminmax(78u, 71u, 32u, 1u, false);
    ctx.execute_vfpu_vscl_ct<70u, 97u, 100u, 1u>();
    if (0u == 0u) (void)(0u);
    goto L_08B17FD4;
L_08B17FD4:
    rt.unsupported(0x08B17FD4u, 0x61432D2Du, "vfpu0 not lowered yet"); return;
L_08B17FEC:
    rt.unsupported(0x08B17FECu, 0x61432D2Du, "vfpu0 not lowered yet"); return;
}

void recomp_unit_0196(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0196_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_196(Runtime &runtime) {
    runtime.register_generated_unit(196u, 0x08B14000u, 16384u, &recomp_unit_0196, &recomp_unit_0196_entry);
    runtime.register_function(0x08B141B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B141F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14210u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14220u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14238u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14250u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1425Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1426Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14290u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14298u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B142ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14300u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1430Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14328u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14330u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14358u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14364u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1436Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14378u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14384u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14390u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1439Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B143F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B144B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B144C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B144F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B144F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14500u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14504u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1450Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14514u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1451Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14524u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1452Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14534u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1453Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14578u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14580u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14618u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14620u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14628u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14638u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14640u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14648u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14650u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14658u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14670u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14678u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14680u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14688u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B146E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14718u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14730u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14758u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14760u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1477Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14780u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14798u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B147A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B147B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B147E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14804u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14834u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14844u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1484Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14854u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14880u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B148F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1490Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1492Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14954u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14974u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14994u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B149C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B149C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B149CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B149D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B149E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14A74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14ACCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14AF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14B88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14BA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14BC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14BCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14BD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14BE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14C50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14EC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14ED8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B14F8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15178u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15190u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B151F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15204u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15214u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15220u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15234u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15240u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1524Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15258u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15268u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15274u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B152FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15304u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1530Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15314u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1531Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15324u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1532Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1533Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15344u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1534Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15358u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15360u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15368u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15374u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15380u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15388u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15390u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1539Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B153F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15400u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15408u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15414u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1541Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15424u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1542Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15434u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1543Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15444u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1544Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15458u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15460u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15468u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15470u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15478u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15480u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15488u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15490u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15498u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B154F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15500u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1550Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15518u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15524u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15530u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1553Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15544u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15548u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15554u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1555Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15564u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15568u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15570u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15578u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15580u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15588u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15590u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15598u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B155F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15600u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1560Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15640u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1564Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15654u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15658u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15668u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15674u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15680u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15688u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1568Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15694u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15698u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B156F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15700u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15704u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15710u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15714u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15720u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15724u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15730u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15734u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15740u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15744u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15754u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15760u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15764u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15770u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1577Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15780u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1578Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15794u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1579Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B157F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15800u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15808u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1580Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15818u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15824u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15830u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1583Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15844u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1584Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15858u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15864u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15870u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1587Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15884u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15888u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15890u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15894u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1589Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B158FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15908u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1590Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15914u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1591Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15924u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1592Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15934u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1593Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15944u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1594Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15954u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15958u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15960u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15964u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1596Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15974u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1597Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15984u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1598Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15994u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1599Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B159F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15A9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15ADCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15AFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15B9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BD4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BDCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15BF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15C9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15CF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15D94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15DF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15E9Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15ECCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15ED4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15ED8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15EFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15F98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B15FF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1600Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1601Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1602Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16038u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16044u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16050u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1605Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16068u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16074u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16084u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16094u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B160F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16104u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16118u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16128u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16138u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16144u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16150u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1615Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16168u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16174u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16180u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16190u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B161FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16210u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16224u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16234u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16244u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16250u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1625Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16268u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16274u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16280u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1628Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1629Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B162F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16308u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1631Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16330u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16340u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16350u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16358u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16360u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16368u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16370u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1637Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16384u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16390u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16398u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B163F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16404u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16410u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16424u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16434u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16448u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16454u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16468u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16478u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1648Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16498u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B164F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16500u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16508u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16510u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16514u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1651Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16528u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16530u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16534u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1653Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16544u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1654Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16550u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16558u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16564u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16570u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16584u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16590u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165BCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B165FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16608u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16614u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16624u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1662Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16638u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16644u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16650u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16658u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1665Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16664u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1666Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16674u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1667Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16688u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16698u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B166FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16704u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1670Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16714u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16720u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16728u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1672Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16738u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16744u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16750u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16758u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1675Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1676Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16778u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1678Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16794u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16798u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167A4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B167FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16808u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16818u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16824u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1682Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16830u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16844u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16850u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16858u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1685Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1686Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16878u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16880u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16884u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16894u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B168F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16908u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1690Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16914u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1691Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16930u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16940u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16944u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1694Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16958u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1695Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1696Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16974u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16980u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1698Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16994u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169DCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B169FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A7Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16A90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16ACCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16ADCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16AECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B4Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B60u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16B94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BCCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16BFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C0Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C1Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C70u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C88u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16C98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CD4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CE4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16CFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D04u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D58u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16D90u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DB4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DD8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16DFCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E30u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E38u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E54u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E64u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E6Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16E98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EA8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EC0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16ED0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EE0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16EF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F10u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F20u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F34u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F3Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F44u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F50u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F5Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F74u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F80u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F8Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16F98u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FA0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FB8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FC4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FD0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FDCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FE8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FF4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B16FF8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17000u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17008u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17010u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17018u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17020u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17028u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17030u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17038u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17040u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17048u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17050u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17058u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17060u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17068u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17070u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17078u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17080u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17088u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17090u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17098u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170E4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B170FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17104u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17110u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17124u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17130u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1713Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17144u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17150u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17158u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17160u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17168u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17170u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17178u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B172D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B172F4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1743Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17498u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174ACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174CCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174D4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174E0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174ECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B174FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17514u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17534u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17540u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17550u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17564u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17568u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17580u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B1758Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17598u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175B4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175C4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175E8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B175F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17600u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17610u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17620u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17648u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17658u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17660u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17668u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17670u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17678u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17680u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17688u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17690u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17698u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176A0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176A8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176B0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176B8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176C0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176C8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176D0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176D8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176F0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176F8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B176FCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17720u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17728u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17730u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17748u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17750u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17758u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17760u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17A84u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D00u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17D28u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17DF0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E08u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E18u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E24u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E2Cu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E48u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17E68u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17ED4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17EECu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F14u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F40u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F78u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17F94u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FA4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FACu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FB0u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FBCu, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FC8u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FD4u, &recomp_unit_0196, "recomp_unit_0196");
    runtime.register_function(0x08B17FECu, &recomp_unit_0196, "recomp_unit_0196");
}
} // namespace psprecomp
