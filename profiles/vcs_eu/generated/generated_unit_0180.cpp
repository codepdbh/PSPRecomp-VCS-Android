#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0180[4095] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 5, 0, 0, 6, 0, 7, 0, 0, 0, 0,
    8, 0, 0, 0, 9, 10, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 0, 13, 0, 0, 14, 0, 0, 0, 15, 0, 16, 0, 0, 17,
    0, 0, 0, 0, 0, 18, 0, 19, 0, 20, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 23, 0, 0,
    0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 25, 0, 26, 0, 0, 0, 0, 27, 0, 0, 28, 0, 0, 0, 29, 0, 30, 0, 0, 31,
    0, 0, 32, 33, 0, 0, 0, 34, 0, 35, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 38, 0, 39, 0,
    40, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 0, 0, 46, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 49, 0, 50,
    0, 0, 51, 0, 52, 0, 0, 0, 0, 0, 53, 0, 54, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 56, 57, 0, 58, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 59, 60, 0, 0, 61, 0, 0, 62, 0, 0, 0, 63, 0, 0, 0, 64, 0, 0, 65, 0, 0, 0, 66, 0, 0,
    67, 0, 0, 0, 0, 0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 70, 0, 71, 72,
    0, 0, 0, 0, 73, 0, 0, 74, 0, 75, 76, 0, 0, 77, 0, 78, 0, 0, 79, 0, 0, 80, 0, 0, 81, 0, 0, 82, 0, 83, 0, 84,
    0, 85, 0, 86, 0, 0, 0, 0, 0, 0, 0, 87, 0, 0, 0, 0, 0, 0, 0, 88, 0, 0, 0, 0, 89, 0, 0, 0, 0, 0, 0, 0,
    90, 0, 91, 0, 92, 0, 0, 93, 0, 94, 0, 0, 95, 0, 0, 96, 0, 0, 0, 97, 0, 98, 0, 0, 0, 0, 0, 0, 0, 99, 0, 0,
    0, 100, 0, 0, 101, 0, 0, 102, 0, 0, 0, 0, 0, 103, 0, 0, 104, 0, 0, 105, 0, 0, 106, 107, 0, 0, 0, 0, 0, 0, 0, 108,
    0, 0, 109, 110, 0, 0, 0, 111, 0, 0, 0, 112, 0, 113, 114, 0, 115, 0, 0, 0, 0, 0, 0, 116, 117, 0, 118, 0, 0, 119, 0, 120,
    0, 0, 0, 121, 0, 0, 122, 0, 123, 0, 0, 0, 124, 0, 0, 125, 0, 126, 0, 0, 0, 127, 0, 0, 128, 0, 129, 0, 0, 130, 131, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    134, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 137, 0, 0, 0, 138, 0, 0, 139, 0, 140, 0,
    0, 0, 141, 0, 0, 142, 0, 0, 0, 143, 0, 0, 144, 0, 145, 0, 146, 0, 0, 0, 0, 0, 147, 0, 148, 0, 0, 0, 149, 0, 150, 0,
    0, 151, 0, 152, 0, 0, 0, 153, 0, 154, 0, 155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 0,
    157, 0, 0, 158, 0, 0, 0, 0, 159, 0, 160, 0, 161, 0, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0,
    164, 0, 0, 0, 165, 0, 0, 0, 166, 0, 0, 0, 167, 0, 0, 0, 0, 0, 168, 0, 0, 0, 169, 0, 170, 0, 0, 0, 171, 0, 0, 172,
    0, 173, 0, 174, 0, 0, 0, 175, 0, 0, 176, 0, 177, 0, 178, 0, 0, 179, 0, 180, 181, 0, 0, 182, 0, 0, 183, 0, 0, 184, 0, 185,
    0, 186, 0, 0, 0, 0, 0, 187, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0,
    191, 0, 192, 0, 0, 0, 193, 0, 0, 0, 0, 194, 0, 0, 195, 0, 196, 0, 0, 0, 197, 0, 0, 198, 0, 0, 199, 0, 0, 200, 0, 0,
    201, 202, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 206, 0, 0, 0, 207, 0,
    0, 208, 209, 0, 0, 0, 0, 0, 0, 210, 0, 0, 0, 211, 0, 0, 0, 212, 0, 0, 213, 0, 0, 214, 0, 215, 0, 0, 0, 216, 0, 0,
    217, 0, 0, 218, 0, 219, 0, 220, 0, 221, 0, 0, 222, 0, 223, 0, 0, 0, 224, 0, 0, 225, 0, 0, 226, 0, 227, 0, 0, 0, 0, 0,
    0, 0, 0, 228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0,
    0, 0, 230, 231, 0, 0, 0, 232, 0, 0, 233, 234, 0, 0, 235, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0, 0, 239, 0, 240, 0, 0,
    241, 0, 0, 242, 0, 0, 0, 0, 0, 243, 0, 244, 0, 0, 245, 0, 246, 0, 247, 0, 248, 249, 0, 0, 0, 0, 250, 0, 251, 0, 0, 252,
    0, 253, 0, 0, 254, 0, 0, 0, 0, 0, 255, 0, 0, 256, 0, 0, 0, 257, 0, 258, 0, 0, 0, 259, 0, 0, 260, 0, 0, 261, 0, 0,
    0, 0, 262, 0, 0, 0, 263, 0, 0, 0, 264, 0, 0, 0, 0, 265, 0, 0, 0, 266, 0, 267, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 269, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 271, 0, 0, 0, 272, 0, 0, 0,
    273, 0, 0, 274, 0, 0, 275, 0, 0, 0, 0, 0, 276, 0, 0, 277, 0, 0, 278, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 0, 0, 0,
    280, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 282, 0, 0, 0, 0, 283, 0, 0, 0, 284, 0, 0, 0, 285, 0, 0, 286, 0, 0,
    287, 0, 0, 288, 0, 0, 0, 289, 0, 290, 0, 291, 0, 0, 0, 0, 0, 292, 0, 0, 293, 0, 0, 0, 294, 0, 295, 0, 296, 297, 0, 0,
    0, 0, 0, 0, 0, 298, 0, 0, 0, 299, 0, 0, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 302, 303, 0, 304, 0,
    305, 306, 0, 307, 0, 0, 308, 0, 309, 0, 310, 0, 311, 0, 0, 0, 312, 0, 313, 0, 0, 314, 0, 315, 316, 0, 0, 317, 0, 0, 0, 318,
    0, 0, 319, 0, 0, 320, 0, 321, 0, 322, 0, 323, 0, 0, 324, 0, 0, 0, 325, 0, 0, 326, 0, 0, 0, 327, 0, 0, 0, 328, 0, 329,
    0, 0, 330, 0, 0, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 333, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 335,
    0, 0, 0, 336, 0, 0, 0, 337, 0, 0, 0, 0, 338, 0, 0, 0, 0, 339, 0, 0, 0, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0, 0,
    342, 0, 0, 0, 343, 0, 0, 0, 344, 0, 0, 0, 0, 0, 0, 345, 0, 0, 0, 0, 0, 0, 0, 0, 346, 0, 0, 347, 0, 0, 0, 348,
    0, 349, 0, 350, 0, 0, 0, 351, 0, 0, 352, 0, 0, 0, 0, 0, 0, 0, 0, 353, 0, 0, 0, 0, 354, 0, 0, 0, 0, 355, 0, 356,
    0, 357, 0, 0, 0, 358, 0, 0, 0, 359, 0, 360, 0, 361, 0, 0, 0, 362, 0, 363, 364, 0, 365, 0, 0, 0, 366, 0, 0, 367, 0, 368,
    0, 0, 369, 0, 0, 370, 0, 371, 0, 372, 0, 0, 373, 0, 0, 0, 0, 0, 0, 0, 0, 374, 0, 0, 375, 0, 0, 0, 376, 0, 0, 0,
    377, 0, 0, 0, 378, 0, 0, 0, 379, 0, 0, 380, 0, 0, 381, 0, 0, 0, 0, 382, 0, 0, 0, 0, 0, 0, 383, 0, 0, 0, 384, 0,
    0, 0, 385, 0, 0, 386, 0, 0, 0, 0, 0, 0, 0, 0, 387, 0, 0, 0, 388, 389, 0, 0, 390, 0, 0, 0, 391, 0, 0, 0, 392, 393,
    0, 394, 0, 0, 0, 395, 0, 0, 396, 0, 397, 0, 0, 398, 0, 0, 399, 0, 400, 0, 401, 0, 0, 402, 0, 0, 0, 0, 0, 0, 0, 0,
    403, 0, 0, 404, 0, 0, 0, 405, 0, 0, 0, 406, 0, 0, 0, 407, 0, 0, 0, 408, 0, 0, 409, 0, 0, 410, 0, 0, 0, 0, 411, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 413, 0, 0, 0, 0, 414, 0, 0, 415, 0, 416, 0, 0, 417, 0, 0, 0, 418, 0, 419, 0,
    0, 0, 420, 0, 0, 0, 421, 0, 422, 0, 0, 423, 0, 0, 0, 424, 0, 425, 0, 0, 426, 0, 0, 427, 0, 428, 0, 0, 429, 0, 0, 0,
    430, 0, 431, 0, 432, 0, 0, 0, 433, 0, 0, 434, 0, 0, 0, 435, 0, 436, 0, 0, 437, 0, 0, 438, 0, 439, 0, 0, 440, 0, 0, 0,
    441, 0, 442, 443, 0, 444, 445, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 447, 0,
    0, 0, 448, 0, 449, 0, 0, 450, 0, 451, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 453, 0, 0, 0, 454, 0, 0, 455, 0, 0, 456, 0,
    457, 0, 0, 0, 458, 0, 0, 459, 0, 0, 460, 0, 461, 0, 462, 0, 463, 0, 0, 464, 0, 465, 0, 466, 0, 0, 0, 467, 0, 0, 468, 0,
    469, 0, 0, 470, 0, 0, 471, 0, 472, 0, 0, 473, 0, 474, 0, 475, 0, 476, 0, 0, 477, 0, 478, 479, 0, 480, 0, 0, 0, 481, 0, 0,
    482, 0, 483, 0, 484, 0, 485, 0, 0, 486, 0, 487, 0, 488, 0, 489, 0, 0, 0, 490, 0, 0, 491, 0, 492, 0, 493, 0, 0, 0, 494, 0,
    0, 0, 495, 0, 0, 496, 0, 0, 497, 0, 0, 498, 0, 499, 0, 0, 500, 0, 501, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 504, 0, 505, 0, 506, 0, 0, 0, 0, 0, 0, 0, 507, 0, 508, 0, 0, 0, 509, 0, 510, 0, 511,
    0, 512, 0, 0, 0, 513, 0, 0, 0, 514, 0, 0, 0, 515, 0, 0, 516, 0, 0, 517, 0, 0, 0, 0, 0, 518, 519, 0, 0, 520, 521, 0,
    0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 523, 0, 524, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 525, 0, 526, 0, 0, 527, 0, 0, 528, 0, 0, 0, 529, 0, 0, 0, 0, 530, 0, 0, 0, 0, 531, 532, 0, 0, 533, 0, 0, 534, 0,
    0, 535, 0, 0, 536, 0, 0, 537, 0, 0, 538, 0, 0, 539, 0, 0, 540, 0, 0, 541, 0, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 544, 0, 0, 545, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 547, 0, 0, 548, 0, 0, 0, 0, 0, 0, 549, 0, 0, 0,
    0, 550, 0, 0, 0, 0, 0, 0, 551, 0, 552, 0, 0, 0, 553, 0, 0, 0, 0, 554, 0, 0, 0, 0, 555, 0, 0, 0, 0, 556, 0, 0,
    0, 0, 557, 0, 0, 0, 0, 558, 0, 0, 0, 559, 0, 0, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0,
    0, 562, 0, 0, 0, 563, 0, 564, 0, 565, 0, 0, 0, 0, 566, 0, 0, 0, 567, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 568, 0, 0,
    0, 569, 570, 0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 0, 573, 0, 574, 0, 575, 0, 0, 0, 576, 0, 0, 0, 577, 0, 0, 0, 578, 0,
    0, 579, 0, 580, 0, 581, 0, 0, 582, 583, 0, 0, 0, 0, 0, 0, 0, 584, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 0, 586, 0, 0,
    0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 588, 589, 0, 0, 590, 0, 0, 0, 591, 0, 0, 0, 592, 593, 0, 594, 0, 0, 0, 595, 0, 0,
    596, 0, 597, 0, 0, 598, 0, 0, 599, 0, 600, 0, 601, 0, 0, 602, 0, 0, 0, 0, 0, 0, 0, 0, 603, 0, 0, 604, 0, 0, 0, 0,
    605, 0, 0, 0, 0, 0, 606, 0, 0, 0, 607, 0, 0, 0, 608, 0, 0, 609, 0, 0, 610, 0, 0, 0, 0, 0, 0, 0, 611, 0, 612, 0,
    613, 0, 0, 614, 0, 0, 615, 0, 616, 0, 0, 617, 0, 618, 0, 0, 619, 0, 620, 0, 0, 0, 0, 0, 621, 0, 0, 622, 0, 0, 623, 0,
    0, 624, 0, 0, 625, 0, 0, 626, 0, 0, 627, 0, 628, 0, 629, 0, 0, 0, 0, 0, 0, 0, 630, 0, 631, 0, 0, 0, 632, 0, 0, 0,
    633, 0, 634, 0, 635, 0, 636, 0, 0, 637, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 639, 0, 0, 640, 0, 641, 0, 642, 0, 0, 643, 0,
    0, 644, 0, 645, 0, 0, 0, 0, 646, 0, 0, 647, 0, 648, 0, 649, 0, 0, 650, 0, 651, 0, 652, 0, 0, 653, 0, 654, 655, 0, 0, 656,
    0, 657, 0, 658, 0, 0, 659, 0, 0, 660, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 662, 0, 663, 0, 664, 0, 665, 0, 0, 666, 0,
    0, 667, 0, 668, 0, 669, 0, 0, 670, 0, 0, 671, 0, 672, 673, 0, 0, 674, 0, 675, 0, 0, 676, 0, 0, 677, 0, 0, 678, 0, 679, 0,
    680, 0, 0, 681, 0, 0, 0, 682, 0, 0, 0, 0, 0, 683, 0, 684, 685, 0, 0, 686, 0, 0, 0, 0, 687, 0, 688, 0, 689, 0, 690, 0,
    691, 0, 0, 0, 692, 0, 693, 0, 0, 694, 0, 0, 695, 0, 0, 0, 696, 0, 0, 697, 0, 0, 698, 0, 0, 0, 699, 0, 700, 0, 701, 0,
    702, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 703, 0, 0, 704, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706,
    0, 0, 707, 708, 0, 0, 0, 709, 0, 0, 0, 0, 710, 0, 0, 711, 0, 712, 0, 0, 0, 0, 0, 713, 0, 714, 0, 0, 0, 715, 0, 0,
    0, 716, 0, 0, 0, 717, 0, 0, 718, 0, 719, 0, 0, 0, 720, 721, 0, 0, 0, 722, 0, 723, 0, 0, 724, 0, 0, 0, 0, 0, 0, 0,
    0, 725, 0, 726, 0, 0, 727, 0, 728, 0, 0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 730, 731, 0, 0, 0, 732, 0, 0, 0, 733, 0, 0,
    734, 0, 0, 735, 736, 0, 0, 0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0, 740, 0, 741, 0, 0, 0, 742, 0, 0, 0, 0, 743, 0, 744, 0, 0, 0, 745, 0,
    0, 0, 0, 746, 0, 747, 0, 0, 0, 0, 748, 749, 0, 750, 0, 0, 0, 0, 0, 751, 0, 752, 0, 753, 0, 754, 0, 0, 0, 0, 755, 0,
    0, 0, 756, 0, 0, 0, 757, 0, 0, 0, 758, 0, 0, 0, 759, 0, 0, 760, 0, 761, 0, 0, 762, 0, 0, 763, 0, 0, 0, 764, 0, 0,
    0, 0, 0, 0, 765, 0, 766, 0, 0, 0, 767, 0, 0, 0, 0, 0, 0, 768, 0, 0, 0, 769, 770, 0, 0, 0, 0, 0, 0, 0, 0, 771,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 0, 773, 0, 0, 0, 0, 0, 774, 0, 0, 775, 0, 0, 0, 0,
    776, 0, 0, 777, 0, 0, 0, 0, 778, 0, 0, 779, 0, 0, 0, 0, 780, 0, 781, 0, 782, 0, 0, 783, 0, 784, 0, 785, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 786, 0, 787, 0, 788, 0, 0, 789, 0, 790, 791, 0, 792, 0, 793, 0, 0, 0, 794, 0, 0, 795, 0, 796, 0, 0,
    797, 0, 798, 799, 0, 800, 0, 801, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0, 803, 0, 0, 0, 0, 0, 804, 0, 0, 805, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 806, 0, 0, 807, 0, 0, 808, 0, 0, 0, 0, 0, 0, 809, 0, 0, 0, 0, 0, 810, 0, 0, 811, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0, 814, 0, 0, 0, 815, 0, 0, 0, 0, 0, 816, 0, 817,
    0, 0, 0, 0, 0, 0, 0, 818, 0, 0, 0, 0, 819, 0, 0, 0, 820, 0, 0, 0, 0, 0, 0, 821, 0, 0, 0, 0, 822, 823, 0, 0,
    0, 0, 0, 824, 0, 0, 0, 0, 0, 825, 0, 0, 826, 0, 827, 0, 828, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    830, 0, 0, 0, 0, 0, 0, 831, 0, 0, 0, 832, 0, 0, 0, 833, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0,
    0, 836, 0, 837, 0, 838, 0, 839, 840, 0, 0, 841, 0, 0, 0, 0, 842, 0, 0, 0, 0, 0, 0, 843, 0, 0, 0, 0, 844, 845, 0, 0,
    0, 0, 0, 0, 0, 846, 0, 0, 0, 0, 847, 0, 0, 848, 0, 0, 849, 0, 0, 0, 850, 0, 0, 851, 0, 0, 852, 0, 0, 853, 0, 854,
    0, 0, 855, 856, 0, 857, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 858, 0, 0, 859, 0, 0, 0, 860, 0, 0, 0, 861, 0,
    0, 0, 862, 0, 0, 0, 0, 0, 863, 0, 864, 0, 865, 0, 0, 866, 867, 0, 0, 0, 0, 0, 0, 0, 868, 0, 0, 0, 869, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 870, 0, 0, 871, 0, 0, 0, 0, 872, 0, 0, 0, 873, 0, 0, 874, 0, 875, 0, 0, 0, 876, 0,
    0, 877, 0, 878, 0, 879, 0, 880, 0, 0, 881, 0, 882, 0, 0, 0, 0, 0, 883, 0, 0, 0, 884, 0, 0, 0, 885, 0, 0, 886, 0, 0,
    887, 0, 0, 888, 0, 889, 0, 0, 890, 0, 891, 0, 892, 893, 0, 0, 0, 0, 0, 0, 0, 0, 0, 894, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 895, 0, 0, 896, 0, 0, 0, 0, 897, 0, 0, 0, 898, 0, 0, 899, 0, 900, 0, 901, 0, 0, 0, 902, 0, 903, 0, 0,
    0, 904, 0, 0, 905, 0, 906, 0, 907, 0, 0, 0, 0, 0, 908, 0, 0, 0, 909, 0, 0, 0, 910, 0, 0, 911, 0, 0, 912, 0, 0, 913,
    0, 914, 0, 0, 915, 0, 916, 0, 917, 918, 0, 0, 0, 0, 0, 0, 0, 0, 0, 919, 0, 0, 0, 0, 0, 0, 920, 0, 0, 0, 0, 921,
    0, 0, 0, 922, 0, 923, 0, 0, 0, 0, 0, 924, 0, 925, 0, 0, 0, 0, 926, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 927, 0, 0, 928, 0, 0, 0, 0, 0, 0, 929, 0, 0, 0, 930, 0, 0, 931, 0, 0, 932, 0, 933, 0, 934, 0, 935, 0, 0,
    936, 0, 0, 937, 0, 938, 0, 0, 939, 0, 940, 0, 941, 942, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 943, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 944, 0, 0, 0, 945, 0, 946, 0, 0, 947, 0, 0, 948, 0, 949, 0, 0, 0, 0, 0, 950,
    951, 0, 952, 0, 953, 0, 954, 0, 0, 0, 0, 955, 0, 956, 0, 0, 0, 957, 0, 0, 0, 0, 0, 0, 958, 0, 959, 0, 0, 0, 0, 960,
    0, 961, 0, 962, 0, 963, 0, 0, 0, 0, 0, 964, 0, 965, 0, 0, 0, 0, 966, 0, 967, 0, 0, 0, 0, 968, 0, 0, 0, 0, 0, 0,
    969, 0, 0, 970, 0, 0, 971, 0, 972, 0, 0, 0, 0, 973, 0, 974, 0, 0, 0, 0, 975, 0, 976, 977, 0, 978, 0, 0, 979, 0, 980, 0,
    981, 0, 982, 0, 983, 0, 984, 0, 985, 986, 0, 0, 0, 0, 0, 0, 0, 987, 0, 0, 988, 0, 0, 989, 0, 990, 0, 0, 0, 0, 991, 0,
    992, 0, 0, 0, 0, 993, 0, 994, 995, 0, 0, 996, 0, 0, 997, 0, 998, 0, 999, 0, 0, 1000, 0, 1001, 0, 1002, 0, 0, 0, 0, 0, 0,
    1003, 0, 1004, 1005, 0, 0, 0, 1006, 0, 0, 1007, 0, 0, 1008, 0, 0, 0, 1009, 0, 1010, 0, 0, 0, 0, 1011, 1012, 0, 1013, 0, 0, 0, 0,
    1014, 0, 0, 1015, 0, 0, 0, 0, 1016, 0, 1017, 0, 1018, 0, 0, 1019, 0, 1020, 0, 1021, 0, 0, 1022, 0, 1023, 0, 0, 1024, 0, 0, 1025, 0,
    0, 0, 0, 1026, 0, 1027, 0, 1028, 0, 1029, 0, 0, 1030, 0, 0, 0, 1031, 0, 0, 1032, 0, 0, 1033, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1034, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1035, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1036, 0,
    0, 0, 1037, 0, 0, 0, 1038, 0, 1039, 0, 1040, 0, 0, 1041, 0, 1042, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1043, 0, 1044, 0, 0, 1045, 0,
    0, 1046, 0, 0, 0, 1047, 1048, 0, 0, 0, 0, 1049, 0, 1050, 0, 0, 0, 0, 1051, 0, 0, 0, 0, 0, 0, 0, 0, 1052, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1053, 0, 1054, 0, 1055, 0, 0, 0, 0, 1056, 0, 0, 0, 1057, 0, 0, 0, 1058, 0, 0, 1059, 0, 0, 0, 0, 0, 1060,
    0, 0, 0, 1061, 0, 1062, 0, 0, 0, 0, 0, 0, 1063, 0, 1064, 0, 0, 1065, 0, 0, 1066, 0, 1067, 0, 0, 0, 1068, 0, 0, 1069, 0, 0,
    0, 1070, 0, 0, 1071, 0, 1072, 0, 0, 0, 0, 1073, 0, 0, 0, 0, 0, 0, 0, 0, 1074, 0, 0, 0, 1075, 0, 1076, 0, 1077, 0, 0, 1078,
    0, 0, 0, 0, 0, 0, 0, 1079, 0, 0, 0, 0, 1080, 0, 0, 1081, 0, 0, 1082, 0, 0, 1083, 0, 1084, 0, 1085, 0, 0, 1086, 0, 1087,
};
void recomp_unit_0180_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AD4000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0180[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AD4000;
    case 2u: goto L_08AD4024;
    case 3u: goto L_08AD4044;
    case 4u: goto L_08AD4054;
    case 5u: goto L_08AD4058;
    case 6u: goto L_08AD4064;
    case 7u: goto L_08AD406C;
    case 8u: goto L_08AD4080;
    case 9u: goto L_08AD4090;
    case 10u: goto L_08AD4094;
    case 11u: goto L_08AD40A4;
    case 12u: goto L_08AD40C0;
    case 13u: goto L_08AD40CC;
    case 14u: goto L_08AD40D8;
    case 15u: goto L_08AD40E8;
    case 16u: goto L_08AD40F0;
    case 17u: goto L_08AD40FC;
    case 18u: goto L_08AD4114;
    case 19u: goto L_08AD411C;
    case 20u: goto L_08AD4124;
    case 21u: goto L_08AD4138;
    case 22u: goto L_08AD416C;
    case 23u: goto L_08AD4174;
    case 24u: goto L_08AD4190;
    case 25u: goto L_08AD41B0;
    case 26u: goto L_08AD41B8;
    case 27u: goto L_08AD41CC;
    case 28u: goto L_08AD41D8;
    case 29u: goto L_08AD41E8;
    case 30u: goto L_08AD41F0;
    case 31u: goto L_08AD41FC;
    case 32u: goto L_08AD4208;
    case 33u: goto L_08AD420C;
    case 34u: goto L_08AD421C;
    case 35u: goto L_08AD4224;
    case 36u: goto L_08AD4240;
    case 37u: goto L_08AD4264;
    case 38u: goto L_08AD4270;
    case 39u: goto L_08AD4278;
    case 40u: goto L_08AD4280;
    case 41u: goto L_08AD4288;
    case 42u: goto L_08AD4290;
    case 43u: goto L_08AD4298;
    case 44u: goto L_08AD42A0;
    case 45u: goto L_08AD42A8;
    case 46u: goto L_08AD42B8;
    case 47u: goto L_08AD42C8;
    case 48u: goto L_08AD42E8;
    case 49u: goto L_08AD42F4;
    case 50u: goto L_08AD42FC;
    case 51u: goto L_08AD4308;
    case 52u: goto L_08AD4310;
    case 53u: goto L_08AD4328;
    case 54u: goto L_08AD4330;
    case 55u: goto L_08AD4340;
    case 56u: goto L_08AD435C;
    case 57u: goto L_08AD4360;
    case 58u: goto L_08AD4368;
    case 59u: goto L_08AD439C;
    case 60u: goto L_08AD43A0;
    case 61u: goto L_08AD43AC;
    case 62u: goto L_08AD43B8;
    case 63u: goto L_08AD43C8;
    case 64u: goto L_08AD43D8;
    case 65u: goto L_08AD43E4;
    case 66u: goto L_08AD43F4;
    case 67u: goto L_08AD4400;
    case 68u: goto L_08AD4420;
    case 69u: goto L_08AD4464;
    case 70u: goto L_08AD4470;
    case 71u: goto L_08AD4478;
    case 72u: goto L_08AD447C;
    case 73u: goto L_08AD4490;
    case 74u: goto L_08AD449C;
    case 75u: goto L_08AD44A4;
    case 76u: goto L_08AD44A8;
    case 77u: goto L_08AD44B4;
    case 78u: goto L_08AD44BC;
    case 79u: goto L_08AD44C8;
    case 80u: goto L_08AD44D4;
    case 81u: goto L_08AD44E0;
    case 82u: goto L_08AD44EC;
    case 83u: goto L_08AD44F4;
    case 84u: goto L_08AD44FC;
    case 85u: goto L_08AD4504;
    case 86u: goto L_08AD450C;
    case 87u: goto L_08AD452C;
    case 88u: goto L_08AD454C;
    case 89u: goto L_08AD4560;
    case 90u: goto L_08AD4580;
    case 91u: goto L_08AD4588;
    case 92u: goto L_08AD4590;
    case 93u: goto L_08AD459C;
    case 94u: goto L_08AD45A4;
    case 95u: goto L_08AD45B0;
    case 96u: goto L_08AD45BC;
    case 97u: goto L_08AD45CC;
    case 98u: goto L_08AD45D4;
    case 99u: goto L_08AD45F4;
    case 100u: goto L_08AD4604;
    case 101u: goto L_08AD4610;
    case 102u: goto L_08AD461C;
    case 103u: goto L_08AD4634;
    case 104u: goto L_08AD4640;
    case 105u: goto L_08AD464C;
    case 106u: goto L_08AD4658;
    case 107u: goto L_08AD465C;
    case 108u: goto L_08AD467C;
    case 109u: goto L_08AD4688;
    case 110u: goto L_08AD468C;
    case 111u: goto L_08AD469C;
    case 112u: goto L_08AD46AC;
    case 113u: goto L_08AD46B4;
    case 114u: goto L_08AD46B8;
    case 115u: goto L_08AD46C0;
    case 116u: goto L_08AD46DC;
    case 117u: goto L_08AD46E0;
    case 118u: goto L_08AD46E8;
    case 119u: goto L_08AD46F4;
    case 120u: goto L_08AD46FC;
    case 121u: goto L_08AD470C;
    case 122u: goto L_08AD4718;
    case 123u: goto L_08AD4720;
    case 124u: goto L_08AD4730;
    case 125u: goto L_08AD473C;
    case 126u: goto L_08AD4744;
    case 127u: goto L_08AD4754;
    case 128u: goto L_08AD4760;
    case 129u: goto L_08AD4768;
    case 130u: goto L_08AD4774;
    case 131u: goto L_08AD4778;
    case 132u: goto L_08AD47A4;
    case 133u: goto L_08AD47D0;
    case 134u: goto L_08AD4800;
    case 135u: goto L_08AD4814;
    case 136u: goto L_08AD4844;
    case 137u: goto L_08AD4854;
    case 138u: goto L_08AD4864;
    case 139u: goto L_08AD4870;
    case 140u: goto L_08AD4878;
    case 141u: goto L_08AD4888;
    case 142u: goto L_08AD4894;
    case 143u: goto L_08AD48A4;
    case 144u: goto L_08AD48B0;
    case 145u: goto L_08AD48B8;
    case 146u: goto L_08AD48C0;
    case 147u: goto L_08AD48D8;
    case 148u: goto L_08AD48E0;
    case 149u: goto L_08AD48F0;
    case 150u: goto L_08AD48F8;
    case 151u: goto L_08AD4904;
    case 152u: goto L_08AD490C;
    case 153u: goto L_08AD491C;
    case 154u: goto L_08AD4924;
    case 155u: goto L_08AD492C;
    case 156u: goto L_08AD4970;
    case 157u: goto L_08AD4980;
    case 158u: goto L_08AD498C;
    case 159u: goto L_08AD49A0;
    case 160u: goto L_08AD49A8;
    case 161u: goto L_08AD49B0;
    case 162u: goto L_08AD49B8;
    case 163u: goto L_08AD49F8;
    case 164u: goto L_08AD4A00;
    case 165u: goto L_08AD4A10;
    case 166u: goto L_08AD4A20;
    case 167u: goto L_08AD4A30;
    case 168u: goto L_08AD4A48;
    case 169u: goto L_08AD4A58;
    case 170u: goto L_08AD4A60;
    case 171u: goto L_08AD4A70;
    case 172u: goto L_08AD4A7C;
    case 173u: goto L_08AD4A84;
    case 174u: goto L_08AD4A8C;
    case 175u: goto L_08AD4A9C;
    case 176u: goto L_08AD4AA8;
    case 177u: goto L_08AD4AB0;
    case 178u: goto L_08AD4AB8;
    case 179u: goto L_08AD4AC4;
    case 180u: goto L_08AD4ACC;
    case 181u: goto L_08AD4AD0;
    case 182u: goto L_08AD4ADC;
    case 183u: goto L_08AD4AE8;
    case 184u: goto L_08AD4AF4;
    case 185u: goto L_08AD4AFC;
    case 186u: goto L_08AD4B04;
    case 187u: goto L_08AD4B1C;
    case 188u: goto L_08AD4B2C;
    case 189u: goto L_08AD4B48;
    case 190u: goto L_08AD4B64;
    case 191u: goto L_08AD4B80;
    case 192u: goto L_08AD4B88;
    case 193u: goto L_08AD4B98;
    case 194u: goto L_08AD4BAC;
    case 195u: goto L_08AD4BB8;
    case 196u: goto L_08AD4BC0;
    case 197u: goto L_08AD4BD0;
    case 198u: goto L_08AD4BDC;
    case 199u: goto L_08AD4BE8;
    case 200u: goto L_08AD4BF4;
    case 201u: goto L_08AD4C00;
    case 202u: goto L_08AD4C04;
    case 203u: goto L_08AD4C18;
    case 204u: goto L_08AD4C30;
    case 205u: goto L_08AD4C60;
    case 206u: goto L_08AD4C68;
    case 207u: goto L_08AD4C78;
    case 208u: goto L_08AD4C84;
    case 209u: goto L_08AD4C88;
    case 210u: goto L_08AD4CA4;
    case 211u: goto L_08AD4CB4;
    case 212u: goto L_08AD4CC4;
    case 213u: goto L_08AD4CD0;
    case 214u: goto L_08AD4CDC;
    case 215u: goto L_08AD4CE4;
    case 216u: goto L_08AD4CF4;
    case 217u: goto L_08AD4D00;
    case 218u: goto L_08AD4D0C;
    case 219u: goto L_08AD4D14;
    case 220u: goto L_08AD4D1C;
    case 221u: goto L_08AD4D24;
    case 222u: goto L_08AD4D30;
    case 223u: goto L_08AD4D38;
    case 224u: goto L_08AD4D48;
    case 225u: goto L_08AD4D54;
    case 226u: goto L_08AD4D60;
    case 227u: goto L_08AD4D68;
    case 228u: goto L_08AD4D8C;
    case 229u: goto L_08AD4DF0;
    case 230u: goto L_08AD4E08;
    case 231u: goto L_08AD4E0C;
    case 232u: goto L_08AD4E1C;
    case 233u: goto L_08AD4E28;
    case 234u: goto L_08AD4E2C;
    case 235u: goto L_08AD4E38;
    case 236u: goto L_08AD4E40;
    case 237u: goto L_08AD4E50;
    case 238u: goto L_08AD4E60;
    case 239u: goto L_08AD4E6C;
    case 240u: goto L_08AD4E74;
    case 241u: goto L_08AD4E80;
    case 242u: goto L_08AD4E8C;
    case 243u: goto L_08AD4EA4;
    case 244u: goto L_08AD4EAC;
    case 245u: goto L_08AD4EB8;
    case 246u: goto L_08AD4EC0;
    case 247u: goto L_08AD4EC8;
    case 248u: goto L_08AD4ED0;
    case 249u: goto L_08AD4ED4;
    case 250u: goto L_08AD4EE8;
    case 251u: goto L_08AD4EF0;
    case 252u: goto L_08AD4EFC;
    case 253u: goto L_08AD4F04;
    case 254u: goto L_08AD4F10;
    case 255u: goto L_08AD4F28;
    case 256u: goto L_08AD4F34;
    case 257u: goto L_08AD4F44;
    case 258u: goto L_08AD4F4C;
    case 259u: goto L_08AD4F5C;
    case 260u: goto L_08AD4F68;
    case 261u: goto L_08AD4F74;
    case 262u: goto L_08AD4F88;
    case 263u: goto L_08AD4F98;
    case 264u: goto L_08AD4FA8;
    case 265u: goto L_08AD4FBC;
    case 266u: goto L_08AD4FCC;
    case 267u: goto L_08AD4FD4;
    case 268u: goto L_08AD4FE0;
    case 269u: goto L_08AD5018;
    case 270u: goto L_08AD504C;
    case 271u: goto L_08AD5060;
    case 272u: goto L_08AD5070;
    case 273u: goto L_08AD5080;
    case 274u: goto L_08AD508C;
    case 275u: goto L_08AD5098;
    case 276u: goto L_08AD50B0;
    case 277u: goto L_08AD50BC;
    case 278u: goto L_08AD50C8;
    case 279u: goto L_08AD50DC;
    case 280u: goto L_08AD5100;
    case 281u: goto L_08AD5124;
    case 282u: goto L_08AD5134;
    case 283u: goto L_08AD5148;
    case 284u: goto L_08AD5158;
    case 285u: goto L_08AD5168;
    case 286u: goto L_08AD5174;
    case 287u: goto L_08AD5180;
    case 288u: goto L_08AD518C;
    case 289u: goto L_08AD519C;
    case 290u: goto L_08AD51A4;
    case 291u: goto L_08AD51AC;
    case 292u: goto L_08AD51C4;
    case 293u: goto L_08AD51D0;
    case 294u: goto L_08AD51E0;
    case 295u: goto L_08AD51E8;
    case 296u: goto L_08AD51F0;
    case 297u: goto L_08AD51F4;
    case 298u: goto L_08AD5214;
    case 299u: goto L_08AD5224;
    case 300u: goto L_08AD523C;
    case 301u: goto L_08AD5260;
    case 302u: goto L_08AD526C;
    case 303u: goto L_08AD5270;
    case 304u: goto L_08AD5278;
    case 305u: goto L_08AD5280;
    case 306u: goto L_08AD5284;
    case 307u: goto L_08AD528C;
    case 308u: goto L_08AD5298;
    case 309u: goto L_08AD52A0;
    case 310u: goto L_08AD52A8;
    case 311u: goto L_08AD52B0;
    case 312u: goto L_08AD52C0;
    case 313u: goto L_08AD52C8;
    case 314u: goto L_08AD52D4;
    case 315u: goto L_08AD52DC;
    case 316u: goto L_08AD52E0;
    case 317u: goto L_08AD52EC;
    case 318u: goto L_08AD52FC;
    case 319u: goto L_08AD5308;
    case 320u: goto L_08AD5314;
    case 321u: goto L_08AD531C;
    case 322u: goto L_08AD5324;
    case 323u: goto L_08AD532C;
    case 324u: goto L_08AD5338;
    case 325u: goto L_08AD5348;
    case 326u: goto L_08AD5354;
    case 327u: goto L_08AD5364;
    case 328u: goto L_08AD5374;
    case 329u: goto L_08AD537C;
    case 330u: goto L_08AD5388;
    case 331u: goto L_08AD53A0;
    case 332u: goto L_08AD53BC;
    case 333u: goto L_08AD53CC;
    case 334u: goto L_08AD53DC;
    case 335u: goto L_08AD53FC;
    case 336u: goto L_08AD540C;
    case 337u: goto L_08AD541C;
    case 338u: goto L_08AD5430;
    case 339u: goto L_08AD5444;
    case 340u: goto L_08AD5458;
    case 341u: goto L_08AD546C;
    case 342u: goto L_08AD5480;
    case 343u: goto L_08AD5490;
    case 344u: goto L_08AD54A0;
    case 345u: goto L_08AD54BC;
    case 346u: goto L_08AD54E0;
    case 347u: goto L_08AD54EC;
    case 348u: goto L_08AD54FC;
    case 349u: goto L_08AD5504;
    case 350u: goto L_08AD550C;
    case 351u: goto L_08AD551C;
    case 352u: goto L_08AD5528;
    case 353u: goto L_08AD554C;
    case 354u: goto L_08AD5560;
    case 355u: goto L_08AD5574;
    case 356u: goto L_08AD557C;
    case 357u: goto L_08AD5584;
    case 358u: goto L_08AD5594;
    case 359u: goto L_08AD55A4;
    case 360u: goto L_08AD55AC;
    case 361u: goto L_08AD55B4;
    case 362u: goto L_08AD55C4;
    case 363u: goto L_08AD55CC;
    case 364u: goto L_08AD55D0;
    case 365u: goto L_08AD55D8;
    case 366u: goto L_08AD55E8;
    case 367u: goto L_08AD55F4;
    case 368u: goto L_08AD55FC;
    case 369u: goto L_08AD5608;
    case 370u: goto L_08AD5614;
    case 371u: goto L_08AD561C;
    case 372u: goto L_08AD5624;
    case 373u: goto L_08AD5630;
    case 374u: goto L_08AD5654;
    case 375u: goto L_08AD5660;
    case 376u: goto L_08AD5670;
    case 377u: goto L_08AD5680;
    case 378u: goto L_08AD5690;
    case 379u: goto L_08AD56A0;
    case 380u: goto L_08AD56AC;
    case 381u: goto L_08AD56B8;
    case 382u: goto L_08AD56CC;
    case 383u: goto L_08AD56E8;
    case 384u: goto L_08AD56F8;
    case 385u: goto L_08AD5708;
    case 386u: goto L_08AD5714;
    case 387u: goto L_08AD5738;
    case 388u: goto L_08AD5748;
    case 389u: goto L_08AD574C;
    case 390u: goto L_08AD5758;
    case 391u: goto L_08AD5768;
    case 392u: goto L_08AD5778;
    case 393u: goto L_08AD577C;
    case 394u: goto L_08AD5784;
    case 395u: goto L_08AD5794;
    case 396u: goto L_08AD57A0;
    case 397u: goto L_08AD57A8;
    case 398u: goto L_08AD57B4;
    case 399u: goto L_08AD57C0;
    case 400u: goto L_08AD57C8;
    case 401u: goto L_08AD57D0;
    case 402u: goto L_08AD57DC;
    case 403u: goto L_08AD5800;
    case 404u: goto L_08AD580C;
    case 405u: goto L_08AD581C;
    case 406u: goto L_08AD582C;
    case 407u: goto L_08AD583C;
    case 408u: goto L_08AD584C;
    case 409u: goto L_08AD5858;
    case 410u: goto L_08AD5864;
    case 411u: goto L_08AD5878;
    case 412u: goto L_08AD58A4;
    case 413u: goto L_08AD58AC;
    case 414u: goto L_08AD58C0;
    case 415u: goto L_08AD58CC;
    case 416u: goto L_08AD58D4;
    case 417u: goto L_08AD58E0;
    case 418u: goto L_08AD58F0;
    case 419u: goto L_08AD58F8;
    case 420u: goto L_08AD5908;
    case 421u: goto L_08AD5918;
    case 422u: goto L_08AD5920;
    case 423u: goto L_08AD592C;
    case 424u: goto L_08AD593C;
    case 425u: goto L_08AD5944;
    case 426u: goto L_08AD5950;
    case 427u: goto L_08AD595C;
    case 428u: goto L_08AD5964;
    case 429u: goto L_08AD5970;
    case 430u: goto L_08AD5980;
    case 431u: goto L_08AD5988;
    case 432u: goto L_08AD5990;
    case 433u: goto L_08AD59A0;
    case 434u: goto L_08AD59AC;
    case 435u: goto L_08AD59BC;
    case 436u: goto L_08AD59C4;
    case 437u: goto L_08AD59D0;
    case 438u: goto L_08AD59DC;
    case 439u: goto L_08AD59E4;
    case 440u: goto L_08AD59F0;
    case 441u: goto L_08AD5A00;
    case 442u: goto L_08AD5A08;
    case 443u: goto L_08AD5A0C;
    case 444u: goto L_08AD5A14;
    case 445u: goto L_08AD5A18;
    case 446u: goto L_08AD5A38;
    case 447u: goto L_08AD5A78;
    case 448u: goto L_08AD5A88;
    case 449u: goto L_08AD5A90;
    case 450u: goto L_08AD5A9C;
    case 451u: goto L_08AD5AA4;
    case 452u: goto L_08AD5AC0;
    case 453u: goto L_08AD5AD0;
    case 454u: goto L_08AD5AE0;
    case 455u: goto L_08AD5AEC;
    case 456u: goto L_08AD5AF8;
    case 457u: goto L_08AD5B00;
    case 458u: goto L_08AD5B10;
    case 459u: goto L_08AD5B1C;
    case 460u: goto L_08AD5B28;
    case 461u: goto L_08AD5B30;
    case 462u: goto L_08AD5B38;
    case 463u: goto L_08AD5B40;
    case 464u: goto L_08AD5B4C;
    case 465u: goto L_08AD5B54;
    case 466u: goto L_08AD5B5C;
    case 467u: goto L_08AD5B6C;
    case 468u: goto L_08AD5B78;
    case 469u: goto L_08AD5B80;
    case 470u: goto L_08AD5B8C;
    case 471u: goto L_08AD5B98;
    case 472u: goto L_08AD5BA0;
    case 473u: goto L_08AD5BAC;
    case 474u: goto L_08AD5BB4;
    case 475u: goto L_08AD5BBC;
    case 476u: goto L_08AD5BC4;
    case 477u: goto L_08AD5BD0;
    case 478u: goto L_08AD5BD8;
    case 479u: goto L_08AD5BDC;
    case 480u: goto L_08AD5BE4;
    case 481u: goto L_08AD5BF4;
    case 482u: goto L_08AD5C00;
    case 483u: goto L_08AD5C08;
    case 484u: goto L_08AD5C10;
    case 485u: goto L_08AD5C18;
    case 486u: goto L_08AD5C24;
    case 487u: goto L_08AD5C2C;
    case 488u: goto L_08AD5C34;
    case 489u: goto L_08AD5C3C;
    case 490u: goto L_08AD5C4C;
    case 491u: goto L_08AD5C58;
    case 492u: goto L_08AD5C60;
    case 493u: goto L_08AD5C68;
    case 494u: goto L_08AD5C78;
    case 495u: goto L_08AD5C88;
    case 496u: goto L_08AD5C94;
    case 497u: goto L_08AD5CA0;
    case 498u: goto L_08AD5CAC;
    case 499u: goto L_08AD5CB4;
    case 500u: goto L_08AD5CC0;
    case 501u: goto L_08AD5CC8;
    case 502u: goto L_08AD5CCC;
    case 503u: goto L_08AD5CF4;
    case 504u: goto L_08AD5D24;
    case 505u: goto L_08AD5D2C;
    case 506u: goto L_08AD5D34;
    case 507u: goto L_08AD5D54;
    case 508u: goto L_08AD5D5C;
    case 509u: goto L_08AD5D6C;
    case 510u: goto L_08AD5D74;
    case 511u: goto L_08AD5D7C;
    case 512u: goto L_08AD5D84;
    case 513u: goto L_08AD5D94;
    case 514u: goto L_08AD5DA4;
    case 515u: goto L_08AD5DB4;
    case 516u: goto L_08AD5DC0;
    case 517u: goto L_08AD5DCC;
    case 518u: goto L_08AD5DE4;
    case 519u: goto L_08AD5DE8;
    case 520u: goto L_08AD5DF4;
    case 521u: goto L_08AD5DF8;
    case 522u: goto L_08AD5E1C;
    case 523u: goto L_08AD5E54;
    case 524u: goto L_08AD5E5C;
    case 525u: goto L_08AD5E84;
    case 526u: goto L_08AD5E8C;
    case 527u: goto L_08AD5E98;
    case 528u: goto L_08AD5EA4;
    case 529u: goto L_08AD5EB4;
    case 530u: goto L_08AD5EC8;
    case 531u: goto L_08AD5EDC;
    case 532u: goto L_08AD5EE0;
    case 533u: goto L_08AD5EEC;
    case 534u: goto L_08AD5EF8;
    case 535u: goto L_08AD5F04;
    case 536u: goto L_08AD5F10;
    case 537u: goto L_08AD5F1C;
    case 538u: goto L_08AD5F28;
    case 539u: goto L_08AD5F34;
    case 540u: goto L_08AD5F40;
    case 541u: goto L_08AD5F4C;
    case 542u: goto L_08AD5F5C;
    case 543u: goto L_08AD5F8C;
    case 544u: goto L_08AD6004;
    case 545u: goto L_08AD6010;
    case 546u: goto L_08AD603C;
    case 547u: goto L_08AD6048;
    case 548u: goto L_08AD6054;
    case 549u: goto L_08AD6070;
    case 550u: goto L_08AD6084;
    case 551u: goto L_08AD60A0;
    case 552u: goto L_08AD60A8;
    case 553u: goto L_08AD60B8;
    case 554u: goto L_08AD60CC;
    case 555u: goto L_08AD60E0;
    case 556u: goto L_08AD60F4;
    case 557u: goto L_08AD6108;
    case 558u: goto L_08AD611C;
    case 559u: goto L_08AD612C;
    case 560u: goto L_08AD613C;
    case 561u: goto L_08AD6168;
    case 562u: goto L_08AD6184;
    case 563u: goto L_08AD6194;
    case 564u: goto L_08AD619C;
    case 565u: goto L_08AD61A4;
    case 566u: goto L_08AD61B8;
    case 567u: goto L_08AD61C8;
    case 568u: goto L_08AD61F4;
    case 569u: goto L_08AD6204;
    case 570u: goto L_08AD6208;
    case 571u: goto L_08AD6228;
    case 572u: goto L_08AD6230;
    case 573u: goto L_08AD6238;
    case 574u: goto L_08AD6240;
    case 575u: goto L_08AD6248;
    case 576u: goto L_08AD6258;
    case 577u: goto L_08AD6268;
    case 578u: goto L_08AD6278;
    case 579u: goto L_08AD6284;
    case 580u: goto L_08AD628C;
    case 581u: goto L_08AD6294;
    case 582u: goto L_08AD62A0;
    case 583u: goto L_08AD62A4;
    case 584u: goto L_08AD62C4;
    case 585u: goto L_08AD62D8;
    case 586u: goto L_08AD62F4;
    case 587u: goto L_08AD6318;
    case 588u: goto L_08AD6328;
    case 589u: goto L_08AD632C;
    case 590u: goto L_08AD6338;
    case 591u: goto L_08AD6348;
    case 592u: goto L_08AD6358;
    case 593u: goto L_08AD635C;
    case 594u: goto L_08AD6364;
    case 595u: goto L_08AD6374;
    case 596u: goto L_08AD6380;
    case 597u: goto L_08AD6388;
    case 598u: goto L_08AD6394;
    case 599u: goto L_08AD63A0;
    case 600u: goto L_08AD63A8;
    case 601u: goto L_08AD63B0;
    case 602u: goto L_08AD63BC;
    case 603u: goto L_08AD63E0;
    case 604u: goto L_08AD63EC;
    case 605u: goto L_08AD6400;
    case 606u: goto L_08AD6418;
    case 607u: goto L_08AD6428;
    case 608u: goto L_08AD6438;
    case 609u: goto L_08AD6444;
    case 610u: goto L_08AD6450;
    case 611u: goto L_08AD6470;
    case 612u: goto L_08AD6478;
    case 613u: goto L_08AD6480;
    case 614u: goto L_08AD648C;
    case 615u: goto L_08AD6498;
    case 616u: goto L_08AD64A0;
    case 617u: goto L_08AD64AC;
    case 618u: goto L_08AD64B4;
    case 619u: goto L_08AD64C0;
    case 620u: goto L_08AD64C8;
    case 621u: goto L_08AD64E0;
    case 622u: goto L_08AD64EC;
    case 623u: goto L_08AD64F8;
    case 624u: goto L_08AD6504;
    case 625u: goto L_08AD6510;
    case 626u: goto L_08AD651C;
    case 627u: goto L_08AD6528;
    case 628u: goto L_08AD6530;
    case 629u: goto L_08AD6538;
    case 630u: goto L_08AD6558;
    case 631u: goto L_08AD6560;
    case 632u: goto L_08AD6570;
    case 633u: goto L_08AD6580;
    case 634u: goto L_08AD6588;
    case 635u: goto L_08AD6590;
    case 636u: goto L_08AD6598;
    case 637u: goto L_08AD65A4;
    case 638u: goto L_08AD65BC;
    case 639u: goto L_08AD65D0;
    case 640u: goto L_08AD65DC;
    case 641u: goto L_08AD65E4;
    case 642u: goto L_08AD65EC;
    case 643u: goto L_08AD65F8;
    case 644u: goto L_08AD6604;
    case 645u: goto L_08AD660C;
    case 646u: goto L_08AD6620;
    case 647u: goto L_08AD662C;
    case 648u: goto L_08AD6634;
    case 649u: goto L_08AD663C;
    case 650u: goto L_08AD6648;
    case 651u: goto L_08AD6650;
    case 652u: goto L_08AD6658;
    case 653u: goto L_08AD6664;
    case 654u: goto L_08AD666C;
    case 655u: goto L_08AD6670;
    case 656u: goto L_08AD667C;
    case 657u: goto L_08AD6684;
    case 658u: goto L_08AD668C;
    case 659u: goto L_08AD6698;
    case 660u: goto L_08AD66A4;
    case 661u: goto L_08AD66BC;
    case 662u: goto L_08AD66D4;
    case 663u: goto L_08AD66DC;
    case 664u: goto L_08AD66E4;
    case 665u: goto L_08AD66EC;
    case 666u: goto L_08AD66F8;
    case 667u: goto L_08AD6704;
    case 668u: goto L_08AD670C;
    case 669u: goto L_08AD6714;
    case 670u: goto L_08AD6720;
    case 671u: goto L_08AD672C;
    case 672u: goto L_08AD6734;
    case 673u: goto L_08AD6738;
    case 674u: goto L_08AD6744;
    case 675u: goto L_08AD674C;
    case 676u: goto L_08AD6758;
    case 677u: goto L_08AD6764;
    case 678u: goto L_08AD6770;
    case 679u: goto L_08AD6778;
    case 680u: goto L_08AD6780;
    case 681u: goto L_08AD678C;
    case 682u: goto L_08AD679C;
    case 683u: goto L_08AD67B4;
    case 684u: goto L_08AD67BC;
    case 685u: goto L_08AD67C0;
    case 686u: goto L_08AD67CC;
    case 687u: goto L_08AD67E0;
    case 688u: goto L_08AD67E8;
    case 689u: goto L_08AD67F0;
    case 690u: goto L_08AD67F8;
    case 691u: goto L_08AD6800;
    case 692u: goto L_08AD6810;
    case 693u: goto L_08AD6818;
    case 694u: goto L_08AD6824;
    case 695u: goto L_08AD6830;
    case 696u: goto L_08AD6840;
    case 697u: goto L_08AD684C;
    case 698u: goto L_08AD6858;
    case 699u: goto L_08AD6868;
    case 700u: goto L_08AD6870;
    case 701u: goto L_08AD6878;
    case 702u: goto L_08AD6880;
    case 703u: goto L_08AD68C4;
    case 704u: goto L_08AD68D0;
    case 705u: goto L_08AD68E4;
    case 706u: goto L_08AD68FC;
    case 707u: goto L_08AD6908;
    case 708u: goto L_08AD690C;
    case 709u: goto L_08AD691C;
    case 710u: goto L_08AD6930;
    case 711u: goto L_08AD693C;
    case 712u: goto L_08AD6944;
    case 713u: goto L_08AD695C;
    case 714u: goto L_08AD6964;
    case 715u: goto L_08AD6974;
    case 716u: goto L_08AD6984;
    case 717u: goto L_08AD6994;
    case 718u: goto L_08AD69A0;
    case 719u: goto L_08AD69A8;
    case 720u: goto L_08AD69B8;
    case 721u: goto L_08AD69BC;
    case 722u: goto L_08AD69CC;
    case 723u: goto L_08AD69D4;
    case 724u: goto L_08AD69E0;
    case 725u: goto L_08AD6A04;
    case 726u: goto L_08AD6A0C;
    case 727u: goto L_08AD6A18;
    case 728u: goto L_08AD6A20;
    case 729u: goto L_08AD6A44;
    case 730u: goto L_08AD6A50;
    case 731u: goto L_08AD6A54;
    case 732u: goto L_08AD6A64;
    case 733u: goto L_08AD6A74;
    case 734u: goto L_08AD6A80;
    case 735u: goto L_08AD6A8C;
    case 736u: goto L_08AD6A90;
    case 737u: goto L_08AD6AB8;
    case 738u: goto L_08AD6AE8;
    case 739u: goto L_08AD6B20;
    case 740u: goto L_08AD6B34;
    case 741u: goto L_08AD6B3C;
    case 742u: goto L_08AD6B4C;
    case 743u: goto L_08AD6B60;
    case 744u: goto L_08AD6B68;
    case 745u: goto L_08AD6B78;
    case 746u: goto L_08AD6B8C;
    case 747u: goto L_08AD6B94;
    case 748u: goto L_08AD6BA8;
    case 749u: goto L_08AD6BAC;
    case 750u: goto L_08AD6BB4;
    case 751u: goto L_08AD6BCC;
    case 752u: goto L_08AD6BD4;
    case 753u: goto L_08AD6BDC;
    case 754u: goto L_08AD6BE4;
    case 755u: goto L_08AD6BF8;
    case 756u: goto L_08AD6C08;
    case 757u: goto L_08AD6C18;
    case 758u: goto L_08AD6C28;
    case 759u: goto L_08AD6C38;
    case 760u: goto L_08AD6C44;
    case 761u: goto L_08AD6C4C;
    case 762u: goto L_08AD6C58;
    case 763u: goto L_08AD6C64;
    case 764u: goto L_08AD6C74;
    case 765u: goto L_08AD6C90;
    case 766u: goto L_08AD6C98;
    case 767u: goto L_08AD6CA8;
    case 768u: goto L_08AD6CC4;
    case 769u: goto L_08AD6CD4;
    case 770u: goto L_08AD6CD8;
    case 771u: goto L_08AD6CFC;
    case 772u: goto L_08AD6D38;
    case 773u: goto L_08AD6D48;
    case 774u: goto L_08AD6D60;
    case 775u: goto L_08AD6D6C;
    case 776u: goto L_08AD6D80;
    case 777u: goto L_08AD6D8C;
    case 778u: goto L_08AD6DA0;
    case 779u: goto L_08AD6DAC;
    case 780u: goto L_08AD6DC0;
    case 781u: goto L_08AD6DC8;
    case 782u: goto L_08AD6DD0;
    case 783u: goto L_08AD6DDC;
    case 784u: goto L_08AD6DE4;
    case 785u: goto L_08AD6DEC;
    case 786u: goto L_08AD6E18;
    case 787u: goto L_08AD6E20;
    case 788u: goto L_08AD6E28;
    case 789u: goto L_08AD6E34;
    case 790u: goto L_08AD6E3C;
    case 791u: goto L_08AD6E40;
    case 792u: goto L_08AD6E48;
    case 793u: goto L_08AD6E50;
    case 794u: goto L_08AD6E60;
    case 795u: goto L_08AD6E6C;
    case 796u: goto L_08AD6E74;
    case 797u: goto L_08AD6E80;
    case 798u: goto L_08AD6E88;
    case 799u: goto L_08AD6E8C;
    case 800u: goto L_08AD6E94;
    case 801u: goto L_08AD6E9C;
    case 802u: goto L_08AD6EA0;
    case 803u: goto L_08AD6EC8;
    case 804u: goto L_08AD6EE0;
    case 805u: goto L_08AD6EEC;
    case 806u: goto L_08AD6F20;
    case 807u: goto L_08AD6F2C;
    case 808u: goto L_08AD6F38;
    case 809u: goto L_08AD6F54;
    case 810u: goto L_08AD6F6C;
    case 811u: goto L_08AD6F78;
    case 812u: goto L_08AD6FA0;
    case 813u: goto L_08AD6FBC;
    case 814u: goto L_08AD6FCC;
    case 815u: goto L_08AD6FDC;
    case 816u: goto L_08AD6FF4;
    case 817u: goto L_08AD6FFC;
    case 818u: goto L_08AD701C;
    case 819u: goto L_08AD7030;
    case 820u: goto L_08AD7040;
    case 821u: goto L_08AD705C;
    case 822u: goto L_08AD7070;
    case 823u: goto L_08AD7074;
    case 824u: goto L_08AD708C;
    case 825u: goto L_08AD70A4;
    case 826u: goto L_08AD70B0;
    case 827u: goto L_08AD70B8;
    case 828u: goto L_08AD70C0;
    case 829u: goto L_08AD70D0;
    case 830u: goto L_08AD7100;
    case 831u: goto L_08AD711C;
    case 832u: goto L_08AD712C;
    case 833u: goto L_08AD713C;
    case 834u: goto L_08AD7154;
    case 835u: goto L_08AD7174;
    case 836u: goto L_08AD7184;
    case 837u: goto L_08AD718C;
    case 838u: goto L_08AD7194;
    case 839u: goto L_08AD719C;
    case 840u: goto L_08AD71A0;
    case 841u: goto L_08AD71AC;
    case 842u: goto L_08AD71C0;
    case 843u: goto L_08AD71DC;
    case 844u: goto L_08AD71F0;
    case 845u: goto L_08AD71F4;
    case 846u: goto L_08AD7214;
    case 847u: goto L_08AD7228;
    case 848u: goto L_08AD7234;
    case 849u: goto L_08AD7240;
    case 850u: goto L_08AD7250;
    case 851u: goto L_08AD725C;
    case 852u: goto L_08AD7268;
    case 853u: goto L_08AD7274;
    case 854u: goto L_08AD727C;
    case 855u: goto L_08AD7288;
    case 856u: goto L_08AD728C;
    case 857u: goto L_08AD7294;
    case 858u: goto L_08AD72CC;
    case 859u: goto L_08AD72D8;
    case 860u: goto L_08AD72E8;
    case 861u: goto L_08AD72F8;
    case 862u: goto L_08AD7308;
    case 863u: goto L_08AD7320;
    case 864u: goto L_08AD7328;
    case 865u: goto L_08AD7330;
    case 866u: goto L_08AD733C;
    case 867u: goto L_08AD7340;
    case 868u: goto L_08AD7360;
    case 869u: goto L_08AD7370;
    case 870u: goto L_08AD73A4;
    case 871u: goto L_08AD73B0;
    case 872u: goto L_08AD73C4;
    case 873u: goto L_08AD73D4;
    case 874u: goto L_08AD73E0;
    case 875u: goto L_08AD73E8;
    case 876u: goto L_08AD73F8;
    case 877u: goto L_08AD7404;
    case 878u: goto L_08AD740C;
    case 879u: goto L_08AD7414;
    case 880u: goto L_08AD741C;
    case 881u: goto L_08AD7428;
    case 882u: goto L_08AD7430;
    case 883u: goto L_08AD7448;
    case 884u: goto L_08AD7458;
    case 885u: goto L_08AD7468;
    case 886u: goto L_08AD7474;
    case 887u: goto L_08AD7480;
    case 888u: goto L_08AD748C;
    case 889u: goto L_08AD7494;
    case 890u: goto L_08AD74A0;
    case 891u: goto L_08AD74A8;
    case 892u: goto L_08AD74B0;
    case 893u: goto L_08AD74B4;
    case 894u: goto L_08AD74DC;
    case 895u: goto L_08AD7510;
    case 896u: goto L_08AD751C;
    case 897u: goto L_08AD7530;
    case 898u: goto L_08AD7540;
    case 899u: goto L_08AD754C;
    case 900u: goto L_08AD7554;
    case 901u: goto L_08AD755C;
    case 902u: goto L_08AD756C;
    case 903u: goto L_08AD7574;
    case 904u: goto L_08AD7584;
    case 905u: goto L_08AD7590;
    case 906u: goto L_08AD7598;
    case 907u: goto L_08AD75A0;
    case 908u: goto L_08AD75B8;
    case 909u: goto L_08AD75C8;
    case 910u: goto L_08AD75D8;
    case 911u: goto L_08AD75E4;
    case 912u: goto L_08AD75F0;
    case 913u: goto L_08AD75FC;
    case 914u: goto L_08AD7604;
    case 915u: goto L_08AD7610;
    case 916u: goto L_08AD7618;
    case 917u: goto L_08AD7620;
    case 918u: goto L_08AD7624;
    case 919u: goto L_08AD764C;
    case 920u: goto L_08AD7668;
    case 921u: goto L_08AD767C;
    case 922u: goto L_08AD768C;
    case 923u: goto L_08AD7694;
    case 924u: goto L_08AD76AC;
    case 925u: goto L_08AD76B4;
    case 926u: goto L_08AD76C8;
    case 927u: goto L_08AD770C;
    case 928u: goto L_08AD7718;
    case 929u: goto L_08AD7734;
    case 930u: goto L_08AD7744;
    case 931u: goto L_08AD7750;
    case 932u: goto L_08AD775C;
    case 933u: goto L_08AD7764;
    case 934u: goto L_08AD776C;
    case 935u: goto L_08AD7774;
    case 936u: goto L_08AD7780;
    case 937u: goto L_08AD778C;
    case 938u: goto L_08AD7794;
    case 939u: goto L_08AD77A0;
    case 940u: goto L_08AD77A8;
    case 941u: goto L_08AD77B0;
    case 942u: goto L_08AD77B4;
    case 943u: goto L_08AD77E0;
    case 944u: goto L_08AD782C;
    case 945u: goto L_08AD783C;
    case 946u: goto L_08AD7844;
    case 947u: goto L_08AD7850;
    case 948u: goto L_08AD785C;
    case 949u: goto L_08AD7864;
    case 950u: goto L_08AD787C;
    case 951u: goto L_08AD7880;
    case 952u: goto L_08AD7888;
    case 953u: goto L_08AD7890;
    case 954u: goto L_08AD7898;
    case 955u: goto L_08AD78AC;
    case 956u: goto L_08AD78B4;
    case 957u: goto L_08AD78C4;
    case 958u: goto L_08AD78E0;
    case 959u: goto L_08AD78E8;
    case 960u: goto L_08AD78FC;
    case 961u: goto L_08AD7904;
    case 962u: goto L_08AD790C;
    case 963u: goto L_08AD7914;
    case 964u: goto L_08AD792C;
    case 965u: goto L_08AD7934;
    case 966u: goto L_08AD7948;
    case 967u: goto L_08AD7950;
    case 968u: goto L_08AD7964;
    case 969u: goto L_08AD7980;
    case 970u: goto L_08AD798C;
    case 971u: goto L_08AD7998;
    case 972u: goto L_08AD79A0;
    case 973u: goto L_08AD79B4;
    case 974u: goto L_08AD79BC;
    case 975u: goto L_08AD79D0;
    case 976u: goto L_08AD79D8;
    case 977u: goto L_08AD79DC;
    case 978u: goto L_08AD79E4;
    case 979u: goto L_08AD79F0;
    case 980u: goto L_08AD79F8;
    case 981u: goto L_08AD7A00;
    case 982u: goto L_08AD7A08;
    case 983u: goto L_08AD7A10;
    case 984u: goto L_08AD7A18;
    case 985u: goto L_08AD7A20;
    case 986u: goto L_08AD7A24;
    case 987u: goto L_08AD7A44;
    case 988u: goto L_08AD7A50;
    case 989u: goto L_08AD7A5C;
    case 990u: goto L_08AD7A64;
    case 991u: goto L_08AD7A78;
    case 992u: goto L_08AD7A80;
    case 993u: goto L_08AD7A94;
    case 994u: goto L_08AD7A9C;
    case 995u: goto L_08AD7AA0;
    case 996u: goto L_08AD7AAC;
    case 997u: goto L_08AD7AB8;
    case 998u: goto L_08AD7AC0;
    case 999u: goto L_08AD7AC8;
    case 1000u: goto L_08AD7AD4;
    case 1001u: goto L_08AD7ADC;
    case 1002u: goto L_08AD7AE4;
    case 1003u: goto L_08AD7B00;
    case 1004u: goto L_08AD7B08;
    case 1005u: goto L_08AD7B0C;
    case 1006u: goto L_08AD7B1C;
    case 1007u: goto L_08AD7B28;
    case 1008u: goto L_08AD7B34;
    case 1009u: goto L_08AD7B44;
    case 1010u: goto L_08AD7B4C;
    case 1011u: goto L_08AD7B60;
    case 1012u: goto L_08AD7B64;
    case 1013u: goto L_08AD7B6C;
    case 1014u: goto L_08AD7B80;
    case 1015u: goto L_08AD7B8C;
    case 1016u: goto L_08AD7BA0;
    case 1017u: goto L_08AD7BA8;
    case 1018u: goto L_08AD7BB0;
    case 1019u: goto L_08AD7BBC;
    case 1020u: goto L_08AD7BC4;
    case 1021u: goto L_08AD7BCC;
    case 1022u: goto L_08AD7BD8;
    case 1023u: goto L_08AD7BE0;
    case 1024u: goto L_08AD7BEC;
    case 1025u: goto L_08AD7BF8;
    case 1026u: goto L_08AD7C0C;
    case 1027u: goto L_08AD7C14;
    case 1028u: goto L_08AD7C1C;
    case 1029u: goto L_08AD7C24;
    case 1030u: goto L_08AD7C30;
    case 1031u: goto L_08AD7C40;
    case 1032u: goto L_08AD7C4C;
    case 1033u: goto L_08AD7C58;
    case 1034u: goto L_08AD7C8C;
    case 1035u: goto L_08AD7CBC;
    case 1036u: goto L_08AD7CF8;
    case 1037u: goto L_08AD7D08;
    case 1038u: goto L_08AD7D18;
    case 1039u: goto L_08AD7D20;
    case 1040u: goto L_08AD7D28;
    case 1041u: goto L_08AD7D34;
    case 1042u: goto L_08AD7D3C;
    case 1043u: goto L_08AD7D64;
    case 1044u: goto L_08AD7D6C;
    case 1045u: goto L_08AD7D78;
    case 1046u: goto L_08AD7D84;
    case 1047u: goto L_08AD7D94;
    case 1048u: goto L_08AD7D98;
    case 1049u: goto L_08AD7DAC;
    case 1050u: goto L_08AD7DB4;
    case 1051u: goto L_08AD7DC8;
    case 1052u: goto L_08AD7DEC;
    case 1053u: goto L_08AD7E14;
    case 1054u: goto L_08AD7E1C;
    case 1055u: goto L_08AD7E24;
    case 1056u: goto L_08AD7E38;
    case 1057u: goto L_08AD7E48;
    case 1058u: goto L_08AD7E58;
    case 1059u: goto L_08AD7E64;
    case 1060u: goto L_08AD7E7C;
    case 1061u: goto L_08AD7E8C;
    case 1062u: goto L_08AD7E94;
    case 1063u: goto L_08AD7EB0;
    case 1064u: goto L_08AD7EB8;
    case 1065u: goto L_08AD7EC4;
    case 1066u: goto L_08AD7ED0;
    case 1067u: goto L_08AD7ED8;
    case 1068u: goto L_08AD7EE8;
    case 1069u: goto L_08AD7EF4;
    case 1070u: goto L_08AD7F04;
    case 1071u: goto L_08AD7F10;
    case 1072u: goto L_08AD7F18;
    case 1073u: goto L_08AD7F2C;
    case 1074u: goto L_08AD7F50;
    case 1075u: goto L_08AD7F60;
    case 1076u: goto L_08AD7F68;
    case 1077u: goto L_08AD7F70;
    case 1078u: goto L_08AD7F7C;
    case 1079u: goto L_08AD7F9C;
    case 1080u: goto L_08AD7FB0;
    case 1081u: goto L_08AD7FBC;
    case 1082u: goto L_08AD7FC8;
    case 1083u: goto L_08AD7FD4;
    case 1084u: goto L_08AD7FDC;
    case 1085u: goto L_08AD7FE4;
    case 1086u: goto L_08AD7FF0;
    case 1087u: goto L_08AD7FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AD4000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4024:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4058;
      }
      goto L_08AD4044;
    }
