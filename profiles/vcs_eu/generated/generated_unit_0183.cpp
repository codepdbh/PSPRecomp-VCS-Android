#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0183[4095] = {
    1, 2, 0, 3, 0, 4, 0, 0, 5, 0, 6, 0, 7, 0, 0, 0, 8, 0, 9, 0, 0, 0, 10, 0, 11, 0, 12, 0, 13, 0, 14, 0,
    15, 0, 0, 0, 16, 0, 17, 0, 0, 0, 18, 0, 0, 0, 19, 0, 0, 0, 20, 0, 21, 0, 0, 0, 0, 22, 0, 23, 0, 0, 0, 0,
    24, 0, 25, 0, 0, 0, 26, 0, 27, 0, 0, 0, 0, 0, 28, 29, 0, 0, 30, 0, 0, 0, 31, 0, 0, 0, 32, 0, 33, 0, 34, 0,
    0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0, 37, 0, 38, 0, 39, 0, 40, 0, 41, 0, 42, 0, 43, 0, 44,
    0, 0, 0, 0, 45, 0, 46, 0, 47, 0, 48, 0, 49, 0, 50, 0, 0, 51, 0, 52, 0, 0, 53, 0, 54, 0, 55, 0, 0, 56, 0, 57,
    0, 58, 0, 0, 59, 0, 60, 0, 61, 0, 0, 62, 0, 0, 0, 63, 0, 0, 64, 0, 0, 65, 0, 66, 0, 67, 0, 68, 0, 69, 0, 0,
    70, 0, 0, 71, 0, 72, 0, 73, 0, 0, 0, 74, 0, 75, 0, 76, 0, 77, 0, 0, 78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 0, 83,
    0, 84, 0, 0, 0, 0, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 86, 0, 0, 87, 0, 0, 0, 0, 0, 88, 0, 0, 89, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 90, 0, 91, 0, 0, 0, 0, 0, 92, 0, 0, 93, 0, 0, 94, 0, 95, 0, 0, 96, 0, 0, 97, 0, 0, 0,
    98, 0, 0, 0, 0, 0, 99, 0, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    101, 0, 102, 0, 103, 0, 104, 0, 0, 105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 106, 0, 107, 108, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0, 111, 112, 0, 113, 0, 0, 0, 114, 0, 115, 0, 0, 0, 116, 0,
    0, 0, 0, 117, 118, 0, 0, 0, 0, 119, 120, 0, 0, 0, 0, 121, 0, 0, 0, 122, 0, 0, 123, 0, 0, 124, 0, 125, 126, 0, 127, 0,
    0, 128, 0, 0, 129, 0, 130, 131, 132, 0, 0, 0, 0, 133, 0, 0, 0, 134, 0, 0, 135, 136, 0, 0, 137, 0, 0, 138, 0, 139, 0, 140,
    0, 141, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 143, 0, 0, 144, 0, 0, 0, 145, 146, 0, 147, 0, 0, 0, 148, 0,
    149, 0, 0, 150, 0, 0, 0, 0, 0, 151, 0, 0, 0, 152, 0, 153, 154, 0, 155, 0, 0, 0, 156, 0, 157, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 158, 0, 0, 159, 0, 0, 160, 161, 0, 162, 0, 0, 163, 0, 0, 0, 164, 0, 0, 165, 0, 0, 0, 166, 0, 167, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 168, 0, 0, 169, 0, 0, 170, 171, 0, 172, 0, 0, 173, 0, 0, 0, 174, 0, 0, 175, 0, 0, 0, 176, 0, 177, 0,
    0, 0, 178, 0, 0, 179, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 0, 181, 0, 0, 182, 0, 0, 0, 183, 0, 0, 184, 0, 0, 0, 185,
    0, 186, 0, 187, 0, 188, 0, 0, 0, 0, 0, 0, 189, 0, 190, 0, 191, 0, 192, 0, 193, 0, 194, 0, 0, 0, 195, 0, 0, 0, 0, 0,
    0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 0,
    0, 200, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 203, 0, 0, 204, 0, 0, 0, 0,
    205, 0, 0, 206, 0, 0, 207, 0, 208, 0, 209, 0, 0, 0, 210, 0, 0, 211, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 212, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 213, 0, 214, 215, 0, 0, 216, 0, 217, 0, 218, 0, 219, 0,
    0, 0, 220, 0, 221, 0, 222, 0, 0, 223, 0, 224, 0, 225, 0, 226, 0, 227, 0, 228, 0, 0, 229, 0, 230, 0, 231, 0, 0, 232, 0, 0,
    0, 0, 0, 233, 0, 0, 0, 234, 0, 0, 235, 0, 0, 0, 0, 236, 0, 237, 0, 0, 238, 0, 239, 0, 0, 240, 0, 0, 0, 0, 0, 0,
    241, 242, 0, 243, 0, 244, 0, 245, 0, 0, 246, 0, 0, 0, 0, 247, 0, 248, 0, 249, 0, 250, 0, 0, 251, 0, 0, 0, 0, 252, 0, 253,
    0, 254, 0, 255, 0, 0, 0, 0, 256, 0, 257, 0, 258, 0, 0, 259, 0, 260, 261, 0, 262, 0, 263, 0, 0, 264, 0, 0, 0, 0, 0, 265,
    0, 266, 0, 0, 267, 0, 0, 0, 268, 0, 269, 0, 270, 0, 271, 0, 0, 0, 272, 273, 0, 274, 0, 0, 0, 0, 275, 0, 276, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 0, 278, 0, 279, 280, 0, 281, 0, 282, 0, 0,
    283, 0, 284, 0, 285, 0, 286, 0, 0, 287, 0, 0, 288, 0, 0, 289, 0, 290, 0, 291, 292, 0, 293, 0, 0, 0, 0, 0, 0, 0, 0, 294,
    0, 295, 0, 296, 0, 297, 0, 0, 298, 0, 299, 0, 300, 0, 0, 301, 0, 302, 0, 303, 0, 304, 0, 0, 0, 305, 0, 306, 0, 307, 0, 308,
    0, 0, 0, 0, 309, 0, 310, 0, 0, 311, 0, 0, 0, 0, 312, 0, 0, 313, 0, 314, 0, 315, 0, 316, 0, 317, 0, 318, 0, 0, 319, 0,
    0, 320, 0, 0, 0, 0, 321, 0, 322, 0, 0, 0, 323, 0, 324, 0, 325, 0, 326, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 327, 0, 0,
    0, 0, 0, 328, 0, 0, 0, 329, 0, 0, 0, 0, 0, 330, 0, 0, 0, 331, 0, 0, 0, 0, 0, 332, 0, 0, 0, 333, 0, 334, 0, 0,
    0, 335, 0, 0, 0, 336, 0, 337, 0, 0, 0, 338, 0, 339, 0, 0, 0, 340, 0, 0, 0, 341, 0, 342, 0, 0, 0, 343, 0, 344, 0, 0,
    0, 345, 0, 346, 0, 0, 0, 347, 0, 0, 0, 348, 0, 349, 0, 0, 0, 350, 0, 0, 0, 351, 0, 352, 0, 0, 353, 0, 0, 0, 354, 0,
    0, 0, 355, 0, 356, 0, 357, 0, 0, 358, 0, 359, 0, 0, 0, 360, 0, 0, 0, 361, 0, 362, 0, 363, 0, 364, 0, 365, 0, 0, 0, 366,
    0, 367, 0, 0, 0, 368, 0, 0, 0, 369, 0, 370, 0, 371, 0, 0, 372, 0, 0, 0, 373, 0, 374, 0, 0, 0, 375, 0, 0, 376, 0, 377,
    0, 378, 0, 379, 0, 0, 0, 380, 0, 381, 0, 0, 0, 382, 0, 0, 0, 383, 0, 0, 0, 384, 0, 385, 0, 0, 0, 386, 0, 0, 0, 387,
    0, 388, 0, 0, 0, 389, 0, 0, 0, 390, 0, 391, 0, 0, 0, 392, 0, 0, 393, 0, 394, 0, 395, 0, 396, 0, 0, 0, 397, 0, 0, 0,
    398, 0, 399, 0, 0, 0, 400, 0, 401, 0, 0, 0, 402, 0, 0, 0, 403, 0, 404, 0, 0, 0, 405, 0, 406, 0, 0, 0, 407, 0, 408, 0,
    0, 409, 0, 410, 0, 0, 0, 411, 0, 412, 0, 413, 0, 0, 0, 414, 0, 0, 0, 415, 0, 416, 0, 417, 0, 418, 0, 0, 419, 0, 0, 0,
    420, 0, 0, 0, 421, 0, 0, 0, 0, 0, 422, 0, 0, 0, 423, 0, 0, 0, 0, 0, 424, 0, 0, 425, 0, 0, 0, 426, 0, 427, 0, 0,
    428, 0, 429, 0, 0, 0, 430, 0, 431, 0, 432, 0, 433, 0, 434, 0, 0, 0, 435, 0, 436, 0, 0, 0, 437, 0, 438, 0, 0, 439, 0, 440,
    0, 0, 0, 441, 0, 442, 0, 443, 0, 444, 0, 445, 0, 0, 0, 446, 0, 447, 0, 0, 0, 448, 0, 449, 0, 0, 450, 0, 451, 0, 0, 0,
    452, 0, 453, 0, 454, 0, 455, 0, 456, 0, 0, 0, 457, 0, 458, 0, 0, 0, 459, 0, 460, 0, 461, 0, 0, 462, 0, 463, 0, 0, 0, 464,
    0, 465, 0, 466, 0, 0, 0, 467, 0, 468, 0, 0, 0, 469, 0, 0, 470, 0, 471, 0, 472, 0, 473, 0, 0, 0, 474, 0, 475, 0, 0, 0,
    476, 0, 477, 0, 0, 0, 478, 0, 479, 0, 0, 0, 480, 0, 0, 0, 481, 0, 482, 0, 0, 0, 483, 0, 484, 0, 0, 485, 0, 486, 0, 0,
    0, 487, 0, 488, 0, 489, 0, 0, 0, 490, 0, 491, 0, 0, 492, 0, 0, 0, 493, 494, 0, 495, 496, 0, 497, 0, 0, 0, 498, 0, 499, 0,
    0, 500, 0, 501, 0, 0, 0, 502, 0, 503, 0, 504, 0, 0, 0, 505, 0, 506, 0, 0, 507, 0, 0, 0, 508, 0, 0, 0, 509, 0, 0, 0,
    0, 0, 510, 0, 0, 511, 0, 512, 0, 513, 0, 514, 0, 0, 515, 0, 516, 0, 0, 0, 517, 0, 0, 0, 518, 0, 0, 0, 519, 0, 0, 0,
    520, 0, 521, 0, 522, 0, 523, 0, 524, 0, 0, 0, 525, 0, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 528, 0, 529, 0, 0, 0, 530, 0,
    0, 0, 531, 0, 0, 0, 532, 0, 0, 0, 533, 0, 534, 0, 0, 535, 0, 536, 0, 0, 0, 537, 0, 0, 0, 538, 0, 0, 0, 539, 0, 0,
    0, 540, 0, 541, 0, 542, 0, 0, 0, 543, 0, 0, 0, 544, 0, 0, 0, 545, 0, 0, 0, 546, 0, 0, 0, 547, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 548, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 550, 0, 0, 0, 0, 0, 551, 0, 0, 0, 0, 0, 552, 0, 0, 0, 0, 0,
    553, 0, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 558, 0,
    0, 0, 0, 0, 559, 0, 560, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0,
    563, 0, 0, 0, 0, 0, 564, 0, 565, 566, 0, 0, 0, 0, 0, 0, 0, 567, 0, 0, 568, 0, 0, 0, 0, 569, 0, 0, 0, 570, 0, 571,
    0, 572, 0, 0, 573, 0, 574, 575, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0, 577, 0, 0, 0, 0, 578, 0, 579, 0, 0,
    580, 0, 581, 0, 0, 0, 0, 0, 582, 583, 0, 0, 0, 0, 584, 0, 585, 0, 0, 0, 0, 586, 0, 0, 0, 587, 0, 588, 0, 0, 0, 0,
    589, 0, 590, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 592, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 593, 0, 0, 0, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 596, 0, 0, 0, 597, 0, 0, 598, 0,
    599, 0, 600, 0, 601, 0, 602, 0, 603, 0, 604, 0, 605, 0, 606, 0, 0, 0, 0, 0, 0, 607, 0, 608, 0, 0, 609, 0, 0, 0, 0, 0,
    610, 0, 611, 0, 612, 0, 0, 613, 0, 0, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 616, 617, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 619, 0, 620, 0, 0, 0, 0, 0, 0, 0, 0, 621, 0,
    0, 0, 0, 622, 0, 0, 623, 0, 624, 0, 625, 0, 626, 0, 627, 0, 628, 0, 629, 0, 630, 0, 631, 0, 632, 0, 633, 0, 634, 635, 0, 636,
    0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0,
    0, 0, 640, 0, 0, 0, 0, 0, 0, 0, 641, 0, 0, 642, 0, 0, 643, 0, 644, 0, 645, 0, 646, 0, 0, 647, 0, 0, 648, 0, 649, 650,
    0, 651, 0, 652, 0, 0, 0, 0, 0, 0, 0, 0, 0, 653, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 0, 0, 0, 0,
    658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 662, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 663,
    0, 0, 0, 664, 0, 0, 0, 0, 665, 0, 666, 0, 0, 667, 0, 0, 668, 0, 669, 0, 670, 0, 671, 0, 0, 672, 0, 0, 0, 0, 0, 673,
    0, 0, 0, 0, 0, 0, 0, 674, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 0, 0, 676, 0, 0, 0, 677, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 678, 0, 0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 0, 680, 0, 681, 0, 0, 682, 0, 683, 0, 0, 684, 0, 685, 0, 686, 0, 0,
    0, 0, 687, 0, 0, 0, 0, 0, 0, 0, 688, 0, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 690, 0, 0, 0, 0, 0, 691, 0, 692, 0, 693, 0, 694, 0, 695, 0, 0, 0, 696, 697, 0, 0, 0, 0, 0, 0, 0, 0,
    698, 0, 0, 0, 0, 0, 0, 0, 699, 0, 0, 700, 0, 701, 0, 0, 0, 0, 702, 0, 0, 0, 703, 0, 704, 0, 705, 0, 706, 0, 707, 708,
    0, 0, 0, 0, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 711, 0,
    0, 0, 0, 712, 0, 0, 0, 713, 0, 714, 0, 715, 0, 0, 716, 0, 0, 0, 0, 0, 717, 718, 0, 0, 0, 0, 0, 0, 0, 0, 0, 719,
    0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0,
    0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0, 0, 724, 0, 0, 0, 0, 0, 725, 0, 0, 0, 0, 0, 0, 0,
    0, 726, 0, 0, 0, 727, 0, 0, 0, 0, 728, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 731, 0,
    0, 732, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 0, 735, 0, 0, 736, 0, 737, 0, 0, 0, 0, 738, 0, 0,
    0, 739, 0, 0, 740, 0, 741, 0, 0, 742, 0, 743, 0, 0, 0, 0, 744, 0, 745, 0, 0, 0, 0, 746, 0, 0, 0, 747, 748, 0, 0, 749,
    0, 750, 0, 0, 0, 0, 751, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 753, 0, 754, 755, 0, 756, 0, 0, 0, 0, 757, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 0, 759, 0, 760, 0, 761, 0, 762, 0, 763, 0, 764, 0, 765, 0, 0, 0, 0, 766, 0,
    0, 767, 0, 0, 768, 0, 769, 0, 770, 0, 0, 771, 0, 772, 0, 0, 0, 0, 0, 773, 0, 774, 0, 0, 0, 775, 0, 0, 776, 0, 0, 777,
    0, 0, 0, 0, 0, 0, 0, 778, 0, 779, 0, 0, 0, 780, 0, 781, 0, 0, 0, 782, 0, 0, 0, 783, 0, 0, 784, 785, 0, 0, 786, 0,
    787, 0, 788, 0, 0, 0, 789, 0, 0, 0, 790, 0, 0, 0, 0, 0, 791, 792, 0, 793, 0, 794, 0, 0, 0, 795, 0, 0, 796, 0, 0, 797,
    0, 798, 0, 799, 0, 0, 800, 0, 801, 0, 0, 0, 0, 0, 802, 0, 803, 0, 0, 0, 804, 0, 0, 805, 0, 806, 0, 0, 807, 0, 808, 0,
    0, 0, 809, 0, 0, 810, 0, 811, 0, 0, 812, 0, 813, 0, 0, 0, 814, 0, 0, 815, 0, 0, 816, 0, 817, 0, 818, 0, 0, 819, 0, 820,
    0, 0, 0, 0, 0, 821, 0, 822, 0, 0, 0, 823, 0, 0, 824, 0, 0, 825, 0, 0, 0, 0, 0, 0, 0, 826, 0, 827, 0, 0, 0, 828,
    0, 829, 0, 0, 0, 830, 0, 0, 0, 831, 0, 0, 832, 833, 0, 0, 834, 0, 835, 0, 0, 836, 0, 0, 0, 837, 0, 0, 0, 838, 0, 0,
    0, 0, 0, 839, 840, 0, 841, 0, 842, 0, 0, 0, 843, 0, 0, 844, 0, 0, 845, 0, 846, 0, 847, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 848, 0, 849, 0, 0, 0, 0, 850, 0, 0, 851, 0, 0, 852, 0, 853,
    0, 0, 0, 854, 0, 855, 0, 856, 0, 857, 0, 0, 858, 0, 0, 859, 0, 860, 861, 0, 862, 0, 0, 863, 0, 864, 0, 865, 0, 866, 0, 0,
    867, 0, 0, 868, 0, 869, 870, 0, 871, 0, 0, 872, 0, 873, 0, 874, 0, 875, 0, 0, 876, 0, 0, 877, 0, 878, 879, 0, 880, 0, 0, 881,
    0, 882, 0, 883, 0, 884, 0, 0, 885, 0, 0, 886, 0, 887, 888, 0, 889, 0, 0, 890, 0, 891, 0, 892, 0, 893, 0, 0, 894, 0, 0, 895,
    0, 896, 897, 0, 898, 0, 0, 899, 0, 900, 0, 0, 901, 0, 902, 0, 0, 0, 903, 0, 0, 904, 0, 0, 905, 0, 906, 0, 0, 0, 907, 0,
    0, 908, 0, 0, 909, 0, 910, 0, 0, 911, 0, 912, 0, 0, 913, 0, 0, 914, 0, 915, 916, 0, 917, 0, 0, 918, 0, 919, 0, 0, 920, 0,
    0, 921, 0, 922, 923, 0, 924, 0, 0, 925, 0, 926, 0, 0, 927, 0, 0, 928, 0, 929, 930, 0, 931, 0, 0, 932, 0, 933, 0, 0, 934, 0,
    0, 935, 0, 936, 937, 0, 938, 0, 0, 0, 0, 0, 0, 939, 0, 0, 940, 0, 0, 0, 941, 0, 0, 942, 0, 0, 943, 0, 944, 0, 945, 0,
    0, 0, 946, 0, 947, 0, 0, 0, 0, 0, 948, 949, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 950, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 951, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 952, 0, 953, 0, 954, 955, 0, 0, 0, 0, 956, 0,
    0, 957, 0, 0, 958, 0, 959, 0, 960, 0, 0, 0, 0, 0, 961, 0, 0, 0, 0, 0, 0, 962, 0, 0, 0, 0, 0, 963, 0, 964, 0, 0,
    965, 0, 966, 0, 0, 0, 0, 0, 0, 0, 0, 0, 967, 0, 0, 968, 0, 0, 969, 0, 970, 0, 0, 0, 0, 971, 0, 0, 0, 0, 0, 0,
    0, 972, 0, 0, 0, 0, 0, 0, 0, 973, 0, 0, 0, 0, 0, 0, 0, 974, 0, 0, 975, 0, 0, 0, 976, 0, 0, 0, 0, 0, 977, 0,
    0, 0, 978, 0, 979, 0, 980, 0, 0, 0, 0, 0, 0, 0, 981, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 982, 0, 0, 0, 0, 0,
    0, 0, 983, 0, 984, 0, 0, 985, 0, 0, 0, 0, 986, 0, 0, 0, 0, 987, 0, 0, 0, 0, 0, 0, 988, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 989, 0, 0, 0, 0, 990, 0, 991, 0, 992, 0, 0, 0, 0, 0, 993, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 994, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 995, 0, 0, 0, 0, 0, 996, 997, 998, 0, 999, 0, 0, 0, 0,
    0, 1000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1001, 0, 1002, 0, 0, 1003, 0, 0, 0, 0, 0, 0, 0, 1004,
    0, 0, 0, 0, 1005, 0, 0, 0, 0, 0, 0, 1006, 0, 0, 0, 0, 0, 0, 0, 0, 1007, 0, 0, 0, 0, 1008, 0, 1009, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1010, 0, 0, 1011, 0, 0, 1012, 1013, 0, 0, 0, 0, 1014, 0, 0, 1015, 0, 0, 1016, 0, 0, 1017, 0, 0, 0,
    0, 0, 0, 1018, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1019, 0, 0, 0, 0, 1020, 1021, 0, 0, 0, 0, 0, 0, 1022, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1023, 0, 1024, 0, 0, 0, 0, 0, 0, 0, 1025, 0, 0, 0, 0, 0, 0, 0, 0, 1026, 0, 0, 1027, 0, 1028,
    0, 0, 0, 1029, 0, 0, 0, 0, 0, 0, 1030, 0, 0, 0, 0, 0, 0, 1031, 0, 0, 1032, 0, 0, 1033, 1034, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1035, 0, 1036, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1037, 0, 0, 0, 0, 0, 0, 1038, 0,
    0, 1039, 0, 0, 0, 1040, 0, 0, 1041, 0, 1042, 0, 0, 0, 0, 0, 0, 1043, 0, 1044, 0, 1045, 0, 0, 0, 1046, 0, 0, 0, 1047, 0, 1048,
    0, 1049, 0, 0, 1050, 0, 1051, 0, 1052, 0, 1053, 0, 1054, 0, 0, 1055, 0, 1056, 0, 1057, 1058, 0, 1059, 0, 1060, 0, 1061, 0, 0, 0, 0, 0,
    0, 1062, 0, 1063, 0, 1064, 0, 1065, 0, 1066, 1067, 0, 0, 0, 1068, 0, 0, 0, 0, 0, 0, 0, 1069, 0, 0, 0, 0, 0, 0, 1070, 0, 1071,
    0, 0, 1072, 0, 1073, 0, 0, 0, 1074, 0, 0, 0, 1075, 0, 1076, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1077, 0, 0, 0, 1078, 0, 1079,
};
void recomp_unit_0183_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AE0000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0183[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AE0000;
    case 2u: goto L_08AE0004;
    case 3u: goto L_08AE000C;
    case 4u: goto L_08AE0014;
    case 5u: goto L_08AE0020;
    case 6u: goto L_08AE0028;
    case 7u: goto L_08AE0030;
    case 8u: goto L_08AE0040;
    case 9u: goto L_08AE0048;
    case 10u: goto L_08AE0058;
    case 11u: goto L_08AE0060;
    case 12u: goto L_08AE0068;
    case 13u: goto L_08AE0070;
    case 14u: goto L_08AE0078;
    case 15u: goto L_08AE0080;
    case 16u: goto L_08AE0090;
    case 17u: goto L_08AE0098;
    case 18u: goto L_08AE00A8;
    case 19u: goto L_08AE00B8;
    case 20u: goto L_08AE00C8;
    case 21u: goto L_08AE00D0;
    case 22u: goto L_08AE00E4;
    case 23u: goto L_08AE00EC;
    case 24u: goto L_08AE0100;
    case 25u: goto L_08AE0108;
    case 26u: goto L_08AE0118;
    case 27u: goto L_08AE0120;
    case 28u: goto L_08AE0138;
    case 29u: goto L_08AE013C;
    case 30u: goto L_08AE0148;
    case 31u: goto L_08AE0158;
    case 32u: goto L_08AE0168;
    case 33u: goto L_08AE0170;
    case 34u: goto L_08AE0178;
    case 35u: goto L_08AE0194;
    case 36u: goto L_08AE01BC;
    case 37u: goto L_08AE01C4;
    case 38u: goto L_08AE01CC;
    case 39u: goto L_08AE01D4;
    case 40u: goto L_08AE01DC;
    case 41u: goto L_08AE01E4;
    case 42u: goto L_08AE01EC;
    case 43u: goto L_08AE01F4;
    case 44u: goto L_08AE01FC;
    case 45u: goto L_08AE0210;
    case 46u: goto L_08AE0218;
    case 47u: goto L_08AE0220;
    case 48u: goto L_08AE0228;
    case 49u: goto L_08AE0230;
    case 50u: goto L_08AE0238;
    case 51u: goto L_08AE0244;
    case 52u: goto L_08AE024C;
    case 53u: goto L_08AE0258;
    case 54u: goto L_08AE0260;
    case 55u: goto L_08AE0268;
    case 56u: goto L_08AE0274;
    case 57u: goto L_08AE027C;
    case 58u: goto L_08AE0284;
    case 59u: goto L_08AE0290;
    case 60u: goto L_08AE0298;
    case 61u: goto L_08AE02A0;
    case 62u: goto L_08AE02AC;
    case 63u: goto L_08AE02BC;
    case 64u: goto L_08AE02C8;
    case 65u: goto L_08AE02D4;
    case 66u: goto L_08AE02DC;
    case 67u: goto L_08AE02E4;
    case 68u: goto L_08AE02EC;
    case 69u: goto L_08AE02F4;
    case 70u: goto L_08AE0300;
    case 71u: goto L_08AE030C;
    case 72u: goto L_08AE0314;
    case 73u: goto L_08AE031C;
    case 74u: goto L_08AE032C;
    case 75u: goto L_08AE0334;
    case 76u: goto L_08AE033C;
    case 77u: goto L_08AE0344;
    case 78u: goto L_08AE0350;
    case 79u: goto L_08AE0358;
    case 80u: goto L_08AE0360;
    case 81u: goto L_08AE0368;
    case 82u: goto L_08AE0370;
    case 83u: goto L_08AE037C;
    case 84u: goto L_08AE0384;
    case 85u: goto L_08AE03A8;
    case 86u: goto L_08AE03C0;
    case 87u: goto L_08AE03CC;
    case 88u: goto L_08AE03E4;
    case 89u: goto L_08AE03F0;
    case 90u: goto L_08AE0418;
    case 91u: goto L_08AE0420;
    case 92u: goto L_08AE0438;
    case 93u: goto L_08AE0444;
    case 94u: goto L_08AE0450;
    case 95u: goto L_08AE0458;
    case 96u: goto L_08AE0464;
    case 97u: goto L_08AE0470;
    case 98u: goto L_08AE0480;
    case 99u: goto L_08AE0498;
    case 100u: goto L_08AE04A0;
    case 101u: goto L_08AE0500;
    case 102u: goto L_08AE0508;
    case 103u: goto L_08AE0510;
    case 104u: goto L_08AE0518;
    case 105u: goto L_08AE0524;
    case 106u: goto L_08AE0584;
    case 107u: goto L_08AE058C;
    case 108u: goto L_08AE0590;
    case 109u: goto L_08AE0598;
    case 110u: goto L_08AE05BC;
    case 111u: goto L_08AE05C4;
    case 112u: goto L_08AE05C8;
    case 113u: goto L_08AE05D0;
    case 114u: goto L_08AE05E0;
    case 115u: goto L_08AE05E8;
    case 116u: goto L_08AE05F8;
    case 117u: goto L_08AE060C;
    case 118u: goto L_08AE0610;
    case 119u: goto L_08AE0624;
    case 120u: goto L_08AE0628;
    case 121u: goto L_08AE063C;
    case 122u: goto L_08AE064C;
    case 123u: goto L_08AE0658;
    case 124u: goto L_08AE0664;
    case 125u: goto L_08AE066C;
    case 126u: goto L_08AE0670;
    case 127u: goto L_08AE0678;
    case 128u: goto L_08AE0684;
    case 129u: goto L_08AE0690;
    case 130u: goto L_08AE0698;
    case 131u: goto L_08AE069C;
    case 132u: goto L_08AE06A0;
    case 133u: goto L_08AE06B4;
    case 134u: goto L_08AE06C4;
    case 135u: goto L_08AE06D0;
    case 136u: goto L_08AE06D4;
    case 137u: goto L_08AE06E0;
    case 138u: goto L_08AE06EC;
    case 139u: goto L_08AE06F4;
    case 140u: goto L_08AE06FC;
    case 141u: goto L_08AE0704;
    case 142u: goto L_08AE0714;
    case 143u: goto L_08AE0740;
    case 144u: goto L_08AE074C;
    case 145u: goto L_08AE075C;
    case 146u: goto L_08AE0760;
    case 147u: goto L_08AE0768;
    case 148u: goto L_08AE0778;
    case 149u: goto L_08AE0780;
    case 150u: goto L_08AE078C;
    case 151u: goto L_08AE07A4;
    case 152u: goto L_08AE07B4;
    case 153u: goto L_08AE07BC;
    case 154u: goto L_08AE07C0;
    case 155u: goto L_08AE07C8;
    case 156u: goto L_08AE07D8;
    case 157u: goto L_08AE07E0;
    case 158u: goto L_08AE0808;
    case 159u: goto L_08AE0814;
    case 160u: goto L_08AE0820;
    case 161u: goto L_08AE0824;
    case 162u: goto L_08AE082C;
    case 163u: goto L_08AE0838;
    case 164u: goto L_08AE0848;
    case 165u: goto L_08AE0854;
    case 166u: goto L_08AE0864;
    case 167u: goto L_08AE086C;
    case 168u: goto L_08AE0894;
    case 169u: goto L_08AE08A0;
    case 170u: goto L_08AE08AC;
    case 171u: goto L_08AE08B0;
    case 172u: goto L_08AE08B8;
    case 173u: goto L_08AE08C4;
    case 174u: goto L_08AE08D4;
    case 175u: goto L_08AE08E0;
    case 176u: goto L_08AE08F0;
    case 177u: goto L_08AE08F8;
    case 178u: goto L_08AE0908;
    case 179u: goto L_08AE0914;
    case 180u: goto L_08AE093C;
    case 181u: goto L_08AE0944;
    case 182u: goto L_08AE0950;
    case 183u: goto L_08AE0960;
    case 184u: goto L_08AE096C;
    case 185u: goto L_08AE097C;
    case 186u: goto L_08AE0984;
    case 187u: goto L_08AE098C;
    case 188u: goto L_08AE0994;
    case 189u: goto L_08AE09B0;
    case 190u: goto L_08AE09B8;
    case 191u: goto L_08AE09C0;
    case 192u: goto L_08AE09C8;
    case 193u: goto L_08AE09D0;
    case 194u: goto L_08AE09D8;
    case 195u: goto L_08AE09E8;
    case 196u: goto L_08AE0A0C;
    case 197u: goto L_08AE0A44;
    case 198u: goto L_08AE0A4C;
    case 199u: goto L_08AE0A74;
    case 200u: goto L_08AE0A84;
    case 201u: goto L_08AE0A9C;
    case 202u: goto L_08AE0AD0;
    case 203u: goto L_08AE0AE0;
    case 204u: goto L_08AE0AEC;
    case 205u: goto L_08AE0B00;
    case 206u: goto L_08AE0B0C;
    case 207u: goto L_08AE0B18;
    case 208u: goto L_08AE0B20;
    case 209u: goto L_08AE0B28;
    case 210u: goto L_08AE0B38;
    case 211u: goto L_08AE0B44;
    case 212u: goto L_08AE0B70;
    case 213u: goto L_08AE0BC8;
    case 214u: goto L_08AE0BD0;
    case 215u: goto L_08AE0BD4;
    case 216u: goto L_08AE0BE0;
    case 217u: goto L_08AE0BE8;
    case 218u: goto L_08AE0BF0;
    case 219u: goto L_08AE0BF8;
    case 220u: goto L_08AE0C08;
    case 221u: goto L_08AE0C10;
    case 222u: goto L_08AE0C18;
    case 223u: goto L_08AE0C24;
    case 224u: goto L_08AE0C2C;
    case 225u: goto L_08AE0C34;
    case 226u: goto L_08AE0C3C;
    case 227u: goto L_08AE0C44;
    case 228u: goto L_08AE0C4C;
    case 229u: goto L_08AE0C58;
    case 230u: goto L_08AE0C60;
    case 231u: goto L_08AE0C68;
    case 232u: goto L_08AE0C74;
    case 233u: goto L_08AE0C8C;
    case 234u: goto L_08AE0C9C;
    case 235u: goto L_08AE0CA8;
    case 236u: goto L_08AE0CBC;
    case 237u: goto L_08AE0CC4;
    case 238u: goto L_08AE0CD0;
    case 239u: goto L_08AE0CD8;
    case 240u: goto L_08AE0CE4;
    case 241u: goto L_08AE0D00;
    case 242u: goto L_08AE0D04;
    case 243u: goto L_08AE0D0C;
    case 244u: goto L_08AE0D14;
    case 245u: goto L_08AE0D1C;
    case 246u: goto L_08AE0D28;
    case 247u: goto L_08AE0D3C;
    case 248u: goto L_08AE0D44;
    case 249u: goto L_08AE0D4C;
    case 250u: goto L_08AE0D54;
    case 251u: goto L_08AE0D60;
    case 252u: goto L_08AE0D74;
    case 253u: goto L_08AE0D7C;
    case 254u: goto L_08AE0D84;
    case 255u: goto L_08AE0D8C;
    case 256u: goto L_08AE0DA0;
    case 257u: goto L_08AE0DA8;
    case 258u: goto L_08AE0DB0;
    case 259u: goto L_08AE0DBC;
    case 260u: goto L_08AE0DC4;
    case 261u: goto L_08AE0DC8;
    case 262u: goto L_08AE0DD0;
    case 263u: goto L_08AE0DD8;
    case 264u: goto L_08AE0DE4;
    case 265u: goto L_08AE0DFC;
    case 266u: goto L_08AE0E04;
    case 267u: goto L_08AE0E10;
    case 268u: goto L_08AE0E20;
    case 269u: goto L_08AE0E28;
    case 270u: goto L_08AE0E30;
    case 271u: goto L_08AE0E38;
    case 272u: goto L_08AE0E48;
    case 273u: goto L_08AE0E4C;
    case 274u: goto L_08AE0E54;
    case 275u: goto L_08AE0E68;
    case 276u: goto L_08AE0E70;
    case 277u: goto L_08AE0ECC;
    case 278u: goto L_08AE0ED8;
    case 279u: goto L_08AE0EE0;
    case 280u: goto L_08AE0EE4;
    case 281u: goto L_08AE0EEC;
    case 282u: goto L_08AE0EF4;
    case 283u: goto L_08AE0F00;
    case 284u: goto L_08AE0F08;
    case 285u: goto L_08AE0F10;
    case 286u: goto L_08AE0F18;
    case 287u: goto L_08AE0F24;
    case 288u: goto L_08AE0F30;
    case 289u: goto L_08AE0F3C;
    case 290u: goto L_08AE0F44;
    case 291u: goto L_08AE0F4C;
    case 292u: goto L_08AE0F50;
    case 293u: goto L_08AE0F58;
    case 294u: goto L_08AE0F7C;
    case 295u: goto L_08AE0F84;
    case 296u: goto L_08AE0F8C;
    case 297u: goto L_08AE0F94;
    case 298u: goto L_08AE0FA0;
    case 299u: goto L_08AE0FA8;
    case 300u: goto L_08AE0FB0;
    case 301u: goto L_08AE0FBC;
    case 302u: goto L_08AE0FC4;
    case 303u: goto L_08AE0FCC;
    case 304u: goto L_08AE0FD4;
    case 305u: goto L_08AE0FE4;
    case 306u: goto L_08AE0FEC;
    case 307u: goto L_08AE0FF4;
    case 308u: goto L_08AE0FFC;
    case 309u: goto L_08AE1010;
    case 310u: goto L_08AE1018;
    case 311u: goto L_08AE1024;
    case 312u: goto L_08AE1038;
    case 313u: goto L_08AE1044;
    case 314u: goto L_08AE104C;
    case 315u: goto L_08AE1054;
    case 316u: goto L_08AE105C;
    case 317u: goto L_08AE1064;
    case 318u: goto L_08AE106C;
    case 319u: goto L_08AE1078;
    case 320u: goto L_08AE1084;
    case 321u: goto L_08AE1098;
    case 322u: goto L_08AE10A0;
    case 323u: goto L_08AE10B0;
    case 324u: goto L_08AE10B8;
    case 325u: goto L_08AE10C0;
    case 326u: goto L_08AE10C8;
    case 327u: goto L_08AE10F4;
    case 328u: goto L_08AE110C;
    case 329u: goto L_08AE111C;
    case 330u: goto L_08AE1134;
    case 331u: goto L_08AE1144;
    case 332u: goto L_08AE115C;
    case 333u: goto L_08AE116C;
    case 334u: goto L_08AE1174;
    case 335u: goto L_08AE1184;
    case 336u: goto L_08AE1194;
    case 337u: goto L_08AE119C;
    case 338u: goto L_08AE11AC;
    case 339u: goto L_08AE11B4;
    case 340u: goto L_08AE11C4;
    case 341u: goto L_08AE11D4;
    case 342u: goto L_08AE11DC;
    case 343u: goto L_08AE11EC;
    case 344u: goto L_08AE11F4;
    case 345u: goto L_08AE1204;
    case 346u: goto L_08AE120C;
    case 347u: goto L_08AE121C;
    case 348u: goto L_08AE122C;
    case 349u: goto L_08AE1234;
    case 350u: goto L_08AE1244;
    case 351u: goto L_08AE1254;
    case 352u: goto L_08AE125C;
    case 353u: goto L_08AE1268;
    case 354u: goto L_08AE1278;
    case 355u: goto L_08AE1288;
    case 356u: goto L_08AE1290;
    case 357u: goto L_08AE1298;
    case 358u: goto L_08AE12A4;
    case 359u: goto L_08AE12AC;
    case 360u: goto L_08AE12BC;
    case 361u: goto L_08AE12CC;
    case 362u: goto L_08AE12D4;
    case 363u: goto L_08AE12DC;
    case 364u: goto L_08AE12E4;
    case 365u: goto L_08AE12EC;
    case 366u: goto L_08AE12FC;
    case 367u: goto L_08AE1304;
    case 368u: goto L_08AE1314;
    case 369u: goto L_08AE1324;
    case 370u: goto L_08AE132C;
    case 371u: goto L_08AE1334;
    case 372u: goto L_08AE1340;
    case 373u: goto L_08AE1350;
    case 374u: goto L_08AE1358;
    case 375u: goto L_08AE1368;
    case 376u: goto L_08AE1374;
    case 377u: goto L_08AE137C;
    case 378u: goto L_08AE1384;
    case 379u: goto L_08AE138C;
    case 380u: goto L_08AE139C;
    case 381u: goto L_08AE13A4;
    case 382u: goto L_08AE13B4;
    case 383u: goto L_08AE13C4;
    case 384u: goto L_08AE13D4;
    case 385u: goto L_08AE13DC;
    case 386u: goto L_08AE13EC;
    case 387u: goto L_08AE13FC;
    case 388u: goto L_08AE1404;
    case 389u: goto L_08AE1414;
    case 390u: goto L_08AE1424;
    case 391u: goto L_08AE142C;
    case 392u: goto L_08AE143C;
    case 393u: goto L_08AE1448;
    case 394u: goto L_08AE1450;
    case 395u: goto L_08AE1458;
    case 396u: goto L_08AE1460;
    case 397u: goto L_08AE1470;
    case 398u: goto L_08AE1480;
    case 399u: goto L_08AE1488;
    case 400u: goto L_08AE1498;
    case 401u: goto L_08AE14A0;
    case 402u: goto L_08AE14B0;
    case 403u: goto L_08AE14C0;
    case 404u: goto L_08AE14C8;
    case 405u: goto L_08AE14D8;
    case 406u: goto L_08AE14E0;
    case 407u: goto L_08AE14F0;
    case 408u: goto L_08AE14F8;
    case 409u: goto L_08AE1504;
    case 410u: goto L_08AE150C;
    case 411u: goto L_08AE151C;
    case 412u: goto L_08AE1524;
    case 413u: goto L_08AE152C;
    case 414u: goto L_08AE153C;
    case 415u: goto L_08AE154C;
    case 416u: goto L_08AE1554;
    case 417u: goto L_08AE155C;
    case 418u: goto L_08AE1564;
    case 419u: goto L_08AE1570;
    case 420u: goto L_08AE1580;
    case 421u: goto L_08AE1590;
    case 422u: goto L_08AE15A8;
    case 423u: goto L_08AE15B8;
    case 424u: goto L_08AE15D0;
    case 425u: goto L_08AE15DC;
    case 426u: goto L_08AE15EC;
    case 427u: goto L_08AE15F4;
    case 428u: goto L_08AE1600;
    case 429u: goto L_08AE1608;
    case 430u: goto L_08AE1618;
    case 431u: goto L_08AE1620;
    case 432u: goto L_08AE1628;
    case 433u: goto L_08AE1630;
    case 434u: goto L_08AE1638;
    case 435u: goto L_08AE1648;
    case 436u: goto L_08AE1650;
    case 437u: goto L_08AE1660;
    case 438u: goto L_08AE1668;
    case 439u: goto L_08AE1674;
    case 440u: goto L_08AE167C;
    case 441u: goto L_08AE168C;
    case 442u: goto L_08AE1694;
    case 443u: goto L_08AE169C;
    case 444u: goto L_08AE16A4;
    case 445u: goto L_08AE16AC;
    case 446u: goto L_08AE16BC;
    case 447u: goto L_08AE16C4;
    case 448u: goto L_08AE16D4;
    case 449u: goto L_08AE16DC;
    case 450u: goto L_08AE16E8;
    case 451u: goto L_08AE16F0;
    case 452u: goto L_08AE1700;
    case 453u: goto L_08AE1708;
    case 454u: goto L_08AE1710;
    case 455u: goto L_08AE1718;
    case 456u: goto L_08AE1720;
    case 457u: goto L_08AE1730;
    case 458u: goto L_08AE1738;
    case 459u: goto L_08AE1748;
    case 460u: goto L_08AE1750;
    case 461u: goto L_08AE1758;
    case 462u: goto L_08AE1764;
    case 463u: goto L_08AE176C;
    case 464u: goto L_08AE177C;
    case 465u: goto L_08AE1784;
    case 466u: goto L_08AE178C;
    case 467u: goto L_08AE179C;
    case 468u: goto L_08AE17A4;
    case 469u: goto L_08AE17B4;
    case 470u: goto L_08AE17C0;
    case 471u: goto L_08AE17C8;
    case 472u: goto L_08AE17D0;
    case 473u: goto L_08AE17D8;
    case 474u: goto L_08AE17E8;
    case 475u: goto L_08AE17F0;
    case 476u: goto L_08AE1800;
    case 477u: goto L_08AE1808;
    case 478u: goto L_08AE1818;
    case 479u: goto L_08AE1820;
    case 480u: goto L_08AE1830;
    case 481u: goto L_08AE1840;
    case 482u: goto L_08AE1848;
    case 483u: goto L_08AE1858;
    case 484u: goto L_08AE1860;
    case 485u: goto L_08AE186C;
    case 486u: goto L_08AE1874;
    case 487u: goto L_08AE1884;
    case 488u: goto L_08AE188C;
    case 489u: goto L_08AE1894;
    case 490u: goto L_08AE18A4;
    case 491u: goto L_08AE18AC;
    case 492u: goto L_08AE18B8;
    case 493u: goto L_08AE18C8;
    case 494u: goto L_08AE18CC;
    case 495u: goto L_08AE18D4;
    case 496u: goto L_08AE18D8;
    case 497u: goto L_08AE18E0;
    case 498u: goto L_08AE18F0;
    case 499u: goto L_08AE18F8;
    case 500u: goto L_08AE1904;
    case 501u: goto L_08AE190C;
    case 502u: goto L_08AE191C;
    case 503u: goto L_08AE1924;
    case 504u: goto L_08AE192C;
    case 505u: goto L_08AE193C;
    case 506u: goto L_08AE1944;
    case 507u: goto L_08AE1950;
    case 508u: goto L_08AE1960;
    case 509u: goto L_08AE1970;
    case 510u: goto L_08AE1988;
    case 511u: goto L_08AE1994;
    case 512u: goto L_08AE199C;
    case 513u: goto L_08AE19A4;
    case 514u: goto L_08AE19AC;
    case 515u: goto L_08AE19B8;
    case 516u: goto L_08AE19C0;
    case 517u: goto L_08AE19D0;
    case 518u: goto L_08AE19E0;
    case 519u: goto L_08AE19F0;
    case 520u: goto L_08AE1A00;
    case 521u: goto L_08AE1A08;
    case 522u: goto L_08AE1A10;
    case 523u: goto L_08AE1A18;
    case 524u: goto L_08AE1A20;
    case 525u: goto L_08AE1A30;
    case 526u: goto L_08AE1A40;
    case 527u: goto L_08AE1A50;
    case 528u: goto L_08AE1A60;
    case 529u: goto L_08AE1A68;
    case 530u: goto L_08AE1A78;
    case 531u: goto L_08AE1A88;
    case 532u: goto L_08AE1A98;
    case 533u: goto L_08AE1AA8;
    case 534u: goto L_08AE1AB0;
    case 535u: goto L_08AE1ABC;
    case 536u: goto L_08AE1AC4;
    case 537u: goto L_08AE1AD4;
    case 538u: goto L_08AE1AE4;
    case 539u: goto L_08AE1AF4;
    case 540u: goto L_08AE1B04;
    case 541u: goto L_08AE1B0C;
    case 542u: goto L_08AE1B14;
    case 543u: goto L_08AE1B24;
    case 544u: goto L_08AE1B34;
    case 545u: goto L_08AE1B44;
    case 546u: goto L_08AE1B54;
    case 547u: goto L_08AE1B64;
    case 548u: goto L_08AE1C08;
    case 549u: goto L_08AE1C20;
    case 550u: goto L_08AE1C38;
    case 551u: goto L_08AE1C50;
    case 552u: goto L_08AE1C68;
    case 553u: goto L_08AE1C80;
    case 554u: goto L_08AE1C98;
    case 555u: goto L_08AE1CB0;
    case 556u: goto L_08AE1CC8;
    case 557u: goto L_08AE1CE0;
    case 558u: goto L_08AE1CF8;
    case 559u: goto L_08AE1D10;
    case 560u: goto L_08AE1D18;
    case 561u: goto L_08AE1D28;
    case 562u: goto L_08AE1D60;
    case 563u: goto L_08AE1D80;
    case 564u: goto L_08AE1D98;
    case 565u: goto L_08AE1DA0;
    case 566u: goto L_08AE1DA4;
    case 567u: goto L_08AE1DC4;
    case 568u: goto L_08AE1DD0;
    case 569u: goto L_08AE1DE4;
    case 570u: goto L_08AE1DF4;
    case 571u: goto L_08AE1DFC;
    case 572u: goto L_08AE1E04;
    case 573u: goto L_08AE1E10;
    case 574u: goto L_08AE1E18;
    case 575u: goto L_08AE1E1C;
    case 576u: goto L_08AE1E48;
    case 577u: goto L_08AE1E58;
    case 578u: goto L_08AE1E6C;
    case 579u: goto L_08AE1E74;
    case 580u: goto L_08AE1E80;
    case 581u: goto L_08AE1E88;
    case 582u: goto L_08AE1EA0;
    case 583u: goto L_08AE1EA4;
    case 584u: goto L_08AE1EB8;
    case 585u: goto L_08AE1EC0;
    case 586u: goto L_08AE1ED4;
    case 587u: goto L_08AE1EE4;
    case 588u: goto L_08AE1EEC;
    case 589u: goto L_08AE1F00;
    case 590u: goto L_08AE1F08;
    case 591u: goto L_08AE1F28;
    case 592u: goto L_08AE1F58;
    case 593u: goto L_08AE1F8C;
    case 594u: goto L_08AE1FA8;
    case 595u: goto L_08AE1FCC;
    case 596u: goto L_08AE1FDC;
    case 597u: goto L_08AE1FEC;
    case 598u: goto L_08AE1FF8;
    case 599u: goto L_08AE2000;
    case 600u: goto L_08AE2008;
    case 601u: goto L_08AE2010;
    case 602u: goto L_08AE2018;
    case 603u: goto L_08AE2020;
    case 604u: goto L_08AE2028;
    case 605u: goto L_08AE2030;
    case 606u: goto L_08AE2038;
    case 607u: goto L_08AE2054;
    case 608u: goto L_08AE205C;
    case 609u: goto L_08AE2068;
    case 610u: goto L_08AE2080;
    case 611u: goto L_08AE2088;
    case 612u: goto L_08AE2090;
    case 613u: goto L_08AE209C;
    case 614u: goto L_08AE20C0;
    case 615u: goto L_08AE20EC;
    case 616u: goto L_08AE211C;
    case 617u: goto L_08AE2120;
    case 618u: goto L_08AE2130;
    case 619u: goto L_08AE214C;
    case 620u: goto L_08AE2154;
    case 621u: goto L_08AE2178;
    case 622u: goto L_08AE218C;
    case 623u: goto L_08AE2198;
    case 624u: goto L_08AE21A0;
    case 625u: goto L_08AE21A8;
    case 626u: goto L_08AE21B0;
    case 627u: goto L_08AE21B8;
    case 628u: goto L_08AE21C0;
    case 629u: goto L_08AE21C8;
    case 630u: goto L_08AE21D0;
    case 631u: goto L_08AE21D8;
    case 632u: goto L_08AE21E0;
    case 633u: goto L_08AE21E8;
    case 634u: goto L_08AE21F0;
    case 635u: goto L_08AE21F4;
    case 636u: goto L_08AE21FC;
    case 637u: goto L_08AE2204;
    case 638u: goto L_08AE2228;
    case 639u: goto L_08AE2278;
    case 640u: goto L_08AE2288;
    case 641u: goto L_08AE22A8;
    case 642u: goto L_08AE22B4;
    case 643u: goto L_08AE22C0;
    case 644u: goto L_08AE22C8;
    case 645u: goto L_08AE22D0;
    case 646u: goto L_08AE22D8;
    case 647u: goto L_08AE22E4;
    case 648u: goto L_08AE22F0;
    case 649u: goto L_08AE22F8;
    case 650u: goto L_08AE22FC;
    case 651u: goto L_08AE2304;
    case 652u: goto L_08AE230C;
    case 653u: goto L_08AE2334;
    case 654u: goto L_08AE2358;
    case 655u: goto L_08AE239C;
    case 656u: goto L_08AE23BC;
    case 657u: goto L_08AE23E8;
    case 658u: goto L_08AE2400;
    case 659u: goto L_08AE2444;
    case 660u: goto L_08AE2464;
    case 661u: goto L_08AE2490;
    case 662u: goto L_08AE24A8;
    case 663u: goto L_08AE24FC;
    case 664u: goto L_08AE250C;
    case 665u: goto L_08AE2520;
    case 666u: goto L_08AE2528;
    case 667u: goto L_08AE2534;
    case 668u: goto L_08AE2540;
    case 669u: goto L_08AE2548;
    case 670u: goto L_08AE2550;
    case 671u: goto L_08AE2558;
    case 672u: goto L_08AE2564;
    case 673u: goto L_08AE257C;
    case 674u: goto L_08AE259C;
    case 675u: goto L_08AE25B4;
    case 676u: goto L_08AE25D0;
    case 677u: goto L_08AE25E0;
    case 678u: goto L_08AE2608;
    case 679u: goto L_08AE262C;
    case 680u: goto L_08AE263C;
    case 681u: goto L_08AE2644;
    case 682u: goto L_08AE2650;
    case 683u: goto L_08AE2658;
    case 684u: goto L_08AE2664;
    case 685u: goto L_08AE266C;
    case 686u: goto L_08AE2674;
    case 687u: goto L_08AE2688;
    case 688u: goto L_08AE26A8;
    case 689u: goto L_08AE26BC;
    case 690u: goto L_08AE2710;
    case 691u: goto L_08AE2728;
    case 692u: goto L_08AE2730;
    case 693u: goto L_08AE2738;
    case 694u: goto L_08AE2740;
    case 695u: goto L_08AE2748;
    case 696u: goto L_08AE2758;
    case 697u: goto L_08AE275C;
    case 698u: goto L_08AE2780;
    case 699u: goto L_08AE27A0;
    case 700u: goto L_08AE27AC;
    case 701u: goto L_08AE27B4;
    case 702u: goto L_08AE27C8;
    case 703u: goto L_08AE27D8;
    case 704u: goto L_08AE27E0;
    case 705u: goto L_08AE27E8;
    case 706u: goto L_08AE27F0;
    case 707u: goto L_08AE27F8;
    case 708u: goto L_08AE27FC;
    case 709u: goto L_08AE2818;
    case 710u: goto L_08AE2868;
    case 711u: goto L_08AE2878;
    case 712u: goto L_08AE288C;
    case 713u: goto L_08AE289C;
    case 714u: goto L_08AE28A4;
    case 715u: goto L_08AE28AC;
    case 716u: goto L_08AE28B8;
    case 717u: goto L_08AE28D0;
    case 718u: goto L_08AE28D4;
    case 719u: goto L_08AE28FC;
    case 720u: goto L_08AE2920;
    case 721u: goto L_08AE2964;
    case 722u: goto L_08AE2984;
    case 723u: goto L_08AE29B0;
    case 724u: goto L_08AE29C8;
    case 725u: goto L_08AE29E0;
    case 726u: goto L_08AE2A04;
    case 727u: goto L_08AE2A14;
    case 728u: goto L_08AE2A28;
    case 729u: goto L_08AE2A3C;
    case 730u: goto L_08AE2A70;
    case 731u: goto L_08AE2A78;
    case 732u: goto L_08AE2A84;
    case 733u: goto L_08AE2A8C;
    case 734u: goto L_08AE2ABC;
    case 735u: goto L_08AE2ACC;
    case 736u: goto L_08AE2AD8;
    case 737u: goto L_08AE2AE0;
    case 738u: goto L_08AE2AF4;
    case 739u: goto L_08AE2B04;
    case 740u: goto L_08AE2B10;
    case 741u: goto L_08AE2B18;
    case 742u: goto L_08AE2B24;
    case 743u: goto L_08AE2B2C;
    case 744u: goto L_08AE2B40;
    case 745u: goto L_08AE2B48;
    case 746u: goto L_08AE2B5C;
    case 747u: goto L_08AE2B6C;
    case 748u: goto L_08AE2B70;
    case 749u: goto L_08AE2B7C;
    case 750u: goto L_08AE2B84;
    case 751u: goto L_08AE2B98;
    case 752u: goto L_08AE2BB8;
    case 753u: goto L_08AE2BC4;
    case 754u: goto L_08AE2BCC;
    case 755u: goto L_08AE2BD0;
    case 756u: goto L_08AE2BD8;
    case 757u: goto L_08AE2BEC;
    case 758u: goto L_08AE2C28;
    case 759u: goto L_08AE2C34;
    case 760u: goto L_08AE2C3C;
    case 761u: goto L_08AE2C44;
    case 762u: goto L_08AE2C4C;
    case 763u: goto L_08AE2C54;
    case 764u: goto L_08AE2C5C;
    case 765u: goto L_08AE2C64;
    case 766u: goto L_08AE2C78;
    case 767u: goto L_08AE2C84;
    case 768u: goto L_08AE2C90;
    case 769u: goto L_08AE2C98;
    case 770u: goto L_08AE2CA0;
    case 771u: goto L_08AE2CAC;
    case 772u: goto L_08AE2CB4;
    case 773u: goto L_08AE2CCC;
    case 774u: goto L_08AE2CD4;
    case 775u: goto L_08AE2CE4;
    case 776u: goto L_08AE2CF0;
    case 777u: goto L_08AE2CFC;
    case 778u: goto L_08AE2D1C;
    case 779u: goto L_08AE2D24;
    case 780u: goto L_08AE2D34;
    case 781u: goto L_08AE2D3C;
    case 782u: goto L_08AE2D4C;
    case 783u: goto L_08AE2D5C;
    case 784u: goto L_08AE2D68;
    case 785u: goto L_08AE2D6C;
    case 786u: goto L_08AE2D78;
    case 787u: goto L_08AE2D80;
    case 788u: goto L_08AE2D88;
    case 789u: goto L_08AE2D98;
    case 790u: goto L_08AE2DA8;
    case 791u: goto L_08AE2DC0;
    case 792u: goto L_08AE2DC4;
    case 793u: goto L_08AE2DCC;
    case 794u: goto L_08AE2DD4;
    case 795u: goto L_08AE2DE4;
    case 796u: goto L_08AE2DF0;
    case 797u: goto L_08AE2DFC;
    case 798u: goto L_08AE2E04;
    case 799u: goto L_08AE2E0C;
    case 800u: goto L_08AE2E18;
    case 801u: goto L_08AE2E20;
    case 802u: goto L_08AE2E38;
    case 803u: goto L_08AE2E40;
    case 804u: goto L_08AE2E50;
    case 805u: goto L_08AE2E5C;
    case 806u: goto L_08AE2E64;
    case 807u: goto L_08AE2E70;
    case 808u: goto L_08AE2E78;
    case 809u: goto L_08AE2E88;
    case 810u: goto L_08AE2E94;
    case 811u: goto L_08AE2E9C;
    case 812u: goto L_08AE2EA8;
    case 813u: goto L_08AE2EB0;
    case 814u: goto L_08AE2EC0;
    case 815u: goto L_08AE2ECC;
    case 816u: goto L_08AE2ED8;
    case 817u: goto L_08AE2EE0;
    case 818u: goto L_08AE2EE8;
    case 819u: goto L_08AE2EF4;
    case 820u: goto L_08AE2EFC;
    case 821u: goto L_08AE2F14;
    case 822u: goto L_08AE2F1C;
    case 823u: goto L_08AE2F2C;
    case 824u: goto L_08AE2F38;
    case 825u: goto L_08AE2F44;
    case 826u: goto L_08AE2F64;
    case 827u: goto L_08AE2F6C;
    case 828u: goto L_08AE2F7C;
    case 829u: goto L_08AE2F84;
    case 830u: goto L_08AE2F94;
    case 831u: goto L_08AE2FA4;
    case 832u: goto L_08AE2FB0;
    case 833u: goto L_08AE2FB4;
    case 834u: goto L_08AE2FC0;
    case 835u: goto L_08AE2FC8;
    case 836u: goto L_08AE2FD4;
    case 837u: goto L_08AE2FE4;
    case 838u: goto L_08AE2FF4;
    case 839u: goto L_08AE300C;
    case 840u: goto L_08AE3010;
    case 841u: goto L_08AE3018;
    case 842u: goto L_08AE3020;
    case 843u: goto L_08AE3030;
    case 844u: goto L_08AE303C;
    case 845u: goto L_08AE3048;
    case 846u: goto L_08AE3050;
    case 847u: goto L_08AE3058;
    case 848u: goto L_08AE30C0;
    case 849u: goto L_08AE30C8;
    case 850u: goto L_08AE30DC;
    case 851u: goto L_08AE30E8;
    case 852u: goto L_08AE30F4;
    case 853u: goto L_08AE30FC;
    case 854u: goto L_08AE310C;
    case 855u: goto L_08AE3114;
    case 856u: goto L_08AE311C;
    case 857u: goto L_08AE3124;
    case 858u: goto L_08AE3130;
    case 859u: goto L_08AE313C;
    case 860u: goto L_08AE3144;
    case 861u: goto L_08AE3148;
    case 862u: goto L_08AE3150;
    case 863u: goto L_08AE315C;
    case 864u: goto L_08AE3164;
    case 865u: goto L_08AE316C;
    case 866u: goto L_08AE3174;
    case 867u: goto L_08AE3180;
    case 868u: goto L_08AE318C;
    case 869u: goto L_08AE3194;
    case 870u: goto L_08AE3198;
    case 871u: goto L_08AE31A0;
    case 872u: goto L_08AE31AC;
    case 873u: goto L_08AE31B4;
    case 874u: goto L_08AE31BC;
    case 875u: goto L_08AE31C4;
    case 876u: goto L_08AE31D0;
    case 877u: goto L_08AE31DC;
    case 878u: goto L_08AE31E4;
    case 879u: goto L_08AE31E8;
    case 880u: goto L_08AE31F0;
    case 881u: goto L_08AE31FC;
    case 882u: goto L_08AE3204;
    case 883u: goto L_08AE320C;
    case 884u: goto L_08AE3214;
    case 885u: goto L_08AE3220;
    case 886u: goto L_08AE322C;
    case 887u: goto L_08AE3234;
    case 888u: goto L_08AE3238;
    case 889u: goto L_08AE3240;
    case 890u: goto L_08AE324C;
    case 891u: goto L_08AE3254;
    case 892u: goto L_08AE325C;
    case 893u: goto L_08AE3264;
    case 894u: goto L_08AE3270;
    case 895u: goto L_08AE327C;
    case 896u: goto L_08AE3284;
    case 897u: goto L_08AE3288;
    case 898u: goto L_08AE3290;
    case 899u: goto L_08AE329C;
    case 900u: goto L_08AE32A4;
    case 901u: goto L_08AE32B0;
    case 902u: goto L_08AE32B8;
    case 903u: goto L_08AE32C8;
    case 904u: goto L_08AE32D4;
    case 905u: goto L_08AE32E0;
    case 906u: goto L_08AE32E8;
    case 907u: goto L_08AE32F8;
    case 908u: goto L_08AE3304;
    case 909u: goto L_08AE3310;
    case 910u: goto L_08AE3318;
    case 911u: goto L_08AE3324;
    case 912u: goto L_08AE332C;
    case 913u: goto L_08AE3338;
    case 914u: goto L_08AE3344;
    case 915u: goto L_08AE334C;
    case 916u: goto L_08AE3350;
    case 917u: goto L_08AE3358;
    case 918u: goto L_08AE3364;
    case 919u: goto L_08AE336C;
    case 920u: goto L_08AE3378;
    case 921u: goto L_08AE3384;
    case 922u: goto L_08AE338C;
    case 923u: goto L_08AE3390;
    case 924u: goto L_08AE3398;
    case 925u: goto L_08AE33A4;
    case 926u: goto L_08AE33AC;
    case 927u: goto L_08AE33B8;
    case 928u: goto L_08AE33C4;
    case 929u: goto L_08AE33CC;
    case 930u: goto L_08AE33D0;
    case 931u: goto L_08AE33D8;
    case 932u: goto L_08AE33E4;
    case 933u: goto L_08AE33EC;
    case 934u: goto L_08AE33F8;
    case 935u: goto L_08AE3404;
    case 936u: goto L_08AE340C;
    case 937u: goto L_08AE3410;
    case 938u: goto L_08AE3418;
    case 939u: goto L_08AE3434;
    case 940u: goto L_08AE3440;
    case 941u: goto L_08AE3450;
    case 942u: goto L_08AE345C;
    case 943u: goto L_08AE3468;
    case 944u: goto L_08AE3470;
    case 945u: goto L_08AE3478;
    case 946u: goto L_08AE3488;
    case 947u: goto L_08AE3490;
    case 948u: goto L_08AE34A8;
    case 949u: goto L_08AE34AC;
    case 950u: goto L_08AE34DC;
    case 951u: goto L_08AE35D0;
    case 952u: goto L_08AE36D0;
    case 953u: goto L_08AE36D8;
    case 954u: goto L_08AE36E0;
    case 955u: goto L_08AE36E4;
    case 956u: goto L_08AE36F8;
    case 957u: goto L_08AE3704;
    case 958u: goto L_08AE3710;
    case 959u: goto L_08AE3718;
    case 960u: goto L_08AE3720;
    case 961u: goto L_08AE3738;
    case 962u: goto L_08AE3754;
    case 963u: goto L_08AE376C;
    case 964u: goto L_08AE3774;
    case 965u: goto L_08AE3780;
    case 966u: goto L_08AE3788;
    case 967u: goto L_08AE37B0;
    case 968u: goto L_08AE37BC;
    case 969u: goto L_08AE37C8;
    case 970u: goto L_08AE37D0;
    case 971u: goto L_08AE37E4;
    case 972u: goto L_08AE3804;
    case 973u: goto L_08AE3824;
    case 974u: goto L_08AE3844;
    case 975u: goto L_08AE3850;
    case 976u: goto L_08AE3860;
    case 977u: goto L_08AE3878;
    case 978u: goto L_08AE3888;
    case 979u: goto L_08AE3890;
    case 980u: goto L_08AE3898;
    case 981u: goto L_08AE38B8;
    case 982u: goto L_08AE38E8;
    case 983u: goto L_08AE3908;
    case 984u: goto L_08AE3910;
    case 985u: goto L_08AE391C;
    case 986u: goto L_08AE3930;
    case 987u: goto L_08AE3944;
    case 988u: goto L_08AE3960;
    case 989u: goto L_08AE39A4;
    case 990u: goto L_08AE39B8;
    case 991u: goto L_08AE39C0;
    case 992u: goto L_08AE39C8;
    case 993u: goto L_08AE39E0;
    case 994u: goto L_08AE3A14;
    case 995u: goto L_08AE3A44;
    case 996u: goto L_08AE3A5C;
    case 997u: goto L_08AE3A60;
    case 998u: goto L_08AE3A64;
    case 999u: goto L_08AE3A6C;
    case 1000u: goto L_08AE3A84;
    case 1001u: goto L_08AE3AC8;
    case 1002u: goto L_08AE3AD0;
    case 1003u: goto L_08AE3ADC;
    case 1004u: goto L_08AE3AFC;
    case 1005u: goto L_08AE3B10;
    case 1006u: goto L_08AE3B2C;
    case 1007u: goto L_08AE3B50;
    case 1008u: goto L_08AE3B64;
    case 1009u: goto L_08AE3B6C;
    case 1010u: goto L_08AE3B9C;
    case 1011u: goto L_08AE3BA8;
    case 1012u: goto L_08AE3BB4;
    case 1013u: goto L_08AE3BB8;
    case 1014u: goto L_08AE3BCC;
    case 1015u: goto L_08AE3BD8;
    case 1016u: goto L_08AE3BE4;
    case 1017u: goto L_08AE3BF0;
    case 1018u: goto L_08AE3C0C;
    case 1019u: goto L_08AE3C3C;
    case 1020u: goto L_08AE3C50;
    case 1021u: goto L_08AE3C54;
    case 1022u: goto L_08AE3C70;
    case 1023u: goto L_08AE3C9C;
    case 1024u: goto L_08AE3CA4;
    case 1025u: goto L_08AE3CC4;
    case 1026u: goto L_08AE3CE8;
    case 1027u: goto L_08AE3CF4;
    case 1028u: goto L_08AE3CFC;
    case 1029u: goto L_08AE3D0C;
    case 1030u: goto L_08AE3D28;
    case 1031u: goto L_08AE3D44;
    case 1032u: goto L_08AE3D50;
    case 1033u: goto L_08AE3D5C;
    case 1034u: goto L_08AE3D60;
    case 1035u: goto L_08AE3D94;
    case 1036u: goto L_08AE3D9C;
    case 1037u: goto L_08AE3DDC;
    case 1038u: goto L_08AE3DF8;
    case 1039u: goto L_08AE3E04;
    case 1040u: goto L_08AE3E14;
    case 1041u: goto L_08AE3E20;
    case 1042u: goto L_08AE3E28;
    case 1043u: goto L_08AE3E44;
    case 1044u: goto L_08AE3E4C;
    case 1045u: goto L_08AE3E54;
    case 1046u: goto L_08AE3E64;
    case 1047u: goto L_08AE3E74;
    case 1048u: goto L_08AE3E7C;
    case 1049u: goto L_08AE3E84;
    case 1050u: goto L_08AE3E90;
    case 1051u: goto L_08AE3E98;
    case 1052u: goto L_08AE3EA0;
    case 1053u: goto L_08AE3EA8;
    case 1054u: goto L_08AE3EB0;
    case 1055u: goto L_08AE3EBC;
    case 1056u: goto L_08AE3EC4;
    case 1057u: goto L_08AE3ECC;
    case 1058u: goto L_08AE3ED0;
    case 1059u: goto L_08AE3ED8;
    case 1060u: goto L_08AE3EE0;
    case 1061u: goto L_08AE3EE8;
    case 1062u: goto L_08AE3F04;
    case 1063u: goto L_08AE3F0C;
    case 1064u: goto L_08AE3F14;
    case 1065u: goto L_08AE3F1C;
    case 1066u: goto L_08AE3F24;
    case 1067u: goto L_08AE3F28;
    case 1068u: goto L_08AE3F38;
    case 1069u: goto L_08AE3F58;
    case 1070u: goto L_08AE3F74;
    case 1071u: goto L_08AE3F7C;
    case 1072u: goto L_08AE3F88;
    case 1073u: goto L_08AE3F90;
    case 1074u: goto L_08AE3FA0;
    case 1075u: goto L_08AE3FB0;
    case 1076u: goto L_08AE3FB8;
    case 1077u: goto L_08AE3FE0;
    case 1078u: goto L_08AE3FF0;
    case 1079u: goto L_08AE3FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AE0000:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE0004;
L_08AE0004:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AE0028;
      }
      goto L_08AE000C;
    }
