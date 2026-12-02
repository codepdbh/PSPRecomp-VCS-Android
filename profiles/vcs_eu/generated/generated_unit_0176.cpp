#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0176[4095] = {
    1, 0, 0, 2, 0, 3, 0, 4, 0, 5, 0, 0, 6, 0, 0, 0, 7, 0, 8, 9, 0, 10, 0, 0, 0, 0, 0, 0, 0, 11, 0, 0,
    0, 0, 0, 0, 0, 0, 12, 0, 0, 13, 0, 0, 14, 0, 0, 0, 0, 15, 0, 0, 16, 0, 0, 17, 0, 0, 0, 18, 0, 19, 20, 0,
    21, 0, 0, 22, 0, 0, 23, 0, 24, 0, 25, 0, 0, 26, 0, 0, 27, 0, 28, 0, 0, 0, 0, 29, 0, 0, 30, 0, 0, 31, 0, 32,
    0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 35, 36, 0, 37, 0, 0, 38, 0, 39, 40, 0, 41, 0, 0, 42, 0, 43, 44, 0,
    45, 0, 0, 46, 0, 47, 48, 0, 49, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 51, 0, 0, 0, 52, 0,
    53, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 55, 0, 56, 0, 57, 0, 0, 0, 58, 0, 0, 59, 0, 60, 0, 61, 0, 62, 0,
    63, 0, 64, 0, 65, 0, 66, 0, 0, 0, 67, 0, 68, 0, 69, 0, 70, 0, 71, 0, 72, 0, 73, 0, 74, 0, 75, 0, 76, 0, 77, 0,
    78, 0, 79, 0, 0, 80, 0, 81, 0, 0, 0, 82, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 84, 0, 85, 0, 86, 0, 87, 0, 88, 0,
    89, 0, 90, 0, 91, 0, 92, 0, 93, 0, 94, 0, 0, 0, 0, 95, 0, 0, 96, 0, 97, 98, 0, 99, 0, 0, 100, 0, 101, 102, 0, 103,
    0, 104, 0, 0, 0, 0, 0, 105, 0, 106, 0, 0, 0, 0, 107, 0, 108, 0, 109, 0, 110, 0, 111, 0, 112, 0, 113, 0, 0, 114, 0, 0,
    0, 0, 115, 0, 116, 0, 117, 0, 118, 0, 0, 119, 0, 120, 0, 121, 0, 122, 0, 0, 0, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0,
    128, 0, 129, 0, 130, 0, 131, 0, 132, 0, 133, 0, 0, 0, 0, 0, 134, 0, 0, 0, 0, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0,
    0, 0, 0, 140, 0, 0, 141, 0, 142, 0, 0, 0, 0, 0, 143, 0, 144, 0, 0, 0, 0, 0, 145, 0, 146, 0, 0, 0, 0, 0, 147, 0,
    148, 0, 0, 0, 0, 149, 0, 0, 0, 150, 0, 0, 151, 0, 152, 0, 0, 153, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 156, 0, 0, 157, 0, 158, 0, 159, 0, 0, 0, 160, 0, 161, 0, 0, 0, 0, 0, 162, 0,
    0, 0, 163, 0, 164, 165, 0, 166, 0, 0, 167, 0, 0, 168, 0, 0, 169, 0, 0, 170, 0, 171, 0, 172, 0, 0, 173, 0, 174, 175, 0, 0,
    0, 0, 176, 0, 0, 0, 177, 0, 178, 179, 0, 0, 180, 0, 0, 181, 0, 182, 0, 183, 184, 0, 185, 0, 186, 0, 0, 0, 0, 187, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 191, 192, 193, 0, 194,
    0, 0, 195, 0, 0, 196, 0, 197, 198, 0, 0, 0, 0, 0, 199, 200, 0, 0, 201, 0, 0, 0, 202, 0, 0, 203, 0, 204, 205, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 206, 0, 0, 207, 0, 0, 208, 0, 0, 0, 0, 0, 209, 0, 210, 0, 211, 0, 212, 0, 0, 213, 0, 214, 215,
    0, 0, 0, 216, 0, 0, 0, 217, 0, 218, 0, 0, 219, 0, 0, 220, 0, 0, 221, 0, 222, 0, 0, 223, 0, 224, 0, 0, 0, 0, 0, 0,
    225, 0, 226, 0, 227, 0, 0, 228, 0, 229, 0, 230, 0, 0, 231, 0, 232, 233, 0, 0, 0, 0, 0, 234, 0, 235, 0, 0, 0, 0, 236, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 238, 0, 239, 0, 0, 0, 0, 240, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 243, 0, 0, 244, 0, 245, 246, 0, 0, 0, 247, 0, 0, 0, 248, 0, 249, 0, 250, 0, 0, 251, 0, 0, 0, 0, 252, 0, 253, 0, 254,
    0, 0, 255, 0, 256, 0, 0, 257, 0, 258, 0, 0, 0, 0, 259, 0, 0, 260, 0, 261, 262, 0, 0, 0, 263, 0, 0, 0, 264, 0, 265, 0,
    266, 0, 0, 267, 0, 0, 268, 0, 269, 0, 0, 270, 0, 271, 0, 272, 0, 273, 0, 0, 274, 0, 275, 276, 0, 0, 0, 277, 0, 0, 0, 278,
    0, 279, 0, 280, 0, 0, 281, 0, 0, 0, 0, 0, 282, 0, 0, 283, 0, 284, 0, 0, 285, 0, 286, 0, 287, 0, 288, 0, 0, 289, 0, 290,
    291, 0, 0, 0, 292, 0, 0, 0, 293, 0, 294, 0, 295, 0, 0, 296, 0, 0, 297, 0, 298, 0, 0, 299, 0, 300, 0, 301, 302, 0, 0, 0,
    303, 0, 0, 0, 304, 0, 305, 0, 306, 0, 0, 307, 0, 0, 0, 0, 308, 0, 0, 309, 0, 310, 0, 0, 311, 0, 312, 0, 313, 314, 0, 0,
    0, 315, 0, 0, 0, 316, 0, 317, 0, 318, 0, 0, 319, 0, 320, 0, 0, 321, 0, 322, 0, 0, 323, 0, 324, 0, 325, 326, 0, 0, 0, 327,
    0, 0, 0, 328, 0, 329, 0, 330, 0, 0, 331, 0, 0, 0, 0, 332, 0, 333, 0, 0, 334, 0, 335, 0, 0, 336, 0, 337, 0, 338, 339, 0,
    0, 0, 340, 0, 0, 0, 341, 0, 342, 0, 343, 0, 0, 344, 0, 0, 0, 0, 345, 0, 346, 0, 0, 0, 347, 0, 0, 348, 0, 349, 0, 0,
    350, 0, 351, 0, 352, 353, 0, 0, 0, 354, 0, 0, 0, 355, 0, 356, 0, 357, 0, 0, 358, 0, 0, 0, 0, 359, 0, 360, 0, 0, 361, 0,
    362, 0, 0, 363, 0, 364, 365, 0, 0, 0, 366, 0, 0, 0, 367, 0, 368, 0, 369, 0, 0, 370, 0, 0, 371, 0, 372, 0, 373, 0, 374, 0,
    0, 0, 0, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 377, 0, 378, 0, 0, 379, 0, 0, 0, 380, 0, 381,
    0, 0, 382, 0, 0, 0, 383, 0, 0, 0, 384, 0, 385, 0, 386, 0, 0, 0, 0, 387, 0, 388, 0, 389, 0, 390, 0, 391, 0, 0, 392, 0,
    393, 0, 0, 394, 0, 0, 395, 0, 0, 396, 0, 397, 0, 0, 398, 0, 399, 0, 0, 400, 0, 401, 0, 402, 0, 403, 0, 404, 0, 405, 0, 406,
    0, 407, 0, 408, 0, 409, 0, 410, 0, 0, 411, 0, 0, 412, 0, 0, 413, 0, 0, 0, 414, 0, 415, 0, 0, 416, 0, 0, 0, 417, 0, 418,
    0, 0, 419, 0, 420, 421, 0, 0, 422, 0, 423, 0, 424, 0, 425, 0, 426, 0, 427, 0, 0, 0, 0, 428, 0, 429, 0, 430, 0, 0, 431, 0,
    432, 0, 433, 0, 434, 0, 435, 0, 436, 0, 437, 0, 438, 0, 0, 0, 0, 439, 0, 0, 440, 0, 441, 0, 442, 0, 0, 443, 0, 444, 0, 445,
    0, 446, 0, 447, 0, 0, 448, 0, 449, 0, 450, 0, 451, 0, 452, 0, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 454, 0, 0, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 0, 0, 0, 456, 0, 457, 0, 0, 0, 0, 458, 0, 0, 0, 459, 0, 0, 0,
    460, 0, 0, 0, 0, 0, 461, 0, 0, 0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0,
    0, 0, 0, 464, 0, 0, 0, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    466, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 468, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    469, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 475, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 0, 477, 0, 478, 0, 0, 479, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 482, 0,
    483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 0, 0, 0, 0, 485, 0, 0, 0, 0, 0, 486, 0, 487, 488,
    0, 0, 0, 0, 0, 0, 0, 489, 0, 0, 490, 0, 0, 0, 0, 491, 0, 0, 0, 492, 0, 493, 0, 494, 0, 0, 495, 0, 496, 497, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 499, 0, 0, 0, 0, 500, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502, 0, 0,
    0, 503, 0, 504, 0, 0, 0, 0, 505, 506, 0, 0, 0, 0, 507, 0, 508, 0, 0, 0, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510,
    0, 0, 0, 511, 0, 0, 512, 0, 0, 0, 513, 0, 514, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    516, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 517, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 519, 0, 520, 521,
    0, 0, 0, 0, 0, 0, 0, 522, 0, 0, 523, 0, 0, 0, 0, 524, 0, 0, 0, 525, 0, 526, 0, 527, 0, 0, 528, 0, 529, 530, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 532, 0, 0, 0, 0, 533, 0, 534, 0, 0, 535, 0, 536, 0, 0, 0, 0, 0, 537, 538,
    0, 0, 0, 0, 539, 0, 540, 0, 0, 0, 0, 541, 0, 0, 0, 542, 0, 543, 0, 0, 0, 0, 544, 0, 545, 0, 0, 0, 0, 0, 0, 0,
    546, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 0, 548, 0, 0, 0, 549, 0, 0, 550, 0, 0, 0, 0, 0, 0, 551, 0, 552,
    0, 553, 0, 0, 0, 0, 554, 555, 0, 0, 0, 0, 0, 556, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 0, 0,
    0, 0, 0, 0, 559, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 0, 562,
    0, 0, 563, 0, 564, 0, 565, 0, 566, 567, 0, 568, 0, 569, 0, 0, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 571,
    0, 0, 0, 0, 0, 572, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 0, 0, 574, 0, 0, 0, 0, 0, 0, 575, 576, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0, 0, 0, 578, 0, 0, 579, 0, 580, 0, 0, 0, 0, 0, 581, 0, 0, 0, 0, 0, 0,
    0, 582, 0, 583, 0, 584, 0, 585, 0, 586, 587, 0, 588, 0, 0, 589, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 0,
    0, 0, 592, 0, 593, 0, 594, 0, 0, 0, 595, 0, 0, 0, 0, 0, 596, 0, 597, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 598, 0, 599, 0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    601, 0, 0, 0, 602, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 603, 0, 0, 0, 0, 0, 0, 604, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 605, 0, 0, 0, 0, 0, 0, 0, 606, 0, 0, 0, 0, 0, 0, 607, 0, 608, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 609, 610, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 613, 0, 614, 0, 0, 0, 0, 615, 0, 616,
    0, 0, 617, 0, 618, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 620, 0, 0, 621, 0, 622, 0, 0, 0, 0, 623, 0,
    0, 0, 624, 0, 0, 625, 0, 626, 0, 0, 627, 0, 628, 0, 0, 0, 0, 629, 0, 630, 0, 0, 0, 0, 631, 0, 0, 0, 632, 633, 0, 0,
    0, 634, 0, 635, 0, 0, 0, 0, 636, 637, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 639, 0, 0, 0, 0, 640, 0, 0, 0, 0, 0, 0, 641, 642, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    643, 0, 0, 0, 0, 644, 0, 0, 0, 645, 0, 646, 0, 0, 0, 0, 0, 0, 0, 0, 647, 0, 0, 0, 0, 0, 0, 0, 0, 648, 0, 0,
    0, 649, 0, 650, 0, 651, 0, 0, 652, 0, 653, 654, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 657, 0, 658, 659, 0,
    0, 660, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 0, 0, 662, 0, 0, 663, 0, 664, 0, 665, 0, 666, 667, 0, 0, 668, 0, 0, 0, 0,
    669, 0, 0, 0, 0, 0, 670, 0, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 673, 0, 0, 0, 674,
    0, 0, 0, 675, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 677, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 678, 0, 679, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 680, 0, 0, 681, 0, 0, 682, 0, 683, 684, 685, 0, 0, 686, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 687, 0, 0, 0, 0, 0, 0, 688, 0, 0, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 690, 0, 691, 0, 0, 0, 0, 692, 0, 0, 693, 0, 0, 694, 0, 695, 0, 696, 0, 697, 0, 0, 698, 0, 0, 0, 0, 0, 0,
    0, 0, 699, 0, 0, 0, 0, 700, 0, 0, 0, 701, 0, 0, 702, 0, 703, 0, 0, 0, 704, 0, 705, 0, 0, 706, 0, 707, 0, 0, 0, 708,
    0, 0, 709, 0, 0, 710, 0, 711, 0, 712, 0, 0, 0, 0, 713, 0, 0, 0, 714, 0, 0, 0, 715, 0, 0, 716, 0, 0, 717, 0, 718, 0,
    0, 0, 719, 0, 720, 0, 0, 721, 0, 722, 0, 0, 0, 723, 0, 724, 0, 0, 725, 0, 0, 726, 0, 0, 0, 0, 0, 0, 0, 727, 0, 728,
    0, 0, 0, 729, 0, 730, 0, 0, 0, 731, 0, 0, 0, 732, 0, 0, 733, 734, 0, 0, 0, 735, 0, 736, 0, 0, 0, 737, 0, 0, 0, 738,
    0, 0, 0, 0, 0, 739, 0, 0, 740, 0, 741, 0, 0, 742, 0, 0, 743, 0, 0, 0, 0, 0, 0, 0, 744, 0, 745, 0, 0, 0, 746, 0,
    747, 0, 0, 0, 748, 0, 0, 0, 749, 0, 0, 750, 751, 0, 0, 0, 752, 0, 753, 0, 0, 0, 754, 0, 0, 0, 755, 0, 0, 0, 0, 0,
    756, 0, 0, 0, 0, 0, 757, 0, 0, 0, 758, 0, 0, 759, 0, 0, 0, 760, 0, 761, 0, 0, 762, 0, 763, 764, 0, 765, 0, 766, 0, 767,
    0, 0, 0, 768, 0, 0, 769, 0, 0, 770, 0, 771, 0, 772, 0, 0, 0, 773, 0, 0, 0, 774, 0, 0, 0, 775, 0, 776, 0, 777, 0, 0,
    0, 778, 0, 0, 779, 0, 0, 780, 0, 781, 0, 782, 0, 0, 0, 783, 0, 784, 0, 0, 785, 0, 786, 0, 0, 787, 0, 0, 788, 0, 0, 0,
    789, 0, 790, 0, 0, 791, 0, 792, 0, 0, 0, 793, 0, 0, 794, 0, 0, 795, 0, 796, 0, 797, 0, 0, 0, 798, 0, 0, 799, 0, 800, 0,
    0, 801, 0, 802, 0, 0, 803, 0, 0, 0, 804, 0, 0, 805, 0, 0, 806, 0, 807, 0, 808, 0, 0, 809, 0, 810, 0, 0, 0, 811, 0, 812,
    0, 813, 0, 0, 0, 814, 0, 0, 815, 0, 0, 816, 0, 817, 0, 818, 0, 0, 0, 819, 0, 0, 820, 0, 0, 821, 0, 822, 0, 823, 0, 0,
    0, 824, 0, 0, 0, 825, 0, 0, 0, 826, 0, 827, 0, 0, 828, 0, 0, 0, 0, 829, 0, 830, 0, 0, 0, 831, 0, 0, 0, 832, 0, 0,
    833, 834, 0, 0, 0, 835, 0, 0, 0, 0, 0, 836, 837, 0, 838, 0, 839, 0, 0, 0, 840, 0, 0, 841, 0, 0, 842, 0, 843, 0, 844, 0,
    0, 845, 0, 846, 0, 0, 0, 847, 0, 848, 0, 0, 0, 849, 0, 850, 0, 0, 0, 851, 0, 852, 0, 0, 0, 0, 0, 853, 0, 0, 0, 0,
    0, 0, 0, 854, 0, 0, 0, 855, 0, 0, 856, 0, 0, 857, 0, 858, 0, 859, 0, 0, 860, 0, 861, 0, 0, 0, 862, 0, 863, 0, 0, 0,
    864, 0, 865, 0, 0, 0, 866, 0, 867, 0, 0, 0, 0, 0, 868, 0, 0, 0, 0, 0, 0, 0, 869, 0, 0, 0, 870, 0, 0, 871, 0, 0,
    872, 0, 873, 0, 874, 0, 0, 0, 0, 0, 875, 0, 876, 0, 0, 877, 0, 878, 0, 0, 879, 880, 0, 0, 881, 0, 882, 0, 0, 883, 0, 884,
    0, 0, 885, 886, 0, 887, 0, 0, 0, 888, 0, 0, 889, 0, 0, 890, 0, 891, 0, 892, 0, 0, 0, 0, 893, 0, 0, 894, 0, 0, 895, 0,
    896, 0, 897, 0, 0, 0, 898, 0, 0, 899, 0, 900, 0, 0, 901, 0, 902, 903, 0, 0, 0, 904, 0, 0, 905, 0, 0, 906, 0, 907, 0, 908,
    0, 0, 909, 0, 0, 910, 0, 911, 912, 0, 0, 913, 0, 0, 914, 0, 915, 916, 917, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    918, 0, 0, 0, 0, 0, 0, 0, 0, 0, 919, 0, 0, 920, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 921, 0, 922, 0, 0, 0,
    923, 0, 924, 0, 0, 925, 0, 0, 926, 0, 0, 927, 0, 0, 0, 928, 0, 0, 0, 929, 0, 0, 0, 930, 0, 0, 0, 931, 0, 0, 0, 0,
    932, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 933, 0, 0, 0, 0, 0, 934, 0, 0, 0, 0, 0, 0, 0, 0, 0, 935, 0, 0,
    936, 0, 0, 937, 0, 0, 0, 0, 938, 0, 0, 0, 0, 0, 0, 0, 0, 939, 0, 0, 0, 0, 940, 0, 0, 0, 0, 0, 941, 0, 0, 0,
    0, 942, 943, 944, 0, 0, 0, 0, 0, 0, 0, 0, 945, 0, 946, 0, 0, 0, 0, 0, 0, 0, 947, 0, 0, 948, 0, 0, 0, 0, 0, 949,
    950, 0, 0, 0, 0, 0, 951, 0, 0, 0, 0, 0, 0, 0, 0, 0, 952, 0, 0, 953, 0, 0, 954, 0, 0, 0, 0, 955, 0, 956, 0, 957,
    958, 0, 0, 0, 0, 0, 0, 959, 0, 960, 0, 0, 0, 0, 0, 0, 0, 961, 0, 0, 962, 0, 0, 0, 0, 0, 963, 964, 0, 0, 0, 0,
    0, 965, 0, 0, 0, 0, 0, 0, 0, 0, 0, 966, 0, 0, 967, 0, 0, 968, 0, 0, 0, 969, 0, 970, 0, 971, 972, 0, 0, 0, 0, 0,
    0, 973, 0, 974, 0, 0, 0, 0, 0, 0, 0, 975, 0, 0, 976, 0, 0, 0, 0, 0, 977, 978, 0, 0, 0, 0, 0, 979, 0, 0, 0, 0,
    0, 980, 0, 981, 0, 982, 0, 0, 0, 0, 0, 0, 0, 0, 0, 983, 0, 0, 0, 0, 0, 984, 0, 0, 0, 0, 0, 985, 0, 0, 0, 0,
    0, 0, 986, 0, 0, 0, 0, 0, 987, 0, 988, 0, 989, 0, 0, 0, 0, 990, 0, 991, 0, 992, 0, 0, 0, 0, 0, 0, 0, 0, 993, 0,
    0, 0, 0, 0, 0, 0, 0, 994, 0, 0, 0, 0, 0, 0, 0, 0, 0, 995, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 996, 0, 0, 997,
    0, 0, 0, 0, 998, 0, 0, 0, 999, 0, 0, 0, 0, 0, 0, 1000, 0, 0, 0, 0, 0, 0, 1001, 0, 0, 0, 0, 0, 1002, 0, 0, 0,
    1003, 0, 0, 0, 0, 0, 0, 1004, 0, 1005, 0, 1006, 0, 1007, 0, 0, 0, 0, 0, 0, 1008, 0, 1009, 0, 0, 0, 0, 0, 0, 0, 0, 1010,
    0, 0, 0, 0, 1011, 0, 0, 0, 1012, 0, 0, 0, 0, 0, 0, 1013, 0, 1014, 0, 1015, 0, 0, 0, 1016, 0, 0, 0, 1017, 0, 1018, 0, 1019,
    0, 0, 1020, 0, 0, 0, 0, 1021, 0, 0, 0, 0, 1022, 0, 0, 0, 0, 1023, 0, 0, 0, 1024, 0, 0, 0, 0, 0, 0, 0, 1025, 0, 0,
    0, 1026, 0, 1027, 0, 1028, 0, 1029, 0, 1030, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1031, 0, 0, 0, 0, 1032, 0, 0, 1033, 0, 0, 0,
    1034, 0, 0, 0, 1035, 0, 0, 0, 0, 0, 0, 0, 0, 1036, 0, 0, 0, 0, 1037, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1038, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1039, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 1040, 0, 1041, 0, 1042, 0, 1043, 0, 1044, 0, 1045, 0, 1046, 0, 1047, 0, 1048, 0, 1049, 0, 1050, 0, 1051, 0, 0, 0, 1052, 0,
    0, 0, 1053, 0, 1054, 0, 0, 0, 0, 0, 0, 1055, 0, 1056, 0, 1057, 0, 0, 0, 1058, 0, 0, 1059, 1060, 0, 1061, 0, 1062, 0, 1063, 0, 0,
    0, 0, 0, 0, 0, 0, 1064, 0, 0, 0, 1065, 0, 1066, 0, 1067, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1068, 0,
    0, 1069, 0, 0, 1070, 0, 1071, 0, 1072, 0, 1073, 0, 0, 1074, 0, 1075, 0, 1076, 0, 1077, 0, 0, 0, 1078, 0, 1079, 0, 1080, 0, 1081, 0, 1082,
    0, 0, 1083, 0, 0, 0, 0, 0, 0, 1084, 0, 1085, 0, 1086, 0, 0, 1087, 0, 1088, 1089, 0, 1090, 0, 0, 0, 1091, 0, 1092, 0, 0, 0, 0,
    0, 0, 0, 1093, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1094, 0, 0, 1095, 0, 1096, 0, 1097, 0, 1098, 0, 1099, 0, 1100, 0, 1101,
};
void recomp_unit_0176_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AC4000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0176[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AC4000;
    case 2u: goto L_08AC400C;
    case 3u: goto L_08AC4014;
    case 4u: goto L_08AC401C;
    case 5u: goto L_08AC4024;
    case 6u: goto L_08AC4030;
    case 7u: goto L_08AC4040;
    case 8u: goto L_08AC4048;
    case 9u: goto L_08AC404C;
    case 10u: goto L_08AC4054;
    case 11u: goto L_08AC4074;
    case 12u: goto L_08AC4098;
    case 13u: goto L_08AC40A4;
    case 14u: goto L_08AC40B0;
    case 15u: goto L_08AC40C4;
    case 16u: goto L_08AC40D0;
    case 17u: goto L_08AC40DC;
    case 18u: goto L_08AC40EC;
    case 19u: goto L_08AC40F4;
    case 20u: goto L_08AC40F8;
    case 21u: goto L_08AC4100;
    case 22u: goto L_08AC410C;
    case 23u: goto L_08AC4118;
    case 24u: goto L_08AC4120;
    case 25u: goto L_08AC4128;
    case 26u: goto L_08AC4134;
    case 27u: goto L_08AC4140;
    case 28u: goto L_08AC4148;
    case 29u: goto L_08AC415C;
    case 30u: goto L_08AC4168;
    case 31u: goto L_08AC4174;
    case 32u: goto L_08AC417C;
    case 33u: goto L_08AC4184;
    case 34u: goto L_08AC41AC;
    case 35u: goto L_08AC41B4;
    case 36u: goto L_08AC41B8;
    case 37u: goto L_08AC41C0;
    case 38u: goto L_08AC41CC;
    case 39u: goto L_08AC41D4;
    case 40u: goto L_08AC41D8;
    case 41u: goto L_08AC41E0;
    case 42u: goto L_08AC41EC;
    case 43u: goto L_08AC41F4;
    case 44u: goto L_08AC41F8;
    case 45u: goto L_08AC4200;
    case 46u: goto L_08AC420C;
    case 47u: goto L_08AC4214;
    case 48u: goto L_08AC4218;
    case 49u: goto L_08AC4220;
    case 50u: goto L_08AC423C;
    case 51u: goto L_08AC4268;
    case 52u: goto L_08AC4278;
    case 53u: goto L_08AC4280;
    case 54u: goto L_08AC42A0;
    case 55u: goto L_08AC42B4;
    case 56u: goto L_08AC42BC;
    case 57u: goto L_08AC42C4;
    case 58u: goto L_08AC42D4;
    case 59u: goto L_08AC42E0;
    case 60u: goto L_08AC42E8;
    case 61u: goto L_08AC42F0;
    case 62u: goto L_08AC42F8;
    case 63u: goto L_08AC4300;
    case 64u: goto L_08AC4308;
    case 65u: goto L_08AC4310;
    case 66u: goto L_08AC4318;
    case 67u: goto L_08AC4328;
    case 68u: goto L_08AC4330;
    case 69u: goto L_08AC4338;
    case 70u: goto L_08AC4340;
    case 71u: goto L_08AC4348;
    case 72u: goto L_08AC4350;
    case 73u: goto L_08AC4358;
    case 74u: goto L_08AC4360;
    case 75u: goto L_08AC4368;
    case 76u: goto L_08AC4370;
    case 77u: goto L_08AC4378;
    case 78u: goto L_08AC4380;
    case 79u: goto L_08AC4388;
    case 80u: goto L_08AC4394;
    case 81u: goto L_08AC439C;
    case 82u: goto L_08AC43AC;
    case 83u: goto L_08AC43B8;
    case 84u: goto L_08AC43D8;
    case 85u: goto L_08AC43E0;
    case 86u: goto L_08AC43E8;
    case 87u: goto L_08AC43F0;
    case 88u: goto L_08AC43F8;
    case 89u: goto L_08AC4400;
    case 90u: goto L_08AC4408;
    case 91u: goto L_08AC4410;
    case 92u: goto L_08AC4418;
    case 93u: goto L_08AC4420;
    case 94u: goto L_08AC4428;
    case 95u: goto L_08AC443C;
    case 96u: goto L_08AC4448;
    case 97u: goto L_08AC4450;
    case 98u: goto L_08AC4454;
    case 99u: goto L_08AC445C;
    case 100u: goto L_08AC4468;
    case 101u: goto L_08AC4470;
    case 102u: goto L_08AC4474;
    case 103u: goto L_08AC447C;
    case 104u: goto L_08AC4484;
    case 105u: goto L_08AC449C;
    case 106u: goto L_08AC44A4;
    case 107u: goto L_08AC44B8;
    case 108u: goto L_08AC44C0;
    case 109u: goto L_08AC44C8;
    case 110u: goto L_08AC44D0;
    case 111u: goto L_08AC44D8;
    case 112u: goto L_08AC44E0;
    case 113u: goto L_08AC44E8;
    case 114u: goto L_08AC44F4;
    case 115u: goto L_08AC4508;
    case 116u: goto L_08AC4510;
    case 117u: goto L_08AC4518;
    case 118u: goto L_08AC4520;
    case 119u: goto L_08AC452C;
    case 120u: goto L_08AC4534;
    case 121u: goto L_08AC453C;
    case 122u: goto L_08AC4544;
    case 123u: goto L_08AC4558;
    case 124u: goto L_08AC4560;
    case 125u: goto L_08AC4568;
    case 126u: goto L_08AC4570;
    case 127u: goto L_08AC4578;
    case 128u: goto L_08AC4580;
    case 129u: goto L_08AC4588;
    case 130u: goto L_08AC4590;
    case 131u: goto L_08AC4598;
    case 132u: goto L_08AC45A0;
    case 133u: goto L_08AC45A8;
    case 134u: goto L_08AC45C0;
    case 135u: goto L_08AC45D8;
    case 136u: goto L_08AC45E0;
    case 137u: goto L_08AC45E8;
    case 138u: goto L_08AC45F0;
    case 139u: goto L_08AC45F8;
    case 140u: goto L_08AC460C;
    case 141u: goto L_08AC4618;
    case 142u: goto L_08AC4620;
    case 143u: goto L_08AC4638;
    case 144u: goto L_08AC4640;
    case 145u: goto L_08AC4658;
    case 146u: goto L_08AC4660;
    case 147u: goto L_08AC4678;
    case 148u: goto L_08AC4680;
    case 149u: goto L_08AC4694;
    case 150u: goto L_08AC46A4;
    case 151u: goto L_08AC46B0;
    case 152u: goto L_08AC46B8;
    case 153u: goto L_08AC46C4;
    case 154u: goto L_08AC46D0;
    case 155u: goto L_08AC46F8;
    case 156u: goto L_08AC472C;
    case 157u: goto L_08AC4738;
    case 158u: goto L_08AC4740;
    case 159u: goto L_08AC4748;
    case 160u: goto L_08AC4758;
    case 161u: goto L_08AC4760;
    case 162u: goto L_08AC4778;
    case 163u: goto L_08AC4788;
    case 164u: goto L_08AC4790;
    case 165u: goto L_08AC4794;
    case 166u: goto L_08AC479C;
    case 167u: goto L_08AC47A8;
    case 168u: goto L_08AC47B4;
    case 169u: goto L_08AC47C0;
    case 170u: goto L_08AC47CC;
    case 171u: goto L_08AC47D4;
    case 172u: goto L_08AC47DC;
    case 173u: goto L_08AC47E8;
    case 174u: goto L_08AC47F0;
    case 175u: goto L_08AC47F4;
    case 176u: goto L_08AC4808;
    case 177u: goto L_08AC4818;
    case 178u: goto L_08AC4820;
    case 179u: goto L_08AC4824;
    case 180u: goto L_08AC4830;
    case 181u: goto L_08AC483C;
    case 182u: goto L_08AC4844;
    case 183u: goto L_08AC484C;
    case 184u: goto L_08AC4850;
    case 185u: goto L_08AC4858;
    case 186u: goto L_08AC4860;
    case 187u: goto L_08AC4874;
    case 188u: goto L_08AC48A4;
    case 189u: goto L_08AC48B0;
    case 190u: goto L_08AC48D0;
    case 191u: goto L_08AC48EC;
    case 192u: goto L_08AC48F0;
    case 193u: goto L_08AC48F4;
    case 194u: goto L_08AC48FC;
    case 195u: goto L_08AC4908;
    case 196u: goto L_08AC4914;
    case 197u: goto L_08AC491C;
    case 198u: goto L_08AC4920;
    case 199u: goto L_08AC4938;
    case 200u: goto L_08AC493C;
    case 201u: goto L_08AC4948;
    case 202u: goto L_08AC4958;
    case 203u: goto L_08AC4964;
    case 204u: goto L_08AC496C;
    case 205u: goto L_08AC4970;
    case 206u: goto L_08AC499C;
    case 207u: goto L_08AC49A8;
    case 208u: goto L_08AC49B4;
    case 209u: goto L_08AC49CC;
    case 210u: goto L_08AC49D4;
    case 211u: goto L_08AC49DC;
    case 212u: goto L_08AC49E4;
    case 213u: goto L_08AC49F0;
    case 214u: goto L_08AC49F8;
    case 215u: goto L_08AC49FC;
    case 216u: goto L_08AC4A0C;
    case 217u: goto L_08AC4A1C;
    case 218u: goto L_08AC4A24;
    case 219u: goto L_08AC4A30;
    case 220u: goto L_08AC4A3C;
    case 221u: goto L_08AC4A48;
    case 222u: goto L_08AC4A50;
    case 223u: goto L_08AC4A5C;
    case 224u: goto L_08AC4A64;
    case 225u: goto L_08AC4A80;
    case 226u: goto L_08AC4A88;
    case 227u: goto L_08AC4A90;
    case 228u: goto L_08AC4A9C;
    case 229u: goto L_08AC4AA4;
    case 230u: goto L_08AC4AAC;
    case 231u: goto L_08AC4AB8;
    case 232u: goto L_08AC4AC0;
    case 233u: goto L_08AC4AC4;
    case 234u: goto L_08AC4ADC;
    case 235u: goto L_08AC4AE4;
    case 236u: goto L_08AC4AF8;
    case 237u: goto L_08AC4B44;
    case 238u: goto L_08AC4B50;
    case 239u: goto L_08AC4B58;
    case 240u: goto L_08AC4B6C;
    case 241u: goto L_08AC4B94;
    case 242u: goto L_08AC4BB0;
    case 243u: goto L_08AC4C04;
    case 244u: goto L_08AC4C10;
    case 245u: goto L_08AC4C18;
    case 246u: goto L_08AC4C1C;
    case 247u: goto L_08AC4C2C;
    case 248u: goto L_08AC4C3C;
    case 249u: goto L_08AC4C44;
    case 250u: goto L_08AC4C4C;
    case 251u: goto L_08AC4C58;
    case 252u: goto L_08AC4C6C;
    case 253u: goto L_08AC4C74;
    case 254u: goto L_08AC4C7C;
    case 255u: goto L_08AC4C88;
    case 256u: goto L_08AC4C90;
    case 257u: goto L_08AC4C9C;
    case 258u: goto L_08AC4CA4;
    case 259u: goto L_08AC4CB8;
    case 260u: goto L_08AC4CC4;
    case 261u: goto L_08AC4CCC;
    case 262u: goto L_08AC4CD0;
    case 263u: goto L_08AC4CE0;
    case 264u: goto L_08AC4CF0;
    case 265u: goto L_08AC4CF8;
    case 266u: goto L_08AC4D00;
    case 267u: goto L_08AC4D0C;
    case 268u: goto L_08AC4D18;
    case 269u: goto L_08AC4D20;
    case 270u: goto L_08AC4D2C;
    case 271u: goto L_08AC4D34;
    case 272u: goto L_08AC4D3C;
    case 273u: goto L_08AC4D44;
    case 274u: goto L_08AC4D50;
    case 275u: goto L_08AC4D58;
    case 276u: goto L_08AC4D5C;
    case 277u: goto L_08AC4D6C;
    case 278u: goto L_08AC4D7C;
    case 279u: goto L_08AC4D84;
    case 280u: goto L_08AC4D8C;
    case 281u: goto L_08AC4D98;
    case 282u: goto L_08AC4DB0;
    case 283u: goto L_08AC4DBC;
    case 284u: goto L_08AC4DC4;
    case 285u: goto L_08AC4DD0;
    case 286u: goto L_08AC4DD8;
    case 287u: goto L_08AC4DE0;
    case 288u: goto L_08AC4DE8;
    case 289u: goto L_08AC4DF4;
    case 290u: goto L_08AC4DFC;
    case 291u: goto L_08AC4E00;
    case 292u: goto L_08AC4E10;
    case 293u: goto L_08AC4E20;
    case 294u: goto L_08AC4E28;
    case 295u: goto L_08AC4E30;
    case 296u: goto L_08AC4E3C;
    case 297u: goto L_08AC4E48;
    case 298u: goto L_08AC4E50;
    case 299u: goto L_08AC4E5C;
    case 300u: goto L_08AC4E64;
    case 301u: goto L_08AC4E6C;
    case 302u: goto L_08AC4E70;
    case 303u: goto L_08AC4E80;
    case 304u: goto L_08AC4E90;
    case 305u: goto L_08AC4E98;
    case 306u: goto L_08AC4EA0;
    case 307u: goto L_08AC4EAC;
    case 308u: goto L_08AC4EC0;
    case 309u: goto L_08AC4ECC;
    case 310u: goto L_08AC4ED4;
    case 311u: goto L_08AC4EE0;
    case 312u: goto L_08AC4EE8;
    case 313u: goto L_08AC4EF0;
    case 314u: goto L_08AC4EF4;
    case 315u: goto L_08AC4F04;
    case 316u: goto L_08AC4F14;
    case 317u: goto L_08AC4F1C;
    case 318u: goto L_08AC4F24;
    case 319u: goto L_08AC4F30;
    case 320u: goto L_08AC4F38;
    case 321u: goto L_08AC4F44;
    case 322u: goto L_08AC4F4C;
    case 323u: goto L_08AC4F58;
    case 324u: goto L_08AC4F60;
    case 325u: goto L_08AC4F68;
    case 326u: goto L_08AC4F6C;
    case 327u: goto L_08AC4F7C;
    case 328u: goto L_08AC4F8C;
    case 329u: goto L_08AC4F94;
    case 330u: goto L_08AC4F9C;
    case 331u: goto L_08AC4FA8;
    case 332u: goto L_08AC4FBC;
    case 333u: goto L_08AC4FC4;
    case 334u: goto L_08AC4FD0;
    case 335u: goto L_08AC4FD8;
    case 336u: goto L_08AC4FE4;
    case 337u: goto L_08AC4FEC;
    case 338u: goto L_08AC4FF4;
    case 339u: goto L_08AC4FF8;
    case 340u: goto L_08AC5008;
    case 341u: goto L_08AC5018;
    case 342u: goto L_08AC5020;
    case 343u: goto L_08AC5028;
    case 344u: goto L_08AC5034;
    case 345u: goto L_08AC5048;
    case 346u: goto L_08AC5050;
    case 347u: goto L_08AC5060;
    case 348u: goto L_08AC506C;
    case 349u: goto L_08AC5074;
    case 350u: goto L_08AC5080;
    case 351u: goto L_08AC5088;
    case 352u: goto L_08AC5090;
    case 353u: goto L_08AC5094;
    case 354u: goto L_08AC50A4;
    case 355u: goto L_08AC50B4;
    case 356u: goto L_08AC50BC;
    case 357u: goto L_08AC50C4;
    case 358u: goto L_08AC50D0;
    case 359u: goto L_08AC50E4;
    case 360u: goto L_08AC50EC;
    case 361u: goto L_08AC50F8;
    case 362u: goto L_08AC5100;
    case 363u: goto L_08AC510C;
    case 364u: goto L_08AC5114;
    case 365u: goto L_08AC5118;
    case 366u: goto L_08AC5128;
    case 367u: goto L_08AC5138;
    case 368u: goto L_08AC5140;
    case 369u: goto L_08AC5148;
    case 370u: goto L_08AC5154;
    case 371u: goto L_08AC5160;
    case 372u: goto L_08AC5168;
    case 373u: goto L_08AC5170;
    case 374u: goto L_08AC5178;
    case 375u: goto L_08AC518C;
    case 376u: goto L_08AC51BC;
    case 377u: goto L_08AC51D0;
    case 378u: goto L_08AC51D8;
    case 379u: goto L_08AC51E4;
    case 380u: goto L_08AC51F4;
    case 381u: goto L_08AC51FC;
    case 382u: goto L_08AC5208;
    case 383u: goto L_08AC5218;
    case 384u: goto L_08AC5228;
    case 385u: goto L_08AC5230;
    case 386u: goto L_08AC5238;
    case 387u: goto L_08AC524C;
    case 388u: goto L_08AC5254;
    case 389u: goto L_08AC525C;
    case 390u: goto L_08AC5264;
    case 391u: goto L_08AC526C;
    case 392u: goto L_08AC5278;
    case 393u: goto L_08AC5280;
    case 394u: goto L_08AC528C;
    case 395u: goto L_08AC5298;
    case 396u: goto L_08AC52A4;
    case 397u: goto L_08AC52AC;
    case 398u: goto L_08AC52B8;
    case 399u: goto L_08AC52C0;
    case 400u: goto L_08AC52CC;
    case 401u: goto L_08AC52D4;
    case 402u: goto L_08AC52DC;
    case 403u: goto L_08AC52E4;
    case 404u: goto L_08AC52EC;
    case 405u: goto L_08AC52F4;
    case 406u: goto L_08AC52FC;
    case 407u: goto L_08AC5304;
    case 408u: goto L_08AC530C;
    case 409u: goto L_08AC5314;
    case 410u: goto L_08AC531C;
    case 411u: goto L_08AC5328;
    case 412u: goto L_08AC5334;
    case 413u: goto L_08AC5340;
    case 414u: goto L_08AC5350;
    case 415u: goto L_08AC5358;
    case 416u: goto L_08AC5364;
    case 417u: goto L_08AC5374;
    case 418u: goto L_08AC537C;
    case 419u: goto L_08AC5388;
    case 420u: goto L_08AC5390;
    case 421u: goto L_08AC5394;
    case 422u: goto L_08AC53A0;
    case 423u: goto L_08AC53A8;
    case 424u: goto L_08AC53B0;
    case 425u: goto L_08AC53B8;
    case 426u: goto L_08AC53C0;
    case 427u: goto L_08AC53C8;
    case 428u: goto L_08AC53DC;
    case 429u: goto L_08AC53E4;
    case 430u: goto L_08AC53EC;
    case 431u: goto L_08AC53F8;
    case 432u: goto L_08AC5400;
    case 433u: goto L_08AC5408;
    case 434u: goto L_08AC5410;
    case 435u: goto L_08AC5418;
    case 436u: goto L_08AC5420;
    case 437u: goto L_08AC5428;
    case 438u: goto L_08AC5430;
    case 439u: goto L_08AC5444;
    case 440u: goto L_08AC5450;
    case 441u: goto L_08AC5458;
    case 442u: goto L_08AC5460;
    case 443u: goto L_08AC546C;
    case 444u: goto L_08AC5474;
    case 445u: goto L_08AC547C;
    case 446u: goto L_08AC5484;
    case 447u: goto L_08AC548C;
    case 448u: goto L_08AC5498;
    case 449u: goto L_08AC54A0;
    case 450u: goto L_08AC54A8;
    case 451u: goto L_08AC54B0;
    case 452u: goto L_08AC54B8;
    case 453u: goto L_08AC54DC;
    case 454u: goto L_08AC5504;
    case 455u: goto L_08AC552C;
    case 456u: goto L_08AC5544;
    case 457u: goto L_08AC554C;
    case 458u: goto L_08AC5560;
    case 459u: goto L_08AC5570;
    case 460u: goto L_08AC5580;
    case 461u: goto L_08AC5598;
    case 462u: goto L_08AC55BC;
    case 463u: goto L_08AC55F4;
    case 464u: goto L_08AC560C;
    case 465u: goto L_08AC562C;
    case 466u: goto L_08AC5680;
    case 467u: goto L_08AC56AC;
    case 468u: goto L_08AC56D8;
    case 469u: goto L_08AC5700;
    case 470u: goto L_08AC572C;
    case 471u: goto L_08AC5758;
    case 472u: goto L_08AC5784;
    case 473u: goto L_08AC57AC;
    case 474u: goto L_08AC57D4;
    case 475u: goto L_08AC57F0;
    case 476u: goto L_08AC5818;
    case 477u: goto L_08AC5830;
    case 478u: goto L_08AC5838;
    case 479u: goto L_08AC5844;
    case 480u: goto L_08AC585C;
    case 481u: goto L_08AC5870;
    case 482u: goto L_08AC5878;
    case 483u: goto L_08AC5880;
    case 484u: goto L_08AC58B8;
    case 485u: goto L_08AC58D8;
    case 486u: goto L_08AC58F0;
    case 487u: goto L_08AC58F8;
    case 488u: goto L_08AC58FC;
    case 489u: goto L_08AC591C;
    case 490u: goto L_08AC5928;
    case 491u: goto L_08AC593C;
    case 492u: goto L_08AC594C;
    case 493u: goto L_08AC5954;
    case 494u: goto L_08AC595C;
    case 495u: goto L_08AC5968;
    case 496u: goto L_08AC5970;
    case 497u: goto L_08AC5974;
    case 498u: goto L_08AC59A0;
    case 499u: goto L_08AC59B0;
    case 500u: goto L_08AC59C4;
    case 501u: goto L_08AC59CC;
    case 502u: goto L_08AC59F4;
    case 503u: goto L_08AC5A04;
    case 504u: goto L_08AC5A0C;
    case 505u: goto L_08AC5A20;
    case 506u: goto L_08AC5A24;
    case 507u: goto L_08AC5A38;
    case 508u: goto L_08AC5A40;
    case 509u: goto L_08AC5A54;
    case 510u: goto L_08AC5A7C;
    case 511u: goto L_08AC5A8C;
    case 512u: goto L_08AC5A98;
    case 513u: goto L_08AC5AA8;
    case 514u: goto L_08AC5AB0;
    case 515u: goto L_08AC5AD0;
    case 516u: goto L_08AC5B00;
    case 517u: goto L_08AC5B38;
    case 518u: goto L_08AC5B58;
    case 519u: goto L_08AC5B70;
    case 520u: goto L_08AC5B78;
    case 521u: goto L_08AC5B7C;
    case 522u: goto L_08AC5B9C;
    case 523u: goto L_08AC5BA8;
    case 524u: goto L_08AC5BBC;
    case 525u: goto L_08AC5BCC;
    case 526u: goto L_08AC5BD4;
    case 527u: goto L_08AC5BDC;
    case 528u: goto L_08AC5BE8;
    case 529u: goto L_08AC5BF0;
    case 530u: goto L_08AC5BF4;
    case 531u: goto L_08AC5C20;
    case 532u: goto L_08AC5C30;
    case 533u: goto L_08AC5C44;
    case 534u: goto L_08AC5C4C;
    case 535u: goto L_08AC5C58;
    case 536u: goto L_08AC5C60;
    case 537u: goto L_08AC5C78;
    case 538u: goto L_08AC5C7C;
    case 539u: goto L_08AC5C90;
    case 540u: goto L_08AC5C98;
    case 541u: goto L_08AC5CAC;
    case 542u: goto L_08AC5CBC;
    case 543u: goto L_08AC5CC4;
    case 544u: goto L_08AC5CD8;
    case 545u: goto L_08AC5CE0;
    case 546u: goto L_08AC5D00;
    case 547u: goto L_08AC5D30;
    case 548u: goto L_08AC5D3C;
    case 549u: goto L_08AC5D4C;
    case 550u: goto L_08AC5D58;
    case 551u: goto L_08AC5D74;
    case 552u: goto L_08AC5D7C;
    case 553u: goto L_08AC5D84;
    case 554u: goto L_08AC5D98;
    case 555u: goto L_08AC5D9C;
    case 556u: goto L_08AC5DB4;
    case 557u: goto L_08AC5DC8;
    case 558u: goto L_08AC5DF0;
    case 559u: goto L_08AC5E10;
    case 560u: goto L_08AC5E4C;
    case 561u: goto L_08AC5E60;
    case 562u: goto L_08AC5E7C;
    case 563u: goto L_08AC5E88;
    case 564u: goto L_08AC5E90;
    case 565u: goto L_08AC5E98;
    case 566u: goto L_08AC5EA0;
    case 567u: goto L_08AC5EA4;
    case 568u: goto L_08AC5EAC;
    case 569u: goto L_08AC5EB4;
    case 570u: goto L_08AC5EC8;
    case 571u: goto L_08AC5EFC;
    case 572u: goto L_08AC5F14;
    case 573u: goto L_08AC5F44;
    case 574u: goto L_08AC5F58;
    case 575u: goto L_08AC5F74;
    case 576u: goto L_08AC5F78;
    case 577u: goto L_08AC5FA0;
    case 578u: goto L_08AC5FB8;
    case 579u: goto L_08AC5FC4;
    case 580u: goto L_08AC5FCC;
    case 581u: goto L_08AC5FE4;
    case 582u: goto L_08AC6004;
    case 583u: goto L_08AC600C;
    case 584u: goto L_08AC6014;
    case 585u: goto L_08AC601C;
    case 586u: goto L_08AC6024;
    case 587u: goto L_08AC6028;
    case 588u: goto L_08AC6030;
    case 589u: goto L_08AC603C;
    case 590u: goto L_08AC6044;
    case 591u: goto L_08AC6070;
    case 592u: goto L_08AC6088;
    case 593u: goto L_08AC6090;
    case 594u: goto L_08AC6098;
    case 595u: goto L_08AC60A8;
    case 596u: goto L_08AC60C0;
    case 597u: goto L_08AC60C8;
    case 598u: goto L_08AC610C;
    case 599u: goto L_08AC6114;
    case 600u: goto L_08AC6124;
    case 601u: goto L_08AC6180;
    case 602u: goto L_08AC6190;
    case 603u: goto L_08AC61BC;
    case 604u: goto L_08AC61D8;
    case 605u: goto L_08AC6218;
    case 606u: goto L_08AC6238;
    case 607u: goto L_08AC6254;
    case 608u: goto L_08AC625C;
    case 609u: goto L_08AC628C;
    case 610u: goto L_08AC6290;
    case 611u: goto L_08AC62A4;
    case 612u: goto L_08AC62D0;
    case 613u: goto L_08AC62D8;
    case 614u: goto L_08AC62E0;
    case 615u: goto L_08AC62F4;
    case 616u: goto L_08AC62FC;
    case 617u: goto L_08AC6308;
    case 618u: goto L_08AC6310;
    case 619u: goto L_08AC6340;
    case 620u: goto L_08AC6350;
    case 621u: goto L_08AC635C;
    case 622u: goto L_08AC6364;
    case 623u: goto L_08AC6378;
    case 624u: goto L_08AC6388;
    case 625u: goto L_08AC6394;
    case 626u: goto L_08AC639C;
    case 627u: goto L_08AC63A8;
    case 628u: goto L_08AC63B0;
    case 629u: goto L_08AC63C4;
    case 630u: goto L_08AC63CC;
    case 631u: goto L_08AC63E0;
    case 632u: goto L_08AC63F0;
    case 633u: goto L_08AC63F4;
    case 634u: goto L_08AC6404;
    case 635u: goto L_08AC640C;
    case 636u: goto L_08AC6420;
    case 637u: goto L_08AC6424;
    case 638u: goto L_08AC6448;
    case 639u: goto L_08AC64A4;
    case 640u: goto L_08AC64B8;
    case 641u: goto L_08AC64D4;
    case 642u: goto L_08AC64D8;
    case 643u: goto L_08AC6500;
    case 644u: goto L_08AC6514;
    case 645u: goto L_08AC6524;
    case 646u: goto L_08AC652C;
    case 647u: goto L_08AC6550;
    case 648u: goto L_08AC6574;
    case 649u: goto L_08AC6584;
    case 650u: goto L_08AC658C;
    case 651u: goto L_08AC6594;
    case 652u: goto L_08AC65A0;
    case 653u: goto L_08AC65A8;
    case 654u: goto L_08AC65AC;
    case 655u: goto L_08AC65C0;
    case 656u: goto L_08AC65E0;
    case 657u: goto L_08AC65EC;
    case 658u: goto L_08AC65F4;
    case 659u: goto L_08AC65F8;
    case 660u: goto L_08AC6604;
    case 661u: goto L_08AC6618;
    case 662u: goto L_08AC6638;
    case 663u: goto L_08AC6644;
    case 664u: goto L_08AC664C;
    case 665u: goto L_08AC6654;
    case 666u: goto L_08AC665C;
    case 667u: goto L_08AC6660;
    case 668u: goto L_08AC666C;
    case 669u: goto L_08AC6680;
    case 670u: goto L_08AC6698;
    case 671u: goto L_08AC66A0;
    case 672u: goto L_08AC66E4;
    case 673u: goto L_08AC66EC;
    case 674u: goto L_08AC66FC;
    case 675u: goto L_08AC670C;
    case 676u: goto L_08AC6730;
    case 677u: goto L_08AC6738;
    case 678u: goto L_08AC6788;
    case 679u: goto L_08AC6790;
    case 680u: goto L_08AC67BC;
    case 681u: goto L_08AC67C8;
    case 682u: goto L_08AC67D4;
    case 683u: goto L_08AC67DC;
    case 684u: goto L_08AC67E0;
    case 685u: goto L_08AC67E4;
    case 686u: goto L_08AC67F0;
    case 687u: goto L_08AC681C;
    case 688u: goto L_08AC6838;
    case 689u: goto L_08AC684C;
    case 690u: goto L_08AC688C;
    case 691u: goto L_08AC6894;
    case 692u: goto L_08AC68A8;
    case 693u: goto L_08AC68B4;
    case 694u: goto L_08AC68C0;
    case 695u: goto L_08AC68C8;
    case 696u: goto L_08AC68D0;
    case 697u: goto L_08AC68D8;
    case 698u: goto L_08AC68E4;
    case 699u: goto L_08AC6908;
    case 700u: goto L_08AC691C;
    case 701u: goto L_08AC692C;
    case 702u: goto L_08AC6938;
    case 703u: goto L_08AC6940;
    case 704u: goto L_08AC6950;
    case 705u: goto L_08AC6958;
    case 706u: goto L_08AC6964;
    case 707u: goto L_08AC696C;
    case 708u: goto L_08AC697C;
    case 709u: goto L_08AC6988;
    case 710u: goto L_08AC6994;
    case 711u: goto L_08AC699C;
    case 712u: goto L_08AC69A4;
    case 713u: goto L_08AC69B8;
    case 714u: goto L_08AC69C8;
    case 715u: goto L_08AC69D8;
    case 716u: goto L_08AC69E4;
    case 717u: goto L_08AC69F0;
    case 718u: goto L_08AC69F8;
    case 719u: goto L_08AC6A08;
    case 720u: goto L_08AC6A10;
    case 721u: goto L_08AC6A1C;
    case 722u: goto L_08AC6A24;
    case 723u: goto L_08AC6A34;
    case 724u: goto L_08AC6A3C;
    case 725u: goto L_08AC6A48;
    case 726u: goto L_08AC6A54;
    case 727u: goto L_08AC6A74;
    case 728u: goto L_08AC6A7C;
    case 729u: goto L_08AC6A8C;
    case 730u: goto L_08AC6A94;
    case 731u: goto L_08AC6AA4;
    case 732u: goto L_08AC6AB4;
    case 733u: goto L_08AC6AC0;
    case 734u: goto L_08AC6AC4;
    case 735u: goto L_08AC6AD4;
    case 736u: goto L_08AC6ADC;
    case 737u: goto L_08AC6AEC;
    case 738u: goto L_08AC6AFC;
    case 739u: goto L_08AC6B14;
    case 740u: goto L_08AC6B20;
    case 741u: goto L_08AC6B28;
    case 742u: goto L_08AC6B34;
    case 743u: goto L_08AC6B40;
    case 744u: goto L_08AC6B60;
    case 745u: goto L_08AC6B68;
    case 746u: goto L_08AC6B78;
    case 747u: goto L_08AC6B80;
    case 748u: goto L_08AC6B90;
    case 749u: goto L_08AC6BA0;
    case 750u: goto L_08AC6BAC;
    case 751u: goto L_08AC6BB0;
    case 752u: goto L_08AC6BC0;
    case 753u: goto L_08AC6BC8;
    case 754u: goto L_08AC6BD8;
    case 755u: goto L_08AC6BE8;
    case 756u: goto L_08AC6C00;
    case 757u: goto L_08AC6C18;
    case 758u: goto L_08AC6C28;
    case 759u: goto L_08AC6C34;
    case 760u: goto L_08AC6C44;
    case 761u: goto L_08AC6C4C;
    case 762u: goto L_08AC6C58;
    case 763u: goto L_08AC6C60;
    case 764u: goto L_08AC6C64;
    case 765u: goto L_08AC6C6C;
    case 766u: goto L_08AC6C74;
    case 767u: goto L_08AC6C7C;
    case 768u: goto L_08AC6C8C;
    case 769u: goto L_08AC6C98;
    case 770u: goto L_08AC6CA4;
    case 771u: goto L_08AC6CAC;
    case 772u: goto L_08AC6CB4;
    case 773u: goto L_08AC6CC4;
    case 774u: goto L_08AC6CD4;
    case 775u: goto L_08AC6CE4;
    case 776u: goto L_08AC6CEC;
    case 777u: goto L_08AC6CF4;
    case 778u: goto L_08AC6D04;
    case 779u: goto L_08AC6D10;
    case 780u: goto L_08AC6D1C;
    case 781u: goto L_08AC6D24;
    case 782u: goto L_08AC6D2C;
    case 783u: goto L_08AC6D3C;
    case 784u: goto L_08AC6D44;
    case 785u: goto L_08AC6D50;
    case 786u: goto L_08AC6D58;
    case 787u: goto L_08AC6D64;
    case 788u: goto L_08AC6D70;
    case 789u: goto L_08AC6D80;
    case 790u: goto L_08AC6D88;
    case 791u: goto L_08AC6D94;
    case 792u: goto L_08AC6D9C;
    case 793u: goto L_08AC6DAC;
    case 794u: goto L_08AC6DB8;
    case 795u: goto L_08AC6DC4;
    case 796u: goto L_08AC6DCC;
    case 797u: goto L_08AC6DD4;
    case 798u: goto L_08AC6DE4;
    case 799u: goto L_08AC6DF0;
    case 800u: goto L_08AC6DF8;
    case 801u: goto L_08AC6E04;
    case 802u: goto L_08AC6E0C;
    case 803u: goto L_08AC6E18;
    case 804u: goto L_08AC6E28;
    case 805u: goto L_08AC6E34;
    case 806u: goto L_08AC6E40;
    case 807u: goto L_08AC6E48;
    case 808u: goto L_08AC6E50;
    case 809u: goto L_08AC6E5C;
    case 810u: goto L_08AC6E64;
    case 811u: goto L_08AC6E74;
    case 812u: goto L_08AC6E7C;
    case 813u: goto L_08AC6E84;
    case 814u: goto L_08AC6E94;
    case 815u: goto L_08AC6EA0;
    case 816u: goto L_08AC6EAC;
    case 817u: goto L_08AC6EB4;
    case 818u: goto L_08AC6EBC;
    case 819u: goto L_08AC6ECC;
    case 820u: goto L_08AC6ED8;
    case 821u: goto L_08AC6EE4;
    case 822u: goto L_08AC6EEC;
    case 823u: goto L_08AC6EF4;
    case 824u: goto L_08AC6F04;
    case 825u: goto L_08AC6F14;
    case 826u: goto L_08AC6F24;
    case 827u: goto L_08AC6F2C;
    case 828u: goto L_08AC6F38;
    case 829u: goto L_08AC6F4C;
    case 830u: goto L_08AC6F54;
    case 831u: goto L_08AC6F64;
    case 832u: goto L_08AC6F74;
    case 833u: goto L_08AC6F80;
    case 834u: goto L_08AC6F84;
    case 835u: goto L_08AC6F94;
    case 836u: goto L_08AC6FAC;
    case 837u: goto L_08AC6FB0;
    case 838u: goto L_08AC6FB8;
    case 839u: goto L_08AC6FC0;
    case 840u: goto L_08AC6FD0;
    case 841u: goto L_08AC6FDC;
    case 842u: goto L_08AC6FE8;
    case 843u: goto L_08AC6FF0;
    case 844u: goto L_08AC6FF8;
    case 845u: goto L_08AC7004;
    case 846u: goto L_08AC700C;
    case 847u: goto L_08AC701C;
    case 848u: goto L_08AC7024;
    case 849u: goto L_08AC7034;
    case 850u: goto L_08AC703C;
    case 851u: goto L_08AC704C;
    case 852u: goto L_08AC7054;
    case 853u: goto L_08AC706C;
    case 854u: goto L_08AC708C;
    case 855u: goto L_08AC709C;
    case 856u: goto L_08AC70A8;
    case 857u: goto L_08AC70B4;
    case 858u: goto L_08AC70BC;
    case 859u: goto L_08AC70C4;
    case 860u: goto L_08AC70D0;
    case 861u: goto L_08AC70D8;
    case 862u: goto L_08AC70E8;
    case 863u: goto L_08AC70F0;
    case 864u: goto L_08AC7100;
    case 865u: goto L_08AC7108;
    case 866u: goto L_08AC7118;
    case 867u: goto L_08AC7120;
    case 868u: goto L_08AC7138;
    case 869u: goto L_08AC7158;
    case 870u: goto L_08AC7168;
    case 871u: goto L_08AC7174;
    case 872u: goto L_08AC7180;
    case 873u: goto L_08AC7188;
    case 874u: goto L_08AC7190;
    case 875u: goto L_08AC71A8;
    case 876u: goto L_08AC71B0;
    case 877u: goto L_08AC71BC;
    case 878u: goto L_08AC71C4;
    case 879u: goto L_08AC71D0;
    case 880u: goto L_08AC71D4;
    case 881u: goto L_08AC71E0;
    case 882u: goto L_08AC71E8;
    case 883u: goto L_08AC71F4;
    case 884u: goto L_08AC71FC;
    case 885u: goto L_08AC7208;
    case 886u: goto L_08AC720C;
    case 887u: goto L_08AC7214;
    case 888u: goto L_08AC7224;
    case 889u: goto L_08AC7230;
    case 890u: goto L_08AC723C;
    case 891u: goto L_08AC7244;
    case 892u: goto L_08AC724C;
    case 893u: goto L_08AC7260;
    case 894u: goto L_08AC726C;
    case 895u: goto L_08AC7278;
    case 896u: goto L_08AC7280;
    case 897u: goto L_08AC7288;
    case 898u: goto L_08AC7298;
    case 899u: goto L_08AC72A4;
    case 900u: goto L_08AC72AC;
    case 901u: goto L_08AC72B8;
    case 902u: goto L_08AC72C0;
    case 903u: goto L_08AC72C4;
    case 904u: goto L_08AC72D4;
    case 905u: goto L_08AC72E0;
    case 906u: goto L_08AC72EC;
    case 907u: goto L_08AC72F4;
    case 908u: goto L_08AC72FC;
    case 909u: goto L_08AC7308;
    case 910u: goto L_08AC7314;
    case 911u: goto L_08AC731C;
    case 912u: goto L_08AC7320;
    case 913u: goto L_08AC732C;
    case 914u: goto L_08AC7338;
    case 915u: goto L_08AC7340;
    case 916u: goto L_08AC7344;
    case 917u: goto L_08AC7348;
    case 918u: goto L_08AC7380;
    case 919u: goto L_08AC73A8;
    case 920u: goto L_08AC73B4;
    case 921u: goto L_08AC73E8;
    case 922u: goto L_08AC73F0;
    case 923u: goto L_08AC7400;
    case 924u: goto L_08AC7408;
    case 925u: goto L_08AC7414;
    case 926u: goto L_08AC7420;
    case 927u: goto L_08AC742C;
    case 928u: goto L_08AC743C;
    case 929u: goto L_08AC744C;
    case 930u: goto L_08AC745C;
    case 931u: goto L_08AC746C;
    case 932u: goto L_08AC7480;
    case 933u: goto L_08AC74B4;
    case 934u: goto L_08AC74CC;
    case 935u: goto L_08AC74F4;
    case 936u: goto L_08AC7500;
    case 937u: goto L_08AC750C;
    case 938u: goto L_08AC7520;
    case 939u: goto L_08AC7544;
    case 940u: goto L_08AC7558;
    case 941u: goto L_08AC7570;
    case 942u: goto L_08AC7584;
    case 943u: goto L_08AC7588;
    case 944u: goto L_08AC758C;
    case 945u: goto L_08AC75B0;
    case 946u: goto L_08AC75B8;
    case 947u: goto L_08AC75D8;
    case 948u: goto L_08AC75E4;
    case 949u: goto L_08AC75FC;
    case 950u: goto L_08AC7600;
    case 951u: goto L_08AC7618;
    case 952u: goto L_08AC7640;
    case 953u: goto L_08AC764C;
    case 954u: goto L_08AC7658;
    case 955u: goto L_08AC766C;
    case 956u: goto L_08AC7674;
    case 957u: goto L_08AC767C;
    case 958u: goto L_08AC7680;
    case 959u: goto L_08AC769C;
    case 960u: goto L_08AC76A4;
    case 961u: goto L_08AC76C4;
    case 962u: goto L_08AC76D0;
    case 963u: goto L_08AC76E8;
    case 964u: goto L_08AC76EC;
    case 965u: goto L_08AC7704;
    case 966u: goto L_08AC772C;
    case 967u: goto L_08AC7738;
    case 968u: goto L_08AC7744;
    case 969u: goto L_08AC7754;
    case 970u: goto L_08AC775C;
    case 971u: goto L_08AC7764;
    case 972u: goto L_08AC7768;
    case 973u: goto L_08AC7784;
    case 974u: goto L_08AC778C;
    case 975u: goto L_08AC77AC;
    case 976u: goto L_08AC77B8;
    case 977u: goto L_08AC77D0;
    case 978u: goto L_08AC77D4;
    case 979u: goto L_08AC77EC;
    case 980u: goto L_08AC7804;
    case 981u: goto L_08AC780C;
    case 982u: goto L_08AC7814;
    case 983u: goto L_08AC783C;
    case 984u: goto L_08AC7854;
    case 985u: goto L_08AC786C;
    case 986u: goto L_08AC7888;
    case 987u: goto L_08AC78A0;
    case 988u: goto L_08AC78A8;
    case 989u: goto L_08AC78B0;
    case 990u: goto L_08AC78C4;
    case 991u: goto L_08AC78CC;
    case 992u: goto L_08AC78D4;
    case 993u: goto L_08AC78F8;
    case 994u: goto L_08AC791C;
    case 995u: goto L_08AC7944;
    case 996u: goto L_08AC7970;
    case 997u: goto L_08AC797C;
    case 998u: goto L_08AC7990;
    case 999u: goto L_08AC79A0;
    case 1000u: goto L_08AC79BC;
    case 1001u: goto L_08AC79D8;
    case 1002u: goto L_08AC79F0;
    case 1003u: goto L_08AC7A00;
    case 1004u: goto L_08AC7A1C;
    case 1005u: goto L_08AC7A24;
    case 1006u: goto L_08AC7A2C;
    case 1007u: goto L_08AC7A34;
    case 1008u: goto L_08AC7A50;
    case 1009u: goto L_08AC7A58;
    case 1010u: goto L_08AC7A7C;
    case 1011u: goto L_08AC7A90;
    case 1012u: goto L_08AC7AA0;
    case 1013u: goto L_08AC7ABC;
    case 1014u: goto L_08AC7AC4;
    case 1015u: goto L_08AC7ACC;
    case 1016u: goto L_08AC7ADC;
    case 1017u: goto L_08AC7AEC;
    case 1018u: goto L_08AC7AF4;
    case 1019u: goto L_08AC7AFC;
    case 1020u: goto L_08AC7B08;
    case 1021u: goto L_08AC7B1C;
    case 1022u: goto L_08AC7B30;
    case 1023u: goto L_08AC7B44;
    case 1024u: goto L_08AC7B54;
    case 1025u: goto L_08AC7B74;
    case 1026u: goto L_08AC7B84;
    case 1027u: goto L_08AC7B8C;
    case 1028u: goto L_08AC7B94;
    case 1029u: goto L_08AC7B9C;
    case 1030u: goto L_08AC7BA4;
    case 1031u: goto L_08AC7BD0;
    case 1032u: goto L_08AC7BE4;
    case 1033u: goto L_08AC7BF0;
    case 1034u: goto L_08AC7C00;
    case 1035u: goto L_08AC7C10;
    case 1036u: goto L_08AC7C34;
    case 1037u: goto L_08AC7C48;
    case 1038u: goto L_08AC7C88;
    case 1039u: goto L_08AC7CCC;
    case 1040u: goto L_08AC7D10;
    case 1041u: goto L_08AC7D18;
    case 1042u: goto L_08AC7D20;
    case 1043u: goto L_08AC7D28;
    case 1044u: goto L_08AC7D30;
    case 1045u: goto L_08AC7D38;
    case 1046u: goto L_08AC7D40;
    case 1047u: goto L_08AC7D48;
    case 1048u: goto L_08AC7D50;
    case 1049u: goto L_08AC7D58;
    case 1050u: goto L_08AC7D60;
    case 1051u: goto L_08AC7D68;
    case 1052u: goto L_08AC7D78;
    case 1053u: goto L_08AC7D88;
    case 1054u: goto L_08AC7D90;
    case 1055u: goto L_08AC7DAC;
    case 1056u: goto L_08AC7DB4;
    case 1057u: goto L_08AC7DBC;
    case 1058u: goto L_08AC7DCC;
    case 1059u: goto L_08AC7DD8;
    case 1060u: goto L_08AC7DDC;
    case 1061u: goto L_08AC7DE4;
    case 1062u: goto L_08AC7DEC;
    case 1063u: goto L_08AC7DF4;
    case 1064u: goto L_08AC7E18;
    case 1065u: goto L_08AC7E28;
    case 1066u: goto L_08AC7E30;
    case 1067u: goto L_08AC7E38;
    case 1068u: goto L_08AC7E78;
    case 1069u: goto L_08AC7E84;
    case 1070u: goto L_08AC7E90;
    case 1071u: goto L_08AC7E98;
    case 1072u: goto L_08AC7EA0;
    case 1073u: goto L_08AC7EA8;
    case 1074u: goto L_08AC7EB4;
    case 1075u: goto L_08AC7EBC;
    case 1076u: goto L_08AC7EC4;
    case 1077u: goto L_08AC7ECC;
    case 1078u: goto L_08AC7EDC;
    case 1079u: goto L_08AC7EE4;
    case 1080u: goto L_08AC7EEC;
    case 1081u: goto L_08AC7EF4;
    case 1082u: goto L_08AC7EFC;
    case 1083u: goto L_08AC7F08;
    case 1084u: goto L_08AC7F24;
    case 1085u: goto L_08AC7F2C;
    case 1086u: goto L_08AC7F34;
    case 1087u: goto L_08AC7F40;
    case 1088u: goto L_08AC7F48;
    case 1089u: goto L_08AC7F4C;
    case 1090u: goto L_08AC7F54;
    case 1091u: goto L_08AC7F64;
    case 1092u: goto L_08AC7F6C;
    case 1093u: goto L_08AC7F8C;
    case 1094u: goto L_08AC7FBC;
    case 1095u: goto L_08AC7FC8;
    case 1096u: goto L_08AC7FD0;
    case 1097u: goto L_08AC7FD8;
    case 1098u: goto L_08AC7FE0;
    case 1099u: goto L_08AC7FE8;
    case 1100u: goto L_08AC7FF0;
    case 1101u: goto L_08AC7FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AC4000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4014;
      }
      goto L_08AC400C;
    }