L_08AD4044:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AD4054u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08AD4054u) goto L_08AD4054;
    return;
L_08AD4054:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AD4058;
L_08AD4058:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
      if (branch_taken) {
          goto L_08AD406C;
      }
      goto L_08AD4064;
    }
L_08AD4064:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD4094;
      }
      goto L_08AD406C;
    }
L_08AD406C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AD4080u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4080u) goto L_08AD4080;
    return;
L_08AD4080:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4090u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 728u, 0x0887F5E4u>(ctx, &aot_mem) && ctx.pc == 0x08AD4090u) goto L_08AD4090;
    return;
L_08AD4090:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08AD4094;
L_08AD4094:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD40A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD4124;
      }
      goto L_08AD40C0;
    }
L_08AD40C0:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD40CCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 736u, 0x0887F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AD40CCu) goto L_08AD40CC;
    return;
L_08AD40CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD40E8;
      }
      goto L_08AD40D8;
    }
L_08AD40D8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AD40E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08AD40E8u) goto L_08AD40E8;
    return;
L_08AD40E8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08AD4114;
      }
      goto L_08AD40F0;
    }
L_08AD40F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AD4114;
    }
    goto L_08AD40FC;
L_08AD40FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AD4114;
L_08AD4114:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4124;
      }
      goto L_08AD411C;
    }