L_08AE000C:
    ctx.gpr[31] = (0x08AE0014u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 206u, 0x08ADCB64u>(ctx, &aot_mem) && ctx.pc == 0x08AE0014u) goto L_08AE0014;
    return;
L_08AE0014:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08AE0028;
      }
      goto L_08AE0020;
    }
L_08AE0020:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08AE0028;
L_08AE0028:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0048;
      }
      goto L_08AE0030;
    }
L_08AE0030:
    ctx.gpr[4] = (0u | 233u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE0040u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0040u) goto L_08AE0040;
    return;
L_08AE0040:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0058;
      }
      goto L_08AE0048;
    }
L_08AE0048:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(54)));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE0058u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0058u) goto L_08AE0058;
    return;
L_08AE0058:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE0060;
    }
L_08AE0060:
    ctx.gpr[31] = (0x08AE0068u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE1590;
L_08AE0068:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE0070;
    }
L_08AE0070:
    ctx.gpr[31] = (0x08AE0078u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE10F4;
L_08AE0078:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE0080;
    }
L_08AE0080:
    ctx.gpr[4] = (0u | 246u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE0090u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0090u) goto L_08AE0090;
    return;
L_08AE0090:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE0098;
    }
L_08AE0098:
    ctx.gpr[4] = (0u | 192u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE00A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE00A8u) goto L_08AE00A8;
    return;