L_08AC400C:
    ctx.gpr[31] = (0x08AC4014u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08AC4014u) goto L_08AC4014;
    return;
L_08AC4014:
    ctx.gpr[31] = (0x08AC401Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 832u, 0x088739A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC401Cu) goto L_08AC401C;
    return;
L_08AC401C:
    ctx.gpr[31] = (0x08AC4024u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 674u, 0x0893673Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4024u) goto L_08AC4024;
    return;
L_08AC4024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC404C;
      }
      goto L_08AC4030;
    }
L_08AC4030:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC4040u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC4040u) goto L_08AC4040;
    return;
L_08AC4040:
    ctx.gpr[31] = (0x08AC4048u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC4048u) goto L_08AC4048;
    return;
L_08AC4048:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC404C;
L_08AC404C:
    ctx.gpr[31] = (0x08AC4054u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC4054u) goto L_08AC4054;
    return;
L_08AC4054:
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
L_08AC4074:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(9224), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC4098u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 578u, 0x08A063D0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4098u) goto L_08AC4098;
    return;
L_08AC4098:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7580), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08AC40A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 563u, 0x08A06290u>(ctx, &aot_mem) && ctx.pc == 0x08AC40A4u) goto L_08AC40A4;
    return;
L_08AC40A4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AC40B0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4244), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC40B0u) goto L_08AC40B0;
    return;