L_08AD411C:
    ctx.gpr[31] = (0x08AD4124u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AD4124u) goto L_08AD4124;
    return;
L_08AD4124:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4138:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2238u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(15264));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(17192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD416Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(2249));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD416Cu) goto L_08AD416C;
    return;
L_08AD416C:
    ctx.gpr[31] = (0x08AD4174u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4174u) goto L_08AD4174;
    return;
L_08AD4174:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(148), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(185), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD41B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD4368;
L_08AD41B0:
    ctx.gpr[31] = (0x08AD41B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD53DC;
L_08AD41B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD421C;
      }
      goto L_08AD41CC;
    }
L_08AD41CC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD41E8;
      }
      goto L_08AD41D8;
    }
L_08AD41D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    goto L_08AD41E8;
L_08AD41E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD420C;
      }
      goto L_08AD41F0;
    }
L_08AD41F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD41FCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD54BC;
L_08AD41FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4208u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD56CC;
L_08AD4208:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    goto L_08AD420C;
L_08AD420C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD41CC;
      }
      goto L_08AD421C;
    }
L_08AD421C:
    ctx.gpr[31] = (0x08AD4224u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD4B64;
L_08AD4224:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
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
L_08AD4240:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8392)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7745)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4278;
      }
      goto L_08AD4264;
    }