L_08AE00A8:
    ctx.gpr[4] = (0u | 254u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE00B8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE00B8u) goto L_08AE00B8;
    return;
L_08AE00B8:
    ctx.gpr[4] = (0u | 175u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE00C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE00C8u) goto L_08AE00C8;
    return;
L_08AE00C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE00D0;
    }
L_08AE00D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(132)));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE00E4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE00E4u) goto L_08AE00E4;
    return;
L_08AE00E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE00EC;
    }
L_08AE00EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(132)));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE0100u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0100u) goto L_08AE0100;
    return;
L_08AE0100:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0118;
      }
      goto L_08AE0108;
    }
L_08AE0108:
    ctx.gpr[4] = (0u | 275u);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[31] = (0x08AE0118u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0118u) goto L_08AE0118;
    return;
L_08AE0118:
    ctx.gpr[31] = (0x08AE0120u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 712u, 0x08AD3CD8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0120u) goto L_08AE0120;
    return;
L_08AE0120:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE013C;
      }
      goto L_08AE0138;
    }
L_08AE0138:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AE013C;
L_08AE013C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08AE0148;
L_08AE0148:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE0158u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0158u) goto L_08AE0158;
    return;
L_08AE0158:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE0148;
      }
      goto L_08AE0168;
    }
L_08AE0168:
    ctx.gpr[31] = (0x08AE0170u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 99u, 0x08A30B28u>(ctx, &aot_mem) && ctx.pc == 0x08AE0170u) goto L_08AE0170;
    return;