L_08AC40B0:
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[16] = (2279u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(18544));
      if (branch_taken) {
          goto L_08AC40D0;
      }
      goto L_08AC40C4;
    }
L_08AC40C4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC40D0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 574u, 0x08947098u>(ctx, &aot_mem) && ctx.pc == 0x08AC40D0u) goto L_08AC40D0;
    return;
L_08AC40D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AC40F8;
      }
      goto L_08AC40DC;
    }
L_08AC40DC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC40ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC40ECu) goto L_08AC40EC;
    return;
L_08AC40EC:
    ctx.gpr[31] = (0x08AC40F4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC40F4u) goto L_08AC40F4;
    return;
L_08AC40F4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AC40F8;
L_08AC40F8:
    ctx.gpr[31] = (0x08AC4100u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC4100u) goto L_08AC4100;
    return;
L_08AC4100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC4120;
      }
      goto L_08AC410C;
    }
L_08AC410C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC4118u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC4118u) goto L_08AC4118;
    return;
L_08AC4118:
    ctx.gpr[31] = (0x08AC4120u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC4120u) goto L_08AC4120;
    return;
L_08AC4120:
    ctx.gpr[31] = (0x08AC4128u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 328u, 0x0882DA4Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4128u) goto L_08AC4128;
    return;
L_08AC4128:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC4134u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 596u, 0x08A064B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4134u) goto L_08AC4134;
    return;