L_08AD4264:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4280;
      }
      goto L_08AD4270;
    }
L_08AD4270:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4288;
      }
      goto L_08AD4278;
    }
L_08AD4278:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD42B8;
      }
      goto L_08AD4280;
    }
L_08AD4280:
    ctx.gpr[31] = (0x08AD4288u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AD4288u) goto L_08AD4288;
    return;
L_08AD4288:
    ctx.gpr[31] = (0x08AD4290u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 112u, 0x08958A9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4290u) goto L_08AD4290;
    return;
L_08AD4290:
    ctx.gpr[31] = (0x08AD4298u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD6538;
L_08AD4298:
    ctx.gpr[31] = (0x08AD42A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD66BC;
L_08AD42A0:
    ctx.gpr[31] = (0x08AD42A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD679C;
L_08AD42A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD42B8u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD42B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD42C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(112), 0u);
    ctx.gpr[5] = (0u | 207u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD42E8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AD4420;
L_08AD42E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD42F4:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD42FC:
    ctx.gpr[5] = (0u | 1u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4308:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4310:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4328:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4360;
      }
      goto L_08AD4330;
    }
L_08AD4330:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
      if (branch_taken) {
          goto L_08AD4360;
      }
      goto L_08AD4340;
    }
L_08AD4340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD4360;
      }
      goto L_08AD435C;
    }
L_08AD435C:
    ctx.gpr[6] = (0u | 1u);
    goto L_08AD4360;
L_08AD4360:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[6] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4368:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(164));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[19] = (ctx.gpr[19] - 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD4400;
      }
      goto L_08AD439C;
    }
L_08AD439C:
    ctx.gpr[17] = (0u | 3u);
    goto L_08AD43A0;
L_08AD43A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD43F4;
      }
      goto L_08AD43AC;
    }
L_08AD43AC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD43B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD43B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD43F4;
      }
      goto L_08AD43C8;
    }
L_08AD43C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD43F4;
      }
      goto L_08AD43D8;
    }
L_08AD43D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AD43E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD43E4:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AD43F4u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 337u, 0x08939470u>(ctx, &aot_mem) && ctx.pc == 0x08AD43F4u) goto L_08AD43F4;
    return;
L_08AD43F4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD43A0;
      }
      goto L_08AD4400;
    }
L_08AD4400:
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
L_08AD4420:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AD44BC;
      }
      goto L_08AD4464;
    }
L_08AD4464:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
        goto L_08AD447C;
    }
    goto L_08AD4470;
L_08AD4470:
    ctx.gpr[31] = (0x08AD4478u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AD4478u) goto L_08AD4478;
    return;
L_08AD4478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    goto L_08AD447C;
L_08AD447C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD44BC;
      }
      goto L_08AD4490;
    }
L_08AD4490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
        goto L_08AD44A8;
    }
    goto L_08AD449C;
L_08AD449C:
    ctx.gpr[31] = (0x08AD44A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AD44A4u) goto L_08AD44A4;
    return;
L_08AD44A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    goto L_08AD44A8;
L_08AD44A8:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD44B4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 221u, 0x08954EBCu>(ctx, &aot_mem) && ctx.pc == 0x08AD44B4u) goto L_08AD44B4;
    return;
L_08AD44B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD44FC;
      }
      goto L_08AD44BC;
    }
L_08AD44BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD44C8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD4310;
L_08AD44C8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD44F4;
      }
      goto L_08AD44D4;
    }
L_08AD44D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD44F4;
      }
      goto L_08AD44E0;
    }
L_08AD44E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD4504;
      }
      goto L_08AD44EC;
    }
L_08AD44EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4504;
      }
      goto L_08AD44F4;
    }
L_08AD44F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD47A4;
      }
      goto L_08AD44FC;
    }
L_08AD44FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD47A4;
      }
      goto L_08AD4504;
    }
L_08AD4504:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD454C;
      }
      goto L_08AD450C;
    }
L_08AD450C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[18] & 131u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08AD454C;
      }
      goto L_08AD452C;
    }
L_08AD452C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(156));
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
    goto L_08AD454C;
L_08AD454C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(9)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD4590;
      }
      goto L_08AD4560;
    }
L_08AD4560:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(9)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-41));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[18]);
    ctx.gpr[31] = (0x08AD4580u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 812u, 0x08A07584u>(ctx, &aot_mem) && ctx.pc == 0x08AD4580u) goto L_08AD4580;
    return;
L_08AD4580:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD45A4;
      }
      goto L_08AD4588;
    }
L_08AD4588:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD45F4;
      }
      goto L_08AD4590;
    }
L_08AD4590:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD459Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD5018;
L_08AD459C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD47A4;
      }
      goto L_08AD45A4;
    }
L_08AD45A4:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AD45B0u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD45B0u) goto L_08AD45B0;
    return;
L_08AD45B0:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
      if (branch_taken) {
          goto L_08AD45D4;
      }
      goto L_08AD45BC;
    }
L_08AD45BC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD45CCu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4024;
L_08AD45CC:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    goto L_08AD45D4;
L_08AD45D4:
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AD47A4;
      }
      goto L_08AD45F4;
    }
L_08AD45F4:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AD4604u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 153u, 0x08B70F7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4604u) goto L_08AD4604;
    return;
L_08AD4604:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(17) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD461C;
      }
      goto L_08AD4610;
    }
L_08AD4610:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD461Cu);
    ctx.gpr[5] = (0u | 131u);
    goto L_08AD5878;
L_08AD461C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] << 11u);
    ctx.gpr[21] = (0u + ctx.gpr[21]);
    ctx.gpr[31] = (0x08AD4634u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD6450;
L_08AD4634:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[31] = (0x08AD4640u);
    ctx.gpr[4] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4640u) goto L_08AD4640;
    return;
L_08AD4640:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
      if (branch_taken) {
          goto L_08AD465C;
      }
      goto L_08AD464C;
    }
L_08AD464C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4658u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    goto L_08AD4024;
L_08AD4658:
    ctx.gpr[22] = (ctx.gpr[23] | 0u);
    goto L_08AD465C;
L_08AD465C:
    ctx.gpr[23] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(148)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 11u);
    ctx.gpr[5] = (0u + ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD467Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AD467Cu) goto L_08AD467C;
    return;
L_08AD467C:
    ctx.gpr[5] = (ctx.gpr[23] & 32u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD468C;
      }
      goto L_08AD4688;
    }
L_08AD4688:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AD468C;
L_08AD468C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD46B8;
      }
      goto L_08AD469C;
    }
L_08AD469C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD46B8;
      }
      goto L_08AD46AC;
    }
L_08AD46AC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD46B8;
      }
      goto L_08AD46B4;
    }
L_08AD46B4:
    ctx.gpr[4] = (0u | 500u);
    goto L_08AD46B8;
L_08AD46B8:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD46E0;
      }
      goto L_08AD46C0;
    }
L_08AD46C0:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD46DCu);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 333u, 0x089393E4u>(ctx, &aot_mem) && ctx.pc == 0x08AD46DCu) goto L_08AD46DC;
    return;
L_08AD46DC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AD46E0;
L_08AD46E0:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD46FC;
      }
      goto L_08AD46E8;
    }
L_08AD46E8:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD46F4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08AD46F4u) goto L_08AD46F4;
    return;
L_08AD46F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
      if (branch_taken) {
          goto L_08AD4778;
      }
      goto L_08AD46FC;
    }
L_08AD46FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4720;
      }
      goto L_08AD470C;
    }
L_08AD470C:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-592));
    ctx.gpr[31] = (0x08AD4718u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08AD4718u) goto L_08AD4718;
    return;
L_08AD4718:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
      if (branch_taken) {
          goto L_08AD4778;
      }
      goto L_08AD4720;
    }
L_08AD4720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4744;
      }
      goto L_08AD4730;
    }
L_08AD4730:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-584));
    ctx.gpr[31] = (0x08AD473Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08AD473Cu) goto L_08AD473C;
    return;
L_08AD473C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
      if (branch_taken) {
          goto L_08AD4778;
      }
      goto L_08AD4744;
    }
L_08AD4744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4768;
      }
      goto L_08AD4754;
    }
L_08AD4754:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-576));
    ctx.gpr[31] = (0x08AD4760u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08AD4760u) goto L_08AD4760;
    return;
L_08AD4760:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
      if (branch_taken) {
          goto L_08AD4778;
      }
      goto L_08AD4768;
    }
L_08AD4768:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-564));
    ctx.gpr[31] = (0x08AD4774u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 373u, 0x08939660u>(ctx, &aot_mem) && ctx.pc == 0x08AD4774u) goto L_08AD4774;
    return;
L_08AD4774:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    goto L_08AD4778;
L_08AD4778:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[4] - 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[22]);
    ctx.gpr[31] = (0x08AD47A4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD5018;
L_08AD47A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD47D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4888;
      }
      goto L_08AD4800;
    }
L_08AD4800:
    ctx.gpr[5] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AD4878;
      }
      goto L_08AD4814;
    }
L_08AD4814:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4854;
      }
      goto L_08AD4844;
    }
L_08AD4844:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD4854;
L_08AD4854:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(629))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD4870;
      }
      goto L_08AD4864;
    }
L_08AD4864:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(629))))));
    ctx.gpr[31] = (0x08AD4870u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 487u, 0x08B42294u>(ctx, &aot_mem) && ctx.pc == 0x08AD4870u) goto L_08AD4870;
    return;
L_08AD4870:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4888;
      }
      goto L_08AD4878;
    }
L_08AD4878:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4800;
      }
      goto L_08AD4888;
    }
L_08AD4888:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4894u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD4894:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD48E0;
      }
      goto L_08AD48A4;
    }
L_08AD48A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD48B8;
      }
      goto L_08AD48B0;
    }
L_08AD48B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD48B8;
      }
      goto L_08AD48B8;
    }
L_08AD48B8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD48D8;
      }
      goto L_08AD48C0;
    }
L_08AD48C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AD48D8;
L_08AD48D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4B48;
      }
      goto L_08AD48E0;
    }
L_08AD48E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD490C;
      }
      goto L_08AD48F0;
    }
L_08AD48F0:
    ctx.gpr[31] = (0x08AD48F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD651C;
L_08AD48F8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4904u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AD7294;
L_08AD4904:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4924;
      }
      goto L_08AD490C;
    }
L_08AD490C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 1u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(164)));
        goto L_08AD492C;
    }
    goto L_08AD491C;
L_08AD491C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4A00;
      }
      goto L_08AD4924;
    }
L_08AD4924:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4B48;
      }
      goto L_08AD492C;
    }
L_08AD492C:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(164));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD49F8;
      }
      goto L_08AD4970;
    }
L_08AD4970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[5] != ctx.gpr[16]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
        goto L_08AD49B8;
    }
    goto L_08AD4980;
L_08AD4980:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD49A8;
      }
      goto L_08AD498C;
    }
L_08AD498C:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD49A0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 337u, 0x08939470u>(ctx, &aot_mem) && ctx.pc == 0x08AD49A0u) goto L_08AD49A0;
    return;
L_08AD49A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD49B0;
      }
      goto L_08AD49A8;
    }
L_08AD49A8:
    ctx.gpr[31] = (0x08AD49B0u);
    ctx.gpr[5] = (0u | 3u);
    goto L_08AD40A4;
L_08AD49B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD49F8;
      }
      goto L_08AD49B8;
    }
L_08AD49B8:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(164));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4970;
      }
      goto L_08AD49F8;
    }
L_08AD49F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AD4B48;
      }
      goto L_08AD4A00;
    }
L_08AD4A00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4A60;
      }
      goto L_08AD4A10;
    }
L_08AD4A10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4A30;
      }
      goto L_08AD4A20;
    }
L_08AD4A20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD4A30;
L_08AD4A30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AD4A48u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD4A48u) goto L_08AD4A48;
    return;