L_08AE0170:
    ctx.gpr[31] = (0x08AE0178u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0178u) goto L_08AE0178;
    return;
L_08AE0178:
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
L_08AE0194:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE01C4;
      }
      goto L_08AE01BC;
    }
L_08AE01BC:
    ctx.gpr[31] = (0x08AE01C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE01C4u) goto L_08AE01C4;
    return;
L_08AE01C4:
    ctx.gpr[31] = (0x08AE01CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 79u, 0x089EC790u>(ctx, &aot_mem) && ctx.pc == 0x08AE01CCu) goto L_08AE01CC;
    return;
L_08AE01CC:
    ctx.gpr[31] = (0x08AE01D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 763u, 0x08AD3FD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE01D4u) goto L_08AE01D4;
    return;
L_08AE01D4:
    ctx.gpr[31] = (0x08AE01DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 611u, 0x08AD361Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE01DCu) goto L_08AE01DC;
    return;
L_08AE01DC:
    ctx.gpr[31] = (0x08AE01E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 706u, 0x08AD3C80u>(ctx, &aot_mem) && ctx.pc == 0x08AE01E4u) goto L_08AE01E4;
    return;
L_08AE01E4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE01DC;
      }
      goto L_08AE01EC;
    }
L_08AE01EC:
    ctx.gpr[31] = (0x08AE01F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 710u, 0x08AD3CBCu>(ctx, &aot_mem) && ctx.pc == 0x08AE01F4u) goto L_08AE01F4;
    return;
L_08AE01F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE01EC;
      }
      goto L_08AE01FC;
    }
L_08AE01FC:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[17] = (0u | 6u);
    ctx.gpr[16] = (0u | 7u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08AE0210;
L_08AE0210:
    ctx.gpr[31] = (0x08AE0218u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 650u, 0x08AD3918u>(ctx, &aot_mem) && ctx.pc == 0x08AE0218u) goto L_08AE0218;
    return;
L_08AE0218:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE031C;
      }
      goto L_08AE0220;
    }
L_08AE0220:
    ctx.gpr[31] = (0x08AE0228u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08AE0228u) goto L_08AE0228;
    return;
L_08AE0228:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE031C;
      }
      goto L_08AE0230;
    }
L_08AE0230:
    ctx.gpr[31] = (0x08AE0238u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0238u) goto L_08AE0238;
    return;
L_08AE0238:
    ctx.gpr[4] = (ctx.gpr[2] & 64u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE031C;
      }
      goto L_08AE0244;
    }
L_08AE0244:
    ctx.gpr[31] = (0x08AE024Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE024Cu) goto L_08AE024C;
    return;
L_08AE024C:
    ctx.gpr[4] = (ctx.gpr[2] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0260;
      }
      goto L_08AE0258;
    }
L_08AE0258:
    ctx.gpr[31] = (0x08AE0260u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08AE0260u) goto L_08AE0260;
    return;
L_08AE0260:
    ctx.gpr[31] = (0x08AE0268u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0268u) goto L_08AE0268;
    return;
L_08AE0268:
    ctx.gpr[4] = (ctx.gpr[2] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE027C;
      }
      goto L_08AE0274;
    }
L_08AE0274:
    ctx.gpr[31] = (0x08AE027Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 692u, 0x08AD3BA0u>(ctx, &aot_mem) && ctx.pc == 0x08AE027Cu) goto L_08AE027C;
    return;
L_08AE027C:
    ctx.gpr[31] = (0x08AE0284u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0284u) goto L_08AE0284;
    return;
L_08AE0284:
    ctx.gpr[4] = (ctx.gpr[2] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0298;
      }
      goto L_08AE0290;
    }
L_08AE0290:
    ctx.gpr[31] = (0x08AE0298u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 694u, 0x08AD3BC0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0298u) goto L_08AE0298;
    return;
L_08AE0298:
    ctx.gpr[31] = (0x08AE02A0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 681u, 0x08AD3AE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE02A0u) goto L_08AE02A0;
    return;
L_08AE02A0:
    ctx.gpr[5] = (ctx.gpr[2] & ctx.gpr[19]);
    ctx.gpr[31] = (0x08AE02ACu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 683u, 0x08AD3B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE02ACu) goto L_08AE02AC;
    return;
L_08AE02AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE02C8;
      }
      goto L_08AE02BC;
    }
L_08AE02BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AE02C8;
L_08AE02C8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE02EC;
      }
      goto L_08AE02D4;
    }
L_08AE02D4:
    ctx.gpr[31] = (0x08AE02DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 706u, 0x08AD3C80u>(ctx, &aot_mem) && ctx.pc == 0x08AE02DCu) goto L_08AE02DC;
    return;
L_08AE02DC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE02D4;
      }
      goto L_08AE02E4;
    }
L_08AE02E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE031C;
      }
      goto L_08AE02EC;
    }
L_08AE02EC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE0300;
      }
      goto L_08AE02F4;
    }
L_08AE02F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AE0300;
L_08AE0300:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AE031C;
      }
      goto L_08AE030C;
    }
L_08AE030C:
    ctx.gpr[31] = (0x08AE0314u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 710u, 0x08AD3CBCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0314u) goto L_08AE0314;
    return;
L_08AE0314:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE030C;
      }
      goto L_08AE031C;
    }
L_08AE031C:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 400 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE0210;
      }
      goto L_08AE032C;
    }
L_08AE032C:
    ctx.gpr[31] = (0x08AE0334u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 327u, 0x088099B0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0334u) goto L_08AE0334;
    return;
L_08AE0334:
    ctx.gpr[31] = (0x08AE033Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 763u, 0x08AD3FD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE033Cu) goto L_08AE033C;
    return;
L_08AE033C:
    ctx.gpr[31] = (0x08AE0344u);
    ctx.gpr[4] = (0u | 207u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08AE0344u) goto L_08AE0344;
    return;
L_08AE0344:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0350u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 683u, 0x08AD3B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0350u) goto L_08AE0350;
    return;
L_08AE0350:
    ctx.gpr[31] = (0x08AE0358u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 642u, 0x08AD389Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0358u) goto L_08AE0358;
    return;
L_08AE0358:
    ctx.gpr[31] = (0x08AE0360u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 667u, 0x08AD3A14u>(ctx, &aot_mem) && ctx.pc == 0x08AE0360u) goto L_08AE0360;
    return;
L_08AE0360:
    ctx.gpr[31] = (0x08AE0368u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 763u, 0x08AD3FD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0368u) goto L_08AE0368;
    return;
L_08AE0368:
    ctx.gpr[31] = (0x08AE0370u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 611u, 0x08AD361Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0370u) goto L_08AE0370;
    return;
L_08AE0370:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AE037Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 666u, 0x08ABF1C0u>(ctx, &aot_mem) && ctx.pc == 0x08AE037Cu) goto L_08AE037C;
    return;
L_08AE037C:
    ctx.gpr[31] = (0x08AE0384u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 746u, 0x0887F804u>(ctx, &aot_mem) && ctx.pc == 0x08AE0384u) goto L_08AE0384;
    return;
L_08AE0384:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4238), static_cast<std::uint8_t>(0u));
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
L_08AE03A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AE03C0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08AE03C0u) goto L_08AE03C0;
    return;
L_08AE03C0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE03CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AE03E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AE03E4u) goto L_08AE03E4;
    return;
L_08AE03E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE03F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE0420;
      }
      goto L_08AE0418;
    }
L_08AE0418:
    ctx.gpr[31] = (0x08AE0420u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08AE0420u) goto L_08AE0420;
    return;
L_08AE0420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17432));
    ctx.gpr[31] = (0x08AE0438u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08AE0438u) goto L_08AE0438;
    return;
L_08AE0438:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE0444u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 453u, 0x088070DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0444u) goto L_08AE0444;
    return;
L_08AE0444:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE0450u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08AE0450u) goto L_08AE0450;
    return;
L_08AE0450:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0480;
      }
      goto L_08AE0458;
    }
L_08AE0458:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE0464u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 353u, 0x08B15A88u>(ctx, &aot_mem) && ctx.pc == 0x08AE0464u) goto L_08AE0464;
    return;
L_08AE0464:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(3)));
    ctx.gpr[31] = (0x08AE0470u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 353u, 0x08B15A88u>(ctx, &aot_mem) && ctx.pc == 0x08AE0470u) goto L_08AE0470;
    return;
L_08AE0470:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[31] = (0x08AE0480u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 342u, 0x0897572Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0480u) goto L_08AE0480;
    return;
L_08AE0480:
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
L_08AE0498:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE04A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[31]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(141), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(142), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[20] = (2222u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(936));
    ctx.gpr[21] = (2222u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(972));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[23] = (2237u << 16u);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-27456));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE0508;
      }
      goto L_08AE0500;
    }
L_08AE0500:
    ctx.gpr[31] = (0x08AE0508u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AE0508u) goto L_08AE0508;
    return;
L_08AE0508:
    ctx.gpr[31] = (0x08AE0510u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 40u, 0x08954254u>(ctx, &aot_mem) && ctx.pc == 0x08AE0510u) goto L_08AE0510;
    return;
L_08AE0510:
    ctx.gpr[31] = (0x08AE0518u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE0194;
L_08AE0518:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AE0524u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 435u, 0x08A39DF8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0524u) goto L_08AE0524;
    return;
L_08AE0524:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0590;
      }
      goto L_08AE0584;
    }
L_08AE0584:
    ctx.gpr[31] = (0x08AE058Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE058Cu) goto L_08AE058C;
    return;
L_08AE058C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AE0590;
L_08AE0590:
    ctx.gpr[31] = (0x08AE0598u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 306u, 0x08A552F0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0598u) goto L_08AE0598;
    return;
L_08AE0598:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE05C8;
      }
      goto L_08AE05BC;
    }
L_08AE05BC:
    ctx.gpr[31] = (0x08AE05C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE05C4u) goto L_08AE05C4;
    return;
L_08AE05C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AE05C8;
L_08AE05C8:
    ctx.gpr[31] = (0x08AE05D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 306u, 0x08A552F0u>(ctx, &aot_mem) && ctx.pc == 0x08AE05D0u) goto L_08AE05D0;
    return;
L_08AE05D0:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE05E0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B73454u;
    return;
L_08AE05E0:
    ctx.gpr[31] = (0x08AE05E8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AE05E8u) goto L_08AE05E8;
    return;
L_08AE05E8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE05F8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE05F8u) goto L_08AE05F8;
    return;
L_08AE05F8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 58u);
      if (branch_taken) {
          goto L_08AE063C;
      }
      goto L_08AE060C;
    }
L_08AE060C:
    ctx.gpr[7] = (0u | 46u);
    goto L_08AE0610;
L_08AE0610:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AE0628;
      }
      goto L_08AE0624;
    }
L_08AE0624:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    goto L_08AE0628;
L_08AE0628:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0610;
      }
      goto L_08AE063C;
    }
L_08AE063C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0678;
      }
      goto L_08AE064C;
    }
L_08AE064C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0658u);
    ctx.gpr[4] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0658u) goto L_08AE0658;
    return;
L_08AE0658:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AE0670;
      }
      goto L_08AE0664;
    }
L_08AE0664:
    ctx.gpr[31] = (0x08AE066Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 114u, 0x08804D84u>(ctx, &aot_mem) && ctx.pc == 0x08AE066Cu) goto L_08AE066C;
    return;
L_08AE066C:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08AE0670;
L_08AE0670:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(280), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AE06A0;
      }
      goto L_08AE0678;
    }
L_08AE0678:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0684u);
    ctx.gpr[4] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0684u) goto L_08AE0684;
    return;
L_08AE0684:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AE069C;
      }
      goto L_08AE0690;
    }
L_08AE0690:
    ctx.gpr[31] = (0x08AE0698u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 114u, 0x08804D84u>(ctx, &aot_mem) && ctx.pc == 0x08AE0698u) goto L_08AE0698;
    return;
L_08AE0698:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08AE069C;
L_08AE069C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(280), ctx.gpr[18]);
    goto L_08AE06A0;
L_08AE06A0:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[31] = (0x08AE06B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2440));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08AE06B4u) goto L_08AE06B4;
    return;
L_08AE06B4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(100), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (22089u << 16u);
      if (branch_taken) {
          goto L_08AE06D4;
      }
      goto L_08AE06C4;
    }
L_08AE06C4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17221));
    ctx.gpr[31] = (0x08AE06D0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 608u, 0x08A87E5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE06D0u) goto L_08AE06D0;
    return;
L_08AE06D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    goto L_08AE06D4;
L_08AE06D4:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AE06E0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 50u, 0x08A881E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE06E0u) goto L_08AE06E0;
    return;
L_08AE06E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AE06FC;
      }
      goto L_08AE06EC;
    }
L_08AE06EC:
    ctx.gpr[31] = (0x08AE06F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AE06F4u) goto L_08AE06F4;
    return;
L_08AE06F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AE06FC;
L_08AE06FC:
    ctx.gpr[31] = (0x08AE0704u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 545u, 0x08A52FE8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0704u) goto L_08AE0704;
    return;
L_08AE0704:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4188)));
    ctx.gpr[31] = (0x08AE0714u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 87u, 0x08A8849Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0714u) goto L_08AE0714;
    return;
L_08AE0714:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-240)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-236)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[5]);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE0740u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0740u) goto L_08AE0740;
    return;
L_08AE0740:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
      if (branch_taken) {
          goto L_08AE0760;
      }
      goto L_08AE074C;
    }
L_08AE074C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE075Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 156u, 0x08B70FA0u>(ctx, &aot_mem) && ctx.pc == 0x08AE075Cu) goto L_08AE075C;
    return;
L_08AE075C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AE0760;
L_08AE0760:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE0778;
      }
      goto L_08AE0768;
    }
L_08AE0768:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AE0778;
L_08AE0778:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE078C;
      }
      goto L_08AE0780;
    }
L_08AE0780:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AE078C;
L_08AE078C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
        goto L_08AE07C0;
    }
    goto L_08AE07A4;
L_08AE07A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE07BC;
      }
      goto L_08AE07B4;
    }
L_08AE07B4:
    ctx.gpr[31] = (0x08AE07BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE07BCu) goto L_08AE07BC;
    return;
L_08AE07BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AE07C0;
L_08AE07C0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE07E0;
      }
      goto L_08AE07C8;
    }
L_08AE07C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE07E0;
      }
      goto L_08AE07D8;
    }
L_08AE07D8:
    ctx.gpr[31] = (0x08AE07E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE07E0u) goto L_08AE07E0;
    return;
L_08AE07E0:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10370))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-232)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-228)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[5]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0808u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0808u) goto L_08AE0808;
    return;
L_08AE0808:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
      if (branch_taken) {
          goto L_08AE0824;
      }
      goto L_08AE0814;
    }
L_08AE0814:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE0820u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 156u, 0x08B70FA0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0820u) goto L_08AE0820;
    return;
L_08AE0820:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08AE0824;
L_08AE0824:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AE0838;
      }
      goto L_08AE082C;
    }
L_08AE082C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AE0838;
L_08AE0838:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE0848u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0848u) goto L_08AE0848;
    return;
L_08AE0848:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE086C;
      }
      goto L_08AE0854;
    }
L_08AE0854:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE086C;
      }
      goto L_08AE0864;
    }
L_08AE0864:
    ctx.gpr[31] = (0x08AE086Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE086Cu) goto L_08AE086C;
    return;
L_08AE086C:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8650))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-220)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0894u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0894u) goto L_08AE0894;
    return;
L_08AE0894:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
      if (branch_taken) {
          goto L_08AE08B0;
      }
      goto L_08AE08A0;
    }
L_08AE08A0:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE08ACu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 156u, 0x08B70FA0u>(ctx, &aot_mem) && ctx.pc == 0x08AE08ACu) goto L_08AE08AC;
    return;
L_08AE08AC:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08AE08B0;
L_08AE08B0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AE08C4;
      }
      goto L_08AE08B8;
    }
L_08AE08B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AE08C4;
L_08AE08C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE08D4u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE08D4u) goto L_08AE08D4;
    return;
L_08AE08D4:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE08F8;
      }
      goto L_08AE08E0;
    }
L_08AE08E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE08F8;
      }
      goto L_08AE08F0;
    }
L_08AE08F0:
    ctx.gpr[31] = (0x08AE08F8u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE08F8u) goto L_08AE08F8;
    return;
L_08AE08F8:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10368))))));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0908u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0908u) goto L_08AE0908;
    return;
L_08AE0908:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2235u << 16u);
      if (branch_taken) {
          goto L_08AE093C;
      }
      goto L_08AE0914;
    }
L_08AE0914:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26404));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-26388));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2222u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1008));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    goto L_08AE093C;
L_08AE093C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AE0950;
      }
      goto L_08AE0944;
    }
L_08AE0944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AE0950;
L_08AE0950:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE0960u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 399u, 0x08ADD7BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0960u) goto L_08AE0960;
    return;
L_08AE0960:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0984;
      }
      goto L_08AE096C;
    }
L_08AE096C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE0984;
      }
      goto L_08AE097C;
    }
L_08AE097C:
    ctx.gpr[31] = (0x08AE0984u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE0984u) goto L_08AE0984;
    return;
L_08AE0984:
    ctx.gpr[31] = (0x08AE098Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 19u, 0x08A381D8u>(ctx, &aot_mem) && ctx.pc == 0x08AE098Cu) goto L_08AE098C;
    return;
L_08AE098C:
    ctx.gpr[31] = (0x08AE0994u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 241u, 0x0887CD60u>(ctx, &aot_mem) && ctx.pc == 0x08AE0994u) goto L_08AE0994;
    return;
L_08AE0994:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4235), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4236), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4240), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4241), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AE09B0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 603u, 0x08B42A0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE09B0u) goto L_08AE09B0;
    return;
L_08AE09B0:
    ctx.gpr[31] = (0x08AE09B8u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 602u, 0x08B42A04u>(ctx, &aot_mem) && ctx.pc == 0x08AE09B8u) goto L_08AE09B8;
    return;
L_08AE09B8:
    ctx.gpr[31] = (0x08AE09C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 530u, 0x0886A6D0u>(ctx, &aot_mem) && ctx.pc == 0x08AE09C0u) goto L_08AE09C0;
    return;
L_08AE09C0:
    ctx.gpr[31] = (0x08AE09C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 361u, 0x08A358B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE09C8u) goto L_08AE09C8;
    return;
L_08AE09C8:
    ctx.gpr[31] = (0x08AE09D0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 513u, 0x08A76644u>(ctx, &aot_mem) && ctx.pc == 0x08AE09D0u) goto L_08AE09D0;
    return;
L_08AE09D0:
    ctx.gpr[31] = (0x08AE09D8u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(208));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 191u, 0x08941808u>(ctx, &aot_mem) && ctx.pc == 0x08AE09D8u) goto L_08AE09D8;
    return;
L_08AE09D8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(116));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AE09E8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 759u, 0x08933F0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE09E8u) goto L_08AE09E8;
    return;
L_08AE09E8:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(232), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE0A0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 204u, 0x08ADCB54u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A0Cu) goto L_08AE0A0C;
    return;
L_08AE0A0C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(264), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(265), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE0A44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 964u, 0x08ADFE38u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A44u) goto L_08AE0A44;
    return;
L_08AE0A44:
    ctx.gpr[31] = (0x08AE0A4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 607u, 0x08AD35E4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A4Cu) goto L_08AE0A4C;
    return;
L_08AE0A4C:
    ctx.gpr[4] = (0u | 100u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(268), ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(276), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(277), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[31] = (0x08AE0A74u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 350u, 0x088DE1D4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A74u) goto L_08AE0A74;
    return;
L_08AE0A74:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(128), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AE0A84u);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 552u, 0x08AFB8C8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A84u) goto L_08AE0A84;
    return;
L_08AE0A84:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-24260), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[31] = (0x08AE0A9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15824));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 74u, 0x089D0790u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A9Cu) goto L_08AE0A9C;
    return;
L_08AE0A9C:
    ctx.gpr[4] = (18371u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 20352u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0B00;
      }
      goto L_08AE0AD0;
    }
L_08AE0AD0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0AEC;
      }
      goto L_08AE0AE0;
    }