L_08AC4134:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC4140u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 600u, 0x08A064E8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4140u) goto L_08AC4140;
    return;
L_08AC4140:
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    goto L_08AC4148;
L_08AC4148:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC4148;
      }
      goto L_08AC415C;
    }
L_08AC415C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[31] = (0x08AC4168u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 631u, 0x08A06740u>(ctx, &aot_mem) && ctx.pc == 0x08AC4168u) goto L_08AC4168;
    return;
L_08AC4168:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2237u << 16u);
      if (branch_taken) {
          goto L_08AC4184;
      }
      goto L_08AC4174;
    }
L_08AC4174:
    ctx.gpr[31] = (0x08AC417Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 389u, 0x08991AC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC417Cu) goto L_08AC417C;
    return;
L_08AC417C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2237u << 16u);
    goto L_08AC4184;
L_08AC4184:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24904), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2856), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2864), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2860), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2896), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AC41B8;
    }
    goto L_08AC41AC;
L_08AC41AC:
    ctx.gpr[31] = (0x08AC41B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AC41B4u) goto L_08AC41B4;
    return;
L_08AC41B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AC41B8;
L_08AC41B8:
    ctx.gpr[31] = (0x08AC41C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 716u, 0x089C7188u>(ctx, &aot_mem) && ctx.pc == 0x08AC41C0u) goto L_08AC41C0;
    return;
L_08AC41C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC41D8;
      }
      goto L_08AC41CC;
    }
L_08AC41CC:
    ctx.gpr[31] = (0x08AC41D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC41D4u) goto L_08AC41D4;
    return;
L_08AC41D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AC41D8;
L_08AC41D8:
    ctx.gpr[31] = (0x08AC41E0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 663u, 0x089BB348u>(ctx, &aot_mem) && ctx.pc == 0x08AC41E0u) goto L_08AC41E0;
    return;
L_08AC41E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC41F8;
      }
      goto L_08AC41EC;
    }
L_08AC41EC:
    ctx.gpr[31] = (0x08AC41F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC41F4u) goto L_08AC41F4;
    return;
L_08AC41F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AC41F8;
L_08AC41F8:
    ctx.gpr[31] = (0x08AC4200u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 660u, 0x089BB330u>(ctx, &aot_mem) && ctx.pc == 0x08AC4200u) goto L_08AC4200;
    return;
L_08AC4200:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4218;
      }
      goto L_08AC420C;
    }
L_08AC420C:
    ctx.gpr[31] = (0x08AC4214u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4214u) goto L_08AC4214;
    return;
L_08AC4214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08AC4218;
L_08AC4218:
    ctx.gpr[31] = (0x08AC4220u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 708u, 0x089BB5C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4220u) goto L_08AC4220;
    return;
L_08AC4220:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8140), 0u);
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
L_08AC423C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC4268u);
    ctx.gpr[19] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 321u, 0x089353B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4268u) goto L_08AC4268;
    return;
L_08AC4268:
    ctx.gpr[4] = (2280u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC4278u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3280));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4278u) goto L_08AC4278;
    return;
L_08AC4278:
    ctx.gpr[31] = (0x08AC4280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 59u, 0x089904C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4280u) goto L_08AC4280;
    return;
L_08AC4280:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), ctx.gpr[4]);
    ctx.gpr[18] = (2232u << 16u);
    ctx.gpr[17] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044), 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(14960));
    ctx.gpr[31] = (0x08AC42A0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(14980));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 310u, 0x089352CCu>(ctx, &aot_mem) && ctx.pc == 0x08AC42A0u) goto L_08AC42A0;
    return;
L_08AC42A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC42B4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC42B4u) goto L_08AC42B4;
    return;
L_08AC42B4:
    ctx.gpr[31] = (0x08AC42BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 500u, 0x08967100u>(ctx, &aot_mem) && ctx.pc == 0x08AC42BCu) goto L_08AC42BC;
    return;
L_08AC42BC:
    ctx.gpr[31] = (0x08AC42C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 395u, 0x08A930A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC42C4u) goto L_08AC42C4;
    return;
L_08AC42C4:
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08AC42D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 331u, 0x08A225FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC42D4u) goto L_08AC42D4;
    return;
L_08AC42D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8928)));
    ctx.gpr[31] = (0x08AC42E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 242u, 0x08A1D50Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC42E0u) goto L_08AC42E0;
    return;
L_08AC42E0:
    ctx.gpr[31] = (0x08AC42E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 589u, 0x08932C94u>(ctx, &aot_mem) && ctx.pc == 0x08AC42E8u) goto L_08AC42E8;
    return;
L_08AC42E8:
    ctx.gpr[31] = (0x08AC42F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 198u, 0x0895D638u>(ctx, &aot_mem) && ctx.pc == 0x08AC42F0u) goto L_08AC42F0;
    return;
L_08AC42F0:
    ctx.gpr[31] = (0x08AC42F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 547u, 0x08AFB804u>(ctx, &aot_mem) && ctx.pc == 0x08AC42F8u) goto L_08AC42F8;
    return;
L_08AC42F8:
    ctx.gpr[31] = (0x08AC4300u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 777u, 0x08973B30u>(ctx, &aot_mem) && ctx.pc == 0x08AC4300u) goto L_08AC4300;
    return;
L_08AC4300:
    ctx.gpr[31] = (0x08AC4308u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0206_entry, 206u, 567u, 0x08B3E65Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4308u) goto L_08AC4308;
    return;
L_08AC4308:
    ctx.gpr[31] = (0x08AC4310u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 825u, 0x08953BD0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4310u) goto L_08AC4310;
    return;
L_08AC4310:
    ctx.gpr[31] = (0x08AC4318u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 185u, 0x08AB8D04u>(ctx, &aot_mem) && ctx.pc == 0x08AC4318u) goto L_08AC4318;
    return;
L_08AC4318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5920)));
    ctx.gpr[20] = (2238u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-6032));
      if (branch_taken) {
          goto L_08AC4330;
      }
      goto L_08AC4328;
    }
L_08AC4328:
    ctx.gpr[31] = (0x08AC4330u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 792u, 0x08B675B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC4330u) goto L_08AC4330;
    return;
L_08AC4330:
    ctx.gpr[31] = (0x08AC4338u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5920)));
    if (rt.invoke_chained_direct<&recomp_unit_0026_entry, 26u, 284u, 0x0886DB9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4338u) goto L_08AC4338;
    return;
L_08AC4338:
    ctx.gpr[31] = (0x08AC4340u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 525u, 0x08ABAE20u>(ctx, &aot_mem) && ctx.pc == 0x08AC4340u) goto L_08AC4340;
    return;
L_08AC4340:
    ctx.gpr[31] = (0x08AC4348u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 184u, 0x08990E88u>(ctx, &aot_mem) && ctx.pc == 0x08AC4348u) goto L_08AC4348;
    return;
L_08AC4348:
    ctx.gpr[31] = (0x08AC4350u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 86u, 0x08A945A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4350u) goto L_08AC4350;
    return;
L_08AC4350:
    ctx.gpr[31] = (0x08AC4358u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 223u, 0x088919FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4358u) goto L_08AC4358;
    return;
L_08AC4358:
    ctx.gpr[31] = (0x08AC4360u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 331u, 0x08981584u>(ctx, &aot_mem) && ctx.pc == 0x08AC4360u) goto L_08AC4360;
    return;
L_08AC4360:
    ctx.gpr[31] = (0x08AC4368u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 775u, 0x088FF808u>(ctx, &aot_mem) && ctx.pc == 0x08AC4368u) goto L_08AC4368;
    return;
L_08AC4368:
    ctx.gpr[31] = (0x08AC4370u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 317u, 0x08B41478u>(ctx, &aot_mem) && ctx.pc == 0x08AC4370u) goto L_08AC4370;
    return;
L_08AC4370:
    ctx.gpr[31] = (0x08AC4378u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0059_entry, 59u, 518u, 0x088F27E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC4378u) goto L_08AC4378;
    return;
L_08AC4378:
    ctx.gpr[31] = (0x08AC4380u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 367u, 0x08AED814u>(ctx, &aot_mem) && ctx.pc == 0x08AC4380u) goto L_08AC4380;
    return;
L_08AC4380:
    ctx.gpr[31] = (0x08AC4388u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 394u, 0x088B9D3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4388u) goto L_08AC4388;
    return;
L_08AC4388:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[20]);
    goto L_08AC4394;
L_08AC4394:
    ctx.gpr[31] = (0x08AC439Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 106u, 0x08960A08u>(ctx, &aot_mem) && ctx.pc == 0x08AC439Cu) goto L_08AC439C;
    return;
L_08AC439C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(352));
      if (branch_taken) {
          goto L_08AC4394;
      }
      goto L_08AC43AC;
    }
L_08AC43AC:
    ctx.gpr[4] = (17136u << 16u);
    ctx.gpr[31] = (0x08AC43B8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 480u, 0x0897607Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC43B8u) goto L_08AC43B8;
    return;
L_08AC43B8:
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-936));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7836), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC43D8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC43D8u) goto L_08AC43D8;
    return;
L_08AC43D8:
    ctx.gpr[31] = (0x08AC43E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC43E0u) goto L_08AC43E0;
    return;
L_08AC43E0:
    ctx.gpr[31] = (0x08AC43E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 603u, 0x08AD35ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC43E8u) goto L_08AC43E8;
    return;
L_08AC43E8:
    ctx.gpr[31] = (0x08AC43F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 595u, 0x08AD350Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC43F0u) goto L_08AC43F0;
    return;
L_08AC43F0:
    ctx.gpr[31] = (0x08AC43F8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC43F8u) goto L_08AC43F8;
    return;
L_08AC43F8:
    ctx.gpr[31] = (0x08AC4400u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4400u) goto L_08AC4400;
    return;
L_08AC4400:
    ctx.gpr[31] = (0x08AC4408u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 217u, 0x08AB4E94u>(ctx, &aot_mem) && ctx.pc == 0x08AC4408u) goto L_08AC4408;
    return;
L_08AC4408:
    ctx.gpr[31] = (0x08AC4410u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 10u, 0x08980198u>(ctx, &aot_mem) && ctx.pc == 0x08AC4410u) goto L_08AC4410;
    return;
L_08AC4410:
    ctx.gpr[31] = (0x08AC4418u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 599u, 0x08AD355Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4418u) goto L_08AC4418;
    return;
L_08AC4418:
    ctx.gpr[31] = (0x08AC4420u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4420u) goto L_08AC4420;
    return;
L_08AC4420:
    ctx.gpr[31] = (0x08AC4428u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0157_entry, 157u, 362u, 0x08A79F40u>(ctx, &aot_mem) && ctx.pc == 0x08AC4428u) goto L_08AC4428;
    return;
L_08AC4428:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC443Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC443Cu) goto L_08AC443C;
    return;
L_08AC443C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4454;
      }
      goto L_08AC4448;
    }
L_08AC4448:
    ctx.gpr[31] = (0x08AC4450u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AC4450u) goto L_08AC4450;
    return;
L_08AC4450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AC4454;
L_08AC4454:
    ctx.gpr[31] = (0x08AC445Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 284u, 0x0880CF70u>(ctx, &aot_mem) && ctx.pc == 0x08AC445Cu) goto L_08AC445C;
    return;
L_08AC445C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4474;
      }
      goto L_08AC4468;
    }
L_08AC4468:
    ctx.gpr[31] = (0x08AC4470u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AC4470u) goto L_08AC4470;
    return;
L_08AC4470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AC4474;
L_08AC4474:
    ctx.gpr[31] = (0x08AC447Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 34u, 0x088101B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC447Cu) goto L_08AC447C;
    return;
L_08AC447C:
    ctx.gpr[31] = (0x08AC4484u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 153u, 0x08A40E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC4484u) goto L_08AC4484;
    return;
L_08AC4484:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC449Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15004));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC449Cu) goto L_08AC449C;
    return;
L_08AC449C:
    ctx.gpr[31] = (0x08AC44A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 626u, 0x08B23290u>(ctx, &aot_mem) && ctx.pc == 0x08AC44A4u) goto L_08AC44A4;
    return;
L_08AC44A4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC44B8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC44B8u) goto L_08AC44B8;
    return;
L_08AC44B8:
    ctx.gpr[31] = (0x08AC44C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 812u, 0x089C75DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC44C0u) goto L_08AC44C0;
    return;
L_08AC44C0:
    ctx.gpr[31] = (0x08AC44C8u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7832), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 356u, 0x08A96408u>(ctx, &aot_mem) && ctx.pc == 0x08AC44C8u) goto L_08AC44C8;
    return;
L_08AC44C8:
    ctx.gpr[31] = (0x08AC44D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0132_entry, 132u, 632u, 0x08A17CBCu>(ctx, &aot_mem) && ctx.pc == 0x08AC44D0u) goto L_08AC44D0;
    return;
L_08AC44D0:
    ctx.gpr[31] = (0x08AC44D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 21u, 0x08B203E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC44D8u) goto L_08AC44D8;
    return;
L_08AC44D8:
    ctx.gpr[31] = (0x08AC44E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 577u, 0x089CF520u>(ctx, &aot_mem) && ctx.pc == 0x08AC44E0u) goto L_08AC44E0;
    return;
L_08AC44E0:
    ctx.gpr[31] = (0x08AC44E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 503u, 0x0882766Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC44E8u) goto L_08AC44E8;
    return;
L_08AC44E8:
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[31] = (0x08AC44F4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24432));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 187u, 0x089F5304u>(ctx, &aot_mem) && ctx.pc == 0x08AC44F4u) goto L_08AC44F4;
    return;
L_08AC44F4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-920));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4508u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4508u) goto L_08AC4508;
    return;
L_08AC4508:
    ctx.gpr[31] = (0x08AC4510u);
    ctx.gpr[4] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 245u, 0x08941C50u>(ctx, &aot_mem) && ctx.pc == 0x08AC4510u) goto L_08AC4510;
    return;
L_08AC4510:
    ctx.gpr[31] = (0x08AC4518u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 389u, 0x08991AC0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4518u) goto L_08AC4518;
    return;
L_08AC4518:
    ctx.gpr[31] = (0x08AC4520u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 304u, 0x0896D168u>(ctx, &aot_mem) && ctx.pc == 0x08AC4520u) goto L_08AC4520;
    return;
L_08AC4520:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC453C;
      }
      goto L_08AC452C;
    }
L_08AC452C:
    ctx.gpr[31] = (0x08AC4534u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 260u, 0x088690ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC4534u) goto L_08AC4534;
    return;
L_08AC4534:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4243), static_cast<std::uint8_t>(0u));
    goto L_08AC453C;
L_08AC453C:
    ctx.gpr[31] = (0x08AC4544u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 523u, 0x08A877ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC4544u) goto L_08AC4544;
    return;
L_08AC4544:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4558u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4558u) goto L_08AC4558;
    return;
L_08AC4558:
    ctx.gpr[31] = (0x08AC4560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 319u, 0x089EE27Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4560u) goto L_08AC4560;
    return;
L_08AC4560:
    ctx.gpr[31] = (0x08AC4568u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 4u, 0x089700ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC4568u) goto L_08AC4568;
    return;
L_08AC4568:
    ctx.gpr[31] = (0x08AC4570u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 103u, 0x0895CDCCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4570u) goto L_08AC4570;
    return;
L_08AC4570:
    ctx.gpr[31] = (0x08AC4578u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 361u, 0x08A358B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4578u) goto L_08AC4578;
    return;
L_08AC4578:
    ctx.gpr[31] = (0x08AC4580u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 69u, 0x08A90A64u>(ctx, &aot_mem) && ctx.pc == 0x08AC4580u) goto L_08AC4580;
    return;
L_08AC4580:
    ctx.gpr[31] = (0x08AC4588u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 235u, 0x0888CCD4u>(ctx, &aot_mem) && ctx.pc == 0x08AC4588u) goto L_08AC4588;
    return;
L_08AC4588:
    ctx.gpr[31] = (0x08AC4590u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 582u, 0x088ABC44u>(ctx, &aot_mem) && ctx.pc == 0x08AC4590u) goto L_08AC4590;
    return;
L_08AC4590:
    ctx.gpr[31] = (0x08AC4598u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 842u, 0x0893FCF0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4598u) goto L_08AC4598;
    return;
L_08AC4598:
    ctx.gpr[31] = (0x08AC45A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 336u, 0x08A86400u>(ctx, &aot_mem) && ctx.pc == 0x08AC45A0u) goto L_08AC45A0;
    return;
L_08AC45A0:
    ctx.gpr[31] = (0x08AC45A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 528u, 0x0886A6B4u>(ctx, &aot_mem) && ctx.pc == 0x08AC45A8u) goto L_08AC45A8;
    return;
L_08AC45A8:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC45C0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15028));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC45C0u) goto L_08AC45C0;
    return;
L_08AC45C0:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC45D8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15056));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC45D8u) goto L_08AC45D8;
    return;
L_08AC45D8:
    ctx.gpr[31] = (0x08AC45E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 423u, 0x089FDC34u>(ctx, &aot_mem) && ctx.pc == 0x08AC45E0u) goto L_08AC45E0;
    return;
L_08AC45E0:
    ctx.gpr[31] = (0x08AC45E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0094_entry, 94u, 939u, 0x0897FB34u>(ctx, &aot_mem) && ctx.pc == 0x08AC45E8u) goto L_08AC45E8;
    return;
L_08AC45E8:
    ctx.gpr[31] = (0x08AC45F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 186u, 0x08990E98u>(ctx, &aot_mem) && ctx.pc == 0x08AC45F0u) goto L_08AC45F0;
    return;
L_08AC45F0:
    ctx.gpr[31] = (0x08AC45F8u);
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-904));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 310u, 0x089352CCu>(ctx, &aot_mem) && ctx.pc == 0x08AC45F8u) goto L_08AC45F8;
    return;
L_08AC45F8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC460Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC460Cu) goto L_08AC460C;
    return;
L_08AC460C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4680;
      }
      goto L_08AC4618;
    }
L_08AC4618:
    ctx.gpr[31] = (0x08AC4620u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 615u, 0x088634DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4620u) goto L_08AC4620;
    return;
L_08AC4620:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4638u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15084));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4638u) goto L_08AC4638;
    return;
L_08AC4638:
    ctx.gpr[31] = (0x08AC4640u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 356u, 0x088697ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC4640u) goto L_08AC4640;
    return;
L_08AC4640:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4658u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15108));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4658u) goto L_08AC4658;
    return;
L_08AC4658:
    ctx.gpr[31] = (0x08AC4660u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 348u, 0x08A22938u>(ctx, &aot_mem) && ctx.pc == 0x08AC4660u) goto L_08AC4660;
    return;
L_08AC4660:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4678u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15128));
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4678u) goto L_08AC4678;
    return;
L_08AC4678:
    ctx.gpr[31] = (0x08AC4680u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 652u, 0x08AD3938u>(ctx, &aot_mem) && ctx.pc == 0x08AC4680u) goto L_08AC4680;
    return;
L_08AC4680:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-888));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4694u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4694u) goto L_08AC4694;
    return;
L_08AC4694:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC46A4u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7888), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AC46A4u) goto L_08AC46A4;
    return;
L_08AC46A4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC46B0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC46B0u) goto L_08AC46B0;
    return;
L_08AC46B0:
    ctx.gpr[31] = (0x08AC46B8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AC46B8u) goto L_08AC46B8;
    return;
L_08AC46B8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC46C4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC46C4u) goto L_08AC46C4;
    return;
L_08AC46C4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08AC46D0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 633u, 0x08A06760u>(ctx, &aot_mem) && ctx.pc == 0x08AC46D0u) goto L_08AC46D0;
    return;
L_08AC46D0:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08AC46F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(30192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC4794;
      }
      goto L_08AC472C;
    }
L_08AC472C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4760;
      }
      goto L_08AC4738;
    }
L_08AC4738:
    ctx.gpr[31] = (0x08AC4740u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 615u, 0x088634DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4740u) goto L_08AC4740;
    return;
L_08AC4740:
    ctx.gpr[31] = (0x08AC4748u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 356u, 0x088697ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC4748u) goto L_08AC4748;
    return;
L_08AC4748:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08AC4758u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 348u, 0x08A22938u>(ctx, &aot_mem) && ctx.pc == 0x08AC4758u) goto L_08AC4758;
    return;
L_08AC4758:
    ctx.gpr[31] = (0x08AC4760u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 652u, 0x08AD3938u>(ctx, &aot_mem) && ctx.pc == 0x08AC4760u) goto L_08AC4760;
    return;
L_08AC4760:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26341), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4790;
      }
      goto L_08AC4778;
    }
L_08AC4778:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08AC4788u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 348u, 0x08A22938u>(ctx, &aot_mem) && ctx.pc == 0x08AC4788u) goto L_08AC4788;
    return;
L_08AC4788:
    ctx.gpr[31] = (0x08AC4790u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 652u, 0x08AD3938u>(ctx, &aot_mem) && ctx.pc == 0x08AC4790u) goto L_08AC4790;
    return;
L_08AC4790:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4243), static_cast<std::uint8_t>(0u));
    goto L_08AC4794;
L_08AC4794:
    ctx.gpr[31] = (0x08AC479Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 857u, 0x0898B780u>(ctx, &aot_mem) && ctx.pc == 0x08AC479Cu) goto L_08AC479C;
    return;
L_08AC479C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(300)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AC47C0;
      }
      goto L_08AC47A8;
    }
L_08AC47A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(301)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC47C0;
      }
      goto L_08AC47B4;
    }
L_08AC47B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC47C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AC47C0u) goto L_08AC47C0;
    return;
L_08AC47C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC47D4;
      }
      goto L_08AC47CC;
    }
L_08AC47CC:
    ctx.gpr[31] = (0x08AC47D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC47D4u) goto L_08AC47D4;
    return;
L_08AC47D4:
    ctx.gpr[31] = (0x08AC47DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 100u, 0x0884C998u>(ctx, &aot_mem) && ctx.pc == 0x08AC47DCu) goto L_08AC47DC;
    return;
L_08AC47DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_08AC47F4;
    }
    goto L_08AC47E8;
L_08AC47E8:
    ctx.gpr[31] = (0x08AC47F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC47F0u) goto L_08AC47F0;
    return;
L_08AC47F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_08AC47F4;
L_08AC47F4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7745)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7408)));
        goto L_08AC4850;
    }
    goto L_08AC4808;
L_08AC4808:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2268)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AC4824;
      }
      goto L_08AC4818;
    }
L_08AC4818:
    ctx.gpr[31] = (0x08AC4820u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 285u, 0x08AB5450u>(ctx, &aot_mem) && ctx.pc == 0x08AC4820u) goto L_08AC4820;
    return;
L_08AC4820:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2268), static_cast<std::uint8_t>(0u));
    goto L_08AC4824;
L_08AC4824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4844;
      }
      goto L_08AC4830;
    }
L_08AC4830:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AC483Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC483Cu) goto L_08AC483C;
    return;
L_08AC483C:
    ctx.gpr[31] = (0x08AC4844u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1032));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC4844u) goto L_08AC4844;
    return;
L_08AC4844:
    ctx.gpr[31] = (0x08AC484Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 450u, 0x0882E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC484Cu) goto L_08AC484C;
    return;
L_08AC484C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7408)));
    goto L_08AC4850;
L_08AC4850:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC48A4;
      }
      goto L_08AC4858;
    }
L_08AC4858:
    ctx.gpr[31] = (0x08AC4860u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7408), ctx.gpr[17]);
    ctx.pc = 0x08B738F4u;
    return;
L_08AC4860:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AC4874u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08AC4874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (13702u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14269u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7412), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AC48A4;
L_08AC48A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5170;
      }
      goto L_08AC48B0;
    }
L_08AC48B0:
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC48F0;
      }
      goto L_08AC48D0;
    }
L_08AC48D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC48F4;
      }
      goto L_08AC48EC;
    }
L_08AC48EC:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AC48F0;
L_08AC48F0:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC48F4;
L_08AC48F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC493C;
      }
      goto L_08AC48FC;
    }
L_08AC48FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC493C;
      }
      goto L_08AC4908;
    }
L_08AC4908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC4920;
    }
    goto L_08AC4914;
L_08AC4914:
    ctx.gpr[31] = (0x08AC491Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC491Cu) goto L_08AC491C;
    return;