L_08AD4A48:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4A58u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17236));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 766u, 0x08AD3FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A58u) goto L_08AD4A58;
    return;
L_08AD4A58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4AE8;
      }
      goto L_08AD4A60;
    }
L_08AD4A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4A8C;
      }
      goto L_08AD4A70;
    }
L_08AD4A70:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4A7Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD6510;
L_08AD4A7C:
    ctx.gpr[31] = (0x08AD4A84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 687u, 0x08AAF23Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4A84u) goto L_08AD4A84;
    return;
L_08AD4A84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4AE8;
      }
      goto L_08AD4A8C;
    }
L_08AD4A8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4AB8;
      }
      goto L_08AD4A9C;
    }
L_08AD4A9C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4AA8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD6504;
L_08AD4AA8:
    ctx.gpr[31] = (0x08AD4AB0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 218u, 0x088093ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD4AB0u) goto L_08AD4AB0;
    return;
L_08AD4AB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4AE8;
      }
      goto L_08AD4AB8;
    }
L_08AD4AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08AD4AD0;
    }
    goto L_08AD4AC4;
L_08AD4AC4:
    ctx.gpr[31] = (0x08AD4ACCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD4ACCu) goto L_08AD4ACC;
    return;
L_08AD4ACC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08AD4AD0;
L_08AD4AD0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4ADCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD651C;
L_08AD4ADC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD4AE8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 583u, 0x0893E694u>(ctx, &aot_mem) && ctx.pc == 0x08AD4AE8u) goto L_08AD4AE8;
    return;
L_08AD4AE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD4AFC;
      }
      goto L_08AD4AF4;
    }
L_08AD4AF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4AFC;
      }
      goto L_08AD4AFC;
    }
L_08AD4AFC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4B1C;
      }
      goto L_08AD4B04;
    }
L_08AD4B04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AD4B1C;
L_08AD4B1C:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD4B2Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD4B2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] << 11u);
    ctx.gpr[6] = (0u + ctx.gpr[5]);
    ctx.gpr[6] = (0u - ctx.gpr[6]);
    ctx.gpr[31] = (0x08AD4B48u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD7360;
L_08AD4B48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD4B64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AD4B80;
L_08AD4B80:
    ctx.gpr[31] = (0x08AD4B88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 706u, 0x08AD3C80u>(ctx, &aot_mem) && ctx.pc == 0x08AD4B88u) goto L_08AD4B88;
    return;
L_08AD4B88:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4B80;
      }
      goto L_08AD4B98;
    }
L_08AD4B98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u | 400u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 1600u);
      if (branch_taken) {
          goto L_08AD4C18;
      }
      goto L_08AD4BAC;
    }
L_08AD4BAC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4BB8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD5214;
L_08AD4BB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4C04;
      }
      goto L_08AD4BC0;
    }
L_08AD4BC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4BDC;
      }
      goto L_08AD4BD0;
    }
L_08AD4BD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD4BDC;
L_08AD4BDC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4C04;
      }
      goto L_08AD4BE8;
    }
L_08AD4BE8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4BF4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD4BF4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4C00u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD4310;
L_08AD4C00:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
    goto L_08AD4C04;
L_08AD4C04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD4BAC;
      }
      goto L_08AD4C18;
    }
L_08AD4C18:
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
L_08AD4C30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(156));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[17] = (ctx.gpr[17] - 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[18] = (0u | 0u);
    goto L_08AD4C60;
L_08AD4C60:
    ctx.gpr[31] = (0x08AD4C68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 706u, 0x08AD3C80u>(ctx, &aot_mem) && ctx.pc == 0x08AD4C68u) goto L_08AD4C68;
    return;
L_08AD4C68:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4C60;
      }
      goto L_08AD4C78;
    }
L_08AD4C78:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[17];
    ctx.gpr[19] = (0u | 20u);
      if (branch_taken) {
          goto L_08AD4D68;
      }
      goto L_08AD4C84;
    }
L_08AD4C84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(152)));
    goto L_08AD4C88;
L_08AD4C88:
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[19]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD4CE4;
      }
      goto L_08AD4CA4;
    }
L_08AD4CA4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4CC4;
      }
      goto L_08AD4CB4;
    }
L_08AD4CB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD4CC4;
L_08AD4CC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D60;
      }
      goto L_08AD4CD0;
    }
L_08AD4CD0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4CDCu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD4CDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
      if (branch_taken) {
          goto L_08AD4D60;
      }
      goto L_08AD4CE4;
    }
L_08AD4CE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D38;
      }
      goto L_08AD4CF4;
    }
L_08AD4CF4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4D00u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD6510;
L_08AD4D00:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD4D0Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 753u, 0x08AAF640u>(ctx, &aot_mem) && ctx.pc == 0x08AD4D0Cu) goto L_08AD4D0C;
    return;
L_08AD4D0C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD4D30;
      }
      goto L_08AD4D14;
    }
L_08AD4D14:
    ctx.gpr[31] = (0x08AD4D1Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD7214;
L_08AD4D1C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D30;
      }
      goto L_08AD4D24;
    }
L_08AD4D24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4D30u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD4D30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D60;
      }
      goto L_08AD4D38;
    }
L_08AD4D38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4D60;
      }
      goto L_08AD4D48;
    }
L_08AD4D48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4D54u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD6504;
L_08AD4D54:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4D60u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD4D60:
    if (ctx.gpr[20] != ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(152)));
        goto L_08AD4C88;
    }
    goto L_08AD4D68;
L_08AD4D68:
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
L_08AD4D8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-576));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(568), ctx.gpr[30]);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[30] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(185), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(164));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[6] = (ctx.gpr[6] - 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(560), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(540), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(544), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(548), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(552), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(556), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(564), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(572), ctx.gpr[31]);
    goto L_08AD4DF0;
L_08AD4DF0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(516), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4F98;
      }
      goto L_08AD4E08;
    }
L_08AD4E08:
    ctx.gpr[19] = (ctx.gpr[29] | 0u);
    goto L_08AD4E0C;
L_08AD4E0C:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4E2C;
      }
      goto L_08AD4E1C;
    }
L_08AD4E1C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD4E28u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD4310;
L_08AD4E28:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AD4E2C;
L_08AD4E2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD4E50;
      }
      goto L_08AD4E38;
    }
L_08AD4E38:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4F88;
      }
      goto L_08AD4E40;
    }
L_08AD4E40:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4F88;
      }
      goto L_08AD4E50;
    }
L_08AD4E50:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(516), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD4E74;
      }
      goto L_08AD4E60;
    }
L_08AD4E60:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD4E6Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD5100;
L_08AD4E6C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4EA4;
      }
      goto L_08AD4E74;
    }
L_08AD4E74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4E8C;
      }
      goto L_08AD4E80;
    }
L_08AD4E80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4E8Cu);
    ctx.gpr[5] = (0u | 3u);
    goto L_08AD40A4;
L_08AD4E8C:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(9)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(256), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD4F88;
      }
      goto L_08AD4EA4;
    }
L_08AD4EA4:
    { const bool branch_taken = ctx.gpr[30] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), 0u);
      if (branch_taken) {
          goto L_08AD4EC0;
      }
      goto L_08AD4EAC;
    }
L_08AD4EAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AD4EB8u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 341u, 0x089394ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD4EB8u) goto L_08AD4EB8;
    return;
L_08AD4EB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4F88;
      }
      goto L_08AD4EC0;
    }
L_08AD4EC0:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4ED4;
      }
      goto L_08AD4EC8;
    }
L_08AD4EC8:
    ctx.gpr[31] = (0x08AD4ED0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 345u, 0x089394F8u>(ctx, &aot_mem) && ctx.pc == 0x08AD4ED0u) goto L_08AD4ED0;
    return;
L_08AD4ED0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[2]);
    goto L_08AD4ED4;
L_08AD4ED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AD4EE8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD4EE8u) goto L_08AD4EE8;
    return;
L_08AD4EE8:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4F04;
      }
      goto L_08AD4EF0;
    }
L_08AD4EF0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4EFCu);
    ctx.gpr[5] = (0u | 3u);
    goto L_08AD40A4;
L_08AD4EFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4F88;
      }
      goto L_08AD4F04;
    }
L_08AD4F04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD4F28;
      }
      goto L_08AD4F10;
    }
L_08AD4F10:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2047));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 11u));
    ctx.gpr[5] = (ctx.gpr[5] >> 21u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2047));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 11u));
    goto L_08AD4F28;
L_08AD4F28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD4F68;
      }
      goto L_08AD4F34;
    }
L_08AD4F34:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD4F44u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD6AB8;
L_08AD4F44:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4F68;
      }
      goto L_08AD4F4C;
    }
L_08AD4F4C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD4F5Cu);
    ctx.gpr[5] = (0u | 3u);
    goto L_08AD40A4;
L_08AD4F5C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD4F88;
      }
      goto L_08AD4F68;
    }
L_08AD4F68:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD4F74u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD4F74:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(9)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(256), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    goto L_08AD4F88;
L_08AD4F88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[16] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD4E0C;
      }
      goto L_08AD4F98;
    }
L_08AD4F98:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_08AD4FCC;
      }
      goto L_08AD4FA8;
    }
L_08AD4FA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(256)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD4FBCu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AD4420;
L_08AD4FBC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD4FA8;
      }
      goto L_08AD4FCC;
    }
L_08AD4FCC:
    { const bool branch_taken = ctx.gpr[30] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4FE0;
      }
      goto L_08AD4FD4;
    }
L_08AD4FD4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD4DF0;
      }
      goto L_08AD4FE0;
    }
L_08AD4FE0:
    aot_mem.aot_store8(ctx.gpr[22] + static_cast<std::uint32_t>(185), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(536)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(540)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(544)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(548)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(552)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(556)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(560)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(564)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(568)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(572)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(576));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD5018:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD50DC;
      }
      goto L_08AD504C;
    }
L_08AD504C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5070;
      }
      goto L_08AD5060;
    }
L_08AD5060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD5070;
L_08AD5070:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(30))))));
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD5098;
      }
      goto L_08AD5080;
    }
L_08AD5080:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD508Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD508C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[31] = (0x08AD5098u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 626u, 0x08AD3754u>(ctx, &aot_mem) && ctx.pc == 0x08AD5098u) goto L_08AD5098;
    return;
L_08AD5098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD50B0u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD50B0u) goto L_08AD50B0;
    return;
L_08AD50B0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD50DC;
      }
      goto L_08AD50BC;
    }
L_08AD50BC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD50C8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD50C8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 32u);
    ctx.gpr[31] = (0x08AD50DCu);
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 623u, 0x08AD3708u>(ctx, &aot_mem) && ctx.pc == 0x08AD50DCu) goto L_08AD50DC;
    return;
L_08AD50DC:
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
L_08AD5100:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD51F0;
      }
      goto L_08AD5124;
    }
L_08AD5124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD51F0;
      }
      goto L_08AD5134;
    }
L_08AD5134:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD5158;
      }
      goto L_08AD5148;
    }
L_08AD5148:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AD5158;
L_08AD5158:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(30))))));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD51AC;
      }
      goto L_08AD5168;
    }
L_08AD5168:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08AD5174u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD5174:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD51AC;
      }
      goto L_08AD5180;
    }
L_08AD5180:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD51AC;
      }
      goto L_08AD518C;
    }
L_08AD518C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD519Cu);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    goto L_08AD5214;
L_08AD519C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD51AC;
      }
      goto L_08AD51A4;
    }
L_08AD51A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD51F4;
      }
      goto L_08AD51AC;
    }
L_08AD51AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD51C4u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD51C4u) goto L_08AD51C4;
    return;
L_08AD51C4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD51F0;
      }
      goto L_08AD51D0;
    }
L_08AD51D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD51E0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    goto L_08AD5214;
L_08AD51E0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD51F0;
      }
      goto L_08AD51E8;
    }
L_08AD51E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD51F4;
      }
      goto L_08AD51F0;
    }
L_08AD51F0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AD51F4;
L_08AD51F4:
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
L_08AD5214:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD5224u);
    // nop
    goto L_08AD4310;
L_08AD5224:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD523C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD5260u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 418u, 0x08A8E29Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD5260u) goto L_08AD5260;
    return;
L_08AD5260:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
      if (branch_taken) {
          goto L_08AD5270;
      }
      goto L_08AD526C;
    }
L_08AD526C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    goto L_08AD5270;
L_08AD5270:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AD5284;
      }
      goto L_08AD5278;
    }
L_08AD5278:
    ctx.gpr[31] = (0x08AD5280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AD5280u) goto L_08AD5280;
    return;
L_08AD5280:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    goto L_08AD5284;
L_08AD5284:
    ctx.gpr[31] = (0x08AD528Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 46u, 0x089542CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD528Cu) goto L_08AD528C;
    return;
L_08AD528C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD52A0;
      }
      goto L_08AD5298;
    }
L_08AD5298:
    ctx.gpr[31] = (0x08AD52A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 443u, 0x08B65E34u>(ctx, &aot_mem) && ctx.pc == 0x08AD52A0u) goto L_08AD52A0;
    return;
L_08AD52A0:
    ctx.gpr[31] = (0x08AD52A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 162u, 0x08805340u>(ctx, &aot_mem) && ctx.pc == 0x08AD52A8u) goto L_08AD52A8;
    return;
L_08AD52A8:
    ctx.gpr[31] = (0x08AD52B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD4368;
L_08AD52B0:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7672), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AD52C0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD53DC;
L_08AD52C0:
    ctx.gpr[31] = (0x08AD52C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 13u, 0x08A7CA3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD52C8u) goto L_08AD52C8;
    return;
L_08AD52C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD52FC;
      }
      goto L_08AD52D4;
    }
L_08AD52D4:
    ctx.gpr[31] = (0x08AD52DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 578u, 0x0896E670u>(ctx, &aot_mem) && ctx.pc == 0x08AD52DCu) goto L_08AD52DC;
    return;
L_08AD52DC:
    ctx.gpr[18] = (0u | 0u);
    goto L_08AD52E0;
L_08AD52E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD52ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD6168;
L_08AD52EC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD52E0;
      }
      goto L_08AD52FC;
    }
L_08AD52FC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD5308u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD7CBC;
L_08AD5308:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
        goto L_08AD5324;
    }
    goto L_08AD5314;
L_08AD5314:
    ctx.gpr[31] = (0x08AD531Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD531Cu) goto L_08AD531C;
    return;
L_08AD531C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    goto L_08AD5324;
L_08AD5324:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5338;
      }
      goto L_08AD532C;
    }
L_08AD532C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5338u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 257u, 0x08809600u>(ctx, &aot_mem) && ctx.pc == 0x08AD5338u) goto L_08AD5338;
    return;
L_08AD5338:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AD5348u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD5348:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5388;
      }
      goto L_08AD5354;
    }
L_08AD5354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AD537C;
      }
      goto L_08AD5364;
    }
L_08AD5364:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD5374u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AD5374u) goto L_08AD5374;
    return;
L_08AD5374:
    ctx.gpr[31] = (0x08AD537Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-628));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AD537Cu) goto L_08AD537C;
    return;
L_08AD537C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5388u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD5388u) goto L_08AD5388;
    return;
L_08AD5388:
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
L_08AD53A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD53BCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 257u, 0x08809600u>(ctx, &aot_mem) && ctx.pc == 0x08AD53BCu) goto L_08AD53BC;
    return;
L_08AD53BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AD53CCu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD53CC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD53DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[19] = (0u | 0u);
    goto L_08AD53FC;
L_08AD53FC:
    ctx.gpr[17] = (ctx.gpr[19] << 6u);
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
    goto L_08AD540C;
L_08AD540C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD541Cu);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    goto L_08AD764C;
L_08AD541C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AD5430u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    goto L_08AD764C;
L_08AD5430:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AD5444u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    goto L_08AD764C;
L_08AD5444:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AD5458u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08AD764C;
L_08AD5458:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AD546Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    goto L_08AD764C;
L_08AD546C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AD5480u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(52));
    goto L_08AD764C;
L_08AD5480:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2800));
      if (branch_taken) {
          goto L_08AD540C;
      }
      goto L_08AD5490;
    }
L_08AD5490:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD53FC;
      }
      goto L_08AD54A0;
    }
L_08AD54A0:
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
L_08AD54BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD5504;
      }
      goto L_08AD54E0;
    }
L_08AD54E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD54ECu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD4310;
L_08AD54EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD550C;
      }
      goto L_08AD54FC;
    }
L_08AD54FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD551C;
      }
      goto L_08AD5504;
    }
L_08AD5504:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD56B8;
      }
      goto L_08AD550C;
    }
L_08AD550C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD551Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17264));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 766u, 0x08AD3FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD551Cu) goto L_08AD551C;
    return;
L_08AD551C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5528u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD4310;
L_08AD5528:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(9));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD55AC;
      }
      goto L_08AD554C;
    }
L_08AD554C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5574;
      }
      goto L_08AD5560;
    }
L_08AD5560:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[8] = (ctx.gpr[17] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    goto L_08AD5574;
L_08AD5574:
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08AD55AC;
    }
    goto L_08AD557C;
L_08AD557C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5594;
      }
      goto L_08AD5584;
    }
L_08AD5584:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[17] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AD5594;
L_08AD5594:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AD55AC;
      }
      goto L_08AD55A4;
    }
L_08AD55A4:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AD55AC;
L_08AD55AC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD55C4;
      }
      goto L_08AD55B4;
    }
L_08AD55B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD55D0;
      }
      goto L_08AD55C4;
    }
L_08AD55C4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5660;
      }
      goto L_08AD55CC;
    }
L_08AD55CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD55D0;
L_08AD55D0:
    ctx.gpr[31] = (0x08AD55D8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD4310;
L_08AD55D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 129u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5660;
      }
      goto L_08AD55E8;
    }
L_08AD55E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD55F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD5214;
L_08AD55F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5654;
      }
      goto L_08AD55FC;
    }
L_08AD55FC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5608u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD4310;
L_08AD5608:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD561C;
      }
      goto L_08AD5614;
    }
L_08AD5614:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD561C;
      }
      goto L_08AD561C;
    }
L_08AD561C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5660;
      }
      goto L_08AD5624;
    }
L_08AD5624:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5630u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD4310;
L_08AD5630:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(156));
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD5660;
      }
      goto L_08AD5654;
    }
L_08AD5654:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5660u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD47D0;
L_08AD5660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD56B8;
      }
      goto L_08AD5670;
    }
L_08AD5670:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5690;
      }
      goto L_08AD5680;
    }
L_08AD5680:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD5690;
L_08AD5690:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD56B8;
      }
      goto L_08AD56A0;
    }
L_08AD56A0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD56ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD64EC;
L_08AD56AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD56B8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AD54BC;
L_08AD56B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD56CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD56E8u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08AD4310;
L_08AD56E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5708;
      }
      goto L_08AD56F8;
    }
L_08AD56F8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5708u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17308));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 766u, 0x08AD3FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD5708u) goto L_08AD5708;
    return;
L_08AD5708:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD5714u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD5714:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(9));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
        goto L_08AD574C;
    }
    goto L_08AD5738;
L_08AD5738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD577C;
      }
      goto L_08AD5748;
    }
L_08AD5748:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    goto L_08AD574C;
L_08AD574C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5768;
      }
      goto L_08AD5758;
    }
L_08AD5758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD5768;
L_08AD5768:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD580C;
      }
      goto L_08AD5778;
    }
L_08AD5778:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD577C;
L_08AD577C:
    ctx.gpr[31] = (0x08AD5784u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD5784:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD580C;
      }
      goto L_08AD5794;
    }
L_08AD5794:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD57A0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD5214;
L_08AD57A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5800;
      }
      goto L_08AD57A8;
    }
L_08AD57A8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD57B4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD57B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD57C8;
      }
      goto L_08AD57C0;
    }
L_08AD57C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD57C8;
      }
      goto L_08AD57C8;
    }
L_08AD57C8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD580C;
      }
      goto L_08AD57D0;
    }
L_08AD57D0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD57DCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD57DC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(156));
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD580C;
      }
      goto L_08AD5800;
    }
L_08AD5800:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD580Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD47D0;
L_08AD580C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5864;
      }
      goto L_08AD581C;
    }
L_08AD581C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD583C;
      }
      goto L_08AD582C;
    }
L_08AD582C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD583C;
L_08AD583C:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD5864;
      }
      goto L_08AD584C;
    }
L_08AD584C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD5858u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD64EC;
L_08AD5858:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD5864u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AD56CC;
L_08AD5864:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD5878:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(185)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD58AC;
      }
      goto L_08AD58A4;
    }
L_08AD58A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5A18;
      }
      goto L_08AD58AC;
    }
L_08AD58AC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(164)));
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(164));
    ctx.gpr[18] = (ctx.gpr[18] - 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD5A14;
      }
      goto L_08AD58C0;
    }
L_08AD58C0:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD58D4;
      }
      goto L_08AD58CC;
    }
L_08AD58CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD5A0C;
      }
      goto L_08AD58D4;
    }
L_08AD58D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD58E0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD4310;
L_08AD58E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD58F8;
      }
      goto L_08AD58F0;
    }
L_08AD58F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD5A0C;
      }
      goto L_08AD58F8;
    }
L_08AD58F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5920;
      }
      goto L_08AD5908;
    }
L_08AD5908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5944;
      }
      goto L_08AD5918;
    }
L_08AD5918:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5990;
      }
      goto L_08AD5920;
    }
L_08AD5920:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD592Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD47D0;
L_08AD592C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD593Cu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD593C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5A18;
      }
      goto L_08AD5944;
    }