L_08AE0AE0:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    goto L_08AE0AEC;
L_08AE0AEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0AD0;
      }
      goto L_08AE0B00;
    }
L_08AE0B00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE0B20;
      }
      goto L_08AE0B0C;
    }
L_08AE0B0C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE0B18u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AE0B18u) goto L_08AE0B18;
    return;
L_08AE0B18:
    ctx.gpr[31] = (0x08AE0B20u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE0B20u) goto L_08AE0B20;
    return;
L_08AE0B20:
    ctx.gpr[31] = (0x08AE0B28u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 341u, 0x0882DAD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0B28u) goto L_08AE0B28;
    return;
L_08AE0B28:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[4];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AE0B44;
      }
      goto L_08AE0B38;
    }
L_08AE0B38:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08AE0B44u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AE0B44u) goto L_08AE0B44;
    return;
L_08AE0B44:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE0B70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(140)));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(26816));
    ctx.gpr[21] = (0u + static_cast<std::uint32_t>(-1));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[22] = (2237u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-32592));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE0BD0;
      }
      goto L_08AE0BC8;
    }
L_08AE0BC8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(141), static_cast<std::uint8_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08AE0BD4;
      }
      goto L_08AE0BD0;
    }
L_08AE0BD0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(141), static_cast<std::uint8_t>(0u));
    goto L_08AE0BD4;
L_08AE0BD4:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(142), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE0BE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0BE0u) goto L_08AE0BE0;
    return;
L_08AE0BE0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0BF8;
      }
      goto L_08AE0BE8;
    }
L_08AE0BE8:
    ctx.gpr[31] = (0x08AE0BF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0BF0u) goto L_08AE0BF0;
    return;
L_08AE0BF0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(3336), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AE0BF8;
L_08AE0BF8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8392), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(2052), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE0C08u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C08u) goto L_08AE0C08;
    return;
L_08AE0C08:
    ctx.gpr[31] = (0x08AE0C10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 42u, 0x088703ECu>(ctx, &aot_mem) && ctx.pc == 0x08AE0C10u) goto L_08AE0C10;
    return;
L_08AE0C10:
    ctx.gpr[31] = (0x08AE0C18u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C18u) goto L_08AE0C18;
    return;
L_08AE0C18:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-4784), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[31] = (0x08AE0C24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 156u, 0x089E8E8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0C24u) goto L_08AE0C24;
    return;
L_08AE0C24:
    ctx.gpr[31] = (0x08AE0C2Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C2Cu) goto L_08AE0C2C;
    return;
L_08AE0C2C:
    ctx.gpr[31] = (0x08AE0C34u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 636u, 0x08A770F8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C34u) goto L_08AE0C34;
    return;
L_08AE0C34:
    ctx.gpr[31] = (0x08AE0C3Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C3Cu) goto L_08AE0C3C;
    return;
L_08AE0C3C:
    ctx.gpr[31] = (0x08AE0C44u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(208));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 228u, 0x08941A80u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C44u) goto L_08AE0C44;
    return;
L_08AE0C44:
    ctx.gpr[31] = (0x08AE0C4Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C4Cu) goto L_08AE0C4C;
    return;
L_08AE0C4C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-4784), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AE0C58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 530u, 0x0886A6D0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C58u) goto L_08AE0C58;
    return;
L_08AE0C58:
    ctx.gpr[31] = (0x08AE0C60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 361u, 0x08A358B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C60u) goto L_08AE0C60;
    return;
L_08AE0C60:
    ctx.gpr[31] = (0x08AE0C68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 241u, 0x0887CD60u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C68u) goto L_08AE0C68;
    return;
L_08AE0C68:
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[31] = (0x08AE0C74u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15824));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 74u, 0x089D0790u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C74u) goto L_08AE0C74;
    return;
L_08AE0C74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0CBC;
      }
      goto L_08AE0C8C;
    }
L_08AE0C8C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0CA8;
      }
      goto L_08AE0C9C;
    }
L_08AE0C9C:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    goto L_08AE0CA8;
L_08AE0CA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0C8C;
      }
      goto L_08AE0CBC;
    }
L_08AE0CBC:
    ctx.gpr[31] = (0x08AE0CC4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0CC4u) goto L_08AE0CC4;
    return;
L_08AE0CC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0D04;
      }
      goto L_08AE0CD0;
    }
L_08AE0CD0:
    ctx.gpr[31] = (0x08AE0CD8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0CD8u) goto L_08AE0CD8;
    return;
L_08AE0CD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0D00;
      }
      goto L_08AE0CE4;
    }
L_08AE0CE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE0D00u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE0D00u) goto L_08AE0D00;
    return;
L_08AE0D00:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(224), 0u);
    goto L_08AE0D04;
L_08AE0D04:
    ctx.gpr[31] = (0x08AE0D0Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0D0Cu) goto L_08AE0D0C;
    return;
L_08AE0D0C:
    ctx.gpr[31] = (0x08AE0D14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 946u, 0x08ADFD84u>(ctx, &aot_mem) && ctx.pc == 0x08AE0D14u) goto L_08AE0D14;
    return;
L_08AE0D14:
    ctx.gpr[31] = (0x08AE0D1Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0D1Cu) goto L_08AE0D1C;
    return;
L_08AE0D1C:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10372)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0D54;
      }
      goto L_08AE0D28;
    }
L_08AE0D28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE0D4C;
      }
      goto L_08AE0D3C;
    }
L_08AE0D3C:
    ctx.gpr[31] = (0x08AE0D44u);
    // nop
    ctx.pc = 0x08B73A1Cu;
    return;
L_08AE0D44:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AE0D54;
      }
      goto L_08AE0D4C;
    }
L_08AE0D4C:
    ctx.gpr[31] = (0x08AE0D54u);
    // nop
    ctx.pc = 0x08B73A6Cu;
    return;
L_08AE0D54:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10376)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0D8C;
      }
      goto L_08AE0D60;
    }
L_08AE0D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE0D84;
      }
      goto L_08AE0D74;
    }
L_08AE0D74:
    ctx.gpr[31] = (0x08AE0D7Cu);
    // nop
    ctx.pc = 0x08B73A1Cu;
    return;
L_08AE0D7C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AE0D8C;
      }
      goto L_08AE0D84;
    }
L_08AE0D84:
    ctx.gpr[31] = (0x08AE0D8Cu);
    // nop
    ctx.pc = 0x08B73A6Cu;
    return;
L_08AE0D8C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10376), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10372), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[31] = (0x08AE0DA0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DA0u) goto L_08AE0DA0;
    return;
L_08AE0DA0:
    ctx.gpr[31] = (0x08AE0DA8u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(116));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 735u, 0x08933CF8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DA8u) goto L_08AE0DA8;
    return;
L_08AE0DA8:
    ctx.gpr[31] = (0x08AE0DB0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DB0u) goto L_08AE0DB0;
    return;
L_08AE0DB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0DC8;
      }
      goto L_08AE0DBC;
    }
L_08AE0DBC:
    ctx.gpr[31] = (0x08AE0DC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DC4u) goto L_08AE0DC4;
    return;
L_08AE0DC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08AE0DC8;
L_08AE0DC8:
    ctx.gpr[31] = (0x08AE0DD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 546u, 0x08A52FF4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DD0u) goto L_08AE0DD0;
    return;
L_08AE0DD0:
    ctx.gpr[31] = (0x08AE0DD8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DD8u) goto L_08AE0DD8;
    return;
L_08AE0DD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0E28;
      }
      goto L_08AE0DE4;
    }
L_08AE0DE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0E28;
      }
      goto L_08AE0DFC;
    }
L_08AE0DFC:
    ctx.gpr[31] = (0x08AE0E04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 150u, 0x08A88A5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0E04u) goto L_08AE0E04;
    return;
L_08AE0E04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08AE0E10u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 613u, 0x08A87FD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E10u) goto L_08AE0E10;
    return;
L_08AE0E10:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    ctx.gpr[31] = (0x08AE0E20u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E20u) goto L_08AE0E20;
    return;
L_08AE0E20:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(100), 0u);
      if (branch_taken) {
          goto L_08AE0E4C;
      }
      goto L_08AE0E28;
    }
L_08AE0E28:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0E4C;
      }
      goto L_08AE0E30;
    }
L_08AE0E30:
    ctx.gpr[31] = (0x08AE0E38u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 613u, 0x08A87FD0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E38u) goto L_08AE0E38;
    return;
L_08AE0E38:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    ctx.gpr[31] = (0x08AE0E48u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E48u) goto L_08AE0E48;
    return;
L_08AE0E48:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(100), 0u);
    goto L_08AE0E4C;
L_08AE0E4C:
    ctx.gpr[31] = (0x08AE0E54u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E54u) goto L_08AE0E54;
    return;
L_08AE0E54:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08AE0E68u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E68u) goto L_08AE0E68;
    return;
L_08AE0E68:
    ctx.gpr[31] = (0x08AE0E70u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 144u, 0x08864CE4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E70u) goto L_08AE0E70;
    return;
L_08AE0E70:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(160), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(88), static_cast<std::uint16_t>(ctx.gpr[21]));
    ctx.gpr[4] = (0u | 30u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(132), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 200u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(54), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[31] = (0x08AE0ECCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0ECCu) goto L_08AE0ECC;
    return;
L_08AE0ECC:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0EE4;
      }
      goto L_08AE0ED8;
    }
L_08AE0ED8:
    ctx.gpr[31] = (0x08AE0EE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AE0EE0u) goto L_08AE0EE0;
    return;
L_08AE0EE0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AE0EE4;
L_08AE0EE4:
    ctx.gpr[31] = (0x08AE0EECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 418u, 0x0880DCB8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0EECu) goto L_08AE0EEC;
    return;
L_08AE0EEC:
    ctx.gpr[31] = (0x08AE0EF4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0EF4u) goto L_08AE0EF4;
    return;
L_08AE0EF4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[17] != 0u) {
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(6850), static_cast<std::uint8_t>(0u));
        goto L_08AE0F10;
    }
    goto L_08AE0F00;
L_08AE0F00:
    ctx.gpr[31] = (0x08AE0F08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F08u) goto L_08AE0F08;
    return;
L_08AE0F08:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(6850), static_cast<std::uint8_t>(0u));
    goto L_08AE0F10;
L_08AE0F10:
    ctx.gpr[31] = (0x08AE0F18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 320u, 0x08AB9A14u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F18u) goto L_08AE0F18;
    return;
L_08AE0F18:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-164));
      if (branch_taken) {
          goto L_08AE0F50;
      }
      goto L_08AE0F24;
    }
L_08AE0F24:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0F30u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0F30u) goto L_08AE0F30;
    return;
L_08AE0F30:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[20] == 0u) {
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
        goto L_08AE0F4C;
    }
    goto L_08AE0F3C;
L_08AE0F3C:
    ctx.gpr[31] = (0x08AE0F44u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F44u) goto L_08AE0F44;
    return;
L_08AE0F44:
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AE0F4C;
L_08AE0F4C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-164));
    goto L_08AE0F50;
L_08AE0F50:
    ctx.gpr[31] = (0x08AE0F58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F58u) goto L_08AE0F58;
    return;
L_08AE0F58:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AE0F7Cu);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 542u, 0x08ABAF08u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F7Cu) goto L_08AE0F7C;
    return;
L_08AE0F7C:
    ctx.gpr[31] = (0x08AE0F84u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F84u) goto L_08AE0F84;
    return;
L_08AE0F84:
    ctx.gpr[31] = (0x08AE0F8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 62u, 0x0882C3C8u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F8Cu) goto L_08AE0F8C;
    return;
L_08AE0F8C:
    ctx.gpr[31] = (0x08AE0F94u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F94u) goto L_08AE0F94;
    return;
L_08AE0F94:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0FEC;
      }
      goto L_08AE0FA0;
    }
L_08AE0FA0:
    ctx.gpr[31] = (0x08AE0FA8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE0194;
L_08AE0FA8:
    ctx.gpr[31] = (0x08AE0FB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 957u, 0x08ADFDF4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FB0u) goto L_08AE0FB0;
    return;
L_08AE0FB0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0FBCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 683u, 0x08AD3B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0FBCu) goto L_08AE0FBC;
    return;
L_08AE0FBC:
    ctx.gpr[31] = (0x08AE0FC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 642u, 0x08AD389Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0FC4u) goto L_08AE0FC4;
    return;
L_08AE0FC4:
    ctx.gpr[31] = (0x08AE0FCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 667u, 0x08AD3A14u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FCCu) goto L_08AE0FCC;
    return;
L_08AE0FCC:
    ctx.gpr[31] = (0x08AE0FD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 671u, 0x08AD3A50u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FD4u) goto L_08AE0FD4;
    return;
L_08AE0FD4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AE0FE4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FE4u) goto L_08AE0FE4;
    return;
L_08AE0FE4:
    ctx.gpr[31] = (0x08AE0FECu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FECu) goto L_08AE0FEC;
    return;
L_08AE0FEC:
    ctx.gpr[31] = (0x08AE0FF4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FF4u) goto L_08AE0FF4;
    return;
L_08AE0FF4:
    ctx.gpr[31] = (0x08AE0FFCu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 43u, 0x08AC02A4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FFCu) goto L_08AE0FFC;
    return;
L_08AE0FFC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(268), ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-29156), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AE1010u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28160));
    if (rt.invoke_chained_direct<&recomp_unit_0141_entry, 141u, 440u, 0x08A39E60u>(ctx, &aot_mem) && ctx.pc == 0x08AE1010u) goto L_08AE1010;
    return;
L_08AE1010:
    ctx.gpr[31] = (0x08AE1018u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE1018u) goto L_08AE1018;
    return;
L_08AE1018:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1044;
      }
      goto L_08AE1024;
    }
L_08AE1024:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE1038u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 356u, 0x089B9ED8u>(ctx, &aot_mem) && ctx.pc == 0x08AE1038u) goto L_08AE1038;
    return;
L_08AE1038:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE1044u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AE1044u) goto L_08AE1044;
    return;
L_08AE1044:
    ctx.gpr[31] = (0x08AE104Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE104Cu) goto L_08AE104C;
    return;
L_08AE104C:
    ctx.gpr[31] = (0x08AE1054u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 605u, 0x08AD35C8u>(ctx, &aot_mem) && ctx.pc == 0x08AE1054u) goto L_08AE1054;
    return;
L_08AE1054:
    ctx.gpr[31] = (0x08AE105Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE105Cu) goto L_08AE105C;
    return;
L_08AE105C:
    ctx.gpr[31] = (0x08AE1064u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 565u, 0x0896E598u>(ctx, &aot_mem) && ctx.pc == 0x08AE1064u) goto L_08AE1064;
    return;
L_08AE1064:
    ctx.gpr[31] = (0x08AE106Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE106Cu) goto L_08AE106C;
    return;
L_08AE106C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(280)));
    ctx.gpr[31] = (0x08AE1078u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 116u, 0x08804DB4u>(ctx, &aot_mem) && ctx.pc == 0x08AE1078u) goto L_08AE1078;
    return;
L_08AE1078:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(280), 0u);
    ctx.gpr[31] = (0x08AE1084u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE1084u) goto L_08AE1084;
    return;
L_08AE1084:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1098u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 204u, 0x08A1D310u>(ctx, &aot_mem) && ctx.pc == 0x08AE1098u) goto L_08AE1098;
    return;
L_08AE1098:
    ctx.gpr[31] = (0x08AE10A0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE10A0u) goto L_08AE10A0;
    return;
L_08AE10A0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-24260), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE10B8;
      }
      goto L_08AE10B0;
    }
L_08AE10B0:
    ctx.gpr[31] = (0x08AE10B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 576u, 0x08ADE354u>(ctx, &aot_mem) && ctx.pc == 0x08AE10B8u) goto L_08AE10B8;
    return;
L_08AE10B8:
    ctx.gpr[31] = (0x08AE10C0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE10C0u) goto L_08AE10C0;
    return;
L_08AE10C0:
    ctx.gpr[31] = (0x08AE10C8u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 686u, 0x08ABF368u>(ctx, &aot_mem) && ctx.pc == 0x08AE10C8u) goto L_08AE10C8;
    return;
L_08AE10C8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE10F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AE110Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 200u, 0x08ADCB34u>(ctx, &aot_mem) && ctx.pc == 0x08AE110Cu) goto L_08AE110C;
    return;
L_08AE110C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE111C;
    }
L_08AE111C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(17496)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE1134:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE1144;
    }
L_08AE1144:
    ctx.gpr[16] = (ctx.gpr[16] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[16]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(17544)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE115C:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE116Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE116Cu) goto L_08AE116C;
    return;
L_08AE116C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE1174;
    }
L_08AE1174:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1184u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1184u) goto L_08AE1184;
    return;
L_08AE1184:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1194u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1194u) goto L_08AE1194;
    return;
L_08AE1194:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE119C;
    }
L_08AE119C:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE11ACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE11ACu) goto L_08AE11AC;
    return;
L_08AE11AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE11B4;
    }
L_08AE11B4:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE11C4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE11C4u) goto L_08AE11C4;
    return;
L_08AE11C4:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE11D4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE11D4u) goto L_08AE11D4;
    return;
L_08AE11D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE11DC;
    }
L_08AE11DC:
    ctx.gpr[4] = (0u | 227u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE11ECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE11ECu) goto L_08AE11EC;
    return;
L_08AE11EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE11F4;
    }
L_08AE11F4:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1204u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1204u) goto L_08AE1204;
    return;
L_08AE1204:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE120C;
    }
L_08AE120C:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE121Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE121Cu) goto L_08AE121C;
    return;
L_08AE121C:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE122Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE122Cu) goto L_08AE122C;
    return;
L_08AE122C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1254;
      }
      goto L_08AE1234;
    }
L_08AE1234:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1244u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1244u) goto L_08AE1244;
    return;
L_08AE1244:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1254u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1254u) goto L_08AE1254;
    return;
L_08AE1254:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE125C;
    }
L_08AE125C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1288;
      }
      goto L_08AE1268;
    }
L_08AE1268:
    ctx.gpr[4] = (0u | 207u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1278u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1278u) goto L_08AE1278;
    return;
L_08AE1278:
    ctx.gpr[4] = (0u | 234u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1288u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1288u) goto L_08AE1288;
    return;
L_08AE1288:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1290;
    }
L_08AE1290:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1298;
    }
L_08AE1298:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE12D4;
      }
      goto L_08AE12A4;
    }
L_08AE12A4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE1324;
      }
      goto L_08AE12AC;
    }
L_08AE12AC:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE12BCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE12BCu) goto L_08AE12BC;
    return;
L_08AE12BC:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE12CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE12CCu) goto L_08AE12CC;
    return;
L_08AE12CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1324;
      }
      goto L_08AE12D4;
    }
L_08AE12D4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE12EC;
      }
      goto L_08AE12DC;
    }
L_08AE12DC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1304;
      }
      goto L_08AE12E4;
    }
L_08AE12E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1324;
      }
      goto L_08AE12EC;
    }
L_08AE12EC:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE12FCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE12FCu) goto L_08AE12FC;
    return;
L_08AE12FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1324;
      }
      goto L_08AE1304;
    }
L_08AE1304:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1314u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1314u) goto L_08AE1314;
    return;
L_08AE1314:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1324u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1324u) goto L_08AE1324;
    return;
L_08AE1324:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE132C;
    }
L_08AE132C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1334;
    }
L_08AE1334:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1350;
      }
      goto L_08AE1340;
    }
L_08AE1340:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1350u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1350u) goto L_08AE1350;
    return;
L_08AE1350:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1358;
    }
L_08AE1358:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1424;
      }
      goto L_08AE1368;
    }
L_08AE1368:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AE13A4;
      }
      goto L_08AE1374;
    }
L_08AE1374:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AE13B4;
      }
      goto L_08AE137C;
    }
L_08AE137C:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE13DC;
      }
      goto L_08AE1384;
    }
L_08AE1384:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AE1404;
      }
      goto L_08AE138C;
    }
L_08AE138C:
    ctx.gpr[4] = (0u | 246u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE139Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE139Cu) goto L_08AE139C;
    return;
L_08AE139C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1424;
      }
      goto L_08AE13A4;
    }
L_08AE13A4:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE13B4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE13B4u) goto L_08AE13B4;
    return;
L_08AE13B4:
    ctx.gpr[4] = (0u | 197u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE13C4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE13C4u) goto L_08AE13C4;
    return;
L_08AE13C4:
    ctx.gpr[4] = (0u | 186u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE13D4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE13D4u) goto L_08AE13D4;
    return;
L_08AE13D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1424;
      }
      goto L_08AE13DC;
    }
L_08AE13DC:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE13ECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE13ECu) goto L_08AE13EC;
    return;
L_08AE13EC:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE13FCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE13FCu) goto L_08AE13FC;
    return;
L_08AE13FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1424;
      }
      goto L_08AE1404;
    }
L_08AE1404:
    ctx.gpr[4] = (0u | 197u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1414u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1414u) goto L_08AE1414;
    return;
L_08AE1414:
    ctx.gpr[4] = (0u | 186u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1424u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1424u) goto L_08AE1424;
    return;
L_08AE1424:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE142C;
    }
L_08AE142C:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE14F0;
      }
      goto L_08AE143C;
    }
L_08AE143C:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AE1488;
      }
      goto L_08AE1448;
    }
L_08AE1448:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AE14A0;
      }
      goto L_08AE1450;
    }
L_08AE1450:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE14C8;
      }
      goto L_08AE1458;
    }
L_08AE1458:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AE14E0;
      }
      goto L_08AE1460;
    }
L_08AE1460:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1470u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1470u) goto L_08AE1470;
    return;
L_08AE1470:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1480u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1480u) goto L_08AE1480;
    return;
L_08AE1480:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE14F0;
      }
      goto L_08AE1488;
    }
L_08AE1488:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1498u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1498u) goto L_08AE1498;
    return;
L_08AE1498:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE14F0;
      }
      goto L_08AE14A0;
    }
L_08AE14A0:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE14B0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE14B0u) goto L_08AE14B0;
    return;
L_08AE14B0:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE14C0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE14C0u) goto L_08AE14C0;
    return;
L_08AE14C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE14F0;
      }
      goto L_08AE14C8;
    }
L_08AE14C8:
    ctx.gpr[4] = (0u | 180u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE14D8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE14D8u) goto L_08AE14D8;
    return;
L_08AE14D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE14F0;
      }
      goto L_08AE14E0;
    }
L_08AE14E0:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE14F0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE14F0u) goto L_08AE14F0;
    return;
L_08AE14F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE14F8;
    }
L_08AE14F8:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1524;
      }
      goto L_08AE1504;
    }
L_08AE1504:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE154C;
      }
      goto L_08AE150C;
    }
L_08AE150C:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE151Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE151Cu) goto L_08AE151C;
    return;
L_08AE151C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE154C;
      }
      goto L_08AE1524;
    }
L_08AE1524:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE154C;
      }
      goto L_08AE152C;
    }
L_08AE152C:
    ctx.gpr[4] = (0u | 233u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE153Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE153Cu) goto L_08AE153C;
    return;
L_08AE153C:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE154Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE154Cu) goto L_08AE154C;
    return;
L_08AE154C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1554;
    }
L_08AE1554:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE155C;
    }
L_08AE155C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1564;
    }