L_08AC491C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4920;
L_08AC4920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC493C;
      }
      goto L_08AC4938;
    }
L_08AC4938:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AC493C;
L_08AC493C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC49A8;
      }
      goto L_08AC4948;
    }
L_08AC4948:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC49A8;
      }
      goto L_08AC4958;
    }
L_08AC4958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08AC4970;
    }
    goto L_08AC4964;
L_08AC4964:
    ctx.gpr[31] = (0x08AC496Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC496Cu) goto L_08AC496C;
    return;
L_08AC496C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08AC4970;
L_08AC4970:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC49A8;
      }
      goto L_08AC499C;
    }
L_08AC499C:
    ctx.gpr[18] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AC49E4;
      }
      goto L_08AC49A8;
    }
L_08AC49A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC49E4;
      }
      goto L_08AC49B4;
    }
L_08AC49B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC49E4;
      }
      goto L_08AC49CC;
    }
L_08AC49CC:
    ctx.gpr[31] = (0x08AC49D4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 170u, 0x08ADC9C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC49D4u) goto L_08AC49D4;
    return;
L_08AC49D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC49E4;
      }
      goto L_08AC49DC;
    }
L_08AC49DC:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08AC49E4;
L_08AC49E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC49FC;
    }
    goto L_08AC49F0;
L_08AC49F0:
    ctx.gpr[31] = (0x08AC49F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC49F8u) goto L_08AC49F8;
    return;
L_08AC49F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC49FC;
L_08AC49FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4A1C;
      }
      goto L_08AC4A0C;
    }
L_08AC4A0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4A24;
      }
      goto L_08AC4A1C;
    }
L_08AC4A1C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4A24;
L_08AC4A24:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[18]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4A50;
      }
      goto L_08AC4A30;
    }
L_08AC4A30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4A50;
      }
      goto L_08AC4A3C;
    }
L_08AC4A3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4A64;
      }
      goto L_08AC4A48;
    }
L_08AC4A48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4A88;
      }
      goto L_08AC4A50;
    }
L_08AC4A50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC4A5Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4A5Cu) goto L_08AC4A5C;
    return;
L_08AC4A5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4A64;
    }
L_08AC4A64:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4A88;
      }
      goto L_08AC4A80;
    }
L_08AC4A80:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4A88;
L_08AC4A88:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4CB8;
      }
      goto L_08AC4A90;
    }
L_08AC4A90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4AA4;
      }
      goto L_08AC4A9C;
    }
L_08AC4A9C:
    ctx.gpr[31] = (0x08AC4AA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4AA4u) goto L_08AC4AA4;
    return;
L_08AC4AA4:
    ctx.gpr[31] = (0x08AC4AACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 5u, 0x08A54058u>(ctx, &aot_mem) && ctx.pc == 0x08AC4AACu) goto L_08AC4AAC;
    return;
L_08AC4AAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC4AC4;
    }
    goto L_08AC4AB8;
L_08AC4AB8:
    ctx.gpr[31] = (0x08AC4AC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4AC0u) goto L_08AC4AC0;
    return;
L_08AC4AC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4AC4;
L_08AC4AC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4B94;
      }
      goto L_08AC4ADC;
    }
L_08AC4ADC:
    ctx.gpr[31] = (0x08AC4AE4u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08AC4AE4:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AC4AF8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08AC4AF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (13702u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 14269u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7412)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC4B50;
      }
      goto L_08AC4B44;
    }
L_08AC4B44:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AC4B50u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4B50u) goto L_08AC4B50;
    return;
L_08AC4B50:
    ctx.gpr[31] = (0x08AC4B58u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08AC4B58:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AC4B6Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08AC4B6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7412), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4B94;
    }
L_08AC4B94:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-876));
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4BB0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4BB0u) goto L_08AC4BB0;
    return;
L_08AC4BB0:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC4C04u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 100u, 0x08AE04A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC4C04u) goto L_08AC4C04;
    return;
L_08AC4C04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC4C1C;
    }
    goto L_08AC4C10;
L_08AC4C10:
    ctx.gpr[31] = (0x08AC4C18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4C18u) goto L_08AC4C18;
    return;
L_08AC4C18:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4C1C;
L_08AC4C1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4C3C;
      }
      goto L_08AC4C2C;
    }
L_08AC4C2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4C44;
      }
      goto L_08AC4C3C;
    }
L_08AC4C3C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4C44;
L_08AC4C44:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4C90;
      }
      goto L_08AC4C4C;
    }
L_08AC4C4C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4C90;
      }
      goto L_08AC4C58;
    }
L_08AC4C58:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4C6Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4C6Cu) goto L_08AC4C6C;
    return;
L_08AC4C6C:
    ctx.gpr[31] = (0x08AC4C74u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 962u, 0x08ADBE20u>(ctx, &aot_mem) && ctx.pc == 0x08AC4C74u) goto L_08AC4C74;
    return;
L_08AC4C74:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4CA4;
      }
      goto L_08AC4C7C;
    }
L_08AC4C7C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4C88u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4C88u) goto L_08AC4C88;
    return;
L_08AC4C88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4C90;
    }
L_08AC4C90:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4C9Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4C9Cu) goto L_08AC4C9C;
    return;
L_08AC4C9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4CA4;
    }
L_08AC4CA4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4CB8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4CB8u) goto L_08AC4CB8;
    return;
L_08AC4CB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC4CD0;
    }
    goto L_08AC4CC4;
L_08AC4CC4:
    ctx.gpr[31] = (0x08AC4CCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4CCCu) goto L_08AC4CCC;
    return;
L_08AC4CCC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4CD0;
L_08AC4CD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4CF0;
      }
      goto L_08AC4CE0;
    }
L_08AC4CE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4CF8;
      }
      goto L_08AC4CF0;
    }
L_08AC4CF0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4CF8;
L_08AC4CF8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4D20;
      }
      goto L_08AC4D00;
    }
L_08AC4D00:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4D20;
      }
      goto L_08AC4D0C;
    }
L_08AC4D0C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4D34;
      }
      goto L_08AC4D18;
    }
L_08AC4D18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5168;
      }
      goto L_08AC4D20;
    }
L_08AC4D20:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4D2Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4D2Cu) goto L_08AC4D2C;
    return;
L_08AC4D2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4D34;
    }
L_08AC4D34:
    ctx.gpr[31] = (0x08AC4D3Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 29u, 0x08ADC1DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4D3Cu) goto L_08AC4D3C;
    return;
L_08AC4D3C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5100;
      }
      goto L_08AC4D44;
    }
L_08AC4D44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC4D5C;
    }
    goto L_08AC4D50;
L_08AC4D50:
    ctx.gpr[31] = (0x08AC4D58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4D58u) goto L_08AC4D58;
    return;
L_08AC4D58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4D5C;
L_08AC4D5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4D7C;
      }
      goto L_08AC4D6C;
    }
L_08AC4D6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4D84;
      }
      goto L_08AC4D7C;
    }
L_08AC4D7C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4D84;
L_08AC4D84:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4DC4;
      }
      goto L_08AC4D8C;
    }
L_08AC4D8C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4DC4;
      }
      goto L_08AC4D98;
    }
L_08AC4D98:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-876));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4DB0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4DB0u) goto L_08AC4DB0;
    return;
L_08AC4DB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4DD8;
      }
      goto L_08AC4DBC;
    }
L_08AC4DBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4DE0;
      }
      goto L_08AC4DC4;
    }
L_08AC4DC4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4DD0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4DD0u) goto L_08AC4DD0;
    return;
L_08AC4DD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4DD8;
    }
L_08AC4DD8:
    ctx.gpr[31] = (0x08AC4DE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC4DE0u) goto L_08AC4DE0;
    return;
L_08AC4DE0:
    ctx.gpr[31] = (0x08AC4DE8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 593u, 0x089BAE60u>(ctx, &aot_mem) && ctx.pc == 0x08AC4DE8u) goto L_08AC4DE8;
    return;
L_08AC4DE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC4E00;
    }
    goto L_08AC4DF4;
L_08AC4DF4:
    ctx.gpr[31] = (0x08AC4DFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4DFCu) goto L_08AC4DFC;
    return;
L_08AC4DFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4E00;
L_08AC4E00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4E20;
      }
      goto L_08AC4E10;
    }
L_08AC4E10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4E28;
      }
      goto L_08AC4E20;
    }
L_08AC4E20:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4E28;
L_08AC4E28:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4E50;
      }
      goto L_08AC4E30;
    }
L_08AC4E30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4E50;
      }
      goto L_08AC4E3C;
    }
L_08AC4E3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4E64;
      }
      goto L_08AC4E48;
    }
L_08AC4E48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08AC4E70;
      }
      goto L_08AC4E50;
    }
L_08AC4E50:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4E5Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4E5Cu) goto L_08AC4E5C;
    return;
L_08AC4E5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4E64;
    }
L_08AC4E64:
    ctx.gpr[31] = (0x08AC4E6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4E6Cu) goto L_08AC4E6C;
    return;
L_08AC4E6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4E70;
L_08AC4E70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4E90;
      }
      goto L_08AC4E80;
    }
L_08AC4E80:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4E98;
      }
      goto L_08AC4E90;
    }
L_08AC4E90:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4E98;
L_08AC4E98:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4ED4;
      }
      goto L_08AC4EA0;
    }
L_08AC4EA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4ED4;
      }
      goto L_08AC4EAC;
    }
L_08AC4EAC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4EC0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4EC0u) goto L_08AC4EC0;
    return;
L_08AC4EC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4EE8;
      }
      goto L_08AC4ECC;
    }
L_08AC4ECC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08AC4EF4;
      }
      goto L_08AC4ED4;
    }
L_08AC4ED4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4EE0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4EE0u) goto L_08AC4EE0;
    return;
L_08AC4EE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4EE8;
    }
L_08AC4EE8:
    ctx.gpr[31] = (0x08AC4EF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4EF0u) goto L_08AC4EF0;
    return;
L_08AC4EF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4EF4;
L_08AC4EF4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4F14;
      }
      goto L_08AC4F04;
    }
L_08AC4F04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4F1C;
      }
      goto L_08AC4F14;
    }
L_08AC4F14:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4F1C;
L_08AC4F1C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4F4C;
      }
      goto L_08AC4F24;
    }
L_08AC4F24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4F4C;
      }
      goto L_08AC4F30;
    }
L_08AC4F30:
    ctx.gpr[31] = (0x08AC4F38u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 260u, 0x088690ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC4F38u) goto L_08AC4F38;
    return;
L_08AC4F38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4F60;
      }
      goto L_08AC4F44;
    }
L_08AC4F44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08AC4F6C;
      }
      goto L_08AC4F4C;
    }
L_08AC4F4C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4F58u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4F58u) goto L_08AC4F58;
    return;
L_08AC4F58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4F60;
    }
L_08AC4F60:
    ctx.gpr[31] = (0x08AC4F68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4F68u) goto L_08AC4F68;
    return;
L_08AC4F68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4F6C;
L_08AC4F6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC4F8C;
      }
      goto L_08AC4F7C;
    }
L_08AC4F7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC4F94;
      }
      goto L_08AC4F8C;
    }
L_08AC4F8C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC4F94;
L_08AC4F94:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4FD8;
      }
      goto L_08AC4F9C;
    }
L_08AC4F9C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4FD8;
      }
      goto L_08AC4FA8;
    }
L_08AC4FA8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4FBCu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC4FBCu) goto L_08AC4FBC;
    return;
L_08AC4FBC:
    ctx.gpr[31] = (0x08AC4FC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 356u, 0x088697ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC4FC4u) goto L_08AC4FC4;
    return;
L_08AC4FC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC4FEC;
      }
      goto L_08AC4FD0;
    }
L_08AC4FD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08AC4FF8;
      }
      goto L_08AC4FD8;
    }
L_08AC4FD8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC4FE4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC4FE4u) goto L_08AC4FE4;
    return;
L_08AC4FE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC4FEC;
    }
L_08AC4FEC:
    ctx.gpr[31] = (0x08AC4FF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC4FF4u) goto L_08AC4FF4;
    return;
L_08AC4FF4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC4FF8;
L_08AC4FF8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC5018;
      }
      goto L_08AC5008;
    }
L_08AC5008:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC5020;
      }
      goto L_08AC5018;
    }
L_08AC5018:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC5020;
L_08AC5020:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5074;
      }
      goto L_08AC5028;
    }
L_08AC5028:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5074;
      }
      goto L_08AC5034;
    }
L_08AC5034:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC5048u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC5048u) goto L_08AC5048;
    return;
L_08AC5048:
    ctx.gpr[31] = (0x08AC5050u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 406u, 0x08ADD840u>(ctx, &aot_mem) && ctx.pc == 0x08AC5050u) goto L_08AC5050;
    return;
L_08AC5050:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[31] = (0x08AC5060u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 652u, 0x08AD3938u>(ctx, &aot_mem) && ctx.pc == 0x08AC5060u) goto L_08AC5060;
    return;
L_08AC5060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5088;
      }
      goto L_08AC506C;
    }
L_08AC506C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08AC5094;
      }
      goto L_08AC5074;
    }
L_08AC5074:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC5080u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC5080u) goto L_08AC5080;
    return;
L_08AC5080:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC5088;
    }
L_08AC5088:
    ctx.gpr[31] = (0x08AC5090u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5090u) goto L_08AC5090;
    return;
L_08AC5090:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC5094;
L_08AC5094:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC50B4;
      }
      goto L_08AC50A4;
    }
L_08AC50A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC50BC;
      }
      goto L_08AC50B4;
    }
L_08AC50B4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC50BC;
L_08AC50BC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC50EC;
      }
      goto L_08AC50C4;
    }
L_08AC50C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC50EC;
      }
      goto L_08AC50D0;
    }
L_08AC50D0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AC50E4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 336u, 0x08935638u>(ctx, &aot_mem) && ctx.pc == 0x08AC50E4u) goto L_08AC50E4;
    return;
L_08AC50E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5168;
      }
      goto L_08AC50EC;
    }
L_08AC50EC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC50F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC50F8u) goto L_08AC50F8;
    return;
L_08AC50F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC5100;
    }
L_08AC5100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08AC5118;
    }
    goto L_08AC510C;
L_08AC510C:
    ctx.gpr[31] = (0x08AC5114u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5114u) goto L_08AC5114;
    return;
L_08AC5114:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08AC5118;
L_08AC5118:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC5138;
      }
      goto L_08AC5128;
    }
L_08AC5128:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AC5140;
      }
      goto L_08AC5138;
    }
L_08AC5138:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AC5140;
L_08AC5140:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5154;
      }
      goto L_08AC5148;
    }
L_08AC5148:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5160;
      }
      goto L_08AC5154;
    }
L_08AC5154:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AC5160u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 924u, 0x08AC3ADCu>(ctx, &aot_mem) && ctx.pc == 0x08AC5160u) goto L_08AC5160;
    return;
L_08AC5160:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC5168;
    }
L_08AC5168:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC51BC;
      }
      goto L_08AC5170;
    }
L_08AC5170:
    ctx.gpr[31] = (0x08AC5178u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08AC5178:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AC518Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08AC518C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (13702u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14269u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7412), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AC51BC;
L_08AC51BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19672)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5218;
      }
      goto L_08AC51D0;
    }
L_08AC51D0:
    ctx.gpr[31] = (0x08AC51D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 336u, 0x08A8DD04u>(ctx, &aot_mem) && ctx.pc == 0x08AC51D8u) goto L_08AC51D8;
    return;
L_08AC51D8:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AC51E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73814u;
    return;
L_08AC51E4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AC51F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B7390Cu;
    return;
L_08AC51F4:
    ctx.gpr[31] = (0x08AC51FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 661u, 0x08AD39B0u>(ctx, &aot_mem) && ctx.pc == 0x08AC51FCu) goto L_08AC51FC;
    return;
L_08AC51FC:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08AC5208u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73814u;
    return;
L_08AC5208:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AC5218u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B7390Cu;
    return;
L_08AC5218:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-11240), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5230;
      }
      goto L_08AC5228;
    }
L_08AC5228:
    ctx.gpr[31] = (0x08AC5230u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5230u) goto L_08AC5230;
    return;
L_08AC5230:
    ctx.gpr[31] = (0x08AC5238u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 59u, 0x089EC5F4u>(ctx, &aot_mem) && ctx.pc == 0x08AC5238u) goto L_08AC5238;
    return;
L_08AC5238:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8392)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7745)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC54B8;
      }
      goto L_08AC524C;
    }
L_08AC524C:
    ctx.gpr[31] = (0x08AC5254u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 82u, 0x08AF46FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC5254u) goto L_08AC5254;
    return;
L_08AC5254:
    ctx.gpr[31] = (0x08AC525Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 185u, 0x08990E90u>(ctx, &aot_mem) && ctx.pc == 0x08AC525Cu) goto L_08AC525C;
    return;
L_08AC525C:
    ctx.gpr[31] = (0x08AC5264u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 187u, 0x08990EA0u>(ctx, &aot_mem) && ctx.pc == 0x08AC5264u) goto L_08AC5264;
    return;
L_08AC5264:
    ctx.gpr[31] = (0x08AC526Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 864u, 0x0898B7C8u>(ctx, &aot_mem) && ctx.pc == 0x08AC526Cu) goto L_08AC526C;
    return;
L_08AC526C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4214)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5280;
      }
      goto L_08AC5278;
    }
L_08AC5278:
    ctx.gpr[31] = (0x08AC5280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 250u, 0x08941D08u>(ctx, &aot_mem) && ctx.pc == 0x08AC5280u) goto L_08AC5280;
    return;
L_08AC5280:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5298;
      }
      goto L_08AC528C;
    }
L_08AC528C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC5298u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 412u, 0x08ADD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5298u) goto L_08AC5298;
    return;
L_08AC5298:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC52AC;
      }
      goto L_08AC52A4;
    }
L_08AC52A4:
    ctx.gpr[31] = (0x08AC52ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 53u, 0x08AFCA9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC52ACu) goto L_08AC52AC;
    return;
L_08AC52AC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC52C0;
      }
      goto L_08AC52B8;
    }
L_08AC52B8:
    ctx.gpr[31] = (0x08AC52C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 356u, 0x088697ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC52C0u) goto L_08AC52C0;
    return;
L_08AC52C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC530C;
      }
      goto L_08AC52CC;
    }
L_08AC52CC:
    ctx.gpr[31] = (0x08AC52D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 202u, 0x0895D688u>(ctx, &aot_mem) && ctx.pc == 0x08AC52D4u) goto L_08AC52D4;
    return;
L_08AC52D4:
    ctx.gpr[31] = (0x08AC52DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 97u, 0x08AB07D8u>(ctx, &aot_mem) && ctx.pc == 0x08AC52DCu) goto L_08AC52DC;
    return;
L_08AC52DC:
    ctx.gpr[31] = (0x08AC52E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 9u, 0x08A00144u>(ctx, &aot_mem) && ctx.pc == 0x08AC52E4u) goto L_08AC52E4;
    return;
L_08AC52E4:
    ctx.gpr[31] = (0x08AC52ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0123_entry, 123u, 247u, 0x089F14C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC52ECu) goto L_08AC52EC;
    return;
L_08AC52EC:
    ctx.gpr[31] = (0x08AC52F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 362u, 0x08A358C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC52F4u) goto L_08AC52F4;
    return;
L_08AC52F4:
    ctx.gpr[31] = (0x08AC52FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 31u, 0x08B204C4u>(ctx, &aot_mem) && ctx.pc == 0x08AC52FCu) goto L_08AC52FC;
    return;
L_08AC52FC:
    ctx.gpr[31] = (0x08AC5304u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 580u, 0x089CF56Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5304u) goto L_08AC5304;
    return;
L_08AC5304:
    ctx.gpr[31] = (0x08AC530Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 508u, 0x08827730u>(ctx, &aot_mem) && ctx.pc == 0x08AC530Cu) goto L_08AC530C;
    return;
L_08AC530C:
    ctx.gpr[31] = (0x08AC5314u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 13u, 0x08980204u>(ctx, &aot_mem) && ctx.pc == 0x08AC5314u) goto L_08AC5314;
    return;
L_08AC5314:
    ctx.gpr[31] = (0x08AC531Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 215u, 0x08900F14u>(ctx, &aot_mem) && ctx.pc == 0x08AC531Cu) goto L_08AC531C;
    return;
L_08AC531C:
    ctx.gpr[4] = (2238u << 16u);
    ctx.gpr[31] = (0x08AC5328u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15824));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 54u, 0x089D05B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC5328u) goto L_08AC5328;
    return;
L_08AC5328:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5374;
      }
      goto L_08AC5334;
    }
L_08AC5334:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08AC5340u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73814u;
    return;
L_08AC5340:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[31] = (0x08AC5350u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B7390Cu;
    return;
L_08AC5350:
    ctx.gpr[31] = (0x08AC5358u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 813u, 0x089C764Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5358u) goto L_08AC5358;
    return;
L_08AC5358:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08AC5364u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73814u;
    return;
L_08AC5364:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(104));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(108));
    ctx.gpr[31] = (0x08AC5374u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B7390Cu;
    return;
L_08AC5374:
    ctx.gpr[31] = (0x08AC537Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 158u, 0x08A40ECCu>(ctx, &aot_mem) && ctx.pc == 0x08AC537Cu) goto L_08AC537C;
    return;
L_08AC537C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
        goto L_08AC5394;
    }
    goto L_08AC5388;
L_08AC5388:
    ctx.gpr[31] = (0x08AC5390u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 727u, 0x08B6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5390u) goto L_08AC5390;
    return;
L_08AC5390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5916)));
    goto L_08AC5394;
L_08AC5394:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC53A8;
      }
      goto L_08AC53A0;
    }
L_08AC53A0:
    ctx.gpr[31] = (0x08AC53A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 372u, 0x08AED8F8u>(ctx, &aot_mem) && ctx.pc == 0x08AC53A8u) goto L_08AC53A8;
    return;
L_08AC53A8:
    ctx.gpr[31] = (0x08AC53B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 43u, 0x0897034Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC53B0u) goto L_08AC53B0;
    return;
L_08AC53B0:
    ctx.gpr[31] = (0x08AC53B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 245u, 0x0888CD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC53B8u) goto L_08AC53B8;
    return;
L_08AC53B8:
    ctx.gpr[31] = (0x08AC53C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0086_entry, 86u, 137u, 0x0895D0DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC53C0u) goto L_08AC53C0;
    return;
L_08AC53C0:
    ctx.gpr[31] = (0x08AC53C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 355u, 0x08A86590u>(ctx, &aot_mem) && ctx.pc == 0x08AC53C8u) goto L_08AC53C8;
    return;
L_08AC53C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19672)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC53E4;
      }
      goto L_08AC53DC;
    }
L_08AC53DC:
    ctx.gpr[31] = (0x08AC53E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 830u, 0x08953C0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC53E4u) goto L_08AC53E4;
    return;
L_08AC53E4:
    ctx.gpr[31] = (0x08AC53ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0037_entry, 37u, 93u, 0x08898CA4u>(ctx, &aot_mem) && ctx.pc == 0x08AC53ECu) goto L_08AC53EC;
    return;
L_08AC53EC:
    ctx.gpr[4] = (2280u << 16u);
    ctx.gpr[31] = (0x08AC53F8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3312));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 187u, 0x08B21220u>(ctx, &aot_mem) && ctx.pc == 0x08AC53F8u) goto L_08AC53F8;
    return;
L_08AC53F8:
    ctx.gpr[31] = (0x08AC5400u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0059_entry, 59u, 523u, 0x088F286Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5400u) goto L_08AC5400;
    return;
L_08AC5400:
    ctx.gpr[31] = (0x08AC5408u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 316u, 0x0896D26Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5408u) goto L_08AC5408;
    return;
L_08AC5408:
    ctx.gpr[31] = (0x08AC5410u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 87u, 0x08A90BE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC5410u) goto L_08AC5410;
    return;
L_08AC5410:
    ctx.gpr[31] = (0x08AC5418u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 602u, 0x088ABDC4u>(ctx, &aot_mem) && ctx.pc == 0x08AC5418u) goto L_08AC5418;
    return;
L_08AC5418:
    ctx.gpr[31] = (0x08AC5420u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 845u, 0x0893FD18u>(ctx, &aot_mem) && ctx.pc == 0x08AC5420u) goto L_08AC5420;
    return;
L_08AC5420:
    ctx.gpr[31] = (0x08AC5428u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 340u, 0x088DE140u>(ctx, &aot_mem) && ctx.pc == 0x08AC5428u) goto L_08AC5428;
    return;
L_08AC5428:
    ctx.gpr[31] = (0x08AC5430u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 499u, 0x08AAE760u>(ctx, &aot_mem) && ctx.pc == 0x08AC5430u) goto L_08AC5430;
    return;