L_08AD5944:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD5950u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD6510;
L_08AD5950:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD595Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AD7214;
L_08AD595C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5988;
      }
      goto L_08AD5964;
    }
L_08AD5964:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD5970u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD47D0;
L_08AD5970:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD5980u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD5980:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5A18;
      }
      goto L_08AD5988;
    }
L_08AD5988:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD5A0C;
      }
      goto L_08AD5990;
    }
L_08AD5990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD59C4;
      }
      goto L_08AD59A0;
    }
L_08AD59A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD59ACu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD47D0;
L_08AD59AC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD59BCu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD59BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5A18;
      }
      goto L_08AD59C4;
    }
L_08AD59C4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD59D0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD651C;
L_08AD59D0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD59DCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AD7294;
L_08AD59DC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5A08;
      }
      goto L_08AD59E4;
    }
L_08AD59E4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD59F0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD47D0;
L_08AD59F0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD5A00u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD4D8C;
L_08AD5A00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5A18;
      }
      goto L_08AD5A08;
    }
L_08AD5A08:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    goto L_08AD5A0C;
L_08AD5A0C:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD58C0;
      }
      goto L_08AD5A14;
    }
L_08AD5A14:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD5A18;
L_08AD5A18:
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
L_08AD5A38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(156));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[19] = (ctx.gpr[19] - 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[19];
    ctx.gpr[20] = (0u | 20u);
      if (branch_taken) {
          goto L_08AD5BE4;
      }
      goto L_08AD5A78;
    }
L_08AD5A78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5A90;
      }
      goto L_08AD5A88;
    }
L_08AD5A88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD5BDC;
      }
      goto L_08AD5A90;
    }
L_08AD5A90:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(152)));
        goto L_08AD5AA4;
    }
    goto L_08AD5A9C;
L_08AD5A9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD5BDC;
      }
      goto L_08AD5AA4;
    }
L_08AD5AA4:
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5B00;
      }
      goto L_08AD5AC0;
    }
L_08AD5AC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5AE0;
      }
      goto L_08AD5AD0;
    }
L_08AD5AD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[21] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD5AE0;
L_08AD5AE0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AD5BD8;
      }
      goto L_08AD5AEC;
    }
L_08AD5AEC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5AF8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD47D0;
L_08AD5AF8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5B00;
    }
L_08AD5B00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5B5C;
      }
      goto L_08AD5B10;
    }
L_08AD5B10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5B1Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD6510;
L_08AD5B1C:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD5B28u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 753u, 0x08AAF640u>(ctx, &aot_mem) && ctx.pc == 0x08AD5B28u) goto L_08AD5B28;
    return;
L_08AD5B28:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD5B54;
      }
      goto L_08AD5B30;
    }
L_08AD5B30:
    ctx.gpr[31] = (0x08AD5B38u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AD7214;
L_08AD5B38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5B54;
      }
      goto L_08AD5B40;
    }
L_08AD5B40:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5B4Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD47D0;
L_08AD5B4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5B54;
    }
L_08AD5B54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5BD8;
      }
      goto L_08AD5B5C;
    }
L_08AD5B5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5B80;
      }
      goto L_08AD5B6C;
    }
L_08AD5B6C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5B78u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD47D0;
L_08AD5B78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5B80;
    }
L_08AD5B80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5B8Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD651C;
L_08AD5B8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD5BA0;
      }
      goto L_08AD5B98;
    }
L_08AD5B98:
    ctx.gpr[31] = (0x08AD5BA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD5BA0u) goto L_08AD5BA0;
    return;
L_08AD5BA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[31] = (0x08AD5BACu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 727u, 0x0893F19Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD5BACu) goto L_08AD5BAC;
    return;
L_08AD5BAC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD5BD8;
      }
      goto L_08AD5BB4;
    }
L_08AD5BB4:
    ctx.gpr[31] = (0x08AD5BBCu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AD7294;
L_08AD5BBC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5BD8;
      }
      goto L_08AD5BC4;
    }
L_08AD5BC4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5BD0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD47D0;
L_08AD5BD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5BD8;
    }
L_08AD5BD8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08AD5BDC;
L_08AD5BDC:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD5A78;
      }
      goto L_08AD5BE4;
    }
L_08AD5BE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C08;
      }
      goto L_08AD5BF4;
    }
L_08AD5BF4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C18;
      }
      goto L_08AD5C00;
    }
L_08AD5C00:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C18;
      }
      goto L_08AD5C08;
    }
L_08AD5C08:
    ctx.gpr[31] = (0x08AD5C10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD61C8;
L_08AD5C10:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C34;
      }
      goto L_08AD5C18;
    }
L_08AD5C18:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5C24u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD5878;
L_08AD5C24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5C3C;
      }
      goto L_08AD5C2C;
    }
L_08AD5C2C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5C34;
    }
L_08AD5C34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5C3C;
    }
L_08AD5C3C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[19] = (ctx.gpr[18] << 2u);
      if (branch_taken) {
          goto L_08AD5CC8;
      }
      goto L_08AD5C4C;
    }
L_08AD5C4C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5C58u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD5214;
L_08AD5C58:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD5CA0;
      }
      goto L_08AD5C60;
    }
L_08AD5C60:
    ctx.gpr[31] = (0x08AD5C68u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD4310;
L_08AD5C68:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5CA0;
      }
      goto L_08AD5C78;
    }
L_08AD5C78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5C94;
      }
      goto L_08AD5C88;
    }
L_08AD5C88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD5C94;
L_08AD5C94:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5CB4;
      }
      goto L_08AD5CA0;
    }
L_08AD5CA0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) > 0;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08AD5C4C;
      }
      goto L_08AD5CAC;
    }
L_08AD5CAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5CC8;
      }
      goto L_08AD5CB4;
    }
L_08AD5CB4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5CC0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD5CC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5CCC;
      }
      goto L_08AD5CC8;
    }
L_08AD5CC8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD5CCC;
L_08AD5CCC:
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
L_08AD5CF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD5D2C;
      }
      goto L_08AD5D24;
    }
L_08AD5D24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5DF8;
      }
      goto L_08AD5D2C;
    }
L_08AD5D2C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AD5D34;
L_08AD5D34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD5D5C;
      }
      goto L_08AD5D54;
    }
L_08AD5D54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AD5DE8;
      }
      goto L_08AD5D5C;
    }
L_08AD5D5C:
    ctx.gpr[20] = (ctx.gpr[16] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD5DE4;
      }
      goto L_08AD5D6C;
    }
L_08AD5D6C:
    ctx.gpr[31] = (0x08AD5D74u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD5214;
L_08AD5D74:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD5DE4;
      }
      goto L_08AD5D7C;
    }
L_08AD5D7C:
    ctx.gpr[31] = (0x08AD5D84u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD4310;
L_08AD5D84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5DE4;
      }
      goto L_08AD5D94;
    }
L_08AD5D94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD5DB4;
      }
      goto L_08AD5DA4;
    }
L_08AD5DA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[21] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD5DB4;
L_08AD5DB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5DE4;
      }
      goto L_08AD5DC0;
    }
L_08AD5DC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5DCCu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AD47D0;
L_08AD5DCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD5DF8;
      }
      goto L_08AD5DE4;
    }
L_08AD5DE4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08AD5DE8;
L_08AD5DE8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD5D34;
      }
      goto L_08AD5DF4;
    }
L_08AD5DF4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD5DF8;
L_08AD5DF8:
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
L_08AD5E1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(120)));
    ctx.gpr[20] = (2246u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(31672));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[17];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD5EB4;
      }
      goto L_08AD5E54;
    }
L_08AD5E54:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    goto L_08AD5E5C;
L_08AD5E5C:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD5E8C;
      }
      goto L_08AD5E84;
    }
L_08AD5E84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD5EA4;
      }
      goto L_08AD5E8C;
    }
L_08AD5E8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5E98u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD62D8;
L_08AD5E98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD5EA4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD6400;
L_08AD5EA4:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD5E5C;
      }
      goto L_08AD5EB4;
    }
L_08AD5EB4:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-556));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 14u);
    ctx.gpr[31] = (0x08AD5EC8u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08AD4420;
L_08AD5EC8:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-544));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 35u);
    ctx.gpr[31] = (0x08AD5EDCu);
    ctx.gpr[6] = (0u | 1u);
    goto L_08AD4420;
L_08AD5EDC:
    ctx.gpr[18] = (0u | 0u);
    goto L_08AD5EE0;
L_08AD5EE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD5F04;
      }
      goto L_08AD5EEC;
    }
L_08AD5EEC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD5EF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD62D8;
L_08AD5EF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD5F04u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD6400;
L_08AD5F04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD5F28;
      }
      goto L_08AD5F10;
    }
L_08AD5F10:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD5F1Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD62D8;
L_08AD5F1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AD5F28u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD6400;
L_08AD5F28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD5F4C;
      }
      goto L_08AD5F34;
    }
L_08AD5F34:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD5F40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD62D8;
L_08AD5F40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD5F4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD6400;
L_08AD5F4C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AD5EE0;
      }
      goto L_08AD5F5C;
    }
L_08AD5F5C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(120), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(144), 0u);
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
L_08AD5F8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (0u | 49u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (17056u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[7] = (16880u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[17] = (0u | 49u);
        goto L_08AD6004;
    }
    goto L_08AD6004;
L_08AD6004:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 0 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (0u | 0u);
        goto L_08AD6010;
    }
    goto L_08AD6010;
L_08AD6010:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[4] = (16840u << 16u);
    ctx.gpr[5] = (0u | 49u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[18] = (0u | 49u);
        goto L_08AD603C;
    }
    goto L_08AD603C;
L_08AD603C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 0 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[18] = (0u | 0u);
        goto L_08AD6048;
    }
    goto L_08AD6048;
L_08AD6048:
    ctx.gpr[4] = (16448u << 16u);
    ctx.gpr[21] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08AD6054;
L_08AD6054:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[21]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[21] << 6u);
    ctx.gpr[4] = (ctx.gpr[21] << 3u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[4]);
    goto L_08AD6070;
L_08AD6070:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AD60A0;
      }
      goto L_08AD6084;
    }
L_08AD6084:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD60A8;
      }
      goto L_08AD60A0;
    }
L_08AD60A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD611C;
      }
      goto L_08AD60A8;
    }
L_08AD60A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD60B8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    goto L_08AD764C;
L_08AD60B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08AD60CCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    goto L_08AD764C;
L_08AD60CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08AD60E0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    goto L_08AD764C;
L_08AD60E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08AD60F4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08AD764C;
L_08AD60F4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08AD6108u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    goto L_08AD764C;
L_08AD6108:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08AD611Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(52));
    goto L_08AD764C;
L_08AD611C:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(2800));
      if (branch_taken) {
          goto L_08AD6070;
      }
      goto L_08AD612C;
    }
L_08AD612C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6054;
      }
      goto L_08AD613C;
    }
L_08AD613C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6168:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD61B8;
      }
      goto L_08AD6184;
    }
L_08AD6184:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08AD6194u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD6194u) goto L_08AD6194;
    return;
L_08AD6194:
    ctx.gpr[31] = (0x08AD619Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 474u, 0x08B42110u>(ctx, &aot_mem) && ctx.pc == 0x08AD619Cu) goto L_08AD619C;
    return;
L_08AD619C:
    ctx.gpr[31] = (0x08AD61A4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 481u, 0x08B42198u>(ctx, &aot_mem) && ctx.pc == 0x08AD61A4u) goto L_08AD61A4;
    return;
L_08AD61A4:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-532));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD61B8u);
    ctx.gpr[6] = (0u | 4u);
    goto L_08AD4420;
L_08AD61B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD61C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 20u);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08AD61F4;
L_08AD61F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD6208;
      }
      goto L_08AD6204;
    }
L_08AD6204:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), 0u);
    goto L_08AD6208;
L_08AD6208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6238;
      }
      goto L_08AD6228;
    }
L_08AD6228:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD61F4;
      }
      goto L_08AD6230;
    }
L_08AD6230:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD6240;
      }
      goto L_08AD6238;
    }
L_08AD6238:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD62A4;
      }
      goto L_08AD6240;
    }
L_08AD6240:
    ctx.gpr[31] = (0x08AD6248u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD4310;
L_08AD6248:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD61F4;
      }
      goto L_08AD6258;
    }
L_08AD6258:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6278;
      }
      goto L_08AD6268;
    }
L_08AD6268:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6278;
L_08AD6278:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD61F4;
      }
      goto L_08AD6284;
    }
L_08AD6284:
    ctx.gpr[31] = (0x08AD628Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD5214;
L_08AD628C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD61F4;
      }
      goto L_08AD6294;
    }
L_08AD6294:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD62A0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08AD47D0;
L_08AD62A0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AD62A4;
L_08AD62A4:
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
L_08AD62C4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD62D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD62F4u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08AD4310;
L_08AD62F4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(9));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
        goto L_08AD632C;
    }
    goto L_08AD6318;
L_08AD6318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD635C;
      }
      goto L_08AD6328;
    }
L_08AD6328:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    goto L_08AD632C;
L_08AD632C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6348;
      }
      goto L_08AD6338;
    }
L_08AD6338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6348;
L_08AD6348:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD63EC;
      }
      goto L_08AD6358;
    }
L_08AD6358:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD635C;
L_08AD635C:
    ctx.gpr[31] = (0x08AD6364u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD6364:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 130u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63EC;
      }
      goto L_08AD6374;
    }
L_08AD6374:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6380u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD5214;
L_08AD6380:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63E0;
      }
      goto L_08AD6388;
    }
L_08AD6388:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6394u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD6394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD63A8;
      }
      goto L_08AD63A0;
    }
L_08AD63A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD63A8;
      }
      goto L_08AD63A8;
    }
L_08AD63A8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD63EC;
      }
      goto L_08AD63B0;
    }
L_08AD63B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD63BCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD63BC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(156));
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD63EC;
      }
      goto L_08AD63E0;
    }
L_08AD63E0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD63ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD47D0;
L_08AD63EC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6400:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6428;
      }
      goto L_08AD6418;
    }
L_08AD6418:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AD6428;
L_08AD6428:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(30))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD6438u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 646u, 0x08AD38D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6438u) goto L_08AD6438;
    return;
L_08AD6438:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD6444u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08AD62D8;
L_08AD6444:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6450:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6470u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 888u, 0x08A07A58u>(ctx, &aot_mem) && ctx.pc == 0x08AD6470u) goto L_08AD6470;
    return;
L_08AD6470:
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32592));
    goto L_08AD6478;
L_08AD6478:
    ctx.gpr[31] = (0x08AD6480u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD6480u) goto L_08AD6480;
    return;
L_08AD6480:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64AC;
      }
      goto L_08AD648C;
    }
L_08AD648C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6498u);
    ctx.gpr[5] = (0u | 131u);
    goto L_08AD5A38;
L_08AD6498:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64B4;
      }
      goto L_08AD64A0;
    }
L_08AD64A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD64ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 188u, 0x08AD8A5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD64ACu) goto L_08AD64AC;
    return;
L_08AD64AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD64C8;
      }
      goto L_08AD64B4;
    }
L_08AD64B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD64C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD64C0u) goto L_08AD64C0;
    return;
L_08AD64C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6478;
      }
      goto L_08AD64C8;
    }
L_08AD64C8:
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
L_08AD64E0:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD64EC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD64F8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] + ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6504:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6510:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD651C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] - ctx.gpr[2]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6528:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(172));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6530:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6538:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD6560;
      }
      goto L_08AD6558;
    }
L_08AD6558:
    ctx.gpr[31] = (0x08AD6560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6560u) goto L_08AD6560;
    return;
L_08AD6560:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6588;
      }
      goto L_08AD6570;
    }
L_08AD6570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD6590;
      }
      goto L_08AD6580;
    }
L_08AD6580:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD66A4;
      }
      goto L_08AD6588;
    }
L_08AD6588:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD66A4;
      }
      goto L_08AD6590;
    }
L_08AD6590:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD66A4;
      }
      goto L_08AD6598;
    }
L_08AD6598:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD66A4;
      }
      goto L_08AD65A4;
    }
L_08AD65A4:
    ctx.gpr[5] = (ctx.gpr[17] ^ 3u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 3u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08AD65BCu);
    ctx.gpr[18] = (ctx.gpr[5] | ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 179u, 0x08A11878u>(ctx, &aot_mem) && ctx.pc == 0x08AD65BCu) goto L_08AD65BC;
    return;
L_08AD65BC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD65D0u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 633u, 0x08A06760u>(ctx, &aot_mem) && ctx.pc == 0x08AD65D0u) goto L_08AD65D0;
    return;
L_08AD65D0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD65DCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 596u, 0x08A064B0u>(ctx, &aot_mem) && ctx.pc == 0x08AD65DCu) goto L_08AD65DC;
    return;
L_08AD65DC:
    ctx.gpr[31] = (0x08AD65E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 872u, 0x0898B828u>(ctx, &aot_mem) && ctx.pc == 0x08AD65E4u) goto L_08AD65E4;
    return;
L_08AD65E4:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6658;
      }
      goto L_08AD65EC;
    }
L_08AD65EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6658;
      }
      goto L_08AD65F8;
    }
L_08AD65F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19681)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6658;
      }
      goto L_08AD6604;
    }
L_08AD6604:
    ctx.gpr[31] = (0x08AD660Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 563u, 0x08A06290u>(ctx, &aot_mem) && ctx.pc == 0x08AD660Cu) goto L_08AD660C;
    return;
L_08AD660C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AD6620u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-492)));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 411u, 0x089359D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6620u) goto L_08AD6620;
    return;
L_08AD6620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6634;
      }
      goto L_08AD662C;
    }
L_08AD662C:
    ctx.gpr[31] = (0x08AD6634u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 443u, 0x08B65E34u>(ctx, &aot_mem) && ctx.pc == 0x08AD6634u) goto L_08AD6634;
    return;
L_08AD6634:
    ctx.gpr[31] = (0x08AD663Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5888)));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 162u, 0x08805340u>(ctx, &aot_mem) && ctx.pc == 0x08AD663Cu) goto L_08AD663C;
    return;
L_08AD663C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6658;
      }
      goto L_08AD6648;
    }
L_08AD6648:
    ctx.gpr[31] = (0x08AD6650u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 320u, 0x089353A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6650u) goto L_08AD6650;
    return;
L_08AD6650:
    ctx.gpr[31] = (0x08AD6658u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 250u, 0x08934FC8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6658u) goto L_08AD6658;
    return;
L_08AD6658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
        goto L_08AD6670;
    }
    goto L_08AD6664;
L_08AD6664:
    ctx.gpr[31] = (0x08AD666Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AD666Cu) goto L_08AD666C;
    return;
L_08AD666C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    goto L_08AD6670;
L_08AD6670:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    ctx.gpr[31] = (0x08AD667Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 800u, 0x08957CECu>(ctx, &aot_mem) && ctx.pc == 0x08AD667Cu) goto L_08AD667C;
    return;
L_08AD667C:
    ctx.gpr[31] = (0x08AD6684u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6684u) goto L_08AD6684;
    return;
L_08AD6684:
    ctx.gpr[31] = (0x08AD668Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 181u, 0x08A11898u>(ctx, &aot_mem) && ctx.pc == 0x08AD668Cu) goto L_08AD668C;
    return;
L_08AD668C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6698u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 633u, 0x08A06760u>(ctx, &aot_mem) && ctx.pc == 0x08AD6698u) goto L_08AD6698;
    return;
L_08AD6698:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD66A4u);
    ctx.gpr[5] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 596u, 0x08A064B0u>(ctx, &aot_mem) && ctx.pc == 0x08AD66A4u) goto L_08AD66A4;
    return;
L_08AD66A4:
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
L_08AD66BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD66DC;
      }
      goto L_08AD66D4;
    }
L_08AD66D4:
    ctx.gpr[31] = (0x08AD66DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AD66DCu) goto L_08AD66DC;
    return;
L_08AD66DC:
    ctx.gpr[31] = (0x08AD66E4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 168u, 0x08954AB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD66E4u) goto L_08AD66E4;
    return;
L_08AD66E4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD66F8;
      }
      goto L_08AD66EC;
    }
L_08AD66EC:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-476), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD670C;
      }
      goto L_08AD66F8;
    }
L_08AD66F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-476)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD670C;
      }
      goto L_08AD6704;
    }
L_08AD6704:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-476), ctx.gpr[4]);
    goto L_08AD670C;
L_08AD670C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6714;
    }
L_08AD6714:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6720;
    }
L_08AD6720:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_08AD6738;
    }
    goto L_08AD672C;
L_08AD672C:
    ctx.gpr[31] = (0x08AD6734u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6734u) goto L_08AD6734;
    return;
L_08AD6734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_08AD6738;
L_08AD6738:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6744;
    }
L_08AD6744:
    ctx.gpr[31] = (0x08AD674Cu);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 153u, 0x08B70F7Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD674Cu) goto L_08AD674C;
    return;
L_08AD674C:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6758;
    }
L_08AD6758:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7672)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6764;
    }
L_08AD6764:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD678C;
      }
      goto L_08AD6770;
    }
L_08AD6770:
    ctx.gpr[31] = (0x08AD6778u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 45u, 0x08AD8274u>(ctx, &aot_mem) && ctx.pc == 0x08AD6778u) goto L_08AD6778;
    return;
L_08AD6778:
    ctx.gpr[31] = (0x08AD6780u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6780u) goto L_08AD6780;
    return;