L_08AE1564:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1580;
      }
      goto L_08AE1570;
    }
L_08AE1570:
    ctx.gpr[4] = (0u | 275u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1580u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1580u) goto L_08AE1580;
    return;
L_08AE1580:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE1590:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AE15A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 200u, 0x08ADCB34u>(ctx, &aot_mem) && ctx.pc == 0x08AE15A8u) goto L_08AE15A8;
    return;
L_08AE15A8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE15B8;
    }
L_08AE15B8:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(17576)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE15D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE15EC;
      }
      goto L_08AE15DC;
    }
L_08AE15DC:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE15ECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE15ECu) goto L_08AE15EC;
    return;
L_08AE15EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE15F4;
    }
L_08AE15F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1620;
      }
      goto L_08AE1600;
    }
L_08AE1600:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE1660;
      }
      goto L_08AE1608;
    }
L_08AE1608:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1618u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1618u) goto L_08AE1618;
    return;
L_08AE1618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1660;
      }
      goto L_08AE1620;
    }
L_08AE1620:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1638;
      }
      goto L_08AE1628;
    }
L_08AE1628:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1650;
      }
      goto L_08AE1630;
    }
L_08AE1630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1660;
      }
      goto L_08AE1638;
    }
L_08AE1638:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1648u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1648u) goto L_08AE1648;
    return;
L_08AE1648:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1660;
      }
      goto L_08AE1650;
    }
L_08AE1650:
    ctx.gpr[4] = (0u | 207u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1660u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1660u) goto L_08AE1660;
    return;
L_08AE1660:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE1668;
    }
L_08AE1668:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1694;
      }
      goto L_08AE1674;
    }
L_08AE1674:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE16D4;
      }
      goto L_08AE167C;
    }
L_08AE167C:
    ctx.gpr[4] = (0u | 265u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE168Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE168Cu) goto L_08AE168C;
    return;
L_08AE168C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE16D4;
      }
      goto L_08AE1694;
    }
L_08AE1694:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE16AC;
      }
      goto L_08AE169C;
    }
L_08AE169C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE16C4;
      }
      goto L_08AE16A4;
    }
L_08AE16A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE16D4;
      }
      goto L_08AE16AC;
    }
L_08AE16AC:
    ctx.gpr[4] = (0u | 227u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE16BCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE16BCu) goto L_08AE16BC;
    return;
L_08AE16BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE16D4;
      }
      goto L_08AE16C4;
    }
L_08AE16C4:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE16D4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE16D4u) goto L_08AE16D4;
    return;
L_08AE16D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE16DC;
    }
L_08AE16DC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1708;
      }
      goto L_08AE16E8;
    }
L_08AE16E8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE1748;
      }
      goto L_08AE16F0;
    }
L_08AE16F0:
    ctx.gpr[4] = (0u | 242u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1700u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1700u) goto L_08AE1700;
    return;
L_08AE1700:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1748;
      }
      goto L_08AE1708;
    }
L_08AE1708:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1720;
      }
      goto L_08AE1710;
    }
L_08AE1710:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1738;
      }
      goto L_08AE1718;
    }
L_08AE1718:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1748;
      }
      goto L_08AE1720;
    }
L_08AE1720:
    ctx.gpr[4] = (0u | 184u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1730u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1730u) goto L_08AE1730;
    return;
L_08AE1730:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1748;
      }
      goto L_08AE1738;
    }
L_08AE1738:
    ctx.gpr[4] = (0u | 197u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1748u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1748u) goto L_08AE1748;
    return;
L_08AE1748:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE1750;
    }
L_08AE1750:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE1758;
    }
L_08AE1758:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
        goto L_08AE1784;
    }
    goto L_08AE1764;
L_08AE1764:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE179C;
      }
      goto L_08AE176C;
    }
L_08AE176C:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE177Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE177Cu) goto L_08AE177C;
    return;
L_08AE177C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE179C;
      }
      goto L_08AE1784;
    }
L_08AE1784:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE179C;
      }
      goto L_08AE178C;
    }
L_08AE178C:
    ctx.gpr[4] = (0u | 265u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE179Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE179Cu) goto L_08AE179C;
    return;
L_08AE179C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE17A4;
    }
L_08AE17A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1858;
      }
      goto L_08AE17B4;
    }
L_08AE17B4:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AE17F0;
      }
      goto L_08AE17C0;
    }
L_08AE17C0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AE1808;
      }
      goto L_08AE17C8;
    }
L_08AE17C8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE1820;
      }
      goto L_08AE17D0;
    }
L_08AE17D0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AE1848;
      }
      goto L_08AE17D8;
    }
L_08AE17D8:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE17E8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE17E8u) goto L_08AE17E8;
    return;
L_08AE17E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1858;
      }
      goto L_08AE17F0;
    }
L_08AE17F0:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1800u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1800u) goto L_08AE1800;
    return;
L_08AE1800:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1858;
      }
      goto L_08AE1808;
    }
L_08AE1808:
    ctx.gpr[4] = (0u | 228u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1818u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1818u) goto L_08AE1818;
    return;
L_08AE1818:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1858;
      }
      goto L_08AE1820;
    }
L_08AE1820:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1830u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1830u) goto L_08AE1830;
    return;
L_08AE1830:
    ctx.gpr[4] = (0u | 193u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1840u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1840u) goto L_08AE1840;
    return;
L_08AE1840:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1858;
      }
      goto L_08AE1848;
    }
L_08AE1848:
    ctx.gpr[4] = (0u | 194u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1858u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1858u) goto L_08AE1858;
    return;
L_08AE1858:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE1860;
    }
L_08AE1860:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
        goto L_08AE188C;
    }
    goto L_08AE186C;
L_08AE186C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE18A4;
      }
      goto L_08AE1874;
    }
L_08AE1874:
    ctx.gpr[4] = (0u | 209u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1884u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1884u) goto L_08AE1884;
    return;
L_08AE1884:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18A4;
      }
      goto L_08AE188C;
    }
L_08AE188C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18A4;
      }
      goto L_08AE1894;
    }
L_08AE1894:
    ctx.gpr[4] = (0u | 209u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE18A4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE18A4u) goto L_08AE18A4;
    return;
L_08AE18A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE18AC;
    }
L_08AE18AC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18CC;
      }
      goto L_08AE18B8;
    }
L_08AE18B8:
    ctx.gpr[4] = (0u | 238u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE18C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE18C8u) goto L_08AE18C8;
    return;
L_08AE18C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    goto L_08AE18CC;
L_08AE18CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18D8;
      }
      goto L_08AE18D4;
    }
L_08AE18D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    goto L_08AE18D8;
L_08AE18D8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18F0;
      }
      goto L_08AE18E0;
    }
L_08AE18E0:
    ctx.gpr[4] = (0u | 240u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE18F0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE18F0u) goto L_08AE18F0;
    return;
L_08AE18F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE18F8;
    }
L_08AE18F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
        goto L_08AE1924;
    }
    goto L_08AE1904;
L_08AE1904:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE193C;
      }
      goto L_08AE190C;
    }
L_08AE190C:
    ctx.gpr[4] = (0u | 257u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE191Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE191Cu) goto L_08AE191C;
    return;
L_08AE191C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE193C;
      }
      goto L_08AE1924;
    }
L_08AE1924:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE193C;
      }
      goto L_08AE192C;
    }
L_08AE192C:
    ctx.gpr[4] = (0u | 278u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE193Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE193Cu) goto L_08AE193C;
    return;
L_08AE193C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE1944;
    }
L_08AE1944:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1960;
      }
      goto L_08AE1950;
    }
L_08AE1950:
    ctx.gpr[4] = (0u | 246u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1960u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1960u) goto L_08AE1960;
    return;
L_08AE1960:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE1970:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AE1988u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 200u, 0x08ADCB34u>(ctx, &aot_mem) && ctx.pc == 0x08AE1988u) goto L_08AE1988;
    return;
L_08AE1988:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (0u | 6u);
      if (branch_taken) {
          goto L_08AE19A4;
      }
      goto L_08AE1994;
    }
L_08AE1994:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE1B54;
      }
      goto L_08AE199C;
    }
L_08AE199C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AB0;
      }
      goto L_08AE19A4;
    }
L_08AE19A4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE1B54;
      }
      goto L_08AE19AC;
    }
L_08AE19AC:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1A08;
      }
      goto L_08AE19B8;
    }
L_08AE19B8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE1AA8;
      }
      goto L_08AE19C0;
    }
L_08AE19C0:
    ctx.gpr[4] = (0u | 197u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE19D0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE19D0u) goto L_08AE19D0;
    return;
L_08AE19D0:
    ctx.gpr[4] = (0u | 212u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE19E0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE19E0u) goto L_08AE19E0;
    return;
L_08AE19E0:
    ctx.gpr[4] = (0u | 259u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE19F0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE19F0u) goto L_08AE19F0;
    return;
L_08AE19F0:
    ctx.gpr[4] = (0u | 215u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A00u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A00u) goto L_08AE1A00;
    return;
L_08AE1A00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AA8;
      }
      goto L_08AE1A08;
    }
L_08AE1A08:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1A20;
      }
      goto L_08AE1A10;
    }
L_08AE1A10:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1A68;
      }
      goto L_08AE1A18;
    }
L_08AE1A18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AA8;
      }
      goto L_08AE1A20;
    }
L_08AE1A20:
    ctx.gpr[4] = (0u | 233u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A30u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A30u) goto L_08AE1A30;
    return;
L_08AE1A30:
    ctx.gpr[4] = (0u | 212u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A40u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A40u) goto L_08AE1A40;
    return;
L_08AE1A40:
    ctx.gpr[4] = (0u | 258u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A50u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A50u) goto L_08AE1A50;
    return;
L_08AE1A50:
    ctx.gpr[4] = (0u | 261u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A60u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A60u) goto L_08AE1A60;
    return;
L_08AE1A60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AA8;
      }
      goto L_08AE1A68;
    }
L_08AE1A68:
    ctx.gpr[4] = (0u | 198u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A78u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A78u) goto L_08AE1A78;
    return;
L_08AE1A78:
    ctx.gpr[4] = (0u | 215u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A88u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A88u) goto L_08AE1A88;
    return;
L_08AE1A88:
    ctx.gpr[4] = (0u | 191u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1A98u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A98u) goto L_08AE1A98;
    return;
L_08AE1A98:
    ctx.gpr[4] = (0u | 233u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1AA8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1AA8u) goto L_08AE1AA8;
    return;
L_08AE1AA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1B54;
      }
      goto L_08AE1AB0;
    }
L_08AE1AB0:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1B0C;
      }
      goto L_08AE1ABC;
    }
L_08AE1ABC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AE1B54;
      }
      goto L_08AE1AC4;
    }
L_08AE1AC4:
    ctx.gpr[4] = (0u | 205u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1AD4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1AD4u) goto L_08AE1AD4;
    return;
L_08AE1AD4:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1AE4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1AE4u) goto L_08AE1AE4;
    return;
L_08AE1AE4:
    ctx.gpr[4] = (0u | 198u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1AF4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1AF4u) goto L_08AE1AF4;
    return;
L_08AE1AF4:
    ctx.gpr[4] = (0u | 275u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1B04u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B04u) goto L_08AE1B04;
    return;
L_08AE1B04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1B54;
      }
      goto L_08AE1B0C;
    }
L_08AE1B0C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1B54;
      }
      goto L_08AE1B14;
    }
L_08AE1B14:
    ctx.gpr[4] = (0u | 186u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1B24u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B24u) goto L_08AE1B24;
    return;
L_08AE1B24:
    ctx.gpr[4] = (0u | 212u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1B34u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B34u) goto L_08AE1B34;
    return;
L_08AE1B34:
    ctx.gpr[4] = (0u | 233u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1B44u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B44u) goto L_08AE1B44;
    return;
L_08AE1B44:
    ctx.gpr[4] = (0u | 270u);
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[31] = (0x08AE1B54u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B54u) goto L_08AE1B54;
    return;
L_08AE1B54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE1B64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10368), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-144));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10368)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29184));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 14u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(8650), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-132));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8650)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 16u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10369), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-120));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10369)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 17u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(10370), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-108));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10370)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(14064));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 174u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1C08u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C08u) goto L_08AE1C08;
    return;
L_08AE1C08:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (0u | 77u);
    ctx.gpr[6] = (0u | 155u);
    ctx.gpr[7] = (0u | 210u);
    ctx.gpr[31] = (0x08AE1C20u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C20u) goto L_08AE1C20;
    return;
L_08AE1C20:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (0u | 75u);
    ctx.gpr[6] = (0u | 151u);
    ctx.gpr[7] = (0u | 75u);
    ctx.gpr[31] = (0x08AE1C38u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C38u) goto L_08AE1C38;
    return;
L_08AE1C38:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 217u);
    ctx.gpr[6] = (0u | 174u);
    ctx.gpr[7] = (0u | 87u);
    ctx.gpr[31] = (0x08AE1C50u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C50u) goto L_08AE1C50;
    return;
L_08AE1C50:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 252u);
    ctx.gpr[6] = (0u | 116u);
    ctx.gpr[7] = (0u | 186u);
    ctx.gpr[31] = (0x08AE1C68u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C68u) goto L_08AE1C68;
    return;
L_08AE1C68:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (0u | 151u);
    ctx.gpr[6] = (0u | 82u);
    ctx.gpr[7] = (0u | 197u);
    ctx.gpr[31] = (0x08AE1C80u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C80u) goto L_08AE1C80;
    return;
L_08AE1C80:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    ctx.gpr[5] = (0u | 237u);
    ctx.gpr[6] = (0u | 130u);
    ctx.gpr[7] = (0u | 180u);
    ctx.gpr[31] = (0x08AE1C98u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C98u) goto L_08AE1C98;
    return;
L_08AE1C98:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 153u);
    ctx.gpr[7] = (0u | 51u);
    ctx.gpr[31] = (0x08AE1CB0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1CB0u) goto L_08AE1CB0;
    return;
L_08AE1CB0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 227u);
    ctx.gpr[7] = (0u | 79u);
    ctx.gpr[31] = (0x08AE1CC8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1CC8u) goto L_08AE1CC8;
    return;
L_08AE1CC8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (0u | 174u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1CE0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1CE0u) goto L_08AE1CE0;
    return;
L_08AE1CE0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AE1CF8u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1CF8u) goto L_08AE1CF8;
    return;
L_08AE1CF8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (0u | 153u);
    ctx.gpr[6] = (0u | 153u);
    ctx.gpr[7] = (0u | 153u);
    ctx.gpr[31] = (0x08AE1D10u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1D10u) goto L_08AE1D10;
    return;
L_08AE1D10:
    ctx.gpr[31] = (0x08AE1D18u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-156));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE1D18u) goto L_08AE1D18;
    return;
L_08AE1D18:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE1D28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE1F28;
      }
      goto L_08AE1D60;
    }
L_08AE1D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AE1D98;
      }
      goto L_08AE1D80;
    }
L_08AE1D80:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1DA4;
      }
      goto L_08AE1D98;
    }
L_08AE1D98:
    ctx.gpr[31] = (0x08AE1DA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x08AE1DA0u) goto L_08AE1DA0;
    return;
L_08AE1DA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AE1DA4;
L_08AE1DA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1ED4;
      }
      goto L_08AE1DC4;
    }
L_08AE1DC4:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AE1DE4;
      }
      goto L_08AE1DD0;
    }
L_08AE1DD0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE1DF4;
      }
      goto L_08AE1DE4;
    }
L_08AE1DE4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08AE1DF4;
L_08AE1DF4:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE1E1C;
      }
      goto L_08AE1DFC;
    }
L_08AE1DFC:
    ctx.gpr[31] = (0x08AE1E04u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE1E04u) goto L_08AE1E04;
    return;
L_08AE1E04:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1E1C;
      }
      goto L_08AE1E10;
    }
L_08AE1E10:
    ctx.gpr[31] = (0x08AE1E18u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AE1E18u) goto L_08AE1E18;
    return;
L_08AE1E18:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1E1C;
L_08AE1E1C:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AE1E48u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE2BD8;
L_08AE1E48:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AE1E74;
      }
      goto L_08AE1E58;
    }
L_08AE1E58:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE1E6Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AE1E6Cu) goto L_08AE1E6C;
    return;
L_08AE1E6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AE1E74;
      }
      goto L_08AE1E74;
    }
L_08AE1E74:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AE1E88;
      }
      goto L_08AE1E80;
    }
L_08AE1E80:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AE1EA4;
      }
      goto L_08AE1E88;
    }
L_08AE1E88:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AE1EA0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AE1EA0u) goto L_08AE1EA0;
    return;
L_08AE1EA0:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_08AE1EA4;
L_08AE1EA4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1EC0;
      }
      goto L_08AE1EB8;
    }
L_08AE1EB8:
    ctx.gpr[31] = (0x08AE1EC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE1EC0u) goto L_08AE1EC0;
    return;
L_08AE1EC0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE1F28;
      }
      goto L_08AE1ED4;
    }
L_08AE1ED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE1EEC;
      }
      goto L_08AE1EE4;
    }
L_08AE1EE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AE1F08;
      }
      goto L_08AE1EEC;
    }
L_08AE1EEC:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AE1F00u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AE1F00u) goto L_08AE1F00;
    return;
L_08AE1F00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08AE1F08;
L_08AE1F08:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AE1F28;
L_08AE1F28:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE1F58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1056));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1028), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1044), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-84));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1032), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1036), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1040), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1048), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE1F8Cu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1F8Cu) goto L_08AE1F8C;
    return;
L_08AE1F8C:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AE1FA8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AE1FA8u) goto L_08AE1FA8;
    return;
L_08AE1FA8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    ctx.gpr[18] = (2232u << 16u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(17652));
      if (branch_taken) {
          goto L_08AE1FDC;
      }
      goto L_08AE1FCC;
    }
L_08AE1FCC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE1FDCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08AE1FDCu) goto L_08AE1FDC;
    return;
L_08AE1FDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2038;
      }
      goto L_08AE1FEC;
    }
L_08AE1FEC:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AE2018;
      }
      goto L_08AE1FF8;
    }
L_08AE1FF8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AE2020;
      }
      goto L_08AE2000;
    }
L_08AE2000:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2028;
      }
      goto L_08AE2008;
    }
L_08AE2008:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AE2030;
      }
      goto L_08AE2010;
    }
L_08AE2010:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-72));
      if (branch_taken) {
          goto L_08AE2038;
      }
      goto L_08AE2018;
    }
L_08AE2018:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-68));
      if (branch_taken) {
          goto L_08AE2038;
      }
      goto L_08AE2020;
    }
L_08AE2020:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-64));
      if (branch_taken) {
          goto L_08AE2038;
      }
      goto L_08AE2028;
    }
L_08AE2028:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-60));
      if (branch_taken) {
          goto L_08AE2038;
      }
      goto L_08AE2030;
    }
L_08AE2030:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-56));
      if (branch_taken) {
          goto L_08AE2038;
      }
      goto L_08AE2038;
    }
L_08AE2038:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE2054u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17624));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE2054u) goto L_08AE2054;
    return;
L_08AE2054:
    ctx.gpr[31] = (0x08AE205Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE205Cu) goto L_08AE205C;
    return;
L_08AE205C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2088;
      }
      goto L_08AE2068;
    }
L_08AE2068:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE2080u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17676));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE2080u) goto L_08AE2080;
    return;
L_08AE2080:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2090;
      }
      goto L_08AE2088;
    }
L_08AE2088:
    ctx.gpr[31] = (0x08AE2090u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AE2090u) goto L_08AE2090;
    return;
L_08AE2090:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE209Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AE2BEC;
L_08AE209C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1028)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1032)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1036)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1040)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1044)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1048)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1056));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE20C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE2204;
      }
      goto L_08AE20EC;
    }
L_08AE20EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(36));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08AE2178;
      }
      goto L_08AE211C;
    }
L_08AE211C:
    ctx.gpr[19] = (0u | 0u);
    goto L_08AE2120;
L_08AE2120:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
        goto L_08AE2154;
    }
    goto L_08AE2130;
L_08AE2130:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE214Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE214Cu) goto L_08AE214C;
    return;
L_08AE214C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    goto L_08AE2154;
L_08AE2154:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2120;
      }
      goto L_08AE2178;
    }
L_08AE2178:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), 0u);
      if (branch_taken) {
          goto L_08AE21B0;
      }
      goto L_08AE218C;
    }
L_08AE218C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AE21B0;
      }
      goto L_08AE2198;
    }
L_08AE2198:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE21B0;
      }
      goto L_08AE21A0;
    }
L_08AE21A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE21B0;
      }
      goto L_08AE21A8;
    }
L_08AE21A8:
    ctx.gpr[31] = (0x08AE21B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE21B0u) goto L_08AE21B0;
    return;
L_08AE21B0:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE21D0;
      }
      goto L_08AE21B8;
    }
L_08AE21B8:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AE21D0;
      }
      goto L_08AE21C0;
    }
L_08AE21C0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE21D0;
      }
      goto L_08AE21C8;
    }
L_08AE21C8:
    ctx.gpr[31] = (0x08AE21D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE21D0u) goto L_08AE21D0;
    return;
L_08AE21D0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08AE21F4;
      }
      goto L_08AE21D8;
    }
L_08AE21D8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE21F0;
      }
      goto L_08AE21E0;
    }
L_08AE21E0:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
        goto L_08AE21F4;
    }
    goto L_08AE21E8;
L_08AE21E8:
    ctx.gpr[31] = (0x08AE21F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE21F0u) goto L_08AE21F0;
    return;
L_08AE21F0:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    goto L_08AE21F4;
L_08AE21F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2204;
      }
      goto L_08AE21FC;
    }
L_08AE21FC:
    ctx.gpr[31] = (0x08AE2204u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE2204u) goto L_08AE2204;
    return;
L_08AE2204:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2228:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[21] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AE2334;
      }
      goto L_08AE2278;
    }
L_08AE2278:
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-96));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27456));
    goto L_08AE2288;
L_08AE2288:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AE22A8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE22A8u) goto L_08AE22A8;
    return;
L_08AE22A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE22C8;
      }
      goto L_08AE22B4;
    }
L_08AE22B4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[19]);
    ctx.gpr[31] = (0x08AE22C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AE22C0u) goto L_08AE22C0;
    return;
L_08AE22C0:
    ctx.gpr[31] = (0x08AE22C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE22C8u) goto L_08AE22C8;
    return;
L_08AE22C8:
    ctx.gpr[31] = (0x08AE22D0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x08AE22D0u) goto L_08AE22D0;
    return;
L_08AE22D0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2304;
      }
      goto L_08AE22D8;
    }
L_08AE22D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
        goto L_08AE22FC;
    }
    goto L_08AE22E4;
L_08AE22E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[19]);
    ctx.gpr[31] = (0x08AE22F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AE22F0u) goto L_08AE22F0;
    return;
L_08AE22F0:
    ctx.gpr[31] = (0x08AE22F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE22F8u) goto L_08AE22F8;
    return;
L_08AE22F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(52)));
    goto L_08AE22FC;
L_08AE22FC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
        goto L_08AE230C;
    }
    goto L_08AE2304;
L_08AE2304:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2334;
      }
      goto L_08AE230C;
    }
L_08AE230C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[21] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2288;
      }
      goto L_08AE2334;
    }