L_08AC5430:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4244)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5450;
      }
      goto L_08AC5444;
    }
L_08AC5444:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08AC5450u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0135_entry, 135u, 348u, 0x08A22938u>(ctx, &aot_mem) && ctx.pc == 0x08AC5450u) goto L_08AC5450;
    return;
L_08AC5450:
    ctx.gpr[31] = (0x08AC5458u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 582u, 0x08967744u>(ctx, &aot_mem) && ctx.pc == 0x08AC5458u) goto L_08AC5458;
    return;
L_08AC5458:
    ctx.gpr[31] = (0x08AC5460u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 582u, 0x0886AA64u>(ctx, &aot_mem) && ctx.pc == 0x08AC5460u) goto L_08AC5460;
    return;
L_08AC5460:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4243)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5498;
      }
      goto L_08AC546C;
    }
L_08AC546C:
    ctx.gpr[31] = (0x08AC5474u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 357u, 0x089817A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC5474u) goto L_08AC5474;
    return;
L_08AC5474:
    ctx.gpr[31] = (0x08AC547Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 312u, 0x0898145Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC547Cu) goto L_08AC547C;
    return;
L_08AC547C:
    ctx.gpr[31] = (0x08AC5484u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 514u, 0x08A974FCu>(ctx, &aot_mem) && ctx.pc == 0x08AC5484u) goto L_08AC5484;
    return;
L_08AC5484:
    ctx.gpr[31] = (0x08AC548Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 522u, 0x08A97584u>(ctx, &aot_mem) && ctx.pc == 0x08AC548Cu) goto L_08AC548C;
    return;
L_08AC548C:
    ctx.gpr[4] = (2246u << 16u);
    ctx.gpr[31] = (0x08AC5498u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24432));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 225u, 0x089F56A8u>(ctx, &aot_mem) && ctx.pc == 0x08AC5498u) goto L_08AC5498;
    return;
L_08AC5498:
    ctx.gpr[31] = (0x08AC54A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 329u, 0x08B4159Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC54A0u) goto L_08AC54A0;
    return;
L_08AC54A0:
    ctx.gpr[31] = (0x08AC54A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 635u, 0x08B23340u>(ctx, &aot_mem) && ctx.pc == 0x08AC54A8u) goto L_08AC54A8;
    return;
L_08AC54A8:
    ctx.gpr[31] = (0x08AC54B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 352u, 0x08B416B8u>(ctx, &aot_mem) && ctx.pc == 0x08AC54B0u) goto L_08AC54B0;
    return;
L_08AC54B0:
    ctx.gpr[31] = (0x08AC54B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 369u, 0x08B4180Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC54B8u) goto L_08AC54B8;
    return;
L_08AC54B8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC54DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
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
L_08AC5504:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2192)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC554C;
      }
      goto L_08AC552C;
    }
L_08AC552C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[5] = (0u | 58u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC5560;
      }
      goto L_08AC5544;
    }
L_08AC5544:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5598;
      }
      goto L_08AC554C;
    }
L_08AC554C:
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC57D4;
      }
      goto L_08AC5560;
    }
L_08AC5560:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5580;
      }
      goto L_08AC5570;
    }
L_08AC5570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2192)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC5598;
      }
      goto L_08AC5580;
    }
L_08AC5580:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2192), 0u);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC57D4;
      }
      goto L_08AC5598;
    }
L_08AC5598:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16000u << 16u);
    ctx.gpr[31] = (0x08AC55BCu);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08AC55BCu) goto L_08AC55BC;
    return;
L_08AC55BC:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (16352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(680)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AC57AC;
      }
      goto L_08AC55F4;
    }
L_08AC55F4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(15216)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC560C:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08AC562C;
L_08AC562C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2192)));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<7u, 3u>(vfpu_target_raw);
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC57D4;
      }
      goto L_08AC5680;
    }
L_08AC5680:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC56AC;
    }
L_08AC56AC:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC56D8;
    }
L_08AC56D8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC5700;
    }
L_08AC5700:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC572C;
    }
L_08AC572C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC5758;
    }
L_08AC5758:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC5784;
    }
L_08AC5784:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC57AC;
    }
L_08AC57AC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC562C;
      }
      goto L_08AC57D4;
    }
L_08AC57D4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC57F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(680)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5838;
      }
      goto L_08AC5818;
    }
L_08AC5818:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(15248)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5830:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5844;
      }
      goto L_08AC5838;
    }
L_08AC5838:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AC5844u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15176));
    goto L_08AC54DC;
L_08AC5844:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(680), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC585C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5870:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5878:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5880:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC5AD0;
      }
      goto L_08AC58B8;
    }
L_08AC58B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC58F0;
      }
      goto L_08AC58D8;
    }
L_08AC58D8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC58FC;
      }
      goto L_08AC58F0;
    }
L_08AC58F0:
    ctx.gpr[31] = (0x08AC58F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x08AC58F8u) goto L_08AC58F8;
    return;
L_08AC58F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AC58FC;
L_08AC58FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08AC5A54;
    }
    goto L_08AC591C;
L_08AC591C:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AC593C;
      }
      goto L_08AC5928;
    }
L_08AC5928:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC594C;
      }
      goto L_08AC593C;
    }
L_08AC593C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08AC594C;
L_08AC594C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC5974;
      }
      goto L_08AC5954;
    }
L_08AC5954:
    ctx.gpr[31] = (0x08AC595Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC595Cu) goto L_08AC595C;
    return;
L_08AC595C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5974;
      }
      goto L_08AC5968;
    }
L_08AC5968:
    ctx.gpr[31] = (0x08AC5970u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AC5970u) goto L_08AC5970;
    return;
L_08AC5970:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AC5974;
L_08AC5974:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC59A0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC6838;
L_08AC59A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC59CC;
      }
      goto L_08AC59B0;
    }
L_08AC59B0:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AC59C4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC59C4u) goto L_08AC59C4;
    return;
L_08AC59C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AC59CC;
      }
      goto L_08AC59CC;
    }
L_08AC59CC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(29))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[23] = (ctx.gpr[20] | 0u);
    ctx.gpr[22] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC59F4u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC6838;
L_08AC59F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44))))));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC5A0C;
      }
      goto L_08AC5A04;
    }
L_08AC5A04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AC5A24;
      }
      goto L_08AC5A0C;
    }
L_08AC5A0C:
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AC5A20u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC5A20u) goto L_08AC5A20;
    return;
L_08AC5A20:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_08AC5A24;
L_08AC5A24:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5A40;
      }
      goto L_08AC5A38;
    }
L_08AC5A38:
    ctx.gpr[31] = (0x08AC5A40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5A40u) goto L_08AC5A40;
    return;
L_08AC5A40:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC5AD0;
      }
      goto L_08AC5A54;
    }
L_08AC5A54:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(34))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(37))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AC5A7Cu);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(38), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC6838;
L_08AC5A7C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48))))));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[21];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC5A98;
      }
      goto L_08AC5A8C;
    }
L_08AC5A8C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AC5AB0;
      }
      goto L_08AC5A98;
    }
L_08AC5A98:
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC5AA8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC5AA8u) goto L_08AC5AA8;
    return;
L_08AC5AA8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[19]);
    goto L_08AC5AB0;
L_08AC5AB0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(39), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AC5AD0;
L_08AC5AD0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5B00:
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
          goto L_08AC5D00;
      }
      goto L_08AC5B38;
    }
L_08AC5B38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(-1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC5B70;
      }
      goto L_08AC5B58;
    }
L_08AC5B58:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5B7C;
      }
      goto L_08AC5B70;
    }
L_08AC5B70:
    ctx.gpr[31] = (0x08AC5B78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 409u, 0x08B65C80u>(ctx, &aot_mem) && ctx.pc == 0x08AC5B78u) goto L_08AC5B78;
    return;
L_08AC5B78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AC5B7C;
L_08AC5B7C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5CAC;
      }
      goto L_08AC5B9C;
    }
L_08AC5B9C:
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AC5BBC;
      }
      goto L_08AC5BA8;
    }
L_08AC5BA8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC5BCC;
      }
      goto L_08AC5BBC;
    }
L_08AC5BBC:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08AC5BCC;
L_08AC5BCC:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC5BF4;
      }
      goto L_08AC5BD4;
    }
L_08AC5BD4:
    ctx.gpr[31] = (0x08AC5BDCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5BDCu) goto L_08AC5BDC;
    return;
L_08AC5BDC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5BF4;
      }
      goto L_08AC5BE8;
    }
L_08AC5BE8:
    ctx.gpr[31] = (0x08AC5BF0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AC5BF0u) goto L_08AC5BF0;
    return;
L_08AC5BF0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AC5BF4;
L_08AC5BF4:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(19))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC5C20u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC6838;
L_08AC5C20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[22];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC5C4C;
      }
      goto L_08AC5C30;
    }
L_08AC5C30:
    ctx.gpr[20] = (ctx.gpr[23] - ctx.gpr[22]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AC5C44u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC5C44u) goto L_08AC5C44;
    return;
L_08AC5C44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AC5C4C;
      }
      goto L_08AC5C4C;
    }
L_08AC5C4C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AC5C60;
      }
      goto L_08AC5C58;
    }
L_08AC5C58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AC5C7C;
      }
      goto L_08AC5C60;
    }
L_08AC5C60:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AC5C78u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC5C78u) goto L_08AC5C78;
    return;
L_08AC5C78:
    ctx.gpr[17] = (ctx.gpr[2] + ctx.gpr[17]);
    goto L_08AC5C7C;
L_08AC5C7C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5C98;
      }
      goto L_08AC5C90;
    }
L_08AC5C90:
    ctx.gpr[31] = (0x08AC5C98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5C98u) goto L_08AC5C98;
    return;
L_08AC5C98:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC5D00;
      }
      goto L_08AC5CAC;
    }
L_08AC5CAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC5CC4;
      }
      goto L_08AC5CBC;
    }
L_08AC5CBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AC5CE0;
      }
      goto L_08AC5CC4;
    }
L_08AC5CC4:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[18] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AC5CD8u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC5CD8u) goto L_08AC5CD8;
    return;
L_08AC5CD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08AC5CE0;
L_08AC5CE0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AC5D00;
L_08AC5D00:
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
L_08AC5D30:
    ctx.gpr[2] = (2220u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(23856));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5D3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC5D4Cu);
    // nop
    goto L_08AC5D30;
L_08AC5D4C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5D58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC5D74u);
    ctx.gpr[17] = (0u | 0u);
    goto L_08AC5D30;
L_08AC5D74:
    if (ctx.gpr[2] == ctx.gpr[16]) {
    ctx.gpr[17] = (0u | 1u);
        goto L_08AC5D9C;
    }
    goto L_08AC5D7C;
L_08AC5D7C:
    ctx.gpr[31] = (0x08AC5D84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 147u, 0x089809C0u>(ctx, &aot_mem) && ctx.pc == 0x08AC5D84u) goto L_08AC5D84;
    return;
L_08AC5D84:
    ctx.gpr[4] = (ctx.gpr[2] ^ ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5D9C;
      }
      goto L_08AC5D98;
    }
L_08AC5D98:
    ctx.gpr[17] = (0u | 1u);
    goto L_08AC5D9C;
L_08AC5D9C:
    ctx.gpr[2] = (ctx.gpr[17] & 255u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5DB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC5DC8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 152u, 0x08980A14u>(ctx, &aot_mem) && ctx.pc == 0x08AC5DC8u) goto L_08AC5DC8;
    return;
L_08AC5DC8:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31784));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-836));
    ctx.gpr[31] = (0x08AC5DF0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC5DF0u) goto L_08AC5DF0;
    return;
L_08AC5DF0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AC5E10u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC5E10u) goto L_08AC5E10;
    return;
L_08AC5E10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-864)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-860)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(96), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[7] = (2220u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[6] = (0u | 12u);
    ctx.gpr[31] = (0x08AC5E4Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(22620));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5E4Cu) goto L_08AC5E4C;
    return;
L_08AC5E4C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5E60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC5EB4;
      }
      goto L_08AC5E7C;
    }
L_08AC5E7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC5EA0;
      }
      goto L_08AC5E88;
    }
L_08AC5E88:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AC5EA4;
    }
    goto L_08AC5E90;
L_08AC5E90:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08AC5EA4;
    }
    goto L_08AC5E98;
L_08AC5E98:
    ctx.gpr[31] = (0x08AC5EA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC5EA0u) goto L_08AC5EA0;
    return;
L_08AC5EA0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08AC5EA4;
L_08AC5EA4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC5EB4;
      }
      goto L_08AC5EAC;
    }
L_08AC5EAC:
    ctx.gpr[31] = (0x08AC5EB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AC5EB4u) goto L_08AC5EB4;
    return;
L_08AC5EB4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC5EC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6044;
      }
      goto L_08AC5EFC;
    }
L_08AC5EFC:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31784));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
    ctx.gpr[23] = (ctx.gpr[16] + static_cast<std::uint32_t>(52));
    goto L_08AC5F14;
L_08AC5F14:
    ctx.gpr[21] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC5FA0;
      }
      goto L_08AC5F44;
    }
L_08AC5F44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
        goto L_08AC5F78;
    }
    goto L_08AC5F58;
L_08AC5F58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AC5F74u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AC5F74u) goto L_08AC5F74;
    return;
L_08AC5F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(4)));
    goto L_08AC5F78;
L_08AC5F78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC5F44;
      }
      goto L_08AC5FA0;
    }
L_08AC5FA0:
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC5FCC;
      }
      goto L_08AC5FB8;
    }
L_08AC5FB8:
    ctx.gpr[21] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC5FC4u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC5FC4u) goto L_08AC5FC4;
    return;
L_08AC5FC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AC5FCC;
      }
      goto L_08AC5FCC;
    }
L_08AC5FCC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
      if (branch_taken) {
          goto L_08AC5F14;
      }
      goto L_08AC5FE4;
    }
L_08AC5FE4:
    ctx.gpr[7] = (2220u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[6] = (0u | 12u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08AC6004u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(24160));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 218u, 0x08B61200u>(ctx, &aot_mem) && ctx.pc == 0x08AC6004u) goto L_08AC6004;
    return;
L_08AC6004:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AC6028;
      }
      goto L_08AC600C;
    }
L_08AC600C:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_08AC6024;
      }
      goto L_08AC6014;
    }
L_08AC6014:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
        goto L_08AC6028;
    }
    goto L_08AC601C;
L_08AC601C:
    ctx.gpr[31] = (0x08AC6024u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6024u) goto L_08AC6024;
    return;
L_08AC6024:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC6028;
L_08AC6028:
    ctx.gpr[31] = (0x08AC6030u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 154u, 0x08980A78u>(ctx, &aot_mem) && ctx.pc == 0x08AC6030u) goto L_08AC6030;
    return;
L_08AC6030:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6044;
      }
      goto L_08AC603C;
    }
L_08AC603C:
    ctx.gpr[31] = (0x08AC6044u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08AC6044u) goto L_08AC6044;
    return;
L_08AC6044:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC6070:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC6098;
      }
      goto L_08AC6088;
    }
L_08AC6088:
    ctx.gpr[31] = (0x08AC6090u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC6680;
L_08AC6090:
    ctx.gpr[31] = (0x08AC6098u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC670C;
L_08AC6098:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC60A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC6114;
      }
      goto L_08AC60C0;
    }
L_08AC60C0:
    ctx.gpr[31] = (0x08AC60C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC6680;
L_08AC60C8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(6)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(7)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x08AC610Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08AC610Cu) goto L_08AC610C;
    return;
L_08AC610C:
    ctx.gpr[31] = (0x08AC6114u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AC670C;
L_08AC6114:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC6124:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(100));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC61BC;
      }
      goto L_08AC6180;
    }
L_08AC6180:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AC6190u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 113u, 0x08A009D4u>(ctx, &aot_mem) && ctx.pc == 0x08AC6190u) goto L_08AC6190;
    return;
L_08AC6190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC6180;
      }
      goto L_08AC61BC;
    }
L_08AC61BC:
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
L_08AC61D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[8] | 0u);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC6218u);
    ctx.gpr[4] = (0u | 32u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6218u) goto L_08AC6218;
    return;
L_08AC6218:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(100));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC625C;
      }
      goto L_08AC6238;
    }
L_08AC6238:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC6254u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 97u, 0x08A008DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC6254u) goto L_08AC6254;
    return;
L_08AC6254:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    goto L_08AC625C;
L_08AC625C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AC62E0;
      }
      goto L_08AC628C;
    }
L_08AC628C:
    ctx.gpr[7] = (0u | 0u);
    goto L_08AC6290;
L_08AC6290:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AC62D8;
      }
      goto L_08AC62A4;
    }
L_08AC62A4:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[9]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[9] = (ctx.gpr[9] >> 30u);
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[9]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[5] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC6290;
      }
      goto L_08AC62D0;
    }
L_08AC62D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC62E0;
      }
      goto L_08AC62D8;
    }
L_08AC62D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08AC6424;
      }
      goto L_08AC62E0;
    }
L_08AC62E0:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC6310;
      }
      goto L_08AC62F4;
    }
L_08AC62F4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC6308;
      }
      goto L_08AC62FC;
    }
L_08AC62FC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08AC6308;
L_08AC6308:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC6420;
      }
      goto L_08AC6310;
    }
L_08AC6310:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC6350;
      }
      goto L_08AC6340;
    }
L_08AC6340:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AC635C;
      }
      goto L_08AC6350;
    }
L_08AC6350:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[5] + ctx.gpr[18]);
    goto L_08AC635C;
L_08AC635C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC639C;
      }
      goto L_08AC6364;
    }
L_08AC6364:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AC6378u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6378u) goto L_08AC6378;
    return;
L_08AC6378:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08AC639C;
      }
      goto L_08AC6388;
    }
L_08AC6388:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC6394u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08AC6394u) goto L_08AC6394;
    return;
L_08AC6394:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AC639C;
L_08AC639C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC63B0;
      }
      goto L_08AC63A8;
    }
L_08AC63A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AC63CC;
      }
      goto L_08AC63B0;
    }
L_08AC63B0:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC63C4u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC63C4u) goto L_08AC63C4;
    return;
L_08AC63C4:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08AC63CC;
L_08AC63CC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
        goto L_08AC63F4;
    }
    goto L_08AC63E0;
L_08AC63E0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC63E0;
      }
      goto L_08AC63F0;
    }
L_08AC63F0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    goto L_08AC63F4;
L_08AC63F4:
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC640C;
      }
      goto L_08AC6404;
    }
L_08AC6404:
    ctx.gpr[31] = (0x08AC640Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC640Cu) goto L_08AC640C;
    return;
L_08AC640C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08AC6420;
L_08AC6420:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
    goto L_08AC6424;
L_08AC6424:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC6448:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(100));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC6500;
      }
      goto L_08AC64A4;
    }
L_08AC64A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08AC64D8;
    }
    goto L_08AC64B8;
L_08AC64B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AC64D4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AC64D4u) goto L_08AC64D4;
    return;
L_08AC64D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08AC64D8;
L_08AC64D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AC64A4;
      }
      goto L_08AC6500;
    }
L_08AC6500:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AC652C;
      }
      goto L_08AC6514;
    }
L_08AC6514:
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AC6524u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC6524u) goto L_08AC6524;
    return;
L_08AC6524:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AC652C;
      }
      goto L_08AC652C;
    }
L_08AC652C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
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
L_08AC6550:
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
          goto L_08AC658C;
      }
      goto L_08AC6574;
    }
L_08AC6574:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC6584u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AC6584u) goto L_08AC6584;
    return;
L_08AC6584:
    ctx.gpr[31] = (0x08AC658Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-856));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AC658Cu) goto L_08AC658C;
    return;
L_08AC658C:
    ctx.gpr[31] = (0x08AC6594u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08AC6594u) goto L_08AC6594;
    return;
L_08AC6594:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AC65A8;
      }
      goto L_08AC65A0;
    }
L_08AC65A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC65AC;
      }
      goto L_08AC65A8;
    }
L_08AC65A8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AC65AC;
L_08AC65AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC65C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6604;
      }
      goto L_08AC65E0;
    }
L_08AC65E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AC65F8;
    }
    goto L_08AC65EC;
L_08AC65EC:
    ctx.gpr[31] = (0x08AC65F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AC65F4u) goto L_08AC65F4;
    return;
L_08AC65F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AC65F8;
L_08AC65F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08AC6604u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 666u, 0x089C6EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AC6604u) goto L_08AC6604;
    return;
L_08AC6604:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC6618:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC664C;
      }
      goto L_08AC6638;
    }
L_08AC6638:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6654;
      }
      goto L_08AC6644;
    }
L_08AC6644:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
      if (branch_taken) {
          goto L_08AC6660;
      }
      goto L_08AC664C;
    }
L_08AC664C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AC666C;
      }
      goto L_08AC6654;
    }
L_08AC6654:
    ctx.gpr[31] = (0x08AC665Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AC665Cu) goto L_08AC665C;
    return;
L_08AC665C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AC6660;
L_08AC6660:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (0x08AC666Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 609u, 0x089C6BF8u>(ctx, &aot_mem) && ctx.pc == 0x08AC666Cu) goto L_08AC666C;
    return;
L_08AC666C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC6680:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC6698u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08AC6698u) goto L_08AC6698;
    return;
L_08AC6698:
    ctx.gpr[31] = (0x08AC66A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC66A0u) goto L_08AC66A0;
    return;
L_08AC66A0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(6)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(7)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x08AC66E4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x08AC66E4u) goto L_08AC66E4;
    return;
L_08AC66E4:
    ctx.gpr[31] = (0x08AC66ECu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x08AC66ECu) goto L_08AC66EC;
    return;
L_08AC66EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AC66FCu);
    ctx.gpr[4] = (ctx.gpr[5] << (ctx.gpr[4] & 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC66FCu) goto L_08AC66FC;
    return;
L_08AC66FC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC670C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC6730u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x08AC6730u) goto L_08AC6730;
    return;
L_08AC6730:
    ctx.gpr[31] = (0x08AC6738u);
    ctx.gpr[4] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x08AC6738u) goto L_08AC6738;
    return;
L_08AC6738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.gpr[31] = (0x08AC6788u);
    ctx.fpr[15] = ctx.fpr[13] + ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x08AC6788u) goto L_08AC6788;
    return;
L_08AC6788:
    ctx.gpr[31] = (0x08AC6790u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 94u, 0x08B0C8ACu>(ctx, &aot_mem) && ctx.pc == 0x08AC6790u) goto L_08AC6790;
    return;
L_08AC6790:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC67E4;
      }
      goto L_08AC67BC;
    }
L_08AC67BC:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08AC67C8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC67C8u) goto L_08AC67C8;
    return;
L_08AC67C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC67E0;
      }
      goto L_08AC67D4;
    }
L_08AC67D4:
    ctx.gpr[31] = (0x08AC67DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC67DCu) goto L_08AC67DC;
    return;
L_08AC67DC:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AC67E0;
L_08AC67E0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08AC67E4;
L_08AC67E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08AC67F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08AC67F0u) goto L_08AC67F0;
    return;
L_08AC67F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AC681Cu);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x08AC681Cu) goto L_08AC681C;
    return;
L_08AC681C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC6838:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC684C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-272));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC688Cu);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 197u, 0x08980D6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC688Cu) goto L_08AC688C;
    return;
L_08AC688C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC68C8;
      }
      goto L_08AC6894;
    }
L_08AC6894:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 142u);
    ctx.gpr[31] = (0x08AC68A8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC68A8u) goto L_08AC68A8;
    return;
L_08AC68A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC68B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC68B4u) goto L_08AC68B4;
    return;
L_08AC68B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC68D0;
      }
      goto L_08AC68C0;
    }
L_08AC68C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC68D8;
      }
      goto L_08AC68C8;
    }
L_08AC68C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC7348;
      }
      goto L_08AC68D0;
    }
L_08AC68D0:
    ctx.gpr[31] = (0x08AC68D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC68D8u) goto L_08AC68D8;
    return;
L_08AC68D8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AC6CB4;
      }
      goto L_08AC68E4;
    }
L_08AC68E4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-836));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-824));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(26));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-820));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[4]);
    goto L_08AC6908;
L_08AC6908:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 178u);
    ctx.gpr[31] = (0x08AC691Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC691Cu) goto L_08AC691C;
    return;
L_08AC691C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AC692Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC692Cu) goto L_08AC692C;
    return;
L_08AC692C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6940;
      }
      goto L_08AC6938;
    }
L_08AC6938:
    ctx.gpr[31] = (0x08AC6940u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6940u) goto L_08AC6940;
    return;