L_08AD6780:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD678Cu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08AD7CBC;
L_08AD678C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD679C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_08AD67C0;
    }
    goto L_08AD67B4;
L_08AD67B4:
    ctx.gpr[31] = (0x08AD67BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD67BCu) goto L_08AD67BC;
    return;
L_08AD67BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_08AD67C0;
L_08AD67C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD67E8;
      }
      goto L_08AD67CC;
    }
L_08AD67CC:
    ctx.gpr[16] = (2238u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD67F0;
      }
      goto L_08AD67E0;
    }
L_08AD67E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6818;
      }
      goto L_08AD67E8;
    }
L_08AD67E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6830;
      }
      goto L_08AD67F0;
    }
L_08AD67F0:
    ctx.gpr[31] = (0x08AD67F8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD67F8u) goto L_08AD67F8;
    return;
L_08AD67F8:
    ctx.gpr[31] = (0x08AD6800u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 307u, 0x08809870u>(ctx, &aot_mem) && ctx.pc == 0x08AD6800u) goto L_08AD6800;
    return;
L_08AD6800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD6810u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 257u, 0x08809600u>(ctx, &aot_mem) && ctx.pc == 0x08AD6810u) goto L_08AD6810;
    return;
L_08AD6810:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6830;
      }
      goto L_08AD6818;
    }
L_08AD6818:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AD6824u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6824u) goto L_08AD6824;
    return;
L_08AD6824:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6830u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 257u, 0x08809600u>(ctx, &aot_mem) && ctx.pc == 0x08AD6830u) goto L_08AD6830;
    return;
L_08AD6830:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6840:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD684C;
L_08AD684C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AD6870;
      }
      goto L_08AD6858;
    }
L_08AD6858:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD684C;
      }
      goto L_08AD6868;
    }
L_08AD6868:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6878;
      }
      goto L_08AD6870;
    }
L_08AD6870:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD6878;
      }
      goto L_08AD6878;
    }
L_08AD6878:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6880:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[19] = (0u | 20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD693C;
      }
      goto L_08AD68C4;
    }
L_08AD68C4:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[20] = (0u | 1u);
    goto L_08AD68D0;
L_08AD68D0:
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD68FC;
      }
      goto L_08AD68E4;
    }
L_08AD68E4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AD6930;
      }
      goto L_08AD68FC;
    }
L_08AD68FC:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD690C;
      }
      goto L_08AD6908;
    }
L_08AD6908:
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD690C;
L_08AD690C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD68D0;
      }
      goto L_08AD691C;
    }
L_08AD691C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    goto L_08AD6930;
L_08AD6930:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD6A44;
      }
      goto L_08AD693C;
    }
L_08AD693C:
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
    ctx.gpr[21] = (0u | 0u);
    goto L_08AD6944;
L_08AD6944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[22] == ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD69A8;
      }
      goto L_08AD695C;
    }
L_08AD695C:
    ctx.gpr[31] = (0x08AD6964u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AD4310;
L_08AD6964:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD69A8;
      }
      goto L_08AD6974;
    }
L_08AD6974:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6994;
      }
      goto L_08AD6984;
    }
L_08AD6984:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[22] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6994;
L_08AD6994:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD69A8;
      }
      goto L_08AD69A0;
    }
L_08AD69A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AD69CC;
      }
      goto L_08AD69A8;
    }
L_08AD69A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD69BC;
      }
      goto L_08AD69B8;
    }
L_08AD69B8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), 0u);
    goto L_08AD69BC;
L_08AD69BC:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6944;
      }
      goto L_08AD69CC;
    }
L_08AD69CC:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD6A04;
      }
      goto L_08AD69D4;
    }
L_08AD69D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD69E0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD47D0;
L_08AD69E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD6A44;
      }
      goto L_08AD6A04;
    }
L_08AD6A04:
    ctx.gpr[31] = (0x08AD6A0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD6840;
L_08AD6A0C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD6A20;
      }
      goto L_08AD6A18;
    }
L_08AD6A18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6A90;
      }
      goto L_08AD6A20;
    }
L_08AD6A20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (0u | 1u);
    goto L_08AD6A44;
L_08AD6A44:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[19];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AD6A54;
      }
      goto L_08AD6A50;
    }
L_08AD6A50:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), 0u);
    goto L_08AD6A54;
L_08AD6A54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6A74;
      }
      goto L_08AD6A64;
    }
L_08AD6A64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6A74;
L_08AD6A74:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(629))))));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD6A8C;
      }
      goto L_08AD6A80;
    }
L_08AD6A80:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(626))))));
    ctx.gpr[31] = (0x08AD6A8Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 484u, 0x08B42220u>(ctx, &aot_mem) && ctx.pc == 0x08AD6A8Cu) goto L_08AD6A8C;
    return;
L_08AD6A8C:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    goto L_08AD6A90;
L_08AD6A90:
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
L_08AD6AB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6AE8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AD4310;
L_08AD6AE8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[4] << 11u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (21845u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(21845));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (0u + ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6B3C;
      }
      goto L_08AD6B20;
    }
L_08AD6B20:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6B34u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AD6CFC;
L_08AD6B34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD6BAC;
      }
      goto L_08AD6B3C;
    }
L_08AD6B3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6B68;
      }
      goto L_08AD6B4C;
    }
L_08AD6B4C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6B60u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AD6EC8;
L_08AD6B60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD6BAC;
      }
      goto L_08AD6B68;
    }
L_08AD6B68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6B94;
      }
      goto L_08AD6B78;
    }
L_08AD6B78:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6B8Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AD6F54;
L_08AD6B8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD6BAC;
      }
      goto L_08AD6B94;
    }
L_08AD6B94:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6BA8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08AD708C;
L_08AD6BA8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AD6BAC;
L_08AD6BAC:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6BD4;
      }
      goto L_08AD6BB4;
    }
L_08AD6BB4:
    ctx.gpr[20] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[21]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD6BDC;
      }
      goto L_08AD6BCC;
    }
L_08AD6BCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6BDC;
      }
      goto L_08AD6BD4;
    }
L_08AD6BD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6CD8;
      }
      goto L_08AD6BDC;
    }
L_08AD6BDC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6BF8;
      }
      goto L_08AD6BE4;
    }
L_08AD6BE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AD6BF8;
L_08AD6BF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6C98;
      }
      goto L_08AD6C08;
    }
L_08AD6C08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6C28;
      }
      goto L_08AD6C18;
    }
L_08AD6C18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6C28;
L_08AD6C28:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD6C58;
      }
      goto L_08AD6C38;
    }
L_08AD6C38:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6C44u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD6880;
L_08AD6C44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6C90;
      }
      goto L_08AD6C4C;
    }
L_08AD6C4C:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[20]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD6CD8;
      }
      goto L_08AD6C58;
    }
L_08AD6C58:
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD6C90;
      }
      goto L_08AD6C64;
    }
L_08AD6C64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(156));
      if (branch_taken) {
          goto L_08AD6C90;
      }
      goto L_08AD6C74;
    }
L_08AD6C74:
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    goto L_08AD6C90;
L_08AD6C90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6CC4;
      }
      goto L_08AD6C98;
    }
L_08AD6C98:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(156));
      if (branch_taken) {
          goto L_08AD6CC4;
      }
      goto L_08AD6CA8;
    }
L_08AD6CA8:
    ctx.gpr[4] = (ctx.gpr[4] - 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    goto L_08AD6CC4;
L_08AD6CC4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD6CD4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08AD7360;
L_08AD6CD4:
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    goto L_08AD6CD8;
L_08AD6CD8:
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
L_08AD6CFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD6D48;
      }
      goto L_08AD6D38;
    }
L_08AD6D38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6D48;
L_08AD6D48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD6D60u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD6D60u) goto L_08AD6D60;
    return;
L_08AD6D60:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(30))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD6D80;
      }
      goto L_08AD6D6C;
    }
L_08AD6D6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08AD6D8C;
    }
    goto L_08AD6D80;
L_08AD6D80:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD6DC0;
      }
      goto L_08AD6D8C;
    }
L_08AD6D8C:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
      if (branch_taken) {
          goto L_08AD6DAC;
      }
      goto L_08AD6DA0;
    }
L_08AD6DA0:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD6DC0;
      }
      goto L_08AD6DAC;
    }
L_08AD6DAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD6DC0;
L_08AD6DC0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD6E9C;
      }
      goto L_08AD6DC8;
    }
L_08AD6DC8:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AD6E18;
      }
      goto L_08AD6DD0;
    }
L_08AD6DD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_08AD6DEC;
    }
    goto L_08AD6DDC;
L_08AD6DDC:
    ctx.gpr[31] = (0x08AD6DE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD6DE4u) goto L_08AD6DE4;
    return;
L_08AD6DE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_08AD6DEC;
L_08AD6DEC:
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[20] << 4u);
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(320)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6E9C;
      }
      goto L_08AD6E18;
    }
L_08AD6E18:
    ctx.gpr[31] = (0x08AD6E20u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(30))))));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 710u, 0x08AAF39Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD6E20u) goto L_08AD6E20;
    return;
L_08AD6E20:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AD6E48;
      }
      goto L_08AD6E28;
    }
L_08AD6E28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6E40;
      }
      goto L_08AD6E34;
    }
L_08AD6E34:
    ctx.gpr[31] = (0x08AD6E3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E3Cu) goto L_08AD6E3C;
    return;
L_08AD6E3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08AD6E40;
L_08AD6E40:
    ctx.gpr[31] = (0x08AD6E48u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 722u, 0x0893F0D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E48u) goto L_08AD6E48;
    return;
L_08AD6E48:
    ctx.gpr[31] = (0x08AD6E50u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(30))))));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 698u, 0x08AAF2F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E50u) goto L_08AD6E50;
    return;
L_08AD6E50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD6E60u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 146u, 0x08AD8764u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E60u) goto L_08AD6E60;
    return;
L_08AD6E60:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[31] = (0x08AD6E6Cu);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 746u, 0x08AAF5E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E6Cu) goto L_08AD6E6C;
    return;
L_08AD6E6C:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AD6EA0;
      }
      goto L_08AD6E74;
    }
L_08AD6E74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6E8C;
      }
      goto L_08AD6E80;
    }
L_08AD6E80:
    ctx.gpr[31] = (0x08AD6E88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E88u) goto L_08AD6E88;
    return;
L_08AD6E88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08AD6E8C;
L_08AD6E8C:
    ctx.gpr[31] = (0x08AD6E94u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 726u, 0x0893F168u>(ctx, &aot_mem) && ctx.pc == 0x08AD6E94u) goto L_08AD6E94;
    return;
L_08AD6E94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6EA0;
      }
      goto L_08AD6E9C;
    }
L_08AD6E9C:
    ctx.gpr[16] = (0u | 0u);
    goto L_08AD6EA0;
L_08AD6EA0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08AD6EC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6EE0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AD6EEC;
L_08AD6EE0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6EEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6F20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08AD6F20u) goto L_08AD6F20;
    return;
L_08AD6F20:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD6F2Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD6510;
L_08AD6F2C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD6F38u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 787u, 0x08AAF7F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD6F38u) goto L_08AD6F38;
    return;
L_08AD6F38:
    ctx.gpr[2] = (0u | 1u);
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
L_08AD6F54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6F6Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AD6F78;
L_08AD6F6C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD6F78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD6FA0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD6FA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (25455u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(27698));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD6FF4;
      }
      goto L_08AD6FBC;
    }
L_08AD6FBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6FF4;
      }
      goto L_08AD6FCC;
    }
L_08AD6FCC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6FF4;
      }
      goto L_08AD6FDC;
    }
L_08AD6FDC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD6FFC;
      }
      goto L_08AD6FF4;
    }
L_08AD6FF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7074;
      }
      goto L_08AD6FFC;
    }
L_08AD6FFC:
    ctx.gpr[4] = (25455u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(27698));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AD701Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08AD701Cu) goto L_08AD701C;
    return;
L_08AD701C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7030u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD6504;
L_08AD7030:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7040u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0001_entry, 1u, 205u, 0x08809288u>(ctx, &aot_mem) && ctx.pc == 0x08AD7040u) goto L_08AD7040;
    return;
L_08AD7040:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD705Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08AD705Cu) goto L_08AD705C;
    return;
L_08AD705C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7070u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7070u) goto L_08AD7070;
    return;
L_08AD7070:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08AD7074;
L_08AD7074:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD708C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD70A4u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08AD70D0;
L_08AD70A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD70B8;
      }
      goto L_08AD70B0;
    }
L_08AD70B0:
    ctx.gpr[31] = (0x08AD70B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD70B8u) goto L_08AD70B8;
    return;
L_08AD70B8:
    ctx.gpr[31] = (0x08AD70C0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 633u, 0x0893E950u>(ctx, &aot_mem) && ctx.pc == 0x08AD70C0u) goto L_08AD70C0;
    return;
L_08AD70C0:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD70D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD7100u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD4310;
L_08AD7100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (24942u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(26989));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD718C;
      }
      goto L_08AD711C;
    }
L_08AD711C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD718C;
      }
      goto L_08AD712C;
    }
L_08AD712C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD718C;
      }
      goto L_08AD713C;
    }
L_08AD713C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD718C;
      }
      goto L_08AD7154;
    }
L_08AD7154:
    ctx.gpr[4] = (24942u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26989));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AD7174u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08AD7174u) goto L_08AD7174;
    return;
L_08AD7174:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD7194;
      }
      goto L_08AD7184;
    }
L_08AD7184:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
      if (branch_taken) {
          goto L_08AD71A0;
      }
      goto L_08AD718C;
    }
L_08AD718C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD71F4;
      }
      goto L_08AD7194;
    }
L_08AD7194:
    ctx.gpr[31] = (0x08AD719Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD719Cu) goto L_08AD719C;
    return;
L_08AD719C:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08AD71A0;
L_08AD71A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD71ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD651C;
L_08AD71AC:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD71C0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 576u, 0x0893E54Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD71C0u) goto L_08AD71C0;
    return;
L_08AD71C0:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD71DCu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08AD71DCu) goto L_08AD71DC;
    return;
L_08AD71DC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD71F0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD71F0u) goto L_08AD71F0;
    return;
L_08AD71F0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08AD71F4;
L_08AD71F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7214:
    ctx.gpr[11] = (ctx.gpr[4] + static_cast<std::uint32_t>(164));
    ctx.gpr[11] = (ctx.gpr[11] - 0u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AD7288;
      }
      goto L_08AD7228;
    }
L_08AD7228:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    goto L_08AD7234;
L_08AD7234:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AD727C;
      }
      goto L_08AD7240;
    }
L_08AD7240:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD727C;
      }
      goto L_08AD7250;
    }
L_08AD7250:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7268;
      }
      goto L_08AD725C;
    }
L_08AD725C:
    ctx.gpr[8] = (ctx.gpr[10] << 2u);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    goto L_08AD7268;
L_08AD7268:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[8] + static_cast<std::uint32_t>(30))))));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD727C;
      }
      goto L_08AD7274;
    }
L_08AD7274:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD728C;
      }
      goto L_08AD727C;
    }
L_08AD727C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AD7234;
      }
      goto L_08AD7288;
    }
L_08AD7288:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD728C;
L_08AD728C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7294:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(164));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[19] = (ctx.gpr[19] - 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[19];
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD733C;
      }
      goto L_08AD72CC;
    }
L_08AD72CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08AD7330;
      }
      goto L_08AD72D8;
    }
L_08AD72D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7330;
      }
      goto L_08AD72E8;
    }
L_08AD72E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7308;
      }
      goto L_08AD72F8;
    }
L_08AD72F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD7308;
L_08AD7308:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(72));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AD7320u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD7320u) goto L_08AD7320;
    return;
L_08AD7320:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AD7330;
      }
      goto L_08AD7328;
    }
L_08AD7328:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD7340;
      }
      goto L_08AD7330;
    }
L_08AD7330:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD72CC;
      }
      goto L_08AD733C;
    }
L_08AD733C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD7340;
L_08AD7340:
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
L_08AD7360:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7370:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD74B0;
      }
      goto L_08AD73A4;
    }
L_08AD73A4:
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[20] = (32768u << 16u);
    goto L_08AD73B0;
L_08AD73B0:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AD73E0;
      }
      goto L_08AD73C4;
    }
L_08AD73C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD73E0;
      }
      goto L_08AD73D4;
    }
L_08AD73D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD73E8;
      }
      goto L_08AD73E0;
    }
L_08AD73E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD74A8;
      }
      goto L_08AD73E8;
    }
L_08AD73E8:
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD73F8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD4310;
L_08AD73F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD740C;
      }
      goto L_08AD7404;
    }
L_08AD7404:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD740C;
      }
      goto L_08AD740C;
    }
L_08AD740C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD74A8;
      }
      goto L_08AD7414;
    }
L_08AD7414:
    ctx.gpr[31] = (0x08AD741Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD741Cu) goto L_08AD741C;
    return;
L_08AD741C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1328)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AD7430;
      }
      goto L_08AD7428;
    }
L_08AD7428:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD74A8;
      }
      goto L_08AD7430;
    }
L_08AD7430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD7448u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD7448u) goto L_08AD7448;
    return;
L_08AD7448:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7468;
      }
      goto L_08AD7458;
    }
L_08AD7458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD7468;
L_08AD7468:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD74A8;
      }
      goto L_08AD7474;
    }
L_08AD7474:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7480u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD47D0;
L_08AD7480:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD748Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD748Cu) goto L_08AD748C;
    return;
L_08AD748C:
    ctx.gpr[31] = (0x08AD7494u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD7494u) goto L_08AD7494;
    return;
L_08AD7494:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD74A8;
      }
      goto L_08AD74A0;
    }
L_08AD74A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD74B4;
      }
      goto L_08AD74A8;
    }
L_08AD74A8:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD73B0;
      }
      goto L_08AD74B0;
    }
L_08AD74B0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD74B4;
L_08AD74B4:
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
L_08AD74DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD7620;
      }
      goto L_08AD7510;
    }
L_08AD7510:
    ctx.gpr[18] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[20] = (32768u << 16u);
    goto L_08AD751C;
L_08AD751C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AD756C;
      }
      goto L_08AD7530;
    }
L_08AD7530:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD756C;
      }
      goto L_08AD7540;
    }
L_08AD7540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD756C;
      }
      goto L_08AD754C;
    }
L_08AD754C:
    ctx.gpr[31] = (0x08AD7554u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 118u, 0x08AD0978u>(ctx, &aot_mem) && ctx.pc == 0x08AD7554u) goto L_08AD7554;
    return;
L_08AD7554:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7574;
      }
      goto L_08AD755C;
    }
L_08AD755C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] & 1024u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7574;
      }
      goto L_08AD756C;
    }
L_08AD756C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7618;
      }
      goto L_08AD7574;
    }
L_08AD7574:
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7584u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD4310;
L_08AD7584:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD7598;
      }
      goto L_08AD7590;
    }
L_08AD7590:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7598;
      }
      goto L_08AD7598;
    }
L_08AD7598:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7618;
      }
      goto L_08AD75A0;
    }
L_08AD75A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD75B8u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD75B8u) goto L_08AD75B8;
    return;
L_08AD75B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD75D8;
      }
      goto L_08AD75C8;
    }
L_08AD75C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD75D8;
L_08AD75D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7618;
      }
      goto L_08AD75E4;
    }
L_08AD75E4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD75F0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD47D0;
L_08AD75F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD75FCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD75FCu) goto L_08AD75FC;
    return;
L_08AD75FC:
    ctx.gpr[31] = (0x08AD7604u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD7604u) goto L_08AD7604;
    return;
L_08AD7604:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7618;
      }
      goto L_08AD7610;
    }
L_08AD7610:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD7624;
      }
      goto L_08AD7618;
    }
L_08AD7618:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD751C;
      }
      goto L_08AD7620;
    }
L_08AD7620:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD7624;
L_08AD7624:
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
L_08AD764C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[16] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AD76B4;
      }
      goto L_08AD7668;
    }
L_08AD7668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AD768C;
      }
      goto L_08AD767C;
    }
L_08AD767C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7694;
      }
      goto L_08AD768C;
    }
L_08AD768C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD76AC;
      }
      goto L_08AD7694;
    }
L_08AD7694:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(72));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AD76ACu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD76ACu) goto L_08AD76AC;
    return;
L_08AD76AC:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7668;
      }
      goto L_08AD76B4;
    }
L_08AD76B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD76C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(156));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[22] = (ctx.gpr[22] - 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[22];
    ctx.gpr[18] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AD77B0;
      }
      goto L_08AD770C;
    }
L_08AD770C:
    ctx.gpr[21] = (0u | 20u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(152)));
    goto L_08AD7718;
L_08AD7718:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[4]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[21]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD77A8;
      }
      goto L_08AD7734;
    }
L_08AD7734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD77A8;
      }
      goto L_08AD7744;
    }
L_08AD7744:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7750u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD6510;
L_08AD7750:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD775Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 753u, 0x08AAF640u>(ctx, &aot_mem) && ctx.pc == 0x08AD775Cu) goto L_08AD775C;
    return;
L_08AD775C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD77A8;
      }
      goto L_08AD7764;
    }
L_08AD7764:
    ctx.gpr[31] = (0x08AD776Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08AD7214;
L_08AD776C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD77A8;
      }
      goto L_08AD7774;
    }
L_08AD7774:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7780u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD47D0;
L_08AD7780:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD778Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD778Cu) goto L_08AD778C;
    return;