L_08AE2334:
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
L_08AE2358:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE23E8;
      }
      goto L_08AE239C;
    }
L_08AE239C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AE23BCu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE23BCu) goto L_08AE23BC;
    return;
L_08AE23BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE239C;
      }
      goto L_08AE23E8;
    }
L_08AE23E8:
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
L_08AE2400:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2490;
      }
      goto L_08AE2444;
    }
L_08AE2444:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AE2464u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE2464u) goto L_08AE2464;
    return;
L_08AE2464:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2444;
      }
      goto L_08AE2490;
    }
L_08AE2490:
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
L_08AE24A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[21] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AE25E0;
      }
      goto L_08AE24FC;
    }
L_08AE24FC:
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(-96));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-27456));
    goto L_08AE250C;
L_08AE250C:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2528;
      }
      goto L_08AE2520;
    }
L_08AE2520:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE25D0;
      }
      goto L_08AE2528;
    }
L_08AE2528:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2548;
      }
      goto L_08AE2534;
    }
L_08AE2534:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[20]);
    ctx.gpr[31] = (0x08AE2540u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AE2540u) goto L_08AE2540;
    return;
L_08AE2540:
    ctx.gpr[31] = (0x08AE2548u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE2548u) goto L_08AE2548;
    return;
L_08AE2548:
    ctx.gpr[31] = (0x08AE2550u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08AE2550u) goto L_08AE2550;
    return;
L_08AE2550:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AE259C;
      }
      goto L_08AE2558;
    }
L_08AE2558:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AE259C;
      }
      goto L_08AE2564;
    }
L_08AE2564:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(80));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AE257Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE257Cu) goto L_08AE257C;
    return;
L_08AE257C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
      if (branch_taken) {
          goto L_08AE25D0;
      }
      goto L_08AE259C;
    }
L_08AE259C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE25B4u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE25B4u) goto L_08AE25B4;
    return;
L_08AE25B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    goto L_08AE25D0;
L_08AE25D0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE250C;
      }
      goto L_08AE25E0;
    }
L_08AE25E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2608:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE2644;
      }
      goto L_08AE262C;
    }
L_08AE262C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE263Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AE263Cu) goto L_08AE263C;
    return;
L_08AE263C:
    ctx.gpr[31] = (0x08AE2644u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-96));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AE2644u) goto L_08AE2644;
    return;
L_08AE2644:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE2650u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 553u, 0x0882E704u>(ctx, &aot_mem) && ctx.pc == 0x08AE2650u) goto L_08AE2650;
    return;
L_08AE2650:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE266C;
      }
      goto L_08AE2658;
    }
L_08AE2658:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2674;
      }
      goto L_08AE2664;
    }
L_08AE2664:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE26A8;
      }
      goto L_08AE266C;
    }
L_08AE266C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AE26A8;
      }
      goto L_08AE2674;
    }
L_08AE2674:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AE2688u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE2BB8;
L_08AE2688:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE26A8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE26A8u) goto L_08AE26A8;
    return;
L_08AE26A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE26BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 2u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2758;
      }
      goto L_08AE2710;
    }
L_08AE2710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2728u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08AE2728u) goto L_08AE2728;
    return;
L_08AE2728:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2738;
      }
      goto L_08AE2730;
    }
L_08AE2730:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE2738;
      }
      goto L_08AE2738;
    }
L_08AE2738:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2748;
      }
      goto L_08AE2740;
    }
L_08AE2740:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AE275C;
      }
      goto L_08AE2748;
    }
L_08AE2748:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2710;
      }
      goto L_08AE2758;
    }
L_08AE2758:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AE275C;
L_08AE275C:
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
L_08AE2780:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE27A0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AE26BC;
L_08AE27A0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE27F8;
      }
      goto L_08AE27AC;
    }
L_08AE27AC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE27E0;
      }
      goto L_08AE27B4;
    }
L_08AE27B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08AE27C8u);
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x08AE27C8u) goto L_08AE27C8;
    return;
L_08AE27C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE27D8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE27D8u) goto L_08AE27D8;
    return;
L_08AE27D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE27E8;
      }
      goto L_08AE27E0;
    }
L_08AE27E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE27E8;
      }
      goto L_08AE27E8;
    }
L_08AE27E8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AE27F8;
      }
      goto L_08AE27F0;
    }
L_08AE27F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE27FC;
      }
      goto L_08AE27F8;
    }
L_08AE27F8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AE27FC;
L_08AE27FC:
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
L_08AE2818:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE28FC;
      }
      goto L_08AE2868;
    }
L_08AE2868:
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[17]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE28A4;
      }
      goto L_08AE2878;
    }
L_08AE2878:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08AE288Cu);
    ctx.gpr[21] = (ctx.gpr[19] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x08AE288Cu) goto L_08AE288C;
    return;
L_08AE288C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE289Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE289Cu) goto L_08AE289C;
    return;
L_08AE289C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE28AC;
      }
      goto L_08AE28A4;
    }
L_08AE28A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE28AC;
      }
      goto L_08AE28AC;
    }
L_08AE28AC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
        goto L_08AE28D4;
    }
    goto L_08AE28B8;
L_08AE28B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(104));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE28D0u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE28D0u) goto L_08AE28D0;
    return;
L_08AE28D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    goto L_08AE28D4;
L_08AE28D4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2868;
      }
      goto L_08AE28FC;
    }
L_08AE28FC:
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
L_08AE2920:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE29B0;
      }
      goto L_08AE2964;
    }
L_08AE2964:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(72));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AE2984u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE2984u) goto L_08AE2984;
    return;
L_08AE2984:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2964;
      }
      goto L_08AE29B0;
    }
L_08AE29B0:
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
L_08AE29C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE29E0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(24));
    goto L_08AE26BC;
L_08AE29E0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 6u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE2A04u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE2A04u) goto L_08AE2A04;
    return;
L_08AE2A04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2A14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE2A28u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AE26BC;
L_08AE2A28:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2A3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE2A8C;
      }
      goto L_08AE2A70;
    }
L_08AE2A70:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2A84;
      }
      goto L_08AE2A78;
    }
L_08AE2A78:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08AE2A84;
L_08AE2A84:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE2B98;
      }
      goto L_08AE2A8C;
    }
L_08AE2A8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE2ACC;
      }
      goto L_08AE2ABC;
    }
L_08AE2ABC:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AE2AD8;
      }
      goto L_08AE2ACC;
    }
L_08AE2ACC:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
    goto L_08AE2AD8;
L_08AE2AD8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2B18;
      }
      goto L_08AE2AE0;
    }
L_08AE2AE0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE2AF4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2AF4u) goto L_08AE2AF4;
    return;
L_08AE2AF4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AE2B18;
      }
      goto L_08AE2B04;
    }
L_08AE2B04:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2B10u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AE2B10u) goto L_08AE2B10;
    return;
L_08AE2B10:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AE2B18;
L_08AE2B18:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE2B2C;
      }
      goto L_08AE2B24;
    }
L_08AE2B24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AE2B48;
      }
      goto L_08AE2B2C;
    }
L_08AE2B2C:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE2B40u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AE2B40u) goto L_08AE2B40;
    return;
L_08AE2B40:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AE2B48;
L_08AE2B48:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
        goto L_08AE2B70;
    }
    goto L_08AE2B5C;
L_08AE2B5C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AE2B5C;
      }
      goto L_08AE2B6C;
    }
L_08AE2B6C:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08AE2B70;
L_08AE2B70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AE2B84;
      }
      goto L_08AE2B7C;
    }
L_08AE2B7C:
    ctx.gpr[31] = (0x08AE2B84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2B84u) goto L_08AE2B84;
    return;
L_08AE2B84:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    goto L_08AE2B98;
L_08AE2B98:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2BB8:
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 3u);
      if (branch_taken) {
          goto L_08AE2BCC;
      }
      goto L_08AE2BC4;
    }
L_08AE2BC4:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AE2BD0;
      }
      goto L_08AE2BCC;
    }
L_08AE2BCC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    goto L_08AE2BD0;
L_08AE2BD0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2BD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2BEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE2C28u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 472u, 0x08985C40u>(ctx, &aot_mem) && ctx.pc == 0x08AE2C28u) goto L_08AE2C28;
    return;
L_08AE2C28:
    ctx.gpr[20] = (2234u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(23792));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AE2C34;
L_08AE2C34:
    ctx.gpr[31] = (0x08AE2C3Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 476u, 0x08985CD8u>(ctx, &aot_mem) && ctx.pc == 0x08AE2C3Cu) goto L_08AE2C3C;
    return;
L_08AE2C3C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2C5C;
      }
      goto L_08AE2C44;
    }
L_08AE2C44:
    ctx.gpr[31] = (0x08AE2C4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08AE2C4Cu) goto L_08AE2C4C;
    return;
L_08AE2C4C:
    ctx.gpr[31] = (0x08AE2C54u);
    ctx.gpr[4] = (0u | 1000u);
    ctx.pc = 0x08B737ECu;
    return;
L_08AE2C54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AE2C34;
      }
      goto L_08AE2C5C;
    }
L_08AE2C5C:
    ctx.gpr[31] = (0x08AE2C64u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 163u, 0x08984A18u>(ctx, &aot_mem) && ctx.pc == 0x08AE2C64u) goto L_08AE2C64;
    return;
L_08AE2C64:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 131u);
    ctx.gpr[31] = (0x08AE2C78u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2C78u) goto L_08AE2C78;
    return;
L_08AE2C78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2C84u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AE2C84u) goto L_08AE2C84;
    return;
L_08AE2C84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE2C98;
      }
      goto L_08AE2C90;
    }
L_08AE2C90:
    ctx.gpr[31] = (0x08AE2C98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2C98u) goto L_08AE2C98;
    return;
L_08AE2C98:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AE2CD4;
      }
      goto L_08AE2CA0;
    }
L_08AE2CA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AE2CB4;
      }
      goto L_08AE2CAC;
    }
L_08AE2CAC:
    ctx.gpr[31] = (0x08AE2CB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08AE2CB4u) goto L_08AE2CB4;
    return;
L_08AE2CB4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE2CCCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 105u, 0x089846FCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2CCCu) goto L_08AE2CCC;
    return;
L_08AE2CCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE34AC;
      }
      goto L_08AE2CD4;
    }
L_08AE2CD4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AE2CE4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2CE4u) goto L_08AE2CE4;
    return;
L_08AE2CE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2CF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2CF0u) goto L_08AE2CF0;
    return;
L_08AE2CF0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE2CFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AE2CFCu) goto L_08AE2CFC;
    return;
L_08AE2CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
        goto L_08AE2D80;
    }
    goto L_08AE2D1C;
L_08AE2D1C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE2D3C;
      }
      goto L_08AE2D24;
    }
L_08AE2D24:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE2D34u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AE2D34u) goto L_08AE2D34;
    return;
L_08AE2D34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    goto L_08AE2D3C;
L_08AE2D3C:
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AE2D78;
      }
      goto L_08AE2D4C;
    }
L_08AE2D4C:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE2D6C;
      }
      goto L_08AE2D5C;
    }
L_08AE2D5C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE2D68u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AE2D68u) goto L_08AE2D68;
    return;
L_08AE2D68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    goto L_08AE2D6C;
L_08AE2D6C:
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AE2D78;
L_08AE2D78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE2DC4;
      }
      goto L_08AE2D80;
    }
L_08AE2D80:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
        goto L_08AE2DA8;
    }
    goto L_08AE2D88;
L_08AE2D88:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AE2D98u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AE2D98u) goto L_08AE2D98;
    return;
L_08AE2D98:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
    goto L_08AE2DA8;
L_08AE2DA8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(120), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(121), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(121));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE2DC0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AE1D28;
L_08AE2DC0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08AE2DC4;
L_08AE2DC4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2DD4;
      }
      goto L_08AE2DCC;
    }
L_08AE2DCC:
    ctx.gpr[31] = (0x08AE2DD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2DD4u) goto L_08AE2DD4;
    return;
L_08AE2DD4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 130u);
    ctx.gpr[31] = (0x08AE2DE4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2DE4u) goto L_08AE2DE4;
    return;
L_08AE2DE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2DF0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AE2DF0u) goto L_08AE2DF0;
    return;
L_08AE2DF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE2E04;
      }
      goto L_08AE2DFC;
    }
L_08AE2DFC:
    ctx.gpr[31] = (0x08AE2E04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E04u) goto L_08AE2E04;
    return;
L_08AE2E04:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2E40;
      }
      goto L_08AE2E0C;
    }
L_08AE2E0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AE2E20;
      }
      goto L_08AE2E18;
    }
L_08AE2E18:
    ctx.gpr[31] = (0x08AE2E20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08AE2E20u) goto L_08AE2E20;
    return;
L_08AE2E20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE2E38u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 105u, 0x089846FCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E38u) goto L_08AE2E38;
    return;
L_08AE2E38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE34AC;
      }
      goto L_08AE2E40;
    }
L_08AE2E40:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 175u);
    ctx.gpr[31] = (0x08AE2E50u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E50u) goto L_08AE2E50;
    return;
L_08AE2E50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2E5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E5Cu) goto L_08AE2E5C;
    return;
L_08AE2E5C:
    ctx.gpr[31] = (0x08AE2E64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AE2E64u) goto L_08AE2E64;
    return;
L_08AE2E64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AE2E78;
      }
      goto L_08AE2E70;
    }
L_08AE2E70:
    ctx.gpr[31] = (0x08AE2E78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E78u) goto L_08AE2E78;
    return;
L_08AE2E78:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 176u);
    ctx.gpr[31] = (0x08AE2E88u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E88u) goto L_08AE2E88;
    return;
L_08AE2E88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2E94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2E94u) goto L_08AE2E94;
    return;
L_08AE2E94:
    ctx.gpr[31] = (0x08AE2E9Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AE2E9Cu) goto L_08AE2E9C;
    return;
L_08AE2E9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(16), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AE2EB0;
      }
      goto L_08AE2EA8;
    }
L_08AE2EA8:
    ctx.gpr[31] = (0x08AE2EB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2EB0u) goto L_08AE2EB0;
    return;
L_08AE2EB0:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 132u);
    ctx.gpr[31] = (0x08AE2EC0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2EC0u) goto L_08AE2EC0;
    return;
L_08AE2EC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2ECCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AE2ECCu) goto L_08AE2ECC;
    return;
L_08AE2ECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE2EE0;
      }
      goto L_08AE2ED8;
    }
L_08AE2ED8:
    ctx.gpr[31] = (0x08AE2EE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2EE0u) goto L_08AE2EE0;
    return;
L_08AE2EE0:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AE2F1C;
      }
      goto L_08AE2EE8;
    }
L_08AE2EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AE2EFC;
      }
      goto L_08AE2EF4;
    }
L_08AE2EF4:
    ctx.gpr[31] = (0x08AE2EFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08AE2EFCu) goto L_08AE2EFC;
    return;
L_08AE2EFC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE2F14u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 105u, 0x089846FCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2F14u) goto L_08AE2F14;
    return;
L_08AE2F14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE34AC;
      }
      goto L_08AE2F1C;
    }
L_08AE2F1C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AE2F2Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2F2Cu) goto L_08AE2F2C;
    return;
L_08AE2F2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE2F38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2F38u) goto L_08AE2F38;
    return;
L_08AE2F38:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE2F44u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AE2F44u) goto L_08AE2F44;
    return;
L_08AE2F44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[18] = (ctx.gpr[17] - ctx.gpr[16]);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[20] = (ctx.gpr[22] + static_cast<std::uint32_t>(24));
      if (branch_taken) {
          goto L_08AE2FC8;
      }
      goto L_08AE2F64;
    }
L_08AE2F64:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE2F84;
      }
      goto L_08AE2F6C;
    }
L_08AE2F6C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE2F7Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AE2F7Cu) goto L_08AE2F7C;
    return;
L_08AE2F7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    goto L_08AE2F84;
L_08AE2F84:
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AE2FC0;
      }
      goto L_08AE2F94;
    }
L_08AE2F94:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE2FB4;
      }
      goto L_08AE2FA4;
    }
L_08AE2FA4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE2FB0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AE2FB0u) goto L_08AE2FB0;
    return;
L_08AE2FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(28)));
    goto L_08AE2FB4;
L_08AE2FB4:
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    goto L_08AE2FC0;
L_08AE2FC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE3010;
      }
      goto L_08AE2FC8;
    }
L_08AE2FC8:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
        goto L_08AE2FF4;
    }
    goto L_08AE2FD4;
L_08AE2FD4:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AE2FE4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AE2FE4u) goto L_08AE2FE4;
    return;
L_08AE2FE4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
    goto L_08AE2FF4;
L_08AE2FF4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(122), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(123), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(123));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AE300Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    goto L_08AE1D28;
L_08AE300C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08AE3010;
L_08AE3010:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3020;
      }
      goto L_08AE3018;
    }
L_08AE3018:
    ctx.gpr[31] = (0x08AE3020u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3020u) goto L_08AE3020;
    return;
L_08AE3020:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 133u);
    ctx.gpr[31] = (0x08AE3030u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3030u) goto L_08AE3030;
    return;
L_08AE3030:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE303Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AE303Cu) goto L_08AE303C;
    return;
L_08AE303C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE3050;
      }
      goto L_08AE3048;
    }
L_08AE3048:
    ctx.gpr[31] = (0x08AE3050u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3050u) goto L_08AE3050;
    return;
L_08AE3050:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AE3478;
      }
      goto L_08AE3058;
    }
L_08AE3058:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17704));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(17728));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-44));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(17748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(0));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17768));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    ctx.gpr[30] = (2232u << 16u);
    ctx.gpr[23] = (2232u << 16u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-84));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(108));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[5]);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(17788));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(17812));
    goto L_08AE30C0;
L_08AE30C0:
    ctx.gpr[31] = (0x08AE30C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08AE30C8u) goto L_08AE30C8;
    return;
L_08AE30C8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 134u);
    ctx.gpr[31] = (0x08AE30DCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE30DCu) goto L_08AE30DC;
    return;
L_08AE30DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x08AE30E8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AE30E8u) goto L_08AE30E8;
    return;
L_08AE30E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE30FC;
      }
      goto L_08AE30F4;
    }
L_08AE30F4:
    ctx.gpr[31] = (0x08AE30FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE30FCu) goto L_08AE30FC;
    return;
L_08AE30FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AE3114;
      }
      goto L_08AE310C;
    }
L_08AE310C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AE3114;
      }
      goto L_08AE3114;
    }
L_08AE3114:
    ctx.gpr[31] = (0x08AE311Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE311Cu) goto L_08AE311C;
    return;
L_08AE311C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3150;
      }
      goto L_08AE3124;
    }
L_08AE3124:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3130u);
    ctx.gpr[4] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3130u) goto L_08AE3130;
    return;
L_08AE3130:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3148;
      }
      goto L_08AE313C;
    }
L_08AE313C:
    ctx.gpr[31] = (0x08AE3144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 418u, 0x089722ACu>(ctx, &aot_mem) && ctx.pc == 0x08AE3144u) goto L_08AE3144;
    return;
L_08AE3144:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3148;
L_08AE3148:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE3150;
    }
L_08AE3150:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AE3164;
      }
      goto L_08AE315C;
    }
L_08AE315C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AE3164;
      }
      goto L_08AE3164;
    }
L_08AE3164:
    ctx.gpr[31] = (0x08AE316Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE316Cu) goto L_08AE316C;
    return;
L_08AE316C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE31A0;
      }
      goto L_08AE3174;
    }
L_08AE3174:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3180u);
    ctx.gpr[4] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3180u) goto L_08AE3180;
    return;
L_08AE3180:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3198;
      }
      goto L_08AE318C;
    }
L_08AE318C:
    ctx.gpr[31] = (0x08AE3194u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 388u, 0x089BA0ACu>(ctx, &aot_mem) && ctx.pc == 0x08AE3194u) goto L_08AE3194;
    return;
L_08AE3194:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3198;
L_08AE3198:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE31A0;
    }
L_08AE31A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AE31B4;
      }
      goto L_08AE31AC;
    }
L_08AE31AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AE31B4;
      }
      goto L_08AE31B4;
    }
L_08AE31B4:
    ctx.gpr[31] = (0x08AE31BCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE31BCu) goto L_08AE31BC;
    return;
L_08AE31BC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE31F0;
      }
      goto L_08AE31C4;
    }
L_08AE31C4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE31D0u);
    ctx.gpr[4] = (0u | 212u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE31D0u) goto L_08AE31D0;
    return;
L_08AE31D0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE31E8;
      }
      goto L_08AE31DC;
    }
L_08AE31DC:
    ctx.gpr[31] = (0x08AE31E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0064_entry, 64u, 41u, 0x08904258u>(ctx, &aot_mem) && ctx.pc == 0x08AE31E4u) goto L_08AE31E4;
    return;
L_08AE31E4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE31E8;
L_08AE31E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE31F0;
    }
L_08AE31F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AE3204;
      }
      goto L_08AE31FC;
    }
L_08AE31FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AE3204;
      }
      goto L_08AE3204;
    }
L_08AE3204:
    ctx.gpr[31] = (0x08AE320Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE320Cu) goto L_08AE320C;
    return;
L_08AE320C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3240;
      }
      goto L_08AE3214;
    }
L_08AE3214:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3220u);
    ctx.gpr[4] = (0u | 252u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3220u) goto L_08AE3220;
    return;
L_08AE3220:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3238;
      }
      goto L_08AE322C;
    }
L_08AE322C:
    ctx.gpr[31] = (0x08AE3234u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 496u, 0x0884EA04u>(ctx, &aot_mem) && ctx.pc == 0x08AE3234u) goto L_08AE3234;
    return;
L_08AE3234:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3238;
L_08AE3238:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE3240;
    }
L_08AE3240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AE3254;
      }
      goto L_08AE324C;
    }
L_08AE324C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AE3254;
      }
      goto L_08AE3254;
    }
L_08AE3254:
    ctx.gpr[31] = (0x08AE325Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE325Cu) goto L_08AE325C;
    return;
L_08AE325C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3290;
      }
      goto L_08AE3264;
    }
L_08AE3264:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3270u);
    ctx.gpr[4] = (0u | 276u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3270u) goto L_08AE3270;
    return;
L_08AE3270:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3288;
      }
      goto L_08AE327C;
    }
L_08AE327C:
    ctx.gpr[31] = (0x08AE3284u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 678u, 0x08B3F224u>(ctx, &aot_mem) && ctx.pc == 0x08AE3284u) goto L_08AE3284;
    return;
L_08AE3284:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3288;
L_08AE3288:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE3290;
    }
L_08AE3290:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
        goto L_08AE32A4;
    }
    goto L_08AE329C;
L_08AE329C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08AE32A4;
      }
      goto L_08AE32A4;
    }
L_08AE32A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[31] = (0x08AE32B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE32B0u) goto L_08AE32B0;
    return;
L_08AE32B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE32B8;
    }
L_08AE32B8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 170u);
    ctx.gpr[31] = (0x08AE32C8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE32C8u) goto L_08AE32C8;
    return;
L_08AE32C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (0x08AE32D4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AE32D4u) goto L_08AE32D4;
    return;
L_08AE32D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE32E8;
      }
      goto L_08AE32E0;
    }