L_08AC6940:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AC6950u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC6950u) goto L_08AC6950;
    return;
L_08AC6950:
    ctx.gpr[31] = (0x08AC6958u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 527u, 0x08AF6C18u>(ctx, &aot_mem) && ctx.pc == 0x08AC6958u) goto L_08AC6958;
    return;
L_08AC6958:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AC696C;
      }
      goto L_08AC6964;
    }
L_08AC6964:
    ctx.gpr[31] = (0x08AC696Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC696Cu) goto L_08AC696C;
    return;
L_08AC696C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 143u);
    ctx.gpr[31] = (0x08AC697Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC697Cu) goto L_08AC697C;
    return;
L_08AC697C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AC6988u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC6988u) goto L_08AC6988;
    return;
L_08AC6988:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC699C;
      }
      goto L_08AC6994;
    }
L_08AC6994:
    ctx.gpr[31] = (0x08AC699Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC699Cu) goto L_08AC699C;
    return;
L_08AC699C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6C7C;
      }
      goto L_08AC69A4;
    }
L_08AC69A4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(25));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AC69B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC69B8u) goto L_08AC69B8;
    return;
L_08AC69B8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC69C8u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC69C8u) goto L_08AC69C8;
    return;
L_08AC69C8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AC69D8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC69D8u) goto L_08AC69D8;
    return;
L_08AC69D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08AC69E4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC69E4u) goto L_08AC69E4;
    return;
L_08AC69E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC69F8;
      }
      goto L_08AC69F0;
    }
L_08AC69F0:
    ctx.gpr[31] = (0x08AC69F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC69F8u) goto L_08AC69F8;
    return;
L_08AC69F8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC6A08u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC6A08u) goto L_08AC6A08;
    return;
L_08AC6A08:
    ctx.gpr[31] = (0x08AC6A10u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 585u, 0x08AF6EE4u>(ctx, &aot_mem) && ctx.pc == 0x08AC6A10u) goto L_08AC6A10;
    return;
L_08AC6A10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6A24;
      }
      goto L_08AC6A1C;
    }
L_08AC6A1C:
    ctx.gpr[31] = (0x08AC6A24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6A24u) goto L_08AC6A24;
    return;
L_08AC6A24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC6A34u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6A34u) goto L_08AC6A34;
    return;
L_08AC6A34:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6B14;
      }
      goto L_08AC6A3C;
    }
L_08AC6A3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[31] = (0x08AC6A48u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6A48u) goto L_08AC6A48;
    return;
L_08AC6A48:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC6A54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AC6A54u) goto L_08AC6A54;
    return;
L_08AC6A54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[2]);
    ctx.gpr[16] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[16] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
        goto L_08AC6AD4;
    }
    goto L_08AC6A74;
L_08AC6A74:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6A94;
      }
      goto L_08AC6A7C;
    }
L_08AC6A7C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC6A8Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AC6A8Cu) goto L_08AC6A8C;
    return;
L_08AC6A8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AC6A94;
L_08AC6A94:
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AC6B14;
      }
      goto L_08AC6AA4;
    }
L_08AC6AA4:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6AC4;
      }
      goto L_08AC6AB4;
    }
L_08AC6AB4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC6AC0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC6AC0u) goto L_08AC6AC0;
    return;
L_08AC6AC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    goto L_08AC6AC4;
L_08AC6AC4:
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC6B14;
      }
      goto L_08AC6AD4;
    }
L_08AC6AD4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[6]);
        goto L_08AC6AFC;
    }
    goto L_08AC6ADC;
L_08AC6ADC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AC6AECu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AC6AECu) goto L_08AC6AEC;
    return;
L_08AC6AEC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[6]);
    goto L_08AC6AFC;
L_08AC6AFC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(180), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(181), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(181));
    ctx.gpr[31] = (0x08AC6B14u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AC5B00;
L_08AC6B14:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC6B20u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6B20u) goto L_08AC6B20;
    return;
L_08AC6B20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6C00;
      }
      goto L_08AC6B28;
    }
L_08AC6B28:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC6B34u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6B34u) goto L_08AC6B34;
    return;
L_08AC6B34:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AC6B40u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AC6B40u) goto L_08AC6B40;
    return;
L_08AC6B40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[18] = (ctx.gpr[17] + ctx.gpr[2]);
    ctx.gpr[16] = (ctx.gpr[18] - ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[16] ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
        goto L_08AC6BC0;
    }
    goto L_08AC6B60;
L_08AC6B60:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6B80;
      }
      goto L_08AC6B68;
    }
L_08AC6B68:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC6B78u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AC6B78u) goto L_08AC6B78;
    return;
L_08AC6B78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    goto L_08AC6B80;
L_08AC6B80:
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AC6C00;
      }
      goto L_08AC6B90;
    }
L_08AC6B90:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6BB0;
      }
      goto L_08AC6BA0;
    }
L_08AC6BA0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC6BACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC6BACu) goto L_08AC6BAC;
    return;
L_08AC6BAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    goto L_08AC6BB0;
L_08AC6BB0:
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC6C00;
      }
      goto L_08AC6BC0;
    }
L_08AC6BC0:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[6]);
        goto L_08AC6BE8;
    }
    goto L_08AC6BC8;
L_08AC6BC8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AC6BD8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AC6BD8u) goto L_08AC6BD8;
    return;
L_08AC6BD8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[6]);
    goto L_08AC6BE8;
L_08AC6BE8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(182), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(183), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(183));
    ctx.gpr[31] = (0x08AC6C00u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AC5B00;
L_08AC6C00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AC6C18u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    goto L_08AC61D8;
L_08AC6C18:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 143u);
    ctx.gpr[31] = (0x08AC6C28u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6C28u) goto L_08AC6C28;
    return;
L_08AC6C28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08AC6C34u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 149u, 0x08984988u>(ctx, &aot_mem) && ctx.pc == 0x08AC6C34u) goto L_08AC6C34;
    return;
L_08AC6C34:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(26));
      if (branch_taken) {
          goto L_08AC6C4C;
      }
      goto L_08AC6C44;
    }
L_08AC6C44:
    ctx.gpr[31] = (0x08AC6C4Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6C4Cu) goto L_08AC6C4C;
    return;
L_08AC6C4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
        goto L_08AC6C64;
    }
    goto L_08AC6C58;
L_08AC6C58:
    ctx.gpr[31] = (0x08AC6C60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6C60u) goto L_08AC6C60;
    return;
L_08AC6C60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    goto L_08AC6C64;
L_08AC6C64:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6C74;
      }
      goto L_08AC6C6C;
    }
L_08AC6C6C:
    ctx.gpr[31] = (0x08AC6C74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6C74u) goto L_08AC6C74;
    return;
L_08AC6C74:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC69A4;
      }
      goto L_08AC6C7C;
    }
L_08AC6C7C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (0u | 142u);
    ctx.gpr[31] = (0x08AC6C8Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6C8Cu) goto L_08AC6C8C;
    return;
L_08AC6C8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08AC6C98u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 149u, 0x08984988u>(ctx, &aot_mem) && ctx.pc == 0x08AC6C98u) goto L_08AC6C98;
    return;
L_08AC6C98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6CAC;
      }
      goto L_08AC6CA4;
    }
L_08AC6CA4:
    ctx.gpr[31] = (0x08AC6CACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6CACu) goto L_08AC6CAC;
    return;
L_08AC6CAC:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AC6908;
      }
      goto L_08AC6CB4;
    }
L_08AC6CB4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 144u);
    ctx.gpr[31] = (0x08AC6CC4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6CC4u) goto L_08AC6CC4;
    return;
L_08AC6CC4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC6CD4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC6CD4u) goto L_08AC6CD4;
    return;
L_08AC6CD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
      if (branch_taken) {
          goto L_08AC6CEC;
      }
      goto L_08AC6CE4;
    }
L_08AC6CE4:
    ctx.gpr[31] = (0x08AC6CECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6CECu) goto L_08AC6CEC;
    return;
L_08AC6CEC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6D9C;
      }
      goto L_08AC6CF4;
    }
L_08AC6CF4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AC6D04u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D04u) goto L_08AC6D04;
    return;
L_08AC6D04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (0x08AC6D10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D10u) goto L_08AC6D10;
    return;
L_08AC6D10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6D24;
      }
      goto L_08AC6D1C;
    }
L_08AC6D1C:
    ctx.gpr[31] = (0x08AC6D24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D24u) goto L_08AC6D24;
    return;
L_08AC6D24:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6D58;
      }
      goto L_08AC6D2C;
    }
L_08AC6D2C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[31] = (0x08AC6D3Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC6D3Cu) goto L_08AC6D3C;
    return;
L_08AC6D3C:
    ctx.gpr[31] = (0x08AC6D44u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 747u, 0x08AF768Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D44u) goto L_08AC6D44;
    return;
L_08AC6D44:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AC6D58;
      }
      goto L_08AC6D50;
    }
L_08AC6D50:
    ctx.gpr[31] = (0x08AC6D58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D58u) goto L_08AC6D58;
    return;
L_08AC6D58:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-816));
    ctx.gpr[31] = (0x08AC6D64u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D64u) goto L_08AC6D64;
    return;
L_08AC6D64:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6D9C;
      }
      goto L_08AC6D70;
    }
L_08AC6D70:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(104));
    ctx.gpr[31] = (0x08AC6D80u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC6D80u) goto L_08AC6D80;
    return;
L_08AC6D80:
    ctx.gpr[31] = (0x08AC6D88u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 861u, 0x08AF7BE0u>(ctx, &aot_mem) && ctx.pc == 0x08AC6D88u) goto L_08AC6D88;
    return;
L_08AC6D88:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AC6D9C;
      }
      goto L_08AC6D94;
    }
L_08AC6D94:
    ctx.gpr[31] = (0x08AC6D9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6D9Cu) goto L_08AC6D9C;
    return;
L_08AC6D9C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 145u);
    ctx.gpr[31] = (0x08AC6DACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6DACu) goto L_08AC6DAC;
    return;
L_08AC6DAC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC6DB8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC6DB8u) goto L_08AC6DB8;
    return;
L_08AC6DB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6DCC;
      }
      goto L_08AC6DC4;
    }
L_08AC6DC4:
    ctx.gpr[31] = (0x08AC6DCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6DCCu) goto L_08AC6DCC;
    return;
L_08AC6DCC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6E18;
      }
      goto L_08AC6DD4;
    }
L_08AC6DD4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(108));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AC6DE4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6DE4u) goto L_08AC6DE4;
    return;
L_08AC6DE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (0x08AC6DF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6DF0u) goto L_08AC6DF0;
    return;
L_08AC6DF0:
    ctx.gpr[31] = (0x08AC6DF8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC6DF8u) goto L_08AC6DF8;
    return;
L_08AC6DF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6E0C;
      }
      goto L_08AC6E04;
    }
L_08AC6E04:
    ctx.gpr[31] = (0x08AC6E0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6E0Cu) goto L_08AC6E0C;
    return;
L_08AC6E0C:
    ctx.gpr[4] = (0u < ctx.gpr[16] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AC6E18;
L_08AC6E18:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 146u);
    ctx.gpr[31] = (0x08AC6E28u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6E28u) goto L_08AC6E28;
    return;
L_08AC6E28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC6E34u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC6E34u) goto L_08AC6E34;
    return;
L_08AC6E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6E48;
      }
      goto L_08AC6E40;
    }
L_08AC6E40:
    ctx.gpr[31] = (0x08AC6E48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6E48u) goto L_08AC6E48;
    return;
L_08AC6E48:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6E84;
      }
      goto L_08AC6E50;
    }
L_08AC6E50:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-808));
    ctx.gpr[31] = (0x08AC6E5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6E5Cu) goto L_08AC6E5C;
    return;
L_08AC6E5C:
    ctx.gpr[31] = (0x08AC6E64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC6E64u) goto L_08AC6E64;
    return;
L_08AC6E64:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-804));
    ctx.gpr[31] = (0x08AC6E74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6E74u) goto L_08AC6E74;
    return;
L_08AC6E74:
    ctx.gpr[31] = (0x08AC6E7Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC6E7Cu) goto L_08AC6E7C;
    return;
L_08AC6E7C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(68), ctx.gpr[2]);
    goto L_08AC6E84;
L_08AC6E84:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 147u);
    ctx.gpr[31] = (0x08AC6E94u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6E94u) goto L_08AC6E94;
    return;
L_08AC6E94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC6EA0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC6EA0u) goto L_08AC6EA0;
    return;
L_08AC6EA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6EB4;
      }
      goto L_08AC6EAC;
    }
L_08AC6EAC:
    ctx.gpr[31] = (0x08AC6EB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6EB4u) goto L_08AC6EB4;
    return;
L_08AC6EB4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6FC0;
      }
      goto L_08AC6EBC;
    }
L_08AC6EBC:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AC6ECCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6ECCu) goto L_08AC6ECC;
    return;
L_08AC6ECC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[31] = (0x08AC6ED8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6ED8u) goto L_08AC6ED8;
    return;
L_08AC6ED8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6EEC;
      }
      goto L_08AC6EE4;
    }
L_08AC6EE4:
    ctx.gpr[31] = (0x08AC6EECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6EECu) goto L_08AC6EEC;
    return;
L_08AC6EEC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6FC0;
      }
      goto L_08AC6EF4;
    }
L_08AC6EF4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(132));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[31] = (0x08AC6F04u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 694u, 0x08B66ED0u>(ctx, &aot_mem) && ctx.pc == 0x08AC6F04u) goto L_08AC6F04;
    return;
L_08AC6F04:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(52));
    if (ctx.gpr[16] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
        goto L_08AC6FB0;
    }
    goto L_08AC6F14;
L_08AC6F14:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(184), static_cast<std::uint8_t>(0u));
    goto L_08AC6F24;
L_08AC6F24:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC6F4C;
      }
      goto L_08AC6F2C;
    }
L_08AC6F2C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AC6F4C;
      }
      goto L_08AC6F38;
    }
L_08AC6F38:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AC6F24;
      }
      goto L_08AC6F4C;
    }
L_08AC6F4C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6F94;
      }
      goto L_08AC6F54;
    }
L_08AC6F54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (ctx.gpr[16] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
        goto L_08AC6FB0;
    }
    goto L_08AC6F64;
L_08AC6F64:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC6F84;
      }
      goto L_08AC6F74;
    }
L_08AC6F74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AC6F80u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08AC6F80u) goto L_08AC6F80;
    return;
L_08AC6F80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(56)));
    goto L_08AC6F84;
L_08AC6F84:
    ctx.gpr[5] = (ctx.gpr[17] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC6FAC;
      }
      goto L_08AC6F94;
    }
L_08AC6F94:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(185), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(186), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(186));
    ctx.gpr[31] = (0x08AC6FACu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    goto L_08AC5880;
L_08AC6FAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    goto L_08AC6FB0;
L_08AC6FB0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC6FC0;
      }
      goto L_08AC6FB8;
    }
L_08AC6FB8:
    ctx.gpr[31] = (0x08AC6FC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6FC0u) goto L_08AC6FC0;
    return;
L_08AC6FC0:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 148u);
    ctx.gpr[31] = (0x08AC6FD0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6FD0u) goto L_08AC6FD0;
    return;
L_08AC6FD0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC6FDCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC6FDCu) goto L_08AC6FDC;
    return;
L_08AC6FDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC6FF0;
      }
      goto L_08AC6FE8;
    }
L_08AC6FE8:
    ctx.gpr[31] = (0x08AC6FF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC6FF0u) goto L_08AC6FF0;
    return;
L_08AC6FF0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC708C;
      }
      goto L_08AC6FF8;
    }
L_08AC6FF8:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-800));
    ctx.gpr[31] = (0x08AC7004u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7004u) goto L_08AC7004;
    return;
L_08AC7004:
    ctx.gpr[31] = (0x08AC700Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC700Cu) goto L_08AC700C;
    return;
L_08AC700C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-796));
    ctx.gpr[31] = (0x08AC701Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC701Cu) goto L_08AC701C;
    return;
L_08AC701C:
    ctx.gpr[31] = (0x08AC7024u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC7024u) goto L_08AC7024;
    return;
L_08AC7024:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-792));
    ctx.gpr[31] = (0x08AC7034u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7034u) goto L_08AC7034;
    return;
L_08AC7034:
    ctx.gpr[31] = (0x08AC703Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC703Cu) goto L_08AC703C;
    return;
L_08AC703C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-788));
    ctx.gpr[31] = (0x08AC704Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC704Cu) goto L_08AC704C;
    return;
L_08AC704C:
    ctx.gpr[31] = (0x08AC7054u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC7054u) goto L_08AC7054;
    return;
L_08AC7054:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(148));
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    ctx.gpr[6] = (ctx.gpr[18] & 255u);
    ctx.gpr[7] = (ctx.gpr[21] & 255u);
    ctx.gpr[31] = (0x08AC706Cu);
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC706Cu) goto L_08AC706C;
    return;
L_08AC706C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(149)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(72), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(73), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(151)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(74), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(75), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC708C;
L_08AC708C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 149u);
    ctx.gpr[31] = (0x08AC709Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC709Cu) goto L_08AC709C;
    return;
L_08AC709C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC70A8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC70A8u) goto L_08AC70A8;
    return;
L_08AC70A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC70BC;
      }
      goto L_08AC70B4;
    }
L_08AC70B4:
    ctx.gpr[31] = (0x08AC70BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC70BCu) goto L_08AC70BC;
    return;
L_08AC70BC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7158;
      }
      goto L_08AC70C4;
    }
L_08AC70C4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-800));
    ctx.gpr[31] = (0x08AC70D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC70D0u) goto L_08AC70D0;
    return;
L_08AC70D0:
    ctx.gpr[31] = (0x08AC70D8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC70D8u) goto L_08AC70D8;
    return;
L_08AC70D8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-796));
    ctx.gpr[31] = (0x08AC70E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC70E8u) goto L_08AC70E8;
    return;
L_08AC70E8:
    ctx.gpr[31] = (0x08AC70F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC70F0u) goto L_08AC70F0;
    return;
L_08AC70F0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-792));
    ctx.gpr[31] = (0x08AC7100u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7100u) goto L_08AC7100;
    return;
L_08AC7100:
    ctx.gpr[31] = (0x08AC7108u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC7108u) goto L_08AC7108;
    return;
L_08AC7108:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-788));
    ctx.gpr[31] = (0x08AC7118u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7118u) goto L_08AC7118;
    return;
L_08AC7118:
    ctx.gpr[31] = (0x08AC7120u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC7120u) goto L_08AC7120;
    return;
L_08AC7120:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(152));
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    ctx.gpr[6] = (ctx.gpr[18] & 255u);
    ctx.gpr[7] = (ctx.gpr[21] & 255u);
    ctx.gpr[31] = (0x08AC7138u);
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08AC7138u) goto L_08AC7138;
    return;
L_08AC7138:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(153)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(76), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(154)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(77), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(155)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(78), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(79), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AC7158;
L_08AC7158:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 150u);
    ctx.gpr[31] = (0x08AC7168u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7168u) goto L_08AC7168;
    return;
L_08AC7168:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC7174u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC7174u) goto L_08AC7174;
    return;
L_08AC7174:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC7188;
      }
      goto L_08AC7180;
    }
L_08AC7180:
    ctx.gpr[31] = (0x08AC7188u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7188u) goto L_08AC7188;
    return;
L_08AC7188:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7214;
      }
      goto L_08AC7190;
    }
L_08AC7190:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-864)));
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-784));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-860)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC71A8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC71A8u) goto L_08AC71A8;
    return;
L_08AC71A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[28] + static_cast<std::uint32_t>(-780));
      if (branch_taken) {
          goto L_08AC71D4;
      }
      goto L_08AC71B0;
    }
L_08AC71B0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC71BCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC71BCu) goto L_08AC71BC;
    return;
L_08AC71BC:
    ctx.gpr[31] = (0x08AC71C4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08AC71C4u) goto L_08AC71C4;
    return;
L_08AC71C4:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AC71D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08AC71D0u) goto L_08AC71D0;
    return;
L_08AC71D0:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AC71D4;
L_08AC71D4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC71E0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC71E0u) goto L_08AC71E0;
    return;
L_08AC71E0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC720C;
      }
      goto L_08AC71E8;
    }
L_08AC71E8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AC71F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC71F4u) goto L_08AC71F4;
    return;
L_08AC71F4:
    ctx.gpr[31] = (0x08AC71FCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 985u, 0x08B57BACu>(ctx, &aot_mem) && ctx.pc == 0x08AC71FCu) goto L_08AC71FC;
    return;
L_08AC71FC:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AC7208u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08AC7208u) goto L_08AC7208;
    return;
L_08AC7208:
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AC720C;
L_08AC720C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    goto L_08AC7214;
L_08AC7214:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 151u);
    ctx.gpr[31] = (0x08AC7224u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7224u) goto L_08AC7224;
    return;
L_08AC7224:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC7230u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC7230u) goto L_08AC7230;
    return;
L_08AC7230:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC7244;
      }
      goto L_08AC723C;
    }
L_08AC723C:
    ctx.gpr[31] = (0x08AC7244u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7244u) goto L_08AC7244;
    return;
L_08AC7244:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC72C4;
      }
      goto L_08AC724C;
    }
L_08AC724C:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(156));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AC7260u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7260u) goto L_08AC7260;
    return;
L_08AC7260:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[31] = (0x08AC726Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC726Cu) goto L_08AC726C;
    return;
L_08AC726C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u < ctx.gpr[2] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC7280;
      }
      goto L_08AC7278;
    }
L_08AC7278:
    ctx.gpr[31] = (0x08AC7280u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7280u) goto L_08AC7280;
    return;
L_08AC7280:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC72C0;
      }
      goto L_08AC7288;
    }
L_08AC7288:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(168));
    ctx.gpr[5] = (0u | 171u);
    ctx.gpr[31] = (0x08AC7298u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7298u) goto L_08AC7298;
    return;
L_08AC7298:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (0x08AC72A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC72A4u) goto L_08AC72A4;
    return;
L_08AC72A4:
    ctx.gpr[31] = (0x08AC72ACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC72ACu) goto L_08AC72AC;
    return;
L_08AC72AC:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] & 65535u);
      if (branch_taken) {
          goto L_08AC72C0;
      }
      goto L_08AC72B8;
    }
L_08AC72B8:
    ctx.gpr[31] = (0x08AC72C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC72C0u) goto L_08AC72C0;
    return;
L_08AC72C0:
    aot_mem.aot_store16(ctx.gpr[20] + static_cast<std::uint32_t>(96), static_cast<std::uint16_t>(ctx.gpr[16]));
    goto L_08AC72C4;
L_08AC72C4:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 152u);
    ctx.gpr[31] = (0x08AC72D4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 913u, 0x08AF7E6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC72D4u) goto L_08AC72D4;
    return;
L_08AC72D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AC72E0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 125u, 0x08984834u>(ctx, &aot_mem) && ctx.pc == 0x08AC72E0u) goto L_08AC72E0;
    return;
L_08AC72E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AC72F4;
      }
      goto L_08AC72EC;
    }
L_08AC72EC:
    ctx.gpr[31] = (0x08AC72F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC72F4u) goto L_08AC72F4;
    return;
L_08AC72F4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7344;
      }
      goto L_08AC72FC;
    }
L_08AC72FC:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-776));
    ctx.gpr[31] = (0x08AC7308u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7308u) goto L_08AC7308;
    return;
L_08AC7308:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7320;
      }
      goto L_08AC7314;
    }
L_08AC7314:
    ctx.gpr[31] = (0x08AC731Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC731Cu) goto L_08AC731C;
    return;
L_08AC731C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(88), ctx.gpr[2]);
    goto L_08AC7320;
L_08AC7320:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-764));
    ctx.gpr[31] = (0x08AC732Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 273u, 0x0898504Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC732Cu) goto L_08AC732C;
    return;
L_08AC732C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7344;
      }
      goto L_08AC7338;
    }
L_08AC7338:
    ctx.gpr[31] = (0x08AC7340u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08AC7340u) goto L_08AC7340;
    return;
L_08AC7340:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(92), ctx.gpr[2]);
    goto L_08AC7344;
L_08AC7344:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AC7348;
L_08AC7348:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7380:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC73A8u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC73A8u) goto L_08AC73A8;
    return;
L_08AC73A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AC73B4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AC73B4u) goto L_08AC73B4;
    return;
L_08AC73B4:
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(472)));
    ctx.set_fpu_condition((ctx.fpr[17] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08AC73F0;
      }
      goto L_08AC73E8;
    }
L_08AC73E8:
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    goto L_08AC73F0;
L_08AC73F0:
    ctx.set_fpu_condition((ctx.fpr[16] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC7408;
      }
      goto L_08AC7400;
    }