L_08AD778C:
    ctx.gpr[31] = (0x08AD7794u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD7794u) goto L_08AD7794;
    return;
L_08AD7794:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD77A8;
      }
      goto L_08AD77A0;
    }
L_08AD77A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD77B4;
      }
      goto L_08AD77A8;
    }
L_08AD77A8:
    if (ctx.gpr[19] != ctx.gpr[22]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(152)));
        goto L_08AD7718;
    }
    goto L_08AD77B0;
L_08AD77B0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD77B4;
L_08AD77B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD77E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    ctx.gpr[30] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AD783C;
      }
      goto L_08AD782C;
    }
L_08AD782C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[22] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD783C;
L_08AD783C:
    ctx.gpr[31] = (0x08AD7844u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7844u) goto L_08AD7844;
    return;
L_08AD7844:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD7850u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-17528));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7850u) goto L_08AD7850;
    return;
L_08AD7850:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD785Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-456));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AD785Cu) goto L_08AD785C;
    return;
L_08AD785C:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AD78AC;
      }
      goto L_08AD7864;
    }
L_08AD7864:
    ctx.gpr[17] = (2234u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(14180));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (2234u << 16u);
      if (branch_taken) {
          goto L_08AD78AC;
      }
      goto L_08AD787C;
    }
L_08AD787C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(14112));
    goto L_08AD7880;
L_08AD7880:
    ctx.gpr[31] = (0x08AD7888u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AD7888u) goto L_08AD7888;
    return;
L_08AD7888:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AD7898;
      }
      goto L_08AD7890;
    }
L_08AD7890:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD78AC;
      }
      goto L_08AD7898;
    }
L_08AD7898:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD7880;
      }
      goto L_08AD78AC;
    }
L_08AD78AC:
    ctx.gpr[31] = (0x08AD78B4u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AD78B4u) goto L_08AD78B4;
    return;
L_08AD78B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD78E8;
      }
      goto L_08AD78C4;
    }
L_08AD78C4:
    ctx.gpr[17] = (2234u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(14112));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7904;
      }
      goto L_08AD78E0;
    }
L_08AD78E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7950;
      }
      goto L_08AD78E8;
    }
L_08AD78E8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD78FCu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AD4420;
L_08AD78FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7C8C;
      }
      goto L_08AD7904;
    }
L_08AD7904:
    ctx.gpr[31] = (0x08AD790Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 115u, 0x08A8CB88u>(ctx, &aot_mem) && ctx.pc == 0x08AD790Cu) goto L_08AD790C;
    return;
L_08AD790C:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AD7934;
      }
      goto L_08AD7914;
    }
L_08AD7914:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7904;
      }
      goto L_08AD792C;
    }
L_08AD792C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7950;
      }
      goto L_08AD7934;
    }
L_08AD7934:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD7948u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AD4420;
L_08AD7948:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7C8C;
      }
      goto L_08AD7950;
    }
L_08AD7950:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[20] = (ctx.gpr[22] << 4u);
    ctx.gpr[5] = (ctx.gpr[22] << 2u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AD7B0C;
      }
      goto L_08AD7964;
    }
L_08AD7964:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(3344));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[17])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD7980;
L_08AD7980:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08AD7A20;
      }
      goto L_08AD798C;
    }
L_08AD798C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(28))))));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
        goto L_08AD7A24;
    }
    goto L_08AD7998;
L_08AD7998:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD79B4;
      }
      goto L_08AD79A0;
    }
L_08AD79A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AD79BC;
    }
    goto L_08AD79B4;
L_08AD79B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD79DC;
      }
      goto L_08AD79BC;
    }
L_08AD79BC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08AD79D8;
    }
    goto L_08AD79D0;
L_08AD79D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD79DC;
      }
      goto L_08AD79D8;
    }
L_08AD79D8:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[18]);
    goto L_08AD79DC;
L_08AD79DC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7A18;
      }
      goto L_08AD79E4;
    }
L_08AD79E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD7A18;
      }
      goto L_08AD79F0;
    }
L_08AD79F0:
    ctx.gpr[31] = (0x08AD79F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD79F8u) goto L_08AD79F8;
    return;
L_08AD79F8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7A18;
      }
      goto L_08AD7A00;
    }
L_08AD7A00:
    ctx.gpr[31] = (0x08AD7A08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 140u, 0x0890C80Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7A08u) goto L_08AD7A08;
    return;
L_08AD7A08:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7A18;
      }
      goto L_08AD7A10;
    }
L_08AD7A10:
    ctx.gpr[31] = (0x08AD7A18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 765u, 0x08863DD8u>(ctx, &aot_mem) && ctx.pc == 0x08AD7A18u) goto L_08AD7A18;
    return;
L_08AD7A18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AD7980;
      }
      goto L_08AD7A20;
    }
L_08AD7A20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    goto L_08AD7A24;
L_08AD7A24:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[19] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AD7A44;
L_08AD7A44:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-544));
      if (branch_taken) {
          goto L_08AD7B08;
      }
      goto L_08AD7A50;
    }
L_08AD7A50:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD7B08;
      }
      goto L_08AD7A5C;
    }
L_08AD7A5C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AD7A78;
      }
      goto L_08AD7A64;
    }
L_08AD7A64:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15960)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08AD7A80;
    }
    goto L_08AD7A78;
L_08AD7A78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7AA0;
      }
      goto L_08AD7A80;
    }
L_08AD7A80:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08AD7A9C;
    }
    goto L_08AD7A94;
L_08AD7A94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7AA0;
      }
      goto L_08AD7A9C;
    }
L_08AD7A9C:
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08AD7AA0;
L_08AD7AA0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7B00;
      }
      goto L_08AD7AAC;
    }
L_08AD7AAC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD7B00;
      }
      goto L_08AD7AB8;
    }
L_08AD7AB8:
    ctx.gpr[31] = (0x08AD7AC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 398u, 0x0882B9ECu>(ctx, &aot_mem) && ctx.pc == 0x08AD7AC0u) goto L_08AD7AC0;
    return;
L_08AD7AC0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7B00;
      }
      goto L_08AD7AC8;
    }
L_08AD7AC8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD7AD4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7AD4u) goto L_08AD7AD4;
    return;
L_08AD7AD4:
    ctx.gpr[31] = (0x08AD7ADCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 537u, 0x0889358Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7ADCu) goto L_08AD7ADC;
    return;
L_08AD7ADC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7B00;
      }
      goto L_08AD7AE4;
    }
L_08AD7AE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AD7B00u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD7B00u) goto L_08AD7B00;
    return;
L_08AD7B00:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AD7A44;
      }
      goto L_08AD7B08;
    }
L_08AD7B08:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AD7B0C;
L_08AD7B0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD7B1Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 456u, 0x088DF720u>(ctx, &aot_mem) && ctx.pc == 0x08AD7B1Cu) goto L_08AD7B1C;
    return;
L_08AD7B1C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD7B28u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 205u, 0x08AECD90u>(ctx, &aot_mem) && ctx.pc == 0x08AD7B28u) goto L_08AD7B28;
    return;
L_08AD7B28:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7BE0;
      }
      goto L_08AD7B34;
    }
L_08AD7B34:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD7BCC;
      }
      goto L_08AD7B44;
    }
L_08AD7B44:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7B64;
      }
      goto L_08AD7B4C;
    }
L_08AD7B4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2816)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08AD7B6C;
    }
    goto L_08AD7B60;
L_08AD7B60:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AD7B64;
L_08AD7B64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD7BA0;
      }
      goto L_08AD7B6C;
    }
L_08AD7B6C:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AD7B8C;
    }
    goto L_08AD7B80;
L_08AD7B80:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD7BA0;
      }
      goto L_08AD7B8C;
    }
L_08AD7B8C:
    ctx.gpr[5] = (ctx.gpr[16] << 5u);
    ctx.gpr[6] = (ctx.gpr[16] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD7BA0;
L_08AD7BA0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7BCC;
      }
      goto L_08AD7BA8;
    }
L_08AD7BA8:
    ctx.gpr[31] = (0x08AD7BB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 710u, 0x08AAF39Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7BB0u) goto L_08AD7BB0;
    return;
L_08AD7BB0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AD7BBCu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AD47D0;
L_08AD7BBC:
    ctx.gpr[31] = (0x08AD7BC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 746u, 0x08AAF5E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD7BC4u) goto L_08AD7BC4;
    return;
L_08AD7BC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7BD8;
      }
      goto L_08AD7BCC;
    }
L_08AD7BCC:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AD7BD8u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AD47D0;
L_08AD7BD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7BEC;
      }
      goto L_08AD7BE0;
    }
L_08AD7BE0:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AD7BECu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AD47D0;
L_08AD7BEC:
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08AD7BF8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    goto L_08AD6528;
L_08AD7BF8:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AD7C0Cu);
    ctx.gpr[7] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 484u, 0x0886A440u>(ctx, &aot_mem) && ctx.pc == 0x08AD7C0Cu) goto L_08AD7C0C;
    return;
L_08AD7C0C:
    ctx.gpr[31] = (0x08AD7C14u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 470u, 0x088DF80Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7C14u) goto L_08AD7C14;
    return;
L_08AD7C14:
    ctx.gpr[31] = (0x08AD7C1Cu);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 650u, 0x08AAF038u>(ctx, &aot_mem) && ctx.pc == 0x08AD7C1Cu) goto L_08AD7C1C;
    return;
L_08AD7C1C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AD7C40;
      }
      goto L_08AD7C24;
    }
L_08AD7C24:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-448));
    ctx.gpr[31] = (0x08AD7C30u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 465u, 0x088DF7B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD7C30u) goto L_08AD7C30;
    return;
L_08AD7C30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(152)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AD7C58;
      }
      goto L_08AD7C40;
    }
L_08AD7C40:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD7C4Cu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 465u, 0x088DF7B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD7C4Cu) goto L_08AD7C4C;
    return;
L_08AD7C4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(152)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    goto L_08AD7C58;
L_08AD7C58:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AD7C8Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AD4420;
L_08AD7C8C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD7CBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD7D20;
      }
      goto L_08AD7CF8;
    }
L_08AD7CF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD7D08u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD7D08u) goto L_08AD7D08;
    return;
L_08AD7D08:
    ctx.gpr[21] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(70)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD7D28;
      }
      goto L_08AD7D18;
    }
L_08AD7D18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7E58;
      }
      goto L_08AD7D20;
    }
L_08AD7D20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 44u, 0x08AD8244u>(ctx, &aot_mem); return;
      }
      goto L_08AD7D28;
    }
L_08AD7D28:
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD7D98;
      }
      goto L_08AD7D34;
    }
L_08AD7D34:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AD7D3C;
L_08AD7D3C:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08AD7D6C;
      }
      goto L_08AD7D64;
    }
L_08AD7D64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7D84;
      }
      goto L_08AD7D6C;
    }
L_08AD7D6C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7D78u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD62D8;
L_08AD7D78:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7D84u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AD6400;
L_08AD7D84:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD7D3C;
      }
      goto L_08AD7D94;
    }
L_08AD7D94:
    ctx.gpr[21] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(70)));
    goto L_08AD7D98;
L_08AD7D98:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(120), ctx.gpr[21]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-380)));
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-384)));
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-436));
    goto L_08AD7DAC;
L_08AD7DAC:
    ctx.gpr[31] = (0x08AD7DB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AD7DB4u) goto L_08AD7DB4;
    return;
L_08AD7DB4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7DC8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7DC8u) goto L_08AD7DC8;
    return;
L_08AD7DC8:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[19]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7E1C;
      }
      goto L_08AD7DEC;
    }
L_08AD7DEC:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08AD7E24;
      }
      goto L_08AD7E14;
    }
L_08AD7E14:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7E38;
      }
      goto L_08AD7E1C;
    }
L_08AD7E1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7DAC;
      }
      goto L_08AD7E24;
    }
L_08AD7E24:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD7E38u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    goto L_08AD4420;
L_08AD7E38:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7DAC;
      }
      goto L_08AD7E48;
    }
L_08AD7E48:
    ctx.gpr[4] = (0u | 300u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-440), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    goto L_08AD7E58;
L_08AD7E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-440)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD7FF0;
      }
      goto L_08AD7E64;
    }
L_08AD7E64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD7E7C;
L_08AD7E7C:
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[21]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7E94;
      }
      goto L_08AD7E8C;
    }
L_08AD7E8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7ED8;
      }
      goto L_08AD7E94;
    }
L_08AD7E94:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(120)));
    ctx.gpr[6] = (ctx.gpr[6] << 6u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[9];
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD7ED8;
      }
      goto L_08AD7EB0;
    }
L_08AD7EB0:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD7EC4;
      }
      goto L_08AD7EB8;
    }
L_08AD7EB8:
    ctx.gpr[6] = (ctx.gpr[19] << 2u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08AD7EC4;
L_08AD7EC4:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7ED8;
      }
      goto L_08AD7ED0;
    }
L_08AD7ED0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7EE8;
      }
      goto L_08AD7ED8;
    }
L_08AD7ED8:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[21]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD7E7C;
      }
      goto L_08AD7EE8;
    }
L_08AD7EE8:
    ctx.gpr[4] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD7F04;
      }
      goto L_08AD7EF4;
    }
L_08AD7EF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7FF8;
      }
      goto L_08AD7F04;
    }
L_08AD7F04:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-380)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-384)));
    ctx.gpr[20] = (0u | 8u);
    goto L_08AD7F10;
L_08AD7F10:
    ctx.gpr[31] = (0x08AD7F18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AD7F18u) goto L_08AD7F18;
    return;
L_08AD7F18:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD7F2Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD7F2Cu) goto L_08AD7F2C;
    return;
L_08AD7F2C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7F68;
      }
      goto L_08AD7F50;
    }
L_08AD7F50:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(120)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[20];
    ctx.gpr[6] = (ctx.gpr[6] << 6u);
      if (branch_taken) {
          goto L_08AD7F70;
      }
      goto L_08AD7F60;
    }
L_08AD7F60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD7F7C;
      }
      goto L_08AD7F68;
    }
L_08AD7F68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7F10;
      }
      goto L_08AD7F70;
    }
L_08AD7F70:
    ctx.gpr[7] = (ctx.gpr[18] + ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (0u | 1u);
    goto L_08AD7F7C;
L_08AD7F7C:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(124), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11840)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD7FF8;
      }
      goto L_08AD7F9C;
    }
L_08AD7F9C:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-424));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7FB0u);
    ctx.gpr[6] = (0u | 4u);
    goto L_08AD4420;
L_08AD7FB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD7FDC;
      }
      goto L_08AD7FBC;
    }
L_08AD7FBC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7FC8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD62D8;
L_08AD7FC8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD7FD4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD6400;
L_08AD7FD4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD7FE4;
      }
      goto L_08AD7FDC;
    }
L_08AD7FDC:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    goto L_08AD7FE4;
L_08AD7FE4:
    ctx.gpr[4] = (0u | 300u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-440), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD7FF8;
      }
      goto L_08AD7FF0;
    }
L_08AD7FF0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-440), ctx.gpr[4]);
    goto L_08AD7FF8;
L_08AD7FF8:
    ctx.gpr[31] = (0x08AD8000u);
    ctx.gpr[4] = (0u | 14u);
    (void)rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem);
    return;
}

void recomp_unit_0180(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0180_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_180(Runtime &runtime) {
    runtime.register_generated_unit(180u, 0x08AD4000u, 16384u, &recomp_unit_0180, &recomp_unit_0180_entry);
    runtime.register_function(0x08AD4000u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4024u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4044u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4054u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4058u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4064u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD406Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4080u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4090u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4094u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD40FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4114u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD411Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4124u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4138u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD416Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4174u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4190u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD41FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4208u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD420Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD421Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4224u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4240u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4264u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4270u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4278u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4280u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4288u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4290u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4298u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD42FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4308u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4310u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4328u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4330u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4340u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD435Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4360u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4368u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD439Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD43F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4400u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4420u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4464u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4470u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4478u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD447Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4490u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD449Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD44FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4504u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD450Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD452Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD454Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4560u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4580u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4588u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4590u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD459Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD45A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD45B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD45BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD45CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD45D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD45F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4604u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4610u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD461Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4634u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4640u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD464Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4658u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD465Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD467Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4688u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD468Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD469Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD46FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD470Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4718u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4720u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4730u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD473Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4744u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4754u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4760u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4768u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4774u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4778u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD47A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD47D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4800u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4814u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4844u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4854u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4864u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4870u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4878u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4888u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4894u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD48F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4904u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD490Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD491Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4924u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD492Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4970u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4980u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD498Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD49F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A70u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4A9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4ACCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4ADCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4AFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4B98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4BF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4C88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4CF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4D8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4DF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4E8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4ED0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4ED4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4EFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4F98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD4FE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5018u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD504Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5060u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5070u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5080u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD508Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5098u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD50DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5100u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5124u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5134u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5148u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5158u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5168u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5174u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5180u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD518Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD519Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD51F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5214u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5224u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD523Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5260u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD526Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5270u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5278u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5280u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5284u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD528Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5298u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD52FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5308u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5314u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD531Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5324u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD532Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5338u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5348u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5354u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5364u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5374u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD537Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5388u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD53FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD540Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD541Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5430u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5444u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5458u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD546Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5480u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5490u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD54FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5504u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD550Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD551Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5528u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD554Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5560u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5574u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD557Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5584u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5594u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD55FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5608u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5614u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD561Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5624u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5630u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5654u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5660u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5670u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5680u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5690u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD56F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5708u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5714u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5738u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5748u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD574Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5758u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5768u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5778u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD577Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5784u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5794u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD57DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5800u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD580Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD581Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD582Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD583Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD584Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5858u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5864u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5878u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD58F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5908u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5918u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5920u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD592Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD593Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5944u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5950u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD595Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5964u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5970u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5980u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5988u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5990u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD59F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5A9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5AF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5B98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BD8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5BF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5C94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5CF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5D94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5DF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5E98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EA4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5EF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD5F8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6004u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6010u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD603Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6048u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6054u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6070u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6084u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD60F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6108u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD611Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD612Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD613Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6168u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6184u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6194u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD619Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD61F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6204u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6208u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6228u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6230u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6238u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6240u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6248u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6258u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6268u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6278u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6284u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD628Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6294u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD62F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6318u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6328u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD632Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6338u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6348u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6358u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD635Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6364u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6374u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6380u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6388u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6394u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD63ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6400u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6418u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6428u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6438u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6444u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6450u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6470u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6478u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6480u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD648Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6498u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD64F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6504u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6510u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD651Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6528u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6530u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6538u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6558u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6560u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6570u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6580u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6588u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6590u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6598u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD65F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6604u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD660Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6620u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD662Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6634u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD663Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6648u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6650u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6658u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6664u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD666Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6670u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD667Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6684u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD668Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6698u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66ECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD66F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6704u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD670Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6714u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6720u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD672Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6734u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6738u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6744u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD674Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6758u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6764u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6770u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6778u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6780u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD678Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD679Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD67F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6800u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6810u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6818u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6824u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6830u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6840u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD684Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6858u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6868u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6870u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6878u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6880u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD68FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6908u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD690Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD691Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6930u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD693Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6944u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD695Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6964u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6974u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6984u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6994u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD69E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6A90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6AB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6AE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6B94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6BF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C90u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6C98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CD8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6CFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6D8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DD0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6DECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E74u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E88u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6E9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6EA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6EC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6EE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6EECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F54u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6F78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD6FFCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD701Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7030u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7040u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD705Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7070u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7074u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD708Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD70D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7100u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD711Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD712Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD713Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7154u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7174u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7184u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD718Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7194u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD719Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71C0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD71F4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7214u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7228u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7234u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7240u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7250u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD725Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7268u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7274u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD727Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7288u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD728Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7294u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72CCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD72F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7308u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7320u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7328u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7330u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD733Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7340u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7360u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7370u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73A4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73D4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD73F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7404u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD740Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7414u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD741Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7428u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7430u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7448u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7458u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7468u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7474u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7480u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD748Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7494u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD74A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD74A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD74B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD74B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD74DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7510u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD751Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7530u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7540u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD754Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7554u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD755Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD756Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7574u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7584u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7590u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7598u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75B8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD75FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7604u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7610u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7618u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7620u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7624u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD764Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7668u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD767Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD768Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7694u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD76C8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD770Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7718u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7734u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7744u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7750u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD775Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7764u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD776Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7774u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7780u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD778Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7794u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD77A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD77A8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD77B0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD77B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD77E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD782Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD783Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7844u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7850u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD785Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7864u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD787Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7880u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7888u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7890u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7898u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78ACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78C4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78E0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78E8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD78FCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7904u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD790Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7914u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD792Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7934u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7948u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7950u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7964u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7980u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD798Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7998u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79A0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79B4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79BCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79D0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79D8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79DCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79E4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79F0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD79F8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A5Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7A9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AC0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7ADCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7AE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B00u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B44u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B80u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7B8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BA0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BA8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BCCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BD8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BE0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7BF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C0Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C30u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C40u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C4Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7C8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7CF8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D08u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D20u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D28u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D34u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D3Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D6Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D78u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D84u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7D98u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7DACu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7DB4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7DC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7DECu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E14u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E1Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E24u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E38u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E48u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E58u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E64u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E8Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7E94u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EB8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EC4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7ED0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7ED8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EE8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7EF4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F04u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F10u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F18u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F2Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F50u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F60u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F68u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F70u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F7Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7F9Cu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FB0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FBCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FC8u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FD4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FDCu, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FE4u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FF0u, &recomp_unit_0180, "recomp_unit_0180");
    runtime.register_function(0x08AD7FF8u, &recomp_unit_0180, "recomp_unit_0180");
}
} // namespace psprecomp