L_08AE32E0:
    ctx.gpr[31] = (0x08AE32E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE32E8u) goto L_08AE32E8;
    return;
L_08AE32E8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AE32F8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE32F8u) goto L_08AE32F8;
    return;
L_08AE32F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (0x08AE3304u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3304u) goto L_08AE3304;
    return;
L_08AE3304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE3318;
      }
      goto L_08AE3310;
    }
L_08AE3310:
    ctx.gpr[31] = (0x08AE3318u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3318u) goto L_08AE3318;
    return;
L_08AE3318:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[31] = (0x08AE3324u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE3324u) goto L_08AE3324;
    return;
L_08AE3324:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3358;
      }
      goto L_08AE332C;
    }
L_08AE332C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3338u);
    ctx.gpr[4] = (0u | 236u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3338u) goto L_08AE3338;
    return;
L_08AE3338:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3350;
      }
      goto L_08AE3344;
    }
L_08AE3344:
    ctx.gpr[31] = (0x08AE334Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 470u, 0x0897B894u>(ctx, &aot_mem) && ctx.pc == 0x08AE334Cu) goto L_08AE334C;
    return;
L_08AE334C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3350;
L_08AE3350:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE3358;
    }
L_08AE3358:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[31] = (0x08AE3364u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE3364u) goto L_08AE3364;
    return;
L_08AE3364:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3398;
      }
      goto L_08AE336C;
    }
L_08AE336C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3378u);
    ctx.gpr[4] = (0u | 260u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3378u) goto L_08AE3378;
    return;
L_08AE3378:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3390;
      }
      goto L_08AE3384;
    }
L_08AE3384:
    ctx.gpr[31] = (0x08AE338Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0211_entry, 211u, 47u, 0x08B50358u>(ctx, &aot_mem) && ctx.pc == 0x08AE338Cu) goto L_08AE338C;
    return;
L_08AE338C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3390;
L_08AE3390:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE3398;
    }
L_08AE3398:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE33A4u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE33A4u) goto L_08AE33A4;
    return;
L_08AE33A4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE33D8;
      }
      goto L_08AE33AC;
    }
L_08AE33AC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE33B8u);
    ctx.gpr[4] = (0u | 184u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE33B8u) goto L_08AE33B8;
    return;
L_08AE33B8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE33D0;
      }
      goto L_08AE33C4;
    }
L_08AE33C4:
    ctx.gpr[31] = (0x08AE33CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 744u, 0x08B1FD00u>(ctx, &aot_mem) && ctx.pc == 0x08AE33CCu) goto L_08AE33CC;
    return;
L_08AE33CC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE33D0;
L_08AE33D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE33D8;
    }
L_08AE33D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE33E4u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 80u, 0x08B58560u>(ctx, &aot_mem) && ctx.pc == 0x08AE33E4u) goto L_08AE33E4;
    return;
L_08AE33E4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE33EC;
    }
L_08AE33EC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE33F8u);
    ctx.gpr[4] = (0u | 332u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE33F8u) goto L_08AE33F8;
    return;
L_08AE33F8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3410;
      }
      goto L_08AE3404;
    }
L_08AE3404:
    ctx.gpr[31] = (0x08AE340Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 111u, 0x088B89FCu>(ctx, &aot_mem) && ctx.pc == 0x08AE340Cu) goto L_08AE340C;
    return;
L_08AE340C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE3410;
L_08AE3410:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3440;
      }
      goto L_08AE3418;
    }
L_08AE3418:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AE3434u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3434u) goto L_08AE3434;
    return;
L_08AE3434:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AE3440u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AE2A3C;
L_08AE3440:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 133u);
    ctx.gpr[31] = (0x08AE3450u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3450u) goto L_08AE3450;
    return;
L_08AE3450:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (0x08AE345Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 149u, 0x08984988u>(ctx, &aot_mem) && ctx.pc == 0x08AE345Cu) goto L_08AE345C;
    return;
L_08AE345C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE3470;
      }
      goto L_08AE3468;
    }
L_08AE3468:
    ctx.gpr[31] = (0x08AE3470u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3470u) goto L_08AE3470;
    return;
L_08AE3470:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE30C0;
      }
      goto L_08AE3478;
    }
L_08AE3478:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE3490;
      }
      goto L_08AE3488;
    }
L_08AE3488:
    ctx.gpr[31] = (0x08AE3490u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08AE3490u) goto L_08AE3490;
    return;
L_08AE3490:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[31] = (0x08AE34A8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 105u, 0x089846FCu>(ctx, &aot_mem) && ctx.pc == 0x08AE34A8u) goto L_08AE34A8;
    return;
L_08AE34A8:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AE34AC;
L_08AE34AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE34DC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[8]);
    ctx.gpr[9] = (0u | 65535u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[9]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[10] = (ctx.gpr[10] | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[11]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5))))));
    ctx.gpr[5] = (ctx.gpr[5] | 2u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[10] = (ctx.gpr[10] | 192u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[10]));
    ctx.gpr[5] = (ctx.gpr[11] & ctx.gpr[6]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31392));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[10] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(85))))));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[9]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[7] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE35D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[8]);
    ctx.gpr[8] = (0u | 65535u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[9]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(84))))));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[9] = (ctx.gpr[9] | 1u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(5))))));
    ctx.gpr[4] = (ctx.gpr[4] | 192u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(84))))));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[9] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[9] = (ctx.gpr[10] | 2u);
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31392));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(84))))));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(85))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[8]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[7] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE3718;
      }
      goto L_08AE36D0;
    }
L_08AE36D0:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08AE36E4;
    }
    goto L_08AE36D8;
L_08AE36D8:
    ctx.gpr[31] = (0x08AE36E0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE36E0u) goto L_08AE36E0;
    return;
L_08AE36E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_08AE36E4;
L_08AE36E4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE36F8u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE36F8u) goto L_08AE36F8;
    return;
L_08AE36F8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[31] = (0x08AE3704u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 11u, 0x08AE4108u>(ctx, &aot_mem) && ctx.pc == 0x08AE3704u) goto L_08AE3704;
    return;
L_08AE3704:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3718;
      }
      goto L_08AE3710;
    }
L_08AE3710:
    ctx.gpr[31] = (0x08AE3718u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3718u) goto L_08AE3718;
    return;
L_08AE3718:
    ctx.gpr[31] = (0x08AE3720u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 11u, 0x08AE4108u>(ctx, &aot_mem) && ctx.pc == 0x08AE3720u) goto L_08AE3720;
    return;
L_08AE3720:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3738:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AE37D0;
      }
      goto L_08AE3754;
    }
L_08AE3754:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31392));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3774;
      }
      goto L_08AE376C;
    }
L_08AE376C:
    ctx.gpr[31] = (0x08AE3774u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE3774u) goto L_08AE3774;
    return;
L_08AE3774:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3788;
      }
      goto L_08AE3780;
    }
L_08AE3780:
    ctx.gpr[31] = (0x08AE3788u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE3788u) goto L_08AE3788;
    return;
L_08AE3788:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (19627u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 43344u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE37BC;
      }
      goto L_08AE37B0;
    }
L_08AE37B0:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-29296));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AE37BC;
L_08AE37BC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE37D0;
      }
      goto L_08AE37C8;
    }
L_08AE37C8:
    ctx.gpr[31] = (0x08AE37D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AE37D0u) goto L_08AE37D0;
    return;
L_08AE37D0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE37E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AE3804u);
    // nop
    goto L_08AE3FB8;
L_08AE3804:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3824:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3844:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3878;
      }
      goto L_08AE3850;
    }
L_08AE3850:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[6] = (ctx.gpr[6] & 8u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3878;
      }
      goto L_08AE3860;
    }
L_08AE3860:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3888;
      }
      goto L_08AE3878;
    }
L_08AE3878:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AE3888;
L_08AE3888:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3890:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3898:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(85))))));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AE38E8;
      }
      goto L_08AE38B8;
    }
L_08AE38B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(48);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3910;
      }
      goto L_08AE38E8;
    }
L_08AE38E8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08AE3908u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3908u) goto L_08AE3908;
    return;
L_08AE3908:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3910;
      }
      goto L_08AE3910;
    }
L_08AE3910:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE391C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE3930u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AE3FB8;
L_08AE3930:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3944:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[5] = (ctx.gpr[5] | 2u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3960:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (ctx.gpr[7] & 192u);
    ctx.gpr[8] = (ctx.gpr[8] & 192u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[19]);
    ctx.gpr[7] = (ctx.gpr[7] >> 6u);
    ctx.gpr[8] = (ctx.gpr[8] >> 6u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AE39C0;
      }
      goto L_08AE39A4;
    }
L_08AE39A4:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08AE39C8;
    }
    goto L_08AE39B8;
L_08AE39B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3A6C;
      }
      goto L_08AE39C0;
    }
L_08AE39C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE3C54;
      }
      goto L_08AE39C8;
    }
L_08AE39C8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(112));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AE39E0u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE39E0u) goto L_08AE39E0;
    return;
L_08AE39E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AE3A14u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3A14u) goto L_08AE3A14;
    return;
L_08AE3A14:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[15])) && ctx.fpr[14] == ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE3A60;
      }
      goto L_08AE3A44;
    }
L_08AE3A44:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AE3A64;
      }
      goto L_08AE3A5C;
    }
L_08AE3A5C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AE3A60;
L_08AE3A60:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AE3A64;
L_08AE3A64:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3AD0;
      }
      goto L_08AE3A6C;
    }
L_08AE3A6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE3A84u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3A84u) goto L_08AE3A84;
    return;
L_08AE3A84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    { const bool branch_taken = 0u != ctx.gpr[16];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AE3ADC;
      }
      goto L_08AE3AC8;
    }
L_08AE3AC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
      if (branch_taken) {
          goto L_08AE3AFC;
      }
      goto L_08AE3AD0;
    }
L_08AE3AD0:
    ctx.gpr[2] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[2]));
      if (branch_taken) {
          goto L_08AE3C54;
      }
      goto L_08AE3ADC;
    }
L_08AE3ADC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    goto L_08AE3AFC;
L_08AE3AFC:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[19];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AE3B2C;
      }
      goto L_08AE3B10;
    }
L_08AE3B10:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AE3B2C;
L_08AE3B2C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(100))))));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    ctx.gpr[31] = (0x08AE3B50u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(100), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 667u, 0x08A2FF34u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B50u) goto L_08AE3B50;
    return;
L_08AE3B50:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(3996)));
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3C50;
      }
      goto L_08AE3B64;
    }
L_08AE3B64:
    ctx.gpr[31] = (0x08AE3B6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 88u, 0x08B24B00u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B6Cu) goto L_08AE3B6C;
    return;
L_08AE3B6C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AE3BF0;
      }
      goto L_08AE3B9C;
    }
L_08AE3B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_08AE3BB8;
    }
    goto L_08AE3BA8;
L_08AE3BA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AE3BB4u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE3BB4u) goto L_08AE3BB4;
    return;
L_08AE3BB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08AE3BB8;
L_08AE3BB8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE3BCCu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3BCCu) goto L_08AE3BCC;
    return;
L_08AE3BCC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[31] = (0x08AE3BD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 11u, 0x08AE4108u>(ctx, &aot_mem) && ctx.pc == 0x08AE3BD8u) goto L_08AE3BD8;
    return;
L_08AE3BD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3BF0;
      }
      goto L_08AE3BE4;
    }
L_08AE3BE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AE3BF0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3BF0u) goto L_08AE3BF0;
    return;
L_08AE3BF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(136));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(112));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AE3C0Cu);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3C0Cu) goto L_08AE3C0C;
    return;
L_08AE3C0C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE3C3Cu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3C3Cu) goto L_08AE3C3C;
    return;
L_08AE3C3C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AE3C54;
      }
      goto L_08AE3C50;
    }
L_08AE3C50:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AE3C54;
L_08AE3C54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3C70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 1u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3D44;
      }
      goto L_08AE3C9C;
    }
L_08AE3C9C:
    ctx.gpr[31] = (0x08AE3CA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 93u, 0x08B24B5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3CA4u) goto L_08AE3CA4;
    return;
L_08AE3CA4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE3CC4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3CC4u) goto L_08AE3CC4;
    return;
L_08AE3CC4:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[17] = (0u | 1u);
        goto L_08AE3CE8;
    }
    goto L_08AE3CE8;
L_08AE3CE8:
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3D44;
      }
      goto L_08AE3CF4;
    }
L_08AE3CF4:
    ctx.gpr[31] = (0x08AE3CFCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 88u, 0x08B24B00u>(ctx, &aot_mem) && ctx.pc == 0x08AE3CFCu) goto L_08AE3CFC;
    return;
L_08AE3CFC:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-17));
      if (branch_taken) {
          goto L_08AE3D28;
      }
      goto L_08AE3D0C;
    }
L_08AE3D0C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (ctx.gpr[7] & ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[7] | 16u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[7]));
    goto L_08AE3D28;
L_08AE3D28:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AE3D44;
L_08AE3D44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(84))))));
        goto L_08AE3D60;
    }
    goto L_08AE3D50;
L_08AE3D50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08AE3D5Cu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D5Cu) goto L_08AE3D5C;
    return;
L_08AE3D5C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(84))))));
    goto L_08AE3D60;
L_08AE3D60:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (19627u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[5] = (ctx.gpr[5] | 43344u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3D94:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3D9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AE3DDCu);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AE3DDCu) goto L_08AE3DDC;
    return;
L_08AE3DDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[4] = (ctx.gpr[4] & 192u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] >> 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AE3E14;
      }
      goto L_08AE3DF8;
    }
L_08AE3DF8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AE3E04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 653u, 0x08A2FD7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3E04u) goto L_08AE3E04;
    return;
L_08AE3E04:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3E28;
      }
      goto L_08AE3E14;
    }
L_08AE3E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3E44;
      }
      goto L_08AE3E20;
    }
L_08AE3E20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F38;
      }
      goto L_08AE3E28;
    }
L_08AE3E28:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE3F38;
      }
      goto L_08AE3E44;
    }
L_08AE3E44:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AE3E20;
      }
      goto L_08AE3E4C;
    }
L_08AE3E4C:
    ctx.gpr[31] = (0x08AE3E54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 667u, 0x08A2FF34u>(ctx, &aot_mem) && ctx.pc == 0x08AE3E54u) goto L_08AE3E54;
    return;
L_08AE3E54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x08AE3E64u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 624u, 0x08A9FFECu>(ctx, &aot_mem) && ctx.pc == 0x08AE3E64u) goto L_08AE3E64;
    return;
L_08AE3E64:
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE3ED8;
      }
      goto L_08AE3E74;
    }
L_08AE3E74:
    ctx.gpr[31] = (0x08AE3E7Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 605u, 0x08A9FE64u>(ctx, &aot_mem) && ctx.pc == 0x08AE3E7Cu) goto L_08AE3E7C;
    return;
L_08AE3E7C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3E98;
      }
      goto L_08AE3E84;
    }
L_08AE3E84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AE3E90u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 599u, 0x08A9FDF0u>(ctx, &aot_mem) && ctx.pc == 0x08AE3E90u) goto L_08AE3E90;
    return;
L_08AE3E90:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3EB0;
      }
      goto L_08AE3E98;
    }
L_08AE3E98:
    ctx.gpr[31] = (0x08AE3EA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 608u, 0x08A9FEA8u>(ctx, &aot_mem) && ctx.pc == 0x08AE3EA0u) goto L_08AE3EA0;
    return;
L_08AE3EA0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AE3EBC;
      }
      goto L_08AE3EA8;
    }
L_08AE3EA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3ED8;
      }
      goto L_08AE3EB0;
    }
L_08AE3EB0:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE3F38;
      }
      goto L_08AE3EBC;
    }
L_08AE3EBC:
    ctx.gpr[31] = (0x08AE3EC4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 599u, 0x08A9FDF0u>(ctx, &aot_mem) && ctx.pc == 0x08AE3EC4u) goto L_08AE3EC4;
    return;
L_08AE3EC4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3ED0;
      }
      goto L_08AE3ECC;
    }
L_08AE3ECC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    goto L_08AE3ED0;
L_08AE3ED0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F38;
      }
      goto L_08AE3ED8;
    }
L_08AE3ED8:
    ctx.gpr[31] = (0x08AE3EE0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 605u, 0x08A9FE64u>(ctx, &aot_mem) && ctx.pc == 0x08AE3EE0u) goto L_08AE3EE0;
    return;
L_08AE3EE0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F0C;
      }
      goto L_08AE3EE8;
    }
L_08AE3EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    ctx.gpr[5] = (ctx.gpr[5] & 480u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F14;
      }
      goto L_08AE3F04;
    }
L_08AE3F04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F28;
      }
      goto L_08AE3F0C;
    }
L_08AE3F0C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
      if (branch_taken) {
          goto L_08AE3F38;
      }
      goto L_08AE3F14;
    }
L_08AE3F14:
    ctx.gpr[31] = (0x08AE3F1Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 592u, 0x08A9FD8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3F1Cu) goto L_08AE3F1C;
    return;
L_08AE3F1C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F28;
      }
      goto L_08AE3F24;
    }
L_08AE3F24:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    goto L_08AE3F28;
L_08AE3F28:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE3F38u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 95u, 0x08B24B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE3F38u) goto L_08AE3F38;
    return;
L_08AE3F38:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3F58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F7C;
      }
      goto L_08AE3F74;
    }
L_08AE3F74:
    ctx.gpr[31] = (0x08AE3F7Cu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE3F7Cu) goto L_08AE3F7C;
    return;
L_08AE3F7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3F90;
      }
      goto L_08AE3F88;
    }
L_08AE3F88:
    ctx.gpr[31] = (0x08AE3F90u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08AE3F90u) goto L_08AE3F90;
    return;
L_08AE3F90:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[31] = (0x08AE3FA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 97u, 0x08B24B98u>(ctx, &aot_mem) && ctx.pc == 0x08AE3FA0u) goto L_08AE3FA0;
    return;
L_08AE3FA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3FB0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE3FB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] & 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3FF8;
      }
      goto L_08AE3FE0;
    }
L_08AE3FE0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(84))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 1u, 0x08AE4000u>(ctx, &aot_mem); return;
      }
      goto L_08AE3FF0;
    }
L_08AE3FF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 5u, 0x08AE4080u>(ctx, &aot_mem); return;
      }
      goto L_08AE3FF8;
    }
L_08AE3FF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 10u, 0x08AE40F0u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 1u, 0x08AE4000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0183(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0183_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_183(Runtime &runtime) {
    runtime.register_generated_unit(183u, 0x08AE0000u, 16384u, &recomp_unit_0183, &recomp_unit_0183_entry);
    runtime.register_function(0x08AE0000u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0004u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE000Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0014u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0020u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0028u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0030u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0040u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0048u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0058u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0060u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0068u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0070u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0078u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0080u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0090u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0098u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0100u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0108u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0118u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0120u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0138u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE013Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0148u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0158u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0168u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0170u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0178u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0194u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0210u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0218u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0220u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0228u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0230u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0238u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0244u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE024Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0258u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0260u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0268u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0274u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE027Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0284u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0290u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0298u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0300u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE030Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0314u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE031Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE032Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0334u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE033Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0344u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0350u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0358u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0360u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0368u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0370u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE037Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0384u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0418u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0420u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0438u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0444u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0450u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0458u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0464u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0470u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0480u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0498u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE04A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0500u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0508u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0510u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0518u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0524u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0584u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE058Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0590u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0598u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE060Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0610u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0624u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0628u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE063Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE064Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0658u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0664u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE066Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0670u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0678u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0684u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0690u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0698u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE069Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0704u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0714u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0740u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE074Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE075Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0760u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0768u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0778u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0780u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE078Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0808u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0814u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0820u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0824u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE082Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0838u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0848u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0854u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0864u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE086Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0894u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0908u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0914u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE093Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0944u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0950u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0960u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE096Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE097Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0984u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE098Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0994u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CBCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DBCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0ECCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0ED8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FBCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1010u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1018u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1024u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1038u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1044u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE104Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1054u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE105Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1064u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE106Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1078u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1084u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1098u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE110Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE111Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1134u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1144u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE115Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE116Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1174u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1184u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1194u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE119Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1204u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE120Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE121Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE122Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1234u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1244u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1254u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE125Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1268u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1278u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1288u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1290u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1298u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1304u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1314u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1324u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE132Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1334u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1340u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1350u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1358u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1368u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1374u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE137Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1384u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE138Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE139Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1404u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1414u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1424u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE142Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE143Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1448u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1450u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1458u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1460u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1470u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1480u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1488u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1498u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1504u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE150Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE151Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1524u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE152Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE153Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE154Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1554u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE155Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1564u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1570u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1580u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1590u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1600u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1608u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1618u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1620u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1628u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1630u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1638u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1648u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1650u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1660u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1668u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1674u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE167Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE168Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1694u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE169Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1700u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1708u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1710u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1718u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1720u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1730u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1738u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1748u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1750u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1758u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1764u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE176Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE177Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1784u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE178Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE179Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1800u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1808u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1818u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1820u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1830u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1840u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1848u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1858u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1860u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE186Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1874u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1884u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE188Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1894u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1904u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE190Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE191Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1924u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE192Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE193Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1944u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1950u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1960u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1970u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1988u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1994u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE199Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A78u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1ABCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1ED4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2000u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2008u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2010u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2018u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2020u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2028u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2030u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2038u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2054u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE205Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2068u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2080u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2088u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2090u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE209Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE20C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE20ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE211Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2120u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2130u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE214Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2154u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2178u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE218Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2198u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2204u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2228u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2278u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2288u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2304u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE230Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2334u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2358u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE239Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE23BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE23E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2400u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2444u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2464u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2490u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE24A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE24FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE250Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2520u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2528u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2534u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2540u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2548u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2550u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2558u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2564u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE257Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE259Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE25B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE25D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE25E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2608u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE262Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE263Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2644u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2650u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2658u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2664u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE266Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2674u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2688u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE26A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE26BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2710u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2728u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2730u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2738u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2740u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2748u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2758u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE275Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2780u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2818u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2868u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2878u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE288Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE289Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2920u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2964u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2984u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE29B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE29C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE29E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A78u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2ABCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2ACCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2AD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2AE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2AF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C78u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D78u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E78u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2ECCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2ED8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE300Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3010u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3018u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3020u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3030u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE303Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3048u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3050u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3058u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE310Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3114u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE311Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3124u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3130u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE313Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3144u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3148u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3150u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE315Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3164u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE316Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3174u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3180u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE318Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3194u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3198u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3204u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE320Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3214u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3220u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE322Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3234u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3238u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3240u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE324Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3254u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE325Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3264u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3270u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE327Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3284u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3288u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3290u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE329Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3304u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3310u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3318u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3324u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE332Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3338u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3344u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE334Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3350u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3358u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3364u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE336Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3378u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3384u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE338Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3390u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3398u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3404u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE340Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3410u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3418u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3434u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3440u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3450u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE345Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3468u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3470u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3478u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3488u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3490u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3704u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3710u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3718u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3720u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3738u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3754u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE376Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3774u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3780u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3788u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE37B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE37BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE37C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE37D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE37E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3804u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3824u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3844u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3850u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3860u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3878u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3888u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3890u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3898u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE38B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE38E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3908u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3910u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE391Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3930u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3944u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3960u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3ADCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3DDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3DF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EBCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3ECCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3ED0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3ED8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FF8u, &recomp_unit_0183, "recomp_unit_0183");
}
} // namespace psprecomp