L_08AC7400:
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    goto L_08AC7408;
L_08AC7408:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7420;
      }
      goto L_08AC7414;
    }
L_08AC7414:
    ctx.gpr[5] = (ctx.gpr[5] | 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(472), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AC742C;
      }
      goto L_08AC7420;
    }
L_08AC7420:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(472), ctx.gpr[5]);
    goto L_08AC742C;
L_08AC742C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[17]) || std::isnan(ctx.fpr[12])) && ctx.fpr[17] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (16384u << 16u);
      if (branch_taken) {
          goto L_08AC7480;
      }
      goto L_08AC743C;
    }
L_08AC743C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[12])) && ctx.fpr[15] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (16384u << 16u);
      if (branch_taken) {
          goto L_08AC7480;
      }
      goto L_08AC744C;
    }
L_08AC744C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[12])) && ctx.fpr[14] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (16384u << 16u);
      if (branch_taken) {
          goto L_08AC7480;
      }
      goto L_08AC745C;
    }
L_08AC745C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (16384u << 16u);
      if (branch_taken) {
          goto L_08AC7480;
      }
      goto L_08AC746C;
    }
L_08AC746C:
    ctx.gpr[5] = (49152u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AC74B4;
      }
      goto L_08AC7480;
    }
L_08AC7480:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(2212), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(2216), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(2220), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(2224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AC74B4;
L_08AC74B4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC74CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC74F4u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC74F4u) goto L_08AC74F4;
    return;
L_08AC74F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AC7500u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AC7500u) goto L_08AC7500;
    return;
L_08AC7500:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC758C;
      }
      goto L_08AC750C;
    }
L_08AC750C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(468)));
    ctx.gpr[7] = (16384u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC758C;
      }
      goto L_08AC7520;
    }
L_08AC7520:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(2220));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(2212));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC7584;
      }
      goto L_08AC7544;
    }
L_08AC7544:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08AC7588;
    }
    goto L_08AC7558;
L_08AC7558:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08AC7588;
    }
    goto L_08AC7570;
L_08AC7570:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC7588;
      }
      goto L_08AC7584;
    }
L_08AC7584:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AC7588;
L_08AC7588:
    ctx.gpr[5] = (ctx.gpr[4] & 255u);
    goto L_08AC758C;
L_08AC758C:
    ctx.gpr[4] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC75B8;
      }
      goto L_08AC75B0;
    }
L_08AC75B0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AC7600;
      }
      goto L_08AC75B8;
    }
L_08AC75B8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC75E4;
      }
      goto L_08AC75D8;
    }
L_08AC75D8:
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC7600;
      }
      goto L_08AC75E4;
    }
L_08AC75E4:
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7600;
      }
      goto L_08AC75FC;
    }
L_08AC75FC:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AC7600;
L_08AC7600:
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
L_08AC7618:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC7640u);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7640u) goto L_08AC7640;
    return;
L_08AC7640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AC764Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AC764Cu) goto L_08AC764C;
    return;
L_08AC764C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC767C;
      }
      goto L_08AC7658;
    }
L_08AC7658:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(468)));
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7674;
      }
      goto L_08AC766C;
    }
L_08AC766C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC7680;
      }
      goto L_08AC7674;
    }
L_08AC7674:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC7680;
      }
      goto L_08AC767C;
    }
L_08AC767C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AC7680;
L_08AC7680:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC76A4;
      }
      goto L_08AC769C;
    }
L_08AC769C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC76EC;
      }
      goto L_08AC76A4;
    }
L_08AC76A4:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC76D0;
      }
      goto L_08AC76C4;
    }
L_08AC76C4:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC76EC;
      }
      goto L_08AC76D0;
    }
L_08AC76D0:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC76EC;
      }
      goto L_08AC76E8;
    }
L_08AC76E8:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AC76EC;
L_08AC76EC:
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
L_08AC7704:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC772Cu);
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC772Cu) goto L_08AC772C;
    return;
L_08AC772C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[31] = (0x08AC7738u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 475u, 0x08B66048u>(ctx, &aot_mem) && ctx.pc == 0x08AC7738u) goto L_08AC7738;
    return;
L_08AC7738:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7764;
      }
      goto L_08AC7744;
    }
L_08AC7744:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(472)));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC775C;
      }
      goto L_08AC7754;
    }
L_08AC7754:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AC7768;
      }
      goto L_08AC775C;
    }
L_08AC775C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC7768;
      }
      goto L_08AC7764;
    }
L_08AC7764:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AC7768;
L_08AC7768:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(524)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC778C;
      }
      goto L_08AC7784;
    }
L_08AC7784:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC77D4;
      }
      goto L_08AC778C;
    }
L_08AC778C:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(518));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(521)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AC77B8;
      }
      goto L_08AC77AC;
    }
L_08AC77AC:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AC77D4;
      }
      goto L_08AC77B8;
    }
L_08AC77B8:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(518)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(521), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC77D4;
      }
      goto L_08AC77D0;
    }
L_08AC77D0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(518), static_cast<std::uint16_t>(0u));
    goto L_08AC77D4;
L_08AC77D4:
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
L_08AC77EC:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AC780C;
      }
      goto L_08AC7804;
    }
L_08AC7804:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08AC780C;
      }
      goto L_08AC780C;
    }
L_08AC780C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7814:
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
L_08AC783C:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
L_08AC7854:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
L_08AC786C:
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[6]);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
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
L_08AC7888:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC78A8;
      }
      goto L_08AC78A0;
    }
L_08AC78A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC78A8;
      }
      goto L_08AC78A8;
    }
L_08AC78A8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC78B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC78CC;
      }
      goto L_08AC78C4;
    }
L_08AC78C4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AC78CC;
      }
      goto L_08AC78CC;
    }
L_08AC78CC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC78D4:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC78F8:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::cos(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC791C:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<0u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7944:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3FC90FDBu);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] < -1.0f ? -1.0f : (vfpu_s[i] > 1.0f ? 1.0f : vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::asin(vfpu_s[i]) * 0.63661977236758134308f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<64u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7970:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC797C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7990:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC79A0:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC79BC:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 2u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC79D8:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC79F0:
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A00:
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A1C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A24:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A2C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A34:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7A58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08AC7A7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08AC7A7Cu) goto L_08AC7A7C;
    return;
L_08AC7A7C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AC7A90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08AC7A90u) goto L_08AC7A90;
    return;
L_08AC7A90:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7AA0:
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
L_08AC7ABC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7AC4:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7ACC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7ADC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (ctx.gpr[4] & ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7AEC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7AF4:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7AFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 4u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 6u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[2] = (ctx.gpr[4] ^ 14u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[2] = (ctx.gpr[4] & 14u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] >> 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B54:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[5] = (ctx.gpr[5] & 31u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[2] = (ctx.gpr[4] & 496u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] >> 4u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B84:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B8C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B94:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7B9C:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7BA4:
    ctx.gpr[6] = (ctx.gpr[5] << 4u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] << 6u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7BD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC7BE4u);
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08AC7BE4u) goto L_08AC7BE4;
    return;
L_08AC7BE4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7BF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC7C00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AC7C00u) goto L_08AC7C00;
    return;
L_08AC7C00:
    ctx.gpr[2] = (ctx.gpr[2] & 65535u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7C10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AC7C34u);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AC7C34u) goto L_08AC7C34;
    return;
L_08AC7C34:
    ctx.gpr[6] = (ctx.gpr[17] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AC7C48u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7C48u) goto L_08AC7C48;
    return;
L_08AC7C48:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7C88:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<33u>(ctx.gpr[9]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[10]);
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<96u, 1u>(vfpu_value); }
    { const std::uint16_t vfpu_half = 22080u;
      const std::uint32_t vfpu_sign = static_cast<std::uint32_t>(vfpu_half & 0x8000u) << 16u;
      std::uint32_t vfpu_exponent = (vfpu_half >> 10u) & 0x1Fu;
      std::uint32_t vfpu_mantissa = vfpu_half & 0x03FFu;
      std::uint32_t vfpu_bits = 0u;
      if (vfpu_exponent == 0u) {
        if (vfpu_mantissa == 0u) vfpu_bits = vfpu_sign;
        else {
          std::uint32_t shift = 0u;
          while ((vfpu_mantissa & 0x0400u) == 0u) { vfpu_mantissa <<= 1u; ++shift; }
          vfpu_mantissa &= 0x03FFu;
          vfpu_bits = vfpu_sign | ((113u - shift) << 23u) | (vfpu_mantissa << 13u);
        }
      } else if (vfpu_exponent == 31u) {
        vfpu_bits = vfpu_sign | 0x7F800000u | (vfpu_mantissa << 13u);
      } else {
        vfpu_bits = vfpu_sign | ((vfpu_exponent + 112u) << 23u) | (vfpu_mantissa << 13u);
      }
      const float vfpu_value[1]{std::bit_cast<float>(vfpu_bits)};
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 2u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<2u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(3u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 2u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 2u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<32u, 1u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<1u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(0u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 1u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<66u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<66u, 96u, 1u, 2u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<66u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmov_ct<66u, 98u, 1u, 0u, false>();
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
L_08AC7CCC:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[8]);
    ctx.set_vfpu_scalar_bits_ct<33u>(ctx.gpr[9]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[10]);
    { float vfpu_value[4]{};
      ctx.write_vfpu_vector_with_destination_prefix_ct<96u, 1u>(vfpu_value); }
    { const std::uint16_t vfpu_half = 22080u;
      const std::uint32_t vfpu_sign = static_cast<std::uint32_t>(vfpu_half & 0x8000u) << 16u;
      std::uint32_t vfpu_exponent = (vfpu_half >> 10u) & 0x1Fu;
      std::uint32_t vfpu_mantissa = vfpu_half & 0x03FFu;
      std::uint32_t vfpu_bits = 0u;
      if (vfpu_exponent == 0u) {
        if (vfpu_mantissa == 0u) vfpu_bits = vfpu_sign;
        else {
          std::uint32_t shift = 0u;
          while ((vfpu_mantissa & 0x0400u) == 0u) { vfpu_mantissa <<= 1u; ++shift; }
          vfpu_mantissa &= 0x03FFu;
          vfpu_bits = vfpu_sign | ((113u - shift) << 23u) | (vfpu_mantissa << 13u);
        }
      } else if (vfpu_exponent == 31u) {
        vfpu_bits = vfpu_sign | 0x7F800000u | (vfpu_mantissa << 13u);
      } else {
        vfpu_bits = vfpu_sign | ((vfpu_exponent + 112u) << 23u) | (vfpu_mantissa << 13u);
      }
      const float vfpu_value[1]{std::bit_cast<float>(vfpu_bits)};
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<1u, 2u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<2u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(3u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 2u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<2u, 2u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_ct<32u, 1u>(vfpu_s);
      ctx.apply_vfpu_source_prefix_ct<1u, 0u>(vfpu_s);
      const float vfpu_scale = std::ldexp(1.0f, -static_cast<int>(0u));
      for (std::uint32_t vfpu_i = 0; vfpu_i < 1u; ++vfpu_i) {
        const auto vfpu_integer = static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(vfpu_s[vfpu_i]));
        vfpu_d[vfpu_i] = static_cast<float>(vfpu_integer) * vfpu_scale;
      }
      ctx.write_vfpu_vector_with_destination_prefix_ct<66u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmp_ct<66u, 96u, 1u, 2u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<66u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vcmov_ct<66u, 98u, 1u, 0u, false>();
    { float vfpu_value[4]{1.0f, 1.0f, 1.0f, 1.0f};
      ctx.write_vfpu_vector_with_destination_prefix_ct<98u, 1u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<2u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
L_08AC7D10:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D18:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(264)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D20:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D28:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D30:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(148), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D38:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(149))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D40:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(149), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D48:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(151), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D50:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D58:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D60:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(680), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D68:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[5] << 6u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D78:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[2] = (ctx.gpr[4] & 4u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D88:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7D90:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1929))))));
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1396));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7DAC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2076)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7DB4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7DBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AC7DD8;
      }
      goto L_08AC7DCC;
    }
L_08AC7DCC:
    ctx.gpr[6] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AC7DDC;
      }
      goto L_08AC7DD8;
    }
L_08AC7DD8:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AC7DDC;
L_08AC7DDC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7DE4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2244)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7DEC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1360)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7DF4:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(460)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7E18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[2] = (ctx.gpr[4] & 256u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7E28:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2196)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7E30:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(2196), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AC7E38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[6] << 16u);
    ctx.gpr[18] = (ctx.gpr[7] << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 16u));
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[6] = (0u | 57u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AC7E98;
      }
      goto L_08AC7E78;
    }
L_08AC7E78:
    ctx.gpr[5] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AC7E98;
      }
      goto L_08AC7E84;
    }
L_08AC7E84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(640)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AC7EA0;
      }
      goto L_08AC7E90;
    }
L_08AC7E90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7EA8;
      }
      goto L_08AC7E98;
    }
L_08AC7E98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7F6C;
      }
      goto L_08AC7EA0;
    }
L_08AC7EA0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7EBC;
      }
      goto L_08AC7EA8;
    }
L_08AC7EA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    ctx.gpr[20] = (0u | 30u);
      if (branch_taken) {
          goto L_08AC7EC4;
      }
      goto L_08AC7EB4;
    }
L_08AC7EB4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7EF4;
      }
      goto L_08AC7EBC;
    }
L_08AC7EBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7F6C;
      }
      goto L_08AC7EC4;
    }
L_08AC7EC4:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AC7EF4;
      }
      goto L_08AC7ECC;
    }
L_08AC7ECC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC7EDCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 93u, 0x08AC843Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7EDCu) goto L_08AC7EDC;
    return;
L_08AC7EDC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7EEC;
      }
      goto L_08AC7EE4;
    }
L_08AC7EE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7EF4;
      }
      goto L_08AC7EEC;
    }
L_08AC7EEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7F6C;
      }
      goto L_08AC7EF4;
    }
L_08AC7EF4:
    ctx.gpr[31] = (0x08AC7EFCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC7EFCu) goto L_08AC7EFC;
    return;
L_08AC7EFC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AC7F08u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 68u, 0x08AC8310u>(ctx, &aot_mem) && ctx.pc == 0x08AC7F08u) goto L_08AC7F08;
    return;
L_08AC7F08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AC7F24u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 60u, 0x08AC82D0u>(ctx, &aot_mem) && ctx.pc == 0x08AC7F24u) goto L_08AC7F24;
    return;
L_08AC7F24:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7F34;
      }
      goto L_08AC7F2C;
    }
L_08AC7F2C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(640), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AC7F4C;
      }
      goto L_08AC7F34;
    }
L_08AC7F34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AC7F48;
      }
      goto L_08AC7F40;
    }
L_08AC7F40:
    ctx.gpr[31] = (0x08AC7F48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 37u, 0x08AC81DCu>(ctx, &aot_mem) && ctx.pc == 0x08AC7F48u) goto L_08AC7F48;
    return;
L_08AC7F48:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(2196), ctx.gpr[16]);
    goto L_08AC7F4C;
L_08AC7F4C:
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AC7F6C;
      }
      goto L_08AC7F54;
    }
L_08AC7F54:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AC7F64u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 68u, 0x08A08B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AC7F64u) goto L_08AC7F64;
    return;
L_08AC7F64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AC7F6C;
      }
      goto L_08AC7F6C;
    }
L_08AC7F6C:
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
L_08AC7F8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (0u | 39u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AC7FF0;
      }
      goto L_08AC7FBC;
    }
L_08AC7FBC:
    ctx.gpr[4] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 43u);
      if (branch_taken) {
          goto L_08AC7FF0;
      }
      goto L_08AC7FC8;
    }
L_08AC7FC8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 44u);
      if (branch_taken) {
          goto L_08AC7FF0;
      }
      goto L_08AC7FD0;
    }
L_08AC7FD0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 45u);
      if (branch_taken) {
          goto L_08AC7FF0;
      }
      goto L_08AC7FD8;
    }
L_08AC7FD8:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 53u);
      if (branch_taken) {
          goto L_08AC7FF0;
      }
      goto L_08AC7FE0;
    }
L_08AC7FE0:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AC7FF0;
      }
      goto L_08AC7FE8;
    }
L_08AC7FE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 3u, 0x08AC8014u>(ctx, &aot_mem); return;
      }
      goto L_08AC7FF0;
    }
L_08AC7FF0:
    ctx.gpr[31] = (0x08AC7FF8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 438u, 0x088E34ECu>(ctx, &aot_mem) && ctx.pc == 0x08AC7FF8u) goto L_08AC7FF8;
    return;
L_08AC7FF8:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.pc = 0x08AC8000u; return;
}

void recomp_unit_0176(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0176_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_176(Runtime &runtime) {
    runtime.register_generated_unit(176u, 0x08AC4000u, 16384u, &recomp_unit_0176, &recomp_unit_0176_entry);
    runtime.register_function(0x08AC4000u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC400Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4014u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC401Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4024u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4030u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4040u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4048u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC404Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4054u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4074u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4098u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC40F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4100u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC410Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4118u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4120u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4128u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4134u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4140u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4148u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC415Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4168u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4174u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC417Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4184u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC41F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4200u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC420Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4214u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4218u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4220u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC423Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4268u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4278u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4280u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC42F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4300u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4308u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4310u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4318u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4328u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4330u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4338u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4340u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4348u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4350u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4358u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4360u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4368u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4370u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4378u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4380u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4388u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4394u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC439Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC43F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4400u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4408u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4410u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4418u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4420u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4428u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC443Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4448u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4450u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4454u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC445Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4468u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4470u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4474u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC447Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4484u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC449Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44C8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC44F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4508u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4510u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4518u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4520u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC452Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4534u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC453Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4544u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4558u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4560u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4568u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4570u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4578u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4580u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4588u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4590u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4598u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC45F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC460Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4618u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4620u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4638u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4640u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4658u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4660u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4678u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4680u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4694u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC46A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC46B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC46B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC46C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC46D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC46F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC472Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4738u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4740u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4748u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4758u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4760u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4778u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4788u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4790u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4794u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC479Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC47F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4808u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4818u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4820u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4824u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4830u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC483Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4844u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC484Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4850u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4858u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4860u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4874u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC48FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4908u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4914u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC491Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4920u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4938u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC493Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4948u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4958u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4964u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC496Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4970u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC499Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC49FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A0Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A5Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A80u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A88u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4A9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AA4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AB8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AC0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4ADCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4AF8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4B44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4B50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4B58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4B6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4B94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4BB0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C04u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C18u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C2Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C88u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4C9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CA4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CB8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CCCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CE0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4CF8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D0Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D18u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D20u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D2Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D5Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D84u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4D98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DB0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DD8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DE0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DE8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4DFCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E20u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E28u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E5Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E70u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E80u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4E98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EC0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4ECCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4ED4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EE0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EE8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4EF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F04u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F14u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F38u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F60u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F68u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4F9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FA8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FD8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC4FF8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5008u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5018u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5020u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5028u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5034u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5048u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5050u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5060u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC506Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5074u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5080u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5088u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5090u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5094u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC50F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5100u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC510Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5114u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5118u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5128u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5138u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5140u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5148u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5154u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5160u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5168u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5170u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5178u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC518Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC51BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC51D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC51D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC51E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC51F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC51FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5208u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5218u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5228u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5230u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5238u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC524Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5254u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC525Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5264u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC526Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5278u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5280u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC528Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5298u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC52FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5304u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC530Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5314u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC531Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5328u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5334u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5340u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5350u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5358u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5364u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5374u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC537Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5388u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5390u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5394u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53C8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC53F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5400u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5408u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5410u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5418u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5420u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5428u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5430u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5444u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5450u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5458u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5460u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC546Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5474u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC547Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5484u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC548Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5498u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC54A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC54A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC54B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC54B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC54DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5504u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC552Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5544u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC554Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5560u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5570u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5580u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5598u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC55BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC55F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC560Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC562Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5680u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC56ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC56D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5700u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC572Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5758u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5784u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC57ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC57D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC57F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5818u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5830u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5838u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5844u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC585Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5870u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5878u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5880u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC58B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC58D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC58F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC58F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC58FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC591Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5928u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC593Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC594Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5954u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC595Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5968u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5970u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5974u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC59A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC59B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC59C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC59CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC59F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A04u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A0Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A20u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A38u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A40u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A54u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5A98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5AA8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5AB0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5AD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B38u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B70u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B78u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5B9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BA8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BCCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BD4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BDCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BE8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5BF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C20u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C60u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C78u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5C98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5CACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5CBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5CC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5CD8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5CE0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D84u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5D9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5DB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5DC8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5DF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E60u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E88u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5E98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5EA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5EA4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5EACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5EB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5EC8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5EFCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5F14u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5F44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5F58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5F74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5F78u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5FA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5FB8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5FC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5FCCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC5FE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6004u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC600Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6014u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC601Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6024u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6028u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6030u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC603Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6044u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6070u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6088u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6090u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6098u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC60A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC60C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC60C8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC610Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6114u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6124u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6180u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6190u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC61BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC61D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6218u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6238u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6254u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC625Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC628Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6290u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC62A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC62D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC62D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC62E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC62F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC62FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6308u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6310u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6340u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6350u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC635Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6364u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6378u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6388u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6394u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC639Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC63F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6404u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC640Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6420u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6424u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6448u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC64A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC64B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC64D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC64D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6500u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6514u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6524u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC652Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6550u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6574u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6584u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC658Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6594u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC65F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6604u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6618u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6638u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6644u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC664Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6654u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC665Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6660u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC666Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6680u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6698u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC66A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC66E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC66ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC66FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC670Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6730u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6738u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6788u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6790u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67C8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67DCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC67F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC681Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6838u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC684Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC688Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6894u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68C8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC68E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6908u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC691Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC692Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6938u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6940u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6950u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6958u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6964u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC696Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC697Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6988u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6994u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC699Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69C8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC69F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A08u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A54u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6A94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AA4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AC0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AD4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6ADCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6AFCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B14u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B20u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B28u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B40u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B60u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B68u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B78u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B80u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6B90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BB0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BC0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BC8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BD8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6BE8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C18u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C28u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C60u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6C98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CA4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CD4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6CF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D04u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D2Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D3Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D70u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D80u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D88u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6D9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DB8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DCCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DD4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6DF8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E04u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E0Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E18u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E28u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E40u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E5Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E84u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6E94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6ECCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6ED8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6EF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F04u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F14u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F2Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F38u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F54u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F80u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F84u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6F94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FB0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FB8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FC0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FDCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FE8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC6FF8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7004u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC700Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC701Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7024u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7034u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC703Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC704Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7054u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC706Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC708Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC709Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC70F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7100u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7108u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7118u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7120u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7138u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7158u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7168u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7174u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7180u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7188u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7190u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC71FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7208u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC720Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7214u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7224u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7230u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC723Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7244u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC724Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7260u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC726Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7278u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7280u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7288u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7298u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72C0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72E0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC72FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7308u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7314u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC731Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7320u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC732Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7338u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7340u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7344u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7348u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7380u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC73A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC73B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC73E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC73F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7400u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7408u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7414u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7420u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC742Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC743Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC744Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC745Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC746Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7480u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC74B4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC74CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC74F4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7500u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC750Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7520u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7544u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7558u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7570u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7584u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7588u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC758Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC75B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC75B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC75D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC75E4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC75FCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7600u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7618u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7640u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC764Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7658u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC766Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7674u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC767Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7680u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC769Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC76A4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC76C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC76D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC76E8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC76ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7704u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC772Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7738u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7744u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7754u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC775Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7764u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7768u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7784u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC778Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC77ACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC77B8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC77D0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC77D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC77ECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7804u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC780Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7814u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC783Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7854u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC786Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7888u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78A8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78B0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78C4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78CCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78D4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC78F8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC791Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7944u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7970u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC797Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7990u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC79A0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC79BCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC79D8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC79F0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A2Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A7Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7A90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7AA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7ABCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7AC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7ACCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7ADCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7AECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7AF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7AFCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B08u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B1Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B44u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B54u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B74u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B84u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B94u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7B9Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7BA4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7BD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7BE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7BF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7C00u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7C10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7C34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7C48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7C88u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7CCCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D10u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D18u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D20u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D28u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D38u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D40u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D50u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D58u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D60u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D68u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D78u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D88u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7D90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DACu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DCCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DD8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DDCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7DF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E18u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E28u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E30u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E38u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E78u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E84u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E90u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7E98u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EA0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EA8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EB4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EC4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7ECCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EDCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EE4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EECu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EF4u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7EFCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F08u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F24u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F2Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F34u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F40u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F48u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F4Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F54u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F64u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F6Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7F8Cu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FBCu, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FC8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FD0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FD8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FE0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FE8u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FF0u, &recomp_unit_0176, "recomp_unit_0176");
    runtime.register_function(0x08AC7FF8u, &recomp_unit_0176, "recomp_unit_0176");
}
} // namespace psprecomp
