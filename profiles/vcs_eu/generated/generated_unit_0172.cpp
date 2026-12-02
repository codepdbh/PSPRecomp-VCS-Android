#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0172[4094] = {
    1, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 5, 0, 6, 7, 0, 8, 0, 0, 9, 0, 0, 0, 0,
    0, 10, 0, 0, 11, 0, 0, 12, 0, 0, 13, 0, 0, 14, 0, 0, 15, 0, 0, 16, 0, 17, 0, 18, 0, 0, 0, 0, 19, 0, 0, 0,
    0, 0, 0, 0, 20, 0, 21, 0, 22, 0, 0, 23, 0, 24, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 0, 0, 26, 0, 0, 0, 0, 27,
    0, 28, 0, 29, 0, 0, 30, 0, 0, 0, 31, 0, 32, 0, 0, 33, 0, 0, 0, 0, 34, 0, 0, 35, 0, 0, 36, 0, 0, 0, 0, 0,
    37, 0, 38, 0, 0, 0, 0, 39, 0, 0, 0, 0, 40, 0, 0, 0, 0, 41, 0, 0, 0, 0, 42, 0, 0, 0, 0, 43, 0, 0, 0, 0,
    44, 0, 0, 45, 0, 46, 0, 0, 47, 0, 48, 0, 0, 49, 0, 50, 0, 0, 51, 0, 0, 0, 52, 0, 53, 0, 54, 0, 0, 55, 56, 57,
    0, 58, 0, 0, 59, 0, 0, 0, 60, 0, 61, 0, 62, 0, 0, 63, 64, 65, 0, 66, 0, 0, 67, 0, 0, 0, 68, 0, 69, 0, 70, 0,
    0, 71, 72, 73, 0, 74, 0, 0, 75, 0, 0, 0, 76, 0, 77, 0, 0, 0, 78, 0, 0, 79, 0, 80, 0, 81, 0, 82, 0, 83, 0, 84,
    85, 0, 86, 0, 87, 0, 0, 0, 0, 88, 0, 89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 91,
    0, 0, 0, 0, 0, 92, 0, 0, 93, 0, 94, 0, 95, 0, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 97, 98, 0, 0, 0, 99,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 100, 101, 0, 0, 0, 0, 102, 0, 103, 0, 0, 0, 0, 0, 104, 0, 0, 105, 0, 106, 0,
    0, 107, 0, 0, 108, 0, 0, 109, 0, 110, 0, 111, 0, 112, 113, 0, 114, 0, 0, 0, 115, 0, 0, 116, 0, 117, 0, 0, 118, 0, 0, 0,
    119, 0, 120, 0, 0, 0, 0, 0, 0, 0, 0, 121, 122, 0, 123, 0, 0, 0, 0, 0, 0, 0, 0, 0, 124, 0, 125, 0, 0, 0, 126, 0,
    0, 127, 0, 0, 0, 0, 0, 128, 0, 0, 129, 0, 0, 0, 0, 130, 131, 0, 0, 0, 0, 0, 132, 133, 0, 0, 0, 0, 134, 0, 0, 0,
    0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 137, 0, 138, 0, 139, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 140, 0, 141, 0, 0, 0, 142, 0, 143, 0, 0, 0, 0, 144, 0, 145, 146, 0, 147, 0, 0, 148,
    0, 0, 149, 0, 0, 150, 0, 0, 151, 0, 0, 152, 0, 0, 153, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 155,
    156, 0, 0, 0, 0, 157, 0, 0, 0, 0, 158, 0, 0, 0, 0, 0, 159, 0, 160, 0, 0, 0, 161, 0, 162, 0, 0, 0, 0, 163, 0, 164,
    165, 0, 0, 166, 0, 0, 0, 167, 0, 0, 0, 168, 0, 0, 0, 169, 0, 0, 0, 170, 0, 0, 0, 171, 0, 172, 0, 173, 0, 0, 0, 0,
    174, 0, 0, 0, 175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 177, 0, 0, 0, 0, 178, 179, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 182, 0, 183, 0, 184,
    0, 0, 0, 185, 0, 186, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 189, 0, 0, 190, 0, 0, 0, 0,
    0, 0, 191, 0, 192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 194, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 195, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 199, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 203, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 207, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 209,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 210, 0, 0, 211, 0, 0, 212, 0, 213, 0, 214, 0, 0, 0, 0, 215, 0, 216, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 219, 0, 220, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 221, 0, 222, 0, 0, 223, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 0, 0, 0, 226,
    0, 227, 0, 0, 0, 228, 0, 0, 0, 229, 0, 230, 0, 0, 0, 0, 231, 0, 232, 0, 233, 0, 0, 234, 0, 0, 0, 235, 0, 0, 0, 0,
    236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 239, 0, 240,
    0, 0, 0, 0, 241, 0, 0, 0, 0, 242, 0, 0, 0, 0, 243, 0, 244, 0, 0, 245, 246, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 248, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0,
    251, 0, 0, 0, 252, 0, 0, 0, 0, 0, 0, 253, 0, 0, 254, 0, 255, 0, 256, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 258, 0, 259, 0, 0, 0, 0, 0, 0, 0, 260, 0, 261, 0, 0, 0, 0, 0, 0, 0, 0, 262, 0, 263, 0, 0, 0, 264, 0, 0,
    0, 0, 0, 0, 0, 265, 0, 266, 0, 267, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 268, 0, 0, 0, 269, 0, 0, 270, 0, 0, 0, 0, 0, 271, 0, 0, 0, 0, 0, 272, 0, 273, 0, 274, 275,
    0, 0, 276, 0, 0, 0, 277, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 280, 0, 0, 0, 281, 0,
    0, 0, 282, 0, 0, 283, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 0, 286, 0, 287, 0, 288, 0, 289, 0,
    0, 0, 290, 0, 291, 0, 0, 0, 0, 292, 0, 0, 0, 293, 0, 0, 0, 0, 294, 0, 295, 0, 0, 0, 0, 0, 0, 0, 296, 0, 0, 297,
    0, 298, 0, 299, 0, 300, 0, 0, 301, 0, 302, 0, 303, 0, 304, 0, 305, 0, 0, 306, 0, 307, 0, 308, 0, 309, 0, 310, 0, 311, 0, 312,
    0, 313, 0, 0, 314, 0, 315, 0, 316, 0, 317, 0, 318, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 321, 0, 0, 0, 322, 0,
    323, 0, 324, 0, 325, 0, 326, 0, 327, 0, 0, 328, 0, 329, 0, 330, 0, 331, 0, 0, 332, 0, 333, 0, 334, 0, 335, 0, 336, 0, 337, 0,
    338, 0, 339, 0, 340, 0, 341, 0, 342, 0, 343, 0, 344, 0, 345, 0, 346, 0, 347, 0, 348, 0, 349, 0, 350, 0, 0, 0, 351, 0, 352, 0,
    353, 0, 0, 354, 0, 355, 356, 0, 357, 0, 0, 358, 0, 0, 359, 0, 360, 361, 0, 362, 0, 0, 363, 0, 364, 365, 0, 0, 0, 0, 366, 0,
    0, 0, 0, 0, 367, 0, 0, 0, 368, 0, 369, 0, 0, 0, 0, 370, 0, 0, 0, 371, 0, 372, 0, 0, 0, 0, 373, 0, 0, 374, 0, 375,
    0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 377, 0, 0, 0, 0, 378, 0, 379, 0, 0, 380, 0, 0, 0, 381, 0, 382, 0, 383, 0, 384,
    0, 385, 0, 386, 0, 0, 0, 387, 0, 0, 0, 0, 388, 0, 0, 0, 0, 0, 0, 0, 389, 0, 0, 0, 390, 0, 0, 0, 391, 0, 0, 0,
    0, 0, 0, 0, 392, 0, 393, 0, 394, 0, 395, 0, 396, 0, 397, 0, 398, 0, 399, 0, 400, 0, 401, 0, 402, 0, 403, 0, 404, 0, 405, 0,
    406, 0, 407, 0, 408, 0, 409, 0, 0, 410, 0, 0, 0, 0, 411, 0, 412, 413, 0, 0, 414, 0, 415, 416, 0, 0, 417, 0, 418, 419, 0, 0,
    420, 0, 421, 422, 0, 0, 423, 0, 424, 425, 0, 0, 426, 0, 0, 0, 0, 427, 0, 0, 428, 0, 429, 0, 0, 430, 0, 0, 0, 0, 0, 0,
    0, 431, 0, 0, 0, 432, 0, 0, 433, 0, 0, 0, 434, 0, 435, 0, 436, 0, 0, 0, 437, 0, 438, 0, 439, 0, 440, 0, 441, 0, 0, 442,
    0, 443, 0, 0, 0, 444, 0, 445, 0, 446, 0, 447, 0, 0, 448, 0, 0, 0, 449, 0, 450, 451, 0, 0, 452, 0, 453, 0, 0, 0, 454, 0,
    455, 456, 0, 457, 0, 458, 0, 459, 0, 0, 460, 0, 0, 461, 0, 0, 0, 462, 0, 463, 0, 0, 0, 464, 0, 465, 0, 0, 466, 0, 0, 467,
    0, 468, 0, 0, 0, 469, 0, 470, 0, 0, 0, 471, 0, 0, 472, 0, 0, 0, 473, 0, 474, 0, 0, 0, 475, 0, 0, 476, 0, 0, 477, 0,
    0, 0, 478, 0, 479, 0, 0, 0, 480, 0, 0, 481, 0, 0, 482, 0, 0, 483, 0, 0, 484, 0, 485, 486, 0, 487, 0, 0, 488, 0, 489, 490,
    0, 491, 0, 0, 492, 0, 493, 0, 0, 494, 0, 0, 495, 0, 496, 0, 0, 497, 0, 0, 498, 0, 499, 0, 0, 0, 500, 0, 0, 501, 0, 0,
    502, 0, 0, 503, 0, 0, 504, 0, 505, 0, 0, 0, 506, 0, 507, 0, 508, 0, 0, 509, 0, 0, 510, 0, 511, 512, 0, 513, 0, 0, 514, 0,
    0, 0, 515, 0, 516, 517, 0, 518, 0, 0, 0, 0, 0, 519, 0, 0, 0, 0, 520, 0, 0, 521, 0, 522, 0, 523, 524, 525, 0, 526, 0, 527,
    0, 528, 0, 0, 0, 529, 0, 530, 0, 0, 0, 0, 531, 0, 0, 0, 0, 0, 0, 0, 532, 0, 0, 533, 0, 0, 534, 0, 535, 0, 536, 0,
    0, 537, 0, 0, 538, 0, 539, 0, 0, 540, 0, 0, 0, 541, 0, 0, 542, 0, 0, 543, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 545, 0, 0, 0, 546, 0, 0, 547, 0, 0, 548, 0, 0, 0, 549, 0, 550, 0, 551, 0, 0, 552, 0, 0, 553, 0, 554, 0, 0, 555, 0,
    0, 0, 556, 557, 0, 0, 558, 0, 0, 0, 559, 0, 560, 561, 0, 562, 0, 563, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 0, 0, 0, 0,
    0, 566, 0, 0, 0, 567, 0, 0, 0, 0, 0, 0, 568, 0, 0, 0, 0, 0, 0, 569, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 571, 0, 572, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 574,
    0, 0, 0, 0, 0, 0, 575, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 576, 0, 0, 577, 0, 0, 0, 0, 0, 0,
    578, 0, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583, 0, 0, 584, 0, 585, 586, 0, 0, 587, 0, 588, 589, 0, 0, 590, 0, 591, 592, 0, 0,
    593, 0, 594, 595, 0, 596, 0, 0, 597, 0, 0, 0, 0, 0, 0, 0, 0, 598, 0, 0, 0, 0, 0, 0, 0, 0, 0, 599, 0, 0, 600, 0,
    0, 601, 0, 0, 602, 0, 603, 0, 604, 0, 605, 0, 606, 0, 607, 0, 0, 608, 0, 0, 0, 0, 0, 0, 609, 0, 0, 0, 0, 0, 0, 0,
    610, 0, 0, 611, 0, 0, 612, 0, 613, 0, 614, 0, 0, 615, 0, 616, 0, 617, 0, 0, 0, 0, 618, 0, 0, 0, 619, 0, 0, 0, 620, 0,
    0, 621, 0, 0, 622, 0, 0, 623, 0, 624, 0, 0, 0, 625, 0, 626, 0, 0, 0, 627, 0, 628, 0, 0, 0, 0, 0, 629, 0, 0, 630, 0,
    631, 0, 0, 0, 632, 0, 0, 633, 0, 634, 0, 0, 0, 0, 635, 0, 0, 0, 636, 0, 0, 637, 0, 638, 0, 639, 0, 0, 640, 0, 641, 0,
    642, 0, 643, 644, 0, 0, 0, 0, 0, 0, 645, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 646, 0, 0, 0, 647, 0, 0, 0, 0,
    648, 0, 0, 0, 0, 649, 0, 0, 650, 0, 0, 651, 0, 0, 652, 0, 653, 0, 654, 0, 0, 0, 655, 0, 656, 0, 0, 657, 0, 658, 0, 0,
    659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 664, 665, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 667, 0, 0, 0, 0, 668, 0, 0, 0, 0, 669, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    670, 0, 0, 0, 0, 671, 0, 0, 0, 672, 0, 673, 0, 674, 0, 675, 0, 676, 0, 677, 0, 678, 0, 0, 679, 0, 680, 0, 681, 0, 0, 0,
    0, 0, 682, 0, 683, 0, 0, 684, 0, 685, 0, 686, 0, 0, 687, 0, 688, 0, 689, 0, 0, 690, 0, 0, 691, 0, 692, 0, 693, 0, 0, 0,
    0, 694, 0, 0, 695, 0, 0, 0, 696, 0, 697, 0, 0, 0, 698, 0, 699, 0, 700, 701, 0, 702, 0, 703, 0, 704, 0, 705, 0, 706, 0, 0,
    0, 707, 0, 708, 0, 0, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 0, 711, 0, 712, 0, 713, 0, 0, 714,
    0, 0, 715, 0, 0, 0, 0, 0, 0, 0, 716, 0, 0, 0, 717, 0, 718, 0, 0, 0, 0, 719, 0, 720, 0, 721, 0, 722, 0, 0, 723, 0,
    724, 0, 0, 725, 0, 726, 0, 0, 0, 727, 0, 728, 0, 729, 730, 0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 734, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 735, 0, 736, 0, 737, 0, 0, 0, 738, 0, 739, 0, 740, 0, 0, 0, 741, 0, 742, 0, 743, 0, 0, 0, 744, 0,
    745, 0, 746, 0, 0, 0, 0, 0, 747, 0, 748, 0, 749, 0, 0, 0, 750, 0, 751, 0, 752, 0, 0, 0, 753, 0, 754, 0, 755, 0, 0, 0,
    756, 0, 757, 0, 758, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760, 0, 761, 0, 762, 0, 0, 0, 763, 0, 764, 0, 765, 0,
    0, 0, 0, 766, 0, 767, 0, 768, 0, 0, 0, 0, 769, 0, 770, 0, 771, 0, 0, 0, 0, 0, 0, 772, 0, 773, 0, 774, 0, 0, 0, 775,
    0, 776, 0, 777, 0, 0, 0, 778, 0, 779, 780, 0, 0, 0, 0, 0, 0, 0, 781, 0, 782, 783, 0, 0, 0, 0, 0, 0, 0, 784, 0, 785,
    786, 0, 0, 0, 0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    788, 0, 789, 790, 0, 791, 0, 0, 792, 0, 793, 794, 0, 0, 0, 795, 0, 0, 796, 0, 797, 798, 0, 0, 0, 799, 0, 0, 800, 0, 801, 802,
    0, 0, 803, 0, 0, 0, 804, 0, 805, 0, 0, 806, 0, 0, 807, 0, 808, 809, 0, 810, 0, 0, 811, 0, 812, 813, 0, 814, 0, 0, 815, 0,
    816, 817, 0, 818, 0, 0, 819, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 820, 0, 0, 821, 0, 822, 823, 0, 0, 0, 0, 0, 824,
    0, 0, 825, 0, 826, 827, 0, 828, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 831, 0, 0, 832, 0, 833, 0, 834, 0, 835, 0,
    0, 836, 0, 837, 838, 0, 839, 0, 840, 0, 0, 841, 0, 842, 843, 0, 844, 0, 0, 845, 0, 0, 846, 0, 847, 0, 848, 0, 849, 0, 0, 850,
    0, 851, 852, 0, 853, 0, 0, 854, 0, 855, 856, 0, 857, 0, 858, 0, 0, 859, 0, 860, 861, 0, 862, 0, 0, 863, 0, 864, 865, 0, 866, 0,
    867, 0, 0, 868, 0, 0, 869, 0, 870, 871, 0, 872, 0, 0, 873, 0, 874, 875, 0, 876, 0, 0, 877, 0, 878, 879, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 881, 0, 882, 0, 0, 883, 0, 0, 884, 0, 0, 0, 885, 0, 0, 886, 0, 0, 0, 887, 0, 0, 888, 0, 0, 0, 889, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 890, 0, 0, 0, 891, 0, 0, 0, 892, 0, 0, 0, 893, 0, 0, 0, 0, 0, 0, 0, 0, 0, 894, 0, 895,
    0, 0, 0, 896, 0, 0, 0, 897, 0, 898, 0, 899, 0, 0, 0, 0, 0, 0, 900, 0, 0, 901, 0, 0, 902, 0, 903, 904, 905, 0, 0, 0,
    0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 907, 0, 0, 0, 0, 0, 0, 0, 0, 908, 0, 909, 0, 910, 0, 0, 911, 0, 912, 0,
    913, 0, 0, 914, 0, 0, 915, 0, 0, 916, 0, 917, 918, 919, 0, 0, 0, 0, 920, 0, 0, 921, 0, 0, 922, 0, 0, 923, 0, 0, 924, 0,
    925, 926, 0, 927, 0, 0, 0, 928, 0, 0, 929, 0, 0, 930, 0, 0, 931, 0, 0, 932, 0, 933, 934, 935, 0, 0, 0, 0, 936, 0, 0, 937,
    0, 0, 0, 0, 0, 0, 938, 0, 939, 0, 940, 0, 0, 941, 0, 0, 942, 0, 943, 944, 0, 945, 0, 0, 0, 946, 0, 947, 0, 948, 0, 0,
    949, 0, 0, 950, 0, 951, 952, 0, 953, 0, 0, 0, 954, 955, 0, 956, 0, 0, 957, 0, 0, 958, 0, 959, 960, 0, 961, 0, 0, 0, 962, 0,
    0, 963, 0, 0, 964, 0, 0, 965, 0, 966, 967, 0, 968, 0, 0, 0, 969, 0, 0, 970, 0, 971, 0, 972, 0, 0, 0, 0, 0, 0, 973, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 974, 0, 975, 0, 0, 0, 0, 0, 976, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 977,
    0, 978, 0, 979, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 980, 0, 0, 0, 0, 0, 0, 0, 0, 0, 981, 0, 0, 0, 0,
    0, 982, 0, 983, 0, 984, 0, 985, 0, 986, 0, 987, 0, 988, 0, 0, 989, 0, 990, 0, 991, 0, 0, 0, 992, 0, 0, 0, 993, 0, 0, 994,
    0, 995, 0, 0, 996, 0, 0, 0, 0, 0, 997, 0, 0, 998, 0, 0, 0, 0, 999, 0, 0, 1000, 0, 0, 1001, 0, 0, 1002, 0, 0, 1003, 0,
    0, 0, 1004, 0, 0, 0, 1005, 0, 1006, 0, 0, 1007, 0, 1008, 0, 0, 0, 1009, 0, 0, 0, 1010, 0, 1011, 0, 0, 1012, 0, 1013, 0, 0, 1014,
    0, 0, 1015, 0, 0, 1016, 0, 1017, 0, 1018, 0, 0, 0, 0, 0, 1019, 1020, 0, 0, 0, 1021, 0, 0, 1022, 0, 0, 1023, 0, 0, 0, 0, 0,
    1024, 0, 0, 0, 0, 0, 0, 1025, 0, 0, 1026, 0, 1027, 0, 1028, 0, 0, 1029, 0, 0, 1030, 0, 0, 1031, 0, 0, 1032, 0, 0, 0, 0, 1033,
    0, 1034, 0, 0, 0, 1035, 0, 1036, 0, 0, 0, 0, 0, 0, 0, 0, 1037, 0, 0, 0, 1038, 0, 1039, 1040, 0, 1041, 0, 1042, 0, 0, 0, 1043,
    0, 1044, 0, 0, 0, 0, 0, 0, 0, 0, 1045, 0, 0, 0, 1046, 0, 1047, 1048, 0, 1049, 1050, 0, 1051, 0, 0, 1052, 0, 1053, 0, 1054, 0, 0,
    1055, 0, 0, 1056, 0, 1057, 0, 1058, 0, 0, 0, 0, 0, 0, 0, 0, 1059, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1060, 0,
    0, 0, 1061, 0, 0, 1062, 0, 0, 0, 1063, 0, 0, 1064, 0, 1065, 0, 1066, 0, 1067, 0, 1068, 0, 1069, 0, 1070, 0, 1071, 0, 1072, 1073, 0, 0,
    0, 0, 0, 0, 1074, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1075, 0, 0, 0, 0, 1076, 0, 1077, 0, 0, 0, 0, 1078, 0, 0,
    1079, 0, 0, 0, 0, 0, 1080, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1081, 0, 0, 0, 1082, 0, 0, 0, 1083, 0, 0, 0, 1084, 0,
    0, 0, 1085, 0, 0, 0, 1086, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1087, 0, 0, 0, 0, 1088, 0, 0, 0, 1089, 0, 0, 0,
    1090, 0, 0, 0, 0, 1091, 0, 0, 0, 0, 0, 0, 0, 1092, 0, 1093, 0, 0, 0, 0, 0, 0, 0, 1094, 0, 1095, 0, 0, 0, 0, 1096, 0,
    1097, 0, 0, 0, 0, 1098, 0, 0, 1099, 0, 1100, 0, 1101, 0, 0, 0, 0, 1102, 0, 1103, 0, 0, 1104, 0, 0, 1105, 0, 0, 1106, 0, 1107, 1108,
    0, 1109, 0, 0, 0, 0, 1110, 0, 0, 1111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1112, 0, 1113, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1114, 0, 1115, 0, 0, 0, 0, 1116, 0, 1117, 0, 0, 0, 0, 1118, 0, 0, 1119, 0, 1120, 0, 1121, 0, 0, 0, 0, 1122, 0, 1123,
};
void recomp_unit_0172_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AB4000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0172[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AB4000;
    case 2u: goto L_08AB4014;
    case 3u: goto L_08AB4034;
    case 4u: goto L_08AB4044;
    case 5u: goto L_08AB404C;
    case 6u: goto L_08AB4054;
    case 7u: goto L_08AB4058;
    case 8u: goto L_08AB4060;
    case 9u: goto L_08AB406C;
    case 10u: goto L_08AB4084;
    case 11u: goto L_08AB4090;
    case 12u: goto L_08AB409C;
    case 13u: goto L_08AB40A8;
    case 14u: goto L_08AB40B4;
    case 15u: goto L_08AB40C0;
    case 16u: goto L_08AB40CC;
    case 17u: goto L_08AB40D4;
    case 18u: goto L_08AB40DC;
    case 19u: goto L_08AB40F0;
    case 20u: goto L_08AB4110;
    case 21u: goto L_08AB4118;
    case 22u: goto L_08AB4120;
    case 23u: goto L_08AB412C;
    case 24u: goto L_08AB4134;
    case 25u: goto L_08AB4148;
    case 26u: goto L_08AB4168;
    case 27u: goto L_08AB417C;
    case 28u: goto L_08AB4184;
    case 29u: goto L_08AB418C;
    case 30u: goto L_08AB4198;
    case 31u: goto L_08AB41A8;
    case 32u: goto L_08AB41B0;
    case 33u: goto L_08AB41BC;
    case 34u: goto L_08AB41D0;
    case 35u: goto L_08AB41DC;
    case 36u: goto L_08AB41E8;
    case 37u: goto L_08AB4200;
    case 38u: goto L_08AB4208;
    case 39u: goto L_08AB421C;
    case 40u: goto L_08AB4230;
    case 41u: goto L_08AB4244;
    case 42u: goto L_08AB4258;
    case 43u: goto L_08AB426C;
    case 44u: goto L_08AB4280;
    case 45u: goto L_08AB428C;
    case 46u: goto L_08AB4294;
    case 47u: goto L_08AB42A0;
    case 48u: goto L_08AB42A8;
    case 49u: goto L_08AB42B4;
    case 50u: goto L_08AB42BC;
    case 51u: goto L_08AB42C8;
    case 52u: goto L_08AB42D8;
    case 53u: goto L_08AB42E0;
    case 54u: goto L_08AB42E8;
    case 55u: goto L_08AB42F4;
    case 56u: goto L_08AB42F8;
    case 57u: goto L_08AB42FC;
    case 58u: goto L_08AB4304;
    case 59u: goto L_08AB4310;
    case 60u: goto L_08AB4320;
    case 61u: goto L_08AB4328;
    case 62u: goto L_08AB4330;
    case 63u: goto L_08AB433C;
    case 64u: goto L_08AB4340;
    case 65u: goto L_08AB4344;
    case 66u: goto L_08AB434C;
    case 67u: goto L_08AB4358;
    case 68u: goto L_08AB4368;
    case 69u: goto L_08AB4370;
    case 70u: goto L_08AB4378;
    case 71u: goto L_08AB4384;
    case 72u: goto L_08AB4388;
    case 73u: goto L_08AB438C;
    case 74u: goto L_08AB4394;
    case 75u: goto L_08AB43A0;
    case 76u: goto L_08AB43B0;
    case 77u: goto L_08AB43B8;
    case 78u: goto L_08AB43C8;
    case 79u: goto L_08AB43D4;
    case 80u: goto L_08AB43DC;
    case 81u: goto L_08AB43E4;
    case 82u: goto L_08AB43EC;
    case 83u: goto L_08AB43F4;
    case 84u: goto L_08AB43FC;
    case 85u: goto L_08AB4400;
    case 86u: goto L_08AB4408;
    case 87u: goto L_08AB4410;
    case 88u: goto L_08AB4424;
    case 89u: goto L_08AB442C;
    case 90u: goto L_08AB4470;
    case 91u: goto L_08AB447C;
    case 92u: goto L_08AB4494;
    case 93u: goto L_08AB44A0;
    case 94u: goto L_08AB44A8;
    case 95u: goto L_08AB44B0;
    case 96u: goto L_08AB44C4;
    case 97u: goto L_08AB44E8;
    case 98u: goto L_08AB44EC;
    case 99u: goto L_08AB44FC;
    case 100u: goto L_08AB452C;
    case 101u: goto L_08AB4530;
    case 102u: goto L_08AB4544;
    case 103u: goto L_08AB454C;
    case 104u: goto L_08AB4564;
    case 105u: goto L_08AB4570;
    case 106u: goto L_08AB4578;
    case 107u: goto L_08AB4584;
    case 108u: goto L_08AB4590;
    case 109u: goto L_08AB459C;
    case 110u: goto L_08AB45A4;
    case 111u: goto L_08AB45AC;
    case 112u: goto L_08AB45B4;
    case 113u: goto L_08AB45B8;
    case 114u: goto L_08AB45C0;
    case 115u: goto L_08AB45D0;
    case 116u: goto L_08AB45DC;
    case 117u: goto L_08AB45E4;
    case 118u: goto L_08AB45F0;
    case 119u: goto L_08AB4600;
    case 120u: goto L_08AB4608;
    case 121u: goto L_08AB462C;
    case 122u: goto L_08AB4630;
    case 123u: goto L_08AB4638;
    case 124u: goto L_08AB4660;
    case 125u: goto L_08AB4668;
    case 126u: goto L_08AB4678;
    case 127u: goto L_08AB4684;
    case 128u: goto L_08AB469C;
    case 129u: goto L_08AB46A8;
    case 130u: goto L_08AB46BC;
    case 131u: goto L_08AB46C0;
    case 132u: goto L_08AB46D8;
    case 133u: goto L_08AB46DC;
    case 134u: goto L_08AB46F0;
    case 135u: goto L_08AB4710;
    case 136u: goto L_08AB4750;
    case 137u: goto L_08AB4768;
    case 138u: goto L_08AB4770;
    case 139u: goto L_08AB4778;
    case 140u: goto L_08AB47A8;
    case 141u: goto L_08AB47B0;
    case 142u: goto L_08AB47C0;
    case 143u: goto L_08AB47C8;
    case 144u: goto L_08AB47DC;
    case 145u: goto L_08AB47E4;
    case 146u: goto L_08AB47E8;
    case 147u: goto L_08AB47F0;
    case 148u: goto L_08AB47FC;
    case 149u: goto L_08AB4808;
    case 150u: goto L_08AB4814;
    case 151u: goto L_08AB4820;
    case 152u: goto L_08AB482C;
    case 153u: goto L_08AB4838;
    case 154u: goto L_08AB4844;
    case 155u: goto L_08AB487C;
    case 156u: goto L_08AB4880;
    case 157u: goto L_08AB4894;
    case 158u: goto L_08AB48A8;
    case 159u: goto L_08AB48C0;
    case 160u: goto L_08AB48C8;
    case 161u: goto L_08AB48D8;
    case 162u: goto L_08AB48E0;
    case 163u: goto L_08AB48F4;
    case 164u: goto L_08AB48FC;
    case 165u: goto L_08AB4900;
    case 166u: goto L_08AB490C;
    case 167u: goto L_08AB491C;
    case 168u: goto L_08AB492C;
    case 169u: goto L_08AB493C;
    case 170u: goto L_08AB494C;
    case 171u: goto L_08AB495C;
    case 172u: goto L_08AB4964;
    case 173u: goto L_08AB496C;
    case 174u: goto L_08AB4980;
    case 175u: goto L_08AB4990;
    case 176u: goto L_08AB49CC;
    case 177u: goto L_08AB49D0;
    case 178u: goto L_08AB49E4;
    case 179u: goto L_08AB49E8;
    case 180u: goto L_08AB4A1C;
    case 181u: goto L_08AB4A58;
    case 182u: goto L_08AB4A6C;
    case 183u: goto L_08AB4A74;
    case 184u: goto L_08AB4A7C;
    case 185u: goto L_08AB4A8C;
    case 186u: goto L_08AB4A94;
    case 187u: goto L_08AB4AA4;
    case 188u: goto L_08AB4AD0;
    case 189u: goto L_08AB4AE0;
    case 190u: goto L_08AB4AEC;
    case 191u: goto L_08AB4B08;
    case 192u: goto L_08AB4B10;
    case 193u: goto L_08AB4B3C;
    case 194u: goto L_08AB4B68;
    case 195u: goto L_08AB4B94;
    case 196u: goto L_08AB4BC0;
    case 197u: goto L_08AB4BEC;
    case 198u: goto L_08AB4C18;
    case 199u: goto L_08AB4C44;
    case 200u: goto L_08AB4C70;
    case 201u: goto L_08AB4C9C;
    case 202u: goto L_08AB4CC8;
    case 203u: goto L_08AB4CF4;
    case 204u: goto L_08AB4D20;
    case 205u: goto L_08AB4D4C;
    case 206u: goto L_08AB4D78;
    case 207u: goto L_08AB4DA4;
    case 208u: goto L_08AB4DD0;
    case 209u: goto L_08AB4DFC;
    case 210u: goto L_08AB4E28;
    case 211u: goto L_08AB4E34;
    case 212u: goto L_08AB4E40;
    case 213u: goto L_08AB4E48;
    case 214u: goto L_08AB4E50;
    case 215u: goto L_08AB4E64;
    case 216u: goto L_08AB4E6C;
    case 217u: goto L_08AB4E94;
    case 218u: goto L_08AB4EBC;
    case 219u: goto L_08AB4EE8;
    case 220u: goto L_08AB4EF0;
    case 221u: goto L_08AB4F18;
    case 222u: goto L_08AB4F20;
    case 223u: goto L_08AB4F2C;
    case 224u: goto L_08AB4F44;
    case 225u: goto L_08AB4F60;
    case 226u: goto L_08AB4F7C;
    case 227u: goto L_08AB4F84;
    case 228u: goto L_08AB4F94;
    case 229u: goto L_08AB4FA4;
    case 230u: goto L_08AB4FAC;
    case 231u: goto L_08AB4FC0;
    case 232u: goto L_08AB4FC8;
    case 233u: goto L_08AB4FD0;
    case 234u: goto L_08AB4FDC;
    case 235u: goto L_08AB4FEC;
    case 236u: goto L_08AB5000;
    case 237u: goto L_08AB5040;
    case 238u: goto L_08AB5054;
    case 239u: goto L_08AB5074;
    case 240u: goto L_08AB507C;
    case 241u: goto L_08AB5090;
    case 242u: goto L_08AB50A4;
    case 243u: goto L_08AB50B8;
    case 244u: goto L_08AB50C0;
    case 245u: goto L_08AB50CC;
    case 246u: goto L_08AB50D0;
    case 247u: goto L_08AB50D8;
    case 248u: goto L_08AB5104;
    case 249u: goto L_08AB5124;
    case 250u: goto L_08AB5178;
    case 251u: goto L_08AB5180;
    case 252u: goto L_08AB5190;
    case 253u: goto L_08AB51AC;
    case 254u: goto L_08AB51B8;
    case 255u: goto L_08AB51C0;
    case 256u: goto L_08AB51C8;
    case 257u: goto L_08AB51E0;
    case 258u: goto L_08AB5208;
    case 259u: goto L_08AB5210;
    case 260u: goto L_08AB5230;
    case 261u: goto L_08AB5238;
    case 262u: goto L_08AB525C;
    case 263u: goto L_08AB5264;
    case 264u: goto L_08AB5274;
    case 265u: goto L_08AB5294;
    case 266u: goto L_08AB529C;
    case 267u: goto L_08AB52A4;
    case 268u: goto L_08AB531C;
    case 269u: goto L_08AB532C;
    case 270u: goto L_08AB5338;
    case 271u: goto L_08AB5350;
    case 272u: goto L_08AB5368;
    case 273u: goto L_08AB5370;
    case 274u: goto L_08AB5378;
    case 275u: goto L_08AB537C;
    case 276u: goto L_08AB5388;
    case 277u: goto L_08AB5398;
    case 278u: goto L_08AB53A4;
    case 279u: goto L_08AB53D4;
    case 280u: goto L_08AB53E8;
    case 281u: goto L_08AB53F8;
    case 282u: goto L_08AB5408;
    case 283u: goto L_08AB5414;
    case 284u: goto L_08AB5428;
    case 285u: goto L_08AB5450;
    case 286u: goto L_08AB5460;
    case 287u: goto L_08AB5468;
    case 288u: goto L_08AB5470;
    case 289u: goto L_08AB5478;
    case 290u: goto L_08AB5488;
    case 291u: goto L_08AB5490;
    case 292u: goto L_08AB54A4;
    case 293u: goto L_08AB54B4;
    case 294u: goto L_08AB54C8;
    case 295u: goto L_08AB54D0;
    case 296u: goto L_08AB54F0;
    case 297u: goto L_08AB54FC;
    case 298u: goto L_08AB5504;
    case 299u: goto L_08AB550C;
    case 300u: goto L_08AB5514;
    case 301u: goto L_08AB5520;
    case 302u: goto L_08AB5528;
    case 303u: goto L_08AB5530;
    case 304u: goto L_08AB5538;
    case 305u: goto L_08AB5540;
    case 306u: goto L_08AB554C;
    case 307u: goto L_08AB5554;
    case 308u: goto L_08AB555C;
    case 309u: goto L_08AB5564;
    case 310u: goto L_08AB556C;
    case 311u: goto L_08AB5574;
    case 312u: goto L_08AB557C;
    case 313u: goto L_08AB5584;
    case 314u: goto L_08AB5590;
    case 315u: goto L_08AB5598;
    case 316u: goto L_08AB55A0;
    case 317u: goto L_08AB55A8;
    case 318u: goto L_08AB55B0;
    case 319u: goto L_08AB55B8;
    case 320u: goto L_08AB55E0;
    case 321u: goto L_08AB55E8;
    case 322u: goto L_08AB55F8;
    case 323u: goto L_08AB5600;
    case 324u: goto L_08AB5608;
    case 325u: goto L_08AB5610;
    case 326u: goto L_08AB5618;
    case 327u: goto L_08AB5620;
    case 328u: goto L_08AB562C;
    case 329u: goto L_08AB5634;
    case 330u: goto L_08AB563C;
    case 331u: goto L_08AB5644;
    case 332u: goto L_08AB5650;
    case 333u: goto L_08AB5658;
    case 334u: goto L_08AB5660;
    case 335u: goto L_08AB5668;
    case 336u: goto L_08AB5670;
    case 337u: goto L_08AB5678;
    case 338u: goto L_08AB5680;
    case 339u: goto L_08AB5688;
    case 340u: goto L_08AB5690;
    case 341u: goto L_08AB5698;
    case 342u: goto L_08AB56A0;
    case 343u: goto L_08AB56A8;
    case 344u: goto L_08AB56B0;
    case 345u: goto L_08AB56B8;
    case 346u: goto L_08AB56C0;
    case 347u: goto L_08AB56C8;
    case 348u: goto L_08AB56D0;
    case 349u: goto L_08AB56D8;
    case 350u: goto L_08AB56E0;
    case 351u: goto L_08AB56F0;
    case 352u: goto L_08AB56F8;
    case 353u: goto L_08AB5700;
    case 354u: goto L_08AB570C;
    case 355u: goto L_08AB5714;
    case 356u: goto L_08AB5718;
    case 357u: goto L_08AB5720;
    case 358u: goto L_08AB572C;
    case 359u: goto L_08AB5738;
    case 360u: goto L_08AB5740;
    case 361u: goto L_08AB5744;
    case 362u: goto L_08AB574C;
    case 363u: goto L_08AB5758;
    case 364u: goto L_08AB5760;
    case 365u: goto L_08AB5764;
    case 366u: goto L_08AB5778;
    case 367u: goto L_08AB5790;
    case 368u: goto L_08AB57A0;
    case 369u: goto L_08AB57A8;
    case 370u: goto L_08AB57BC;
    case 371u: goto L_08AB57CC;
    case 372u: goto L_08AB57D4;
    case 373u: goto L_08AB57E8;
    case 374u: goto L_08AB57F4;
    case 375u: goto L_08AB57FC;
    case 376u: goto L_08AB5818;
    case 377u: goto L_08AB582C;
    case 378u: goto L_08AB5840;
    case 379u: goto L_08AB5848;
    case 380u: goto L_08AB5854;
    case 381u: goto L_08AB5864;
    case 382u: goto L_08AB586C;
    case 383u: goto L_08AB5874;
    case 384u: goto L_08AB587C;
    case 385u: goto L_08AB5884;
    case 386u: goto L_08AB588C;
    case 387u: goto L_08AB589C;
    case 388u: goto L_08AB58B0;
    case 389u: goto L_08AB58D0;
    case 390u: goto L_08AB58E0;
    case 391u: goto L_08AB58F0;
    case 392u: goto L_08AB5910;
    case 393u: goto L_08AB5918;
    case 394u: goto L_08AB5920;
    case 395u: goto L_08AB5928;
    case 396u: goto L_08AB5930;
    case 397u: goto L_08AB5938;
    case 398u: goto L_08AB5940;
    case 399u: goto L_08AB5948;
    case 400u: goto L_08AB5950;
    case 401u: goto L_08AB5958;
    case 402u: goto L_08AB5960;
    case 403u: goto L_08AB5968;
    case 404u: goto L_08AB5970;
    case 405u: goto L_08AB5978;
    case 406u: goto L_08AB5980;
    case 407u: goto L_08AB5988;
    case 408u: goto L_08AB5990;
    case 409u: goto L_08AB5998;
    case 410u: goto L_08AB59A4;
    case 411u: goto L_08AB59B8;
    case 412u: goto L_08AB59C0;
    case 413u: goto L_08AB59C4;
    case 414u: goto L_08AB59D0;
    case 415u: goto L_08AB59D8;
    case 416u: goto L_08AB59DC;
    case 417u: goto L_08AB59E8;
    case 418u: goto L_08AB59F0;
    case 419u: goto L_08AB59F4;
    case 420u: goto L_08AB5A00;
    case 421u: goto L_08AB5A08;
    case 422u: goto L_08AB5A0C;
    case 423u: goto L_08AB5A18;
    case 424u: goto L_08AB5A20;
    case 425u: goto L_08AB5A24;
    case 426u: goto L_08AB5A30;
    case 427u: goto L_08AB5A44;
    case 428u: goto L_08AB5A50;
    case 429u: goto L_08AB5A58;
    case 430u: goto L_08AB5A64;
    case 431u: goto L_08AB5A84;
    case 432u: goto L_08AB5A94;
    case 433u: goto L_08AB5AA0;
    case 434u: goto L_08AB5AB0;
    case 435u: goto L_08AB5AB8;
    case 436u: goto L_08AB5AC0;
    case 437u: goto L_08AB5AD0;
    case 438u: goto L_08AB5AD8;
    case 439u: goto L_08AB5AE0;
    case 440u: goto L_08AB5AE8;
    case 441u: goto L_08AB5AF0;
    case 442u: goto L_08AB5AFC;
    case 443u: goto L_08AB5B04;
    case 444u: goto L_08AB5B14;
    case 445u: goto L_08AB5B1C;
    case 446u: goto L_08AB5B24;
    case 447u: goto L_08AB5B2C;
    case 448u: goto L_08AB5B38;
    case 449u: goto L_08AB5B48;
    case 450u: goto L_08AB5B50;
    case 451u: goto L_08AB5B54;
    case 452u: goto L_08AB5B60;
    case 453u: goto L_08AB5B68;
    case 454u: goto L_08AB5B78;
    case 455u: goto L_08AB5B80;
    case 456u: goto L_08AB5B84;
    case 457u: goto L_08AB5B8C;
    case 458u: goto L_08AB5B94;
    case 459u: goto L_08AB5B9C;
    case 460u: goto L_08AB5BA8;
    case 461u: goto L_08AB5BB4;
    case 462u: goto L_08AB5BC4;
    case 463u: goto L_08AB5BCC;
    case 464u: goto L_08AB5BDC;
    case 465u: goto L_08AB5BE4;
    case 466u: goto L_08AB5BF0;
    case 467u: goto L_08AB5BFC;
    case 468u: goto L_08AB5C04;
    case 469u: goto L_08AB5C14;
    case 470u: goto L_08AB5C1C;
    case 471u: goto L_08AB5C2C;
    case 472u: goto L_08AB5C38;
    case 473u: goto L_08AB5C48;
    case 474u: goto L_08AB5C50;
    case 475u: goto L_08AB5C60;
    case 476u: goto L_08AB5C6C;
    case 477u: goto L_08AB5C78;
    case 478u: goto L_08AB5C88;
    case 479u: goto L_08AB5C90;
    case 480u: goto L_08AB5CA0;
    case 481u: goto L_08AB5CAC;
    case 482u: goto L_08AB5CB8;
    case 483u: goto L_08AB5CC4;
    case 484u: goto L_08AB5CD0;
    case 485u: goto L_08AB5CD8;
    case 486u: goto L_08AB5CDC;
    case 487u: goto L_08AB5CE4;
    case 488u: goto L_08AB5CF0;
    case 489u: goto L_08AB5CF8;
    case 490u: goto L_08AB5CFC;
    case 491u: goto L_08AB5D04;
    case 492u: goto L_08AB5D10;
    case 493u: goto L_08AB5D18;
    case 494u: goto L_08AB5D24;
    case 495u: goto L_08AB5D30;
    case 496u: goto L_08AB5D38;
    case 497u: goto L_08AB5D44;
    case 498u: goto L_08AB5D50;
    case 499u: goto L_08AB5D58;
    case 500u: goto L_08AB5D68;
    case 501u: goto L_08AB5D74;
    case 502u: goto L_08AB5D80;
    case 503u: goto L_08AB5D8C;
    case 504u: goto L_08AB5D98;
    case 505u: goto L_08AB5DA0;
    case 506u: goto L_08AB5DB0;
    case 507u: goto L_08AB5DB8;
    case 508u: goto L_08AB5DC0;
    case 509u: goto L_08AB5DCC;
    case 510u: goto L_08AB5DD8;
    case 511u: goto L_08AB5DE0;
    case 512u: goto L_08AB5DE4;
    case 513u: goto L_08AB5DEC;
    case 514u: goto L_08AB5DF8;
    case 515u: goto L_08AB5E08;
    case 516u: goto L_08AB5E10;
    case 517u: goto L_08AB5E14;
    case 518u: goto L_08AB5E1C;
    case 519u: goto L_08AB5E34;
    case 520u: goto L_08AB5E48;
    case 521u: goto L_08AB5E54;
    case 522u: goto L_08AB5E5C;
    case 523u: goto L_08AB5E64;
    case 524u: goto L_08AB5E68;
    case 525u: goto L_08AB5E6C;
    case 526u: goto L_08AB5E74;
    case 527u: goto L_08AB5E7C;
    case 528u: goto L_08AB5E84;
    case 529u: goto L_08AB5E94;
    case 530u: goto L_08AB5E9C;
    case 531u: goto L_08AB5EB0;
    case 532u: goto L_08AB5ED0;
    case 533u: goto L_08AB5EDC;
    case 534u: goto L_08AB5EE8;
    case 535u: goto L_08AB5EF0;
    case 536u: goto L_08AB5EF8;
    case 537u: goto L_08AB5F04;
    case 538u: goto L_08AB5F10;
    case 539u: goto L_08AB5F18;
    case 540u: goto L_08AB5F24;
    case 541u: goto L_08AB5F34;
    case 542u: goto L_08AB5F40;
    case 543u: goto L_08AB5F4C;
    case 544u: goto L_08AB5F54;
    case 545u: goto L_08AB5F84;
    case 546u: goto L_08AB5F94;
    case 547u: goto L_08AB5FA0;
    case 548u: goto L_08AB5FAC;
    case 549u: goto L_08AB5FBC;
    case 550u: goto L_08AB5FC4;
    case 551u: goto L_08AB5FCC;
    case 552u: goto L_08AB5FD8;
    case 553u: goto L_08AB5FE4;
    case 554u: goto L_08AB5FEC;
    case 555u: goto L_08AB5FF8;
    case 556u: goto L_08AB6008;
    case 557u: goto L_08AB600C;
    case 558u: goto L_08AB6018;
    case 559u: goto L_08AB6028;
    case 560u: goto L_08AB6030;
    case 561u: goto L_08AB6034;
    case 562u: goto L_08AB603C;
    case 563u: goto L_08AB6044;
    case 564u: goto L_08AB6058;
    case 565u: goto L_08AB6068;
    case 566u: goto L_08AB6084;
    case 567u: goto L_08AB6094;
    case 568u: goto L_08AB60B0;
    case 569u: goto L_08AB60CC;
    case 570u: goto L_08AB60E8;
    case 571u: goto L_08AB6114;
    case 572u: goto L_08AB611C;
    case 573u: goto L_08AB613C;
    case 574u: goto L_08AB617C;
    case 575u: goto L_08AB6198;
    case 576u: goto L_08AB61D8;
    case 577u: goto L_08AB61E4;
    case 578u: goto L_08AB6200;
    case 579u: goto L_08AB620C;
    case 580u: goto L_08AB6214;
    case 581u: goto L_08AB621C;
    case 582u: goto L_08AB6224;
    case 583u: goto L_08AB622C;
    case 584u: goto L_08AB6238;
    case 585u: goto L_08AB6240;
    case 586u: goto L_08AB6244;
    case 587u: goto L_08AB6250;
    case 588u: goto L_08AB6258;
    case 589u: goto L_08AB625C;
    case 590u: goto L_08AB6268;
    case 591u: goto L_08AB6270;
    case 592u: goto L_08AB6274;
    case 593u: goto L_08AB6280;
    case 594u: goto L_08AB6288;
    case 595u: goto L_08AB628C;
    case 596u: goto L_08AB6294;
    case 597u: goto L_08AB62A0;
    case 598u: goto L_08AB62C4;
    case 599u: goto L_08AB62EC;
    case 600u: goto L_08AB62F8;
    case 601u: goto L_08AB6304;
    case 602u: goto L_08AB6310;
    case 603u: goto L_08AB6318;
    case 604u: goto L_08AB6320;
    case 605u: goto L_08AB6328;
    case 606u: goto L_08AB6330;
    case 607u: goto L_08AB6338;
    case 608u: goto L_08AB6344;
    case 609u: goto L_08AB6360;
    case 610u: goto L_08AB6380;
    case 611u: goto L_08AB638C;
    case 612u: goto L_08AB6398;
    case 613u: goto L_08AB63A0;
    case 614u: goto L_08AB63A8;
    case 615u: goto L_08AB63B4;
    case 616u: goto L_08AB63BC;
    case 617u: goto L_08AB63C4;
    case 618u: goto L_08AB63D8;
    case 619u: goto L_08AB63E8;
    case 620u: goto L_08AB63F8;
    case 621u: goto L_08AB6404;
    case 622u: goto L_08AB6410;
    case 623u: goto L_08AB641C;
    case 624u: goto L_08AB6424;
    case 625u: goto L_08AB6434;
    case 626u: goto L_08AB643C;
    case 627u: goto L_08AB644C;
    case 628u: goto L_08AB6454;
    case 629u: goto L_08AB646C;
    case 630u: goto L_08AB6478;
    case 631u: goto L_08AB6480;
    case 632u: goto L_08AB6490;
    case 633u: goto L_08AB649C;
    case 634u: goto L_08AB64A4;
    case 635u: goto L_08AB64B8;
    case 636u: goto L_08AB64C8;
    case 637u: goto L_08AB64D4;
    case 638u: goto L_08AB64DC;
    case 639u: goto L_08AB64E4;
    case 640u: goto L_08AB64F0;
    case 641u: goto L_08AB64F8;
    case 642u: goto L_08AB6500;
    case 643u: goto L_08AB6508;
    case 644u: goto L_08AB650C;
    case 645u: goto L_08AB6528;
    case 646u: goto L_08AB655C;
    case 647u: goto L_08AB656C;
    case 648u: goto L_08AB6580;
    case 649u: goto L_08AB6594;
    case 650u: goto L_08AB65A0;
    case 651u: goto L_08AB65AC;
    case 652u: goto L_08AB65B8;
    case 653u: goto L_08AB65C0;
    case 654u: goto L_08AB65C8;
    case 655u: goto L_08AB65D8;
    case 656u: goto L_08AB65E0;
    case 657u: goto L_08AB65EC;
    case 658u: goto L_08AB65F4;
    case 659u: goto L_08AB6600;
    case 660u: goto L_08AB6608;
    case 661u: goto L_08AB6610;
    case 662u: goto L_08AB6618;
    case 663u: goto L_08AB6620;
    case 664u: goto L_08AB6628;
    case 665u: goto L_08AB662C;
    case 666u: goto L_08AB6658;
    case 667u: goto L_08AB668C;
    case 668u: goto L_08AB66A0;
    case 669u: goto L_08AB66B4;
    case 670u: goto L_08AB6700;
    case 671u: goto L_08AB6714;
    case 672u: goto L_08AB6724;
    case 673u: goto L_08AB672C;
    case 674u: goto L_08AB6734;
    case 675u: goto L_08AB673C;
    case 676u: goto L_08AB6744;
    case 677u: goto L_08AB674C;
    case 678u: goto L_08AB6754;
    case 679u: goto L_08AB6760;
    case 680u: goto L_08AB6768;
    case 681u: goto L_08AB6770;
    case 682u: goto L_08AB6788;
    case 683u: goto L_08AB6790;
    case 684u: goto L_08AB679C;
    case 685u: goto L_08AB67A4;
    case 686u: goto L_08AB67AC;
    case 687u: goto L_08AB67B8;
    case 688u: goto L_08AB67C0;
    case 689u: goto L_08AB67C8;
    case 690u: goto L_08AB67D4;
    case 691u: goto L_08AB67E0;
    case 692u: goto L_08AB67E8;
    case 693u: goto L_08AB67F0;
    case 694u: goto L_08AB6804;
    case 695u: goto L_08AB6810;
    case 696u: goto L_08AB6820;
    case 697u: goto L_08AB6828;
    case 698u: goto L_08AB6838;
    case 699u: goto L_08AB6840;
    case 700u: goto L_08AB6848;
    case 701u: goto L_08AB684C;
    case 702u: goto L_08AB6854;
    case 703u: goto L_08AB685C;
    case 704u: goto L_08AB6864;
    case 705u: goto L_08AB686C;
    case 706u: goto L_08AB6874;
    case 707u: goto L_08AB6884;
    case 708u: goto L_08AB688C;
    case 709u: goto L_08AB68A0;
    case 710u: goto L_08AB68C8;
    case 711u: goto L_08AB68E0;
    case 712u: goto L_08AB68E8;
    case 713u: goto L_08AB68F0;
    case 714u: goto L_08AB68FC;
    case 715u: goto L_08AB6908;
    case 716u: goto L_08AB6928;
    case 717u: goto L_08AB6938;
    case 718u: goto L_08AB6940;
    case 719u: goto L_08AB6954;
    case 720u: goto L_08AB695C;
    case 721u: goto L_08AB6964;
    case 722u: goto L_08AB696C;
    case 723u: goto L_08AB6978;
    case 724u: goto L_08AB6980;
    case 725u: goto L_08AB698C;
    case 726u: goto L_08AB6994;
    case 727u: goto L_08AB69A4;
    case 728u: goto L_08AB69AC;
    case 729u: goto L_08AB69B4;
    case 730u: goto L_08AB69B8;
    case 731u: goto L_08AB69D0;
    case 732u: goto L_08AB69E8;
    case 733u: goto L_08AB6A1C;
    case 734u: goto L_08AB6A28;
    case 735u: goto L_08AB6B18;
    case 736u: goto L_08AB6B20;
    case 737u: goto L_08AB6B28;
    case 738u: goto L_08AB6B38;
    case 739u: goto L_08AB6B40;
    case 740u: goto L_08AB6B48;
    case 741u: goto L_08AB6B58;
    case 742u: goto L_08AB6B60;
    case 743u: goto L_08AB6B68;
    case 744u: goto L_08AB6B78;
    case 745u: goto L_08AB6B80;
    case 746u: goto L_08AB6B88;
    case 747u: goto L_08AB6BA0;
    case 748u: goto L_08AB6BA8;
    case 749u: goto L_08AB6BB0;
    case 750u: goto L_08AB6BC0;
    case 751u: goto L_08AB6BC8;
    case 752u: goto L_08AB6BD0;
    case 753u: goto L_08AB6BE0;
    case 754u: goto L_08AB6BE8;
    case 755u: goto L_08AB6BF0;
    case 756u: goto L_08AB6C00;
    case 757u: goto L_08AB6C08;
    case 758u: goto L_08AB6C10;
    case 759u: goto L_08AB6C1C;
    case 760u: goto L_08AB6C48;
    case 761u: goto L_08AB6C50;
    case 762u: goto L_08AB6C58;
    case 763u: goto L_08AB6C68;
    case 764u: goto L_08AB6C70;
    case 765u: goto L_08AB6C78;
    case 766u: goto L_08AB6C8C;
    case 767u: goto L_08AB6C94;
    case 768u: goto L_08AB6C9C;
    case 769u: goto L_08AB6CB0;
    case 770u: goto L_08AB6CB8;
    case 771u: goto L_08AB6CC0;
    case 772u: goto L_08AB6CDC;
    case 773u: goto L_08AB6CE4;
    case 774u: goto L_08AB6CEC;
    case 775u: goto L_08AB6CFC;
    case 776u: goto L_08AB6D04;
    case 777u: goto L_08AB6D0C;
    case 778u: goto L_08AB6D1C;
    case 779u: goto L_08AB6D24;
    case 780u: goto L_08AB6D28;
    case 781u: goto L_08AB6D48;
    case 782u: goto L_08AB6D50;
    case 783u: goto L_08AB6D54;
    case 784u: goto L_08AB6D74;
    case 785u: goto L_08AB6D7C;
    case 786u: goto L_08AB6D80;
    case 787u: goto L_08AB6DA4;
    case 788u: goto L_08AB6E80;
    case 789u: goto L_08AB6E88;
    case 790u: goto L_08AB6E8C;
    case 791u: goto L_08AB6E94;
    case 792u: goto L_08AB6EA0;
    case 793u: goto L_08AB6EA8;
    case 794u: goto L_08AB6EAC;
    case 795u: goto L_08AB6EBC;
    case 796u: goto L_08AB6EC8;
    case 797u: goto L_08AB6ED0;
    case 798u: goto L_08AB6ED4;
    case 799u: goto L_08AB6EE4;
    case 800u: goto L_08AB6EF0;
    case 801u: goto L_08AB6EF8;
    case 802u: goto L_08AB6EFC;
    case 803u: goto L_08AB6F08;
    case 804u: goto L_08AB6F18;
    case 805u: goto L_08AB6F20;
    case 806u: goto L_08AB6F2C;
    case 807u: goto L_08AB6F38;
    case 808u: goto L_08AB6F40;
    case 809u: goto L_08AB6F44;
    case 810u: goto L_08AB6F4C;
    case 811u: goto L_08AB6F58;
    case 812u: goto L_08AB6F60;
    case 813u: goto L_08AB6F64;
    case 814u: goto L_08AB6F6C;
    case 815u: goto L_08AB6F78;
    case 816u: goto L_08AB6F80;
    case 817u: goto L_08AB6F84;
    case 818u: goto L_08AB6F8C;
    case 819u: goto L_08AB6F98;
    case 820u: goto L_08AB6FCC;
    case 821u: goto L_08AB6FD8;
    case 822u: goto L_08AB6FE0;
    case 823u: goto L_08AB6FE4;
    case 824u: goto L_08AB6FFC;
    case 825u: goto L_08AB7008;
    case 826u: goto L_08AB7010;
    case 827u: goto L_08AB7014;
    case 828u: goto L_08AB701C;
    case 829u: goto L_08AB7024;
    case 830u: goto L_08AB7048;
    case 831u: goto L_08AB7054;
    case 832u: goto L_08AB7060;
    case 833u: goto L_08AB7068;
    case 834u: goto L_08AB7070;
    case 835u: goto L_08AB7078;
    case 836u: goto L_08AB7084;
    case 837u: goto L_08AB708C;
    case 838u: goto L_08AB7090;
    case 839u: goto L_08AB7098;
    case 840u: goto L_08AB70A0;
    case 841u: goto L_08AB70AC;
    case 842u: goto L_08AB70B4;
    case 843u: goto L_08AB70B8;
    case 844u: goto L_08AB70C0;
    case 845u: goto L_08AB70CC;
    case 846u: goto L_08AB70D8;
    case 847u: goto L_08AB70E0;
    case 848u: goto L_08AB70E8;
    case 849u: goto L_08AB70F0;
    case 850u: goto L_08AB70FC;
    case 851u: goto L_08AB7104;
    case 852u: goto L_08AB7108;
    case 853u: goto L_08AB7110;
    case 854u: goto L_08AB711C;
    case 855u: goto L_08AB7124;
    case 856u: goto L_08AB7128;
    case 857u: goto L_08AB7130;
    case 858u: goto L_08AB7138;
    case 859u: goto L_08AB7144;
    case 860u: goto L_08AB714C;
    case 861u: goto L_08AB7150;
    case 862u: goto L_08AB7158;
    case 863u: goto L_08AB7164;
    case 864u: goto L_08AB716C;
    case 865u: goto L_08AB7170;
    case 866u: goto L_08AB7178;
    case 867u: goto L_08AB7180;
    case 868u: goto L_08AB718C;
    case 869u: goto L_08AB7198;
    case 870u: goto L_08AB71A0;
    case 871u: goto L_08AB71A4;
    case 872u: goto L_08AB71AC;
    case 873u: goto L_08AB71B8;
    case 874u: goto L_08AB71C0;
    case 875u: goto L_08AB71C4;
    case 876u: goto L_08AB71CC;
    case 877u: goto L_08AB71D8;
    case 878u: goto L_08AB71E0;
    case 879u: goto L_08AB71E4;
    case 880u: goto L_08AB721C;
    case 881u: goto L_08AB7284;
    case 882u: goto L_08AB728C;
    case 883u: goto L_08AB7298;
    case 884u: goto L_08AB72A4;
    case 885u: goto L_08AB72B4;
    case 886u: goto L_08AB72C0;
    case 887u: goto L_08AB72D0;
    case 888u: goto L_08AB72DC;
    case 889u: goto L_08AB72EC;
    case 890u: goto L_08AB731C;
    case 891u: goto L_08AB732C;
    case 892u: goto L_08AB733C;
    case 893u: goto L_08AB734C;
    case 894u: goto L_08AB7374;
    case 895u: goto L_08AB737C;
    case 896u: goto L_08AB738C;
    case 897u: goto L_08AB739C;
    case 898u: goto L_08AB73A4;
    case 899u: goto L_08AB73AC;
    case 900u: goto L_08AB73C8;
    case 901u: goto L_08AB73D4;
    case 902u: goto L_08AB73E0;
    case 903u: goto L_08AB73E8;
    case 904u: goto L_08AB73EC;
    case 905u: goto L_08AB73F0;
    case 906u: goto L_08AB7404;
    case 907u: goto L_08AB7430;
    case 908u: goto L_08AB7454;
    case 909u: goto L_08AB745C;
    case 910u: goto L_08AB7464;
    case 911u: goto L_08AB7470;
    case 912u: goto L_08AB7478;
    case 913u: goto L_08AB7480;
    case 914u: goto L_08AB748C;
    case 915u: goto L_08AB7498;
    case 916u: goto L_08AB74A4;
    case 917u: goto L_08AB74AC;
    case 918u: goto L_08AB74B0;
    case 919u: goto L_08AB74B4;
    case 920u: goto L_08AB74C8;
    case 921u: goto L_08AB74D4;
    case 922u: goto L_08AB74E0;
    case 923u: goto L_08AB74EC;
    case 924u: goto L_08AB74F8;
    case 925u: goto L_08AB7500;
    case 926u: goto L_08AB7504;
    case 927u: goto L_08AB750C;
    case 928u: goto L_08AB751C;
    case 929u: goto L_08AB7528;
    case 930u: goto L_08AB7534;
    case 931u: goto L_08AB7540;
    case 932u: goto L_08AB754C;
    case 933u: goto L_08AB7554;
    case 934u: goto L_08AB7558;
    case 935u: goto L_08AB755C;
    case 936u: goto L_08AB7570;
    case 937u: goto L_08AB757C;
    case 938u: goto L_08AB7598;
    case 939u: goto L_08AB75A0;
    case 940u: goto L_08AB75A8;
    case 941u: goto L_08AB75B4;
    case 942u: goto L_08AB75C0;
    case 943u: goto L_08AB75C8;
    case 944u: goto L_08AB75CC;
    case 945u: goto L_08AB75D4;
    case 946u: goto L_08AB75E4;
    case 947u: goto L_08AB75EC;
    case 948u: goto L_08AB75F4;
    case 949u: goto L_08AB7600;
    case 950u: goto L_08AB760C;
    case 951u: goto L_08AB7614;
    case 952u: goto L_08AB7618;
    case 953u: goto L_08AB7620;
    case 954u: goto L_08AB7630;
    case 955u: goto L_08AB7634;
    case 956u: goto L_08AB763C;
    case 957u: goto L_08AB7648;
    case 958u: goto L_08AB7654;
    case 959u: goto L_08AB765C;
    case 960u: goto L_08AB7660;
    case 961u: goto L_08AB7668;
    case 962u: goto L_08AB7678;
    case 963u: goto L_08AB7684;
    case 964u: goto L_08AB7690;
    case 965u: goto L_08AB769C;
    case 966u: goto L_08AB76A4;
    case 967u: goto L_08AB76A8;
    case 968u: goto L_08AB76B0;
    case 969u: goto L_08AB76C0;
    case 970u: goto L_08AB76CC;
    case 971u: goto L_08AB76D4;
    case 972u: goto L_08AB76DC;
    case 973u: goto L_08AB76F8;
    case 974u: goto L_08AB772C;
    case 975u: goto L_08AB7734;
    case 976u: goto L_08AB774C;
    case 977u: goto L_08AB777C;
    case 978u: goto L_08AB7784;
    case 979u: goto L_08AB778C;
    case 980u: goto L_08AB77C4;
    case 981u: goto L_08AB77EC;
    case 982u: goto L_08AB7804;
    case 983u: goto L_08AB780C;
    case 984u: goto L_08AB7814;
    case 985u: goto L_08AB781C;
    case 986u: goto L_08AB7824;
    case 987u: goto L_08AB782C;
    case 988u: goto L_08AB7834;
    case 989u: goto L_08AB7840;
    case 990u: goto L_08AB7848;
    case 991u: goto L_08AB7850;
    case 992u: goto L_08AB7860;
    case 993u: goto L_08AB7870;
    case 994u: goto L_08AB787C;
    case 995u: goto L_08AB7884;
    case 996u: goto L_08AB7890;
    case 997u: goto L_08AB78A8;
    case 998u: goto L_08AB78B4;
    case 999u: goto L_08AB78C8;
    case 1000u: goto L_08AB78D4;
    case 1001u: goto L_08AB78E0;
    case 1002u: goto L_08AB78EC;
    case 1003u: goto L_08AB78F8;
    case 1004u: goto L_08AB7908;
    case 1005u: goto L_08AB7918;
    case 1006u: goto L_08AB7920;
    case 1007u: goto L_08AB792C;
    case 1008u: goto L_08AB7934;
    case 1009u: goto L_08AB7944;
    case 1010u: goto L_08AB7954;
    case 1011u: goto L_08AB795C;
    case 1012u: goto L_08AB7968;
    case 1013u: goto L_08AB7970;
    case 1014u: goto L_08AB797C;
    case 1015u: goto L_08AB7988;
    case 1016u: goto L_08AB7994;
    case 1017u: goto L_08AB799C;
    case 1018u: goto L_08AB79A4;
    case 1019u: goto L_08AB79BC;
    case 1020u: goto L_08AB79C0;
    case 1021u: goto L_08AB79D0;
    case 1022u: goto L_08AB79DC;
    case 1023u: goto L_08AB79E8;
    case 1024u: goto L_08AB7A00;
    case 1025u: goto L_08AB7A1C;
    case 1026u: goto L_08AB7A28;
    case 1027u: goto L_08AB7A30;
    case 1028u: goto L_08AB7A38;
    case 1029u: goto L_08AB7A44;
    case 1030u: goto L_08AB7A50;
    case 1031u: goto L_08AB7A5C;
    case 1032u: goto L_08AB7A68;
    case 1033u: goto L_08AB7A7C;
    case 1034u: goto L_08AB7A84;
    case 1035u: goto L_08AB7A94;
    case 1036u: goto L_08AB7A9C;
    case 1037u: goto L_08AB7AC0;
    case 1038u: goto L_08AB7AD0;
    case 1039u: goto L_08AB7AD8;
    case 1040u: goto L_08AB7ADC;
    case 1041u: goto L_08AB7AE4;
    case 1042u: goto L_08AB7AEC;
    case 1043u: goto L_08AB7AFC;
    case 1044u: goto L_08AB7B04;
    case 1045u: goto L_08AB7B28;
    case 1046u: goto L_08AB7B38;
    case 1047u: goto L_08AB7B40;
    case 1048u: goto L_08AB7B44;
    case 1049u: goto L_08AB7B4C;
    case 1050u: goto L_08AB7B50;
    case 1051u: goto L_08AB7B58;
    case 1052u: goto L_08AB7B64;
    case 1053u: goto L_08AB7B6C;
    case 1054u: goto L_08AB7B74;
    case 1055u: goto L_08AB7B80;
    case 1056u: goto L_08AB7B8C;
    case 1057u: goto L_08AB7B94;
    case 1058u: goto L_08AB7B9C;
    case 1059u: goto L_08AB7BC0;
    case 1060u: goto L_08AB7BF8;
    case 1061u: goto L_08AB7C08;
    case 1062u: goto L_08AB7C14;
    case 1063u: goto L_08AB7C24;
    case 1064u: goto L_08AB7C30;
    case 1065u: goto L_08AB7C38;
    case 1066u: goto L_08AB7C40;
    case 1067u: goto L_08AB7C48;
    case 1068u: goto L_08AB7C50;
    case 1069u: goto L_08AB7C58;
    case 1070u: goto L_08AB7C60;
    case 1071u: goto L_08AB7C68;
    case 1072u: goto L_08AB7C70;
    case 1073u: goto L_08AB7C74;
    case 1074u: goto L_08AB7C90;
    case 1075u: goto L_08AB7CC4;
    case 1076u: goto L_08AB7CD8;
    case 1077u: goto L_08AB7CE0;
    case 1078u: goto L_08AB7CF4;
    case 1079u: goto L_08AB7D00;
    case 1080u: goto L_08AB7D18;
    case 1081u: goto L_08AB7D48;
    case 1082u: goto L_08AB7D58;
    case 1083u: goto L_08AB7D68;
    case 1084u: goto L_08AB7D78;
    case 1085u: goto L_08AB7D88;
    case 1086u: goto L_08AB7D98;
    case 1087u: goto L_08AB7DCC;
    case 1088u: goto L_08AB7DE0;
    case 1089u: goto L_08AB7DF0;
    case 1090u: goto L_08AB7E00;
    case 1091u: goto L_08AB7E14;
    case 1092u: goto L_08AB7E34;
    case 1093u: goto L_08AB7E3C;
    case 1094u: goto L_08AB7E5C;
    case 1095u: goto L_08AB7E64;
    case 1096u: goto L_08AB7E78;
    case 1097u: goto L_08AB7E80;
    case 1098u: goto L_08AB7E94;
    case 1099u: goto L_08AB7EA0;
    case 1100u: goto L_08AB7EA8;
    case 1101u: goto L_08AB7EB0;
    case 1102u: goto L_08AB7EC4;
    case 1103u: goto L_08AB7ECC;
    case 1104u: goto L_08AB7ED8;
    case 1105u: goto L_08AB7EE4;
    case 1106u: goto L_08AB7EF0;
    case 1107u: goto L_08AB7EF8;
    case 1108u: goto L_08AB7EFC;
    case 1109u: goto L_08AB7F04;
    case 1110u: goto L_08AB7F18;
    case 1111u: goto L_08AB7F24;
    case 1112u: goto L_08AB7F50;
    case 1113u: goto L_08AB7F58;
    case 1114u: goto L_08AB7F84;
    case 1115u: goto L_08AB7F8C;
    case 1116u: goto L_08AB7FA0;
    case 1117u: goto L_08AB7FA8;
    case 1118u: goto L_08AB7FBC;
    case 1119u: goto L_08AB7FC8;
    case 1120u: goto L_08AB7FD0;
    case 1121u: goto L_08AB7FD8;
    case 1122u: goto L_08AB7FEC;
    case 1123u: goto L_08AB7FF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AB4000:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4014:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB404C;
      }
      goto L_08AB4034;
    }
L_08AB4034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4054;
      }
      goto L_08AB4044;
    }
L_08AB4044:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4058;
      }
      goto L_08AB404C;
    }
L_08AB404C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB40DC;
      }
      goto L_08AB4054;
    }
L_08AB4054:
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08AB4058;
L_08AB4058:
    ctx.gpr[31] = (0x08AB4060u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB452C;
L_08AB4060:
    ctx.gpr[4] = (ctx.gpr[16] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB406C;
    }
L_08AB406C:
    ctx.gpr[16] = (ctx.gpr[16] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[16]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12616)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4084:
    ctx.gpr[4] = (0u | 60u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB4090;
    }
L_08AB4090:
    ctx.gpr[4] = (0u | 200u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB409C;
    }
L_08AB409C:
    ctx.gpr[4] = (0u | 570u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB40A8;
    }
L_08AB40A8:
    ctx.gpr[4] = (0u | 1220u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB40B4;
    }
L_08AB40B4:
    ctx.gpr[4] = (0u | 2420u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB40C0;
    }
L_08AB40C0:
    ctx.gpr[4] = (0u | 4820u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB40CC;
    }
L_08AB40CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08AB40D4;
      }
      goto L_08AB40D4;
    }
L_08AB40D4:
    ctx.gpr[31] = (0x08AB40DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 977u, 0x08AB3D28u>(ctx, &aot_mem) && ctx.pc == 0x08AB40DCu) goto L_08AB40DC;
    return;
L_08AB40DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB40F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB4118;
      }
      goto L_08AB4110;
    }
L_08AB4110:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4134;
      }
      goto L_08AB4118;
    }
L_08AB4118:
    ctx.gpr[31] = (0x08AB4120u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB41D0;
L_08AB4120:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB412Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB4014;
L_08AB412C:
    ctx.gpr[31] = (0x08AB4134u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 977u, 0x08AB3D28u>(ctx, &aot_mem) && ctx.pc == 0x08AB4134u) goto L_08AB4134;
    return;
L_08AB4134:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4148:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB4184;
      }
      goto L_08AB4168;
    }
L_08AB4168:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB418C;
      }
      goto L_08AB417C;
    }
L_08AB417C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4198;
      }
      goto L_08AB4184;
    }
L_08AB4184:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB41BC;
      }
      goto L_08AB418C;
    }
L_08AB418C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AB4198u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB4014;
L_08AB4198:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[16]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB41B0;
      }
      goto L_08AB41A8;
    }
L_08AB41A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB41BC;
      }
      goto L_08AB41B0;
    }
L_08AB41B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB41BCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB4014;
L_08AB41BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB41D0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4200;
      }
      goto L_08AB41DC;
    }
L_08AB41DC:
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB41E8;
    }
L_08AB41E8:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12648)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4200:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB4208;
    }
L_08AB4208:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 110u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB421C;
    }
L_08AB421C:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 365u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB4230;
    }
L_08AB4230:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 875u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB4244;
    }
L_08AB4244:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1800u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB4258;
    }
L_08AB4258:
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 3600u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB426C;
    }
L_08AB426C:
    ctx.gpr[4] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 7200u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB4280;
    }
L_08AB4280:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2328), 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2324), 0u);
      if (branch_taken) {
          goto L_08AB428C;
      }
      goto L_08AB428C;
    }
L_08AB428C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4294:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB42A8;
      }
      goto L_08AB42A0;
    }
L_08AB42A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB42B4;
      }
      goto L_08AB42A8;
    }
L_08AB42A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
    goto L_08AB42B4;
L_08AB42B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB42BC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB42E0;
      }
      goto L_08AB42C8;
    }
L_08AB42C8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB42F4;
      }
      goto L_08AB42D8;
    }
L_08AB42D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
      if (branch_taken) {
          goto L_08AB42E8;
      }
      goto L_08AB42E0;
    }
L_08AB42E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB42FC;
      }
      goto L_08AB42E8;
    }
L_08AB42E8:
    ctx.gpr[4] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB42F8;
      }
      goto L_08AB42F4;
    }
L_08AB42F4:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AB42F8;
L_08AB42F8:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_08AB42FC;
L_08AB42FC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4304:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4328;
      }
      goto L_08AB4310;
    }
L_08AB4310:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB433C;
      }
      goto L_08AB4320;
    }
L_08AB4320:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
      if (branch_taken) {
          goto L_08AB4330;
      }
      goto L_08AB4328;
    }
L_08AB4328:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4344;
      }
      goto L_08AB4330;
    }
L_08AB4330:
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4340;
      }
      goto L_08AB433C;
    }
L_08AB433C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AB4340;
L_08AB4340:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_08AB4344;
L_08AB4344:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB434C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4370;
      }
      goto L_08AB4358;
    }
L_08AB4358:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4384;
      }
      goto L_08AB4368;
    }
L_08AB4368:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
      if (branch_taken) {
          goto L_08AB4378;
      }
      goto L_08AB4370;
    }
L_08AB4370:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB438C;
      }
      goto L_08AB4378;
    }
L_08AB4378:
    ctx.gpr[4] = (ctx.gpr[4] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4388;
      }
      goto L_08AB4384;
    }
L_08AB4384:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AB4388;
L_08AB4388:
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    goto L_08AB438C;
L_08AB438C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4394:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB43E4;
      }
      goto L_08AB43A0;
    }
L_08AB43A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30))))));
    ctx.gpr[6] = (ctx.gpr[5] & 2u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_08AB43DC;
      }
      goto L_08AB43B0;
    }
L_08AB43B0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB43DC;
      }
      goto L_08AB43B8;
    }
L_08AB43B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 7 ? 1u : 0u);
        goto L_08AB43EC;
    }
    goto L_08AB43C8;
L_08AB43C8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB43FC;
      }
      goto L_08AB43D4;
    }
L_08AB43D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4400;
      }
      goto L_08AB43DC;
    }
L_08AB43DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4400;
      }
      goto L_08AB43E4;
    }
L_08AB43E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4400;
      }
      goto L_08AB43EC;
    }
L_08AB43EC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB43D4;
      }
      goto L_08AB43F4;
    }
L_08AB43F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB4400;
      }
      goto L_08AB43FC;
    }
L_08AB43FC:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AB4400;
L_08AB4400:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4408:
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_08AB4410;
L_08AB4410:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(816), 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB4410;
      }
      goto L_08AB4424;
    }
L_08AB4424:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB442C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2316)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[22] = (0u | 58u);
    ctx.gpr[23] = (0u | 57u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2320)));
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    goto L_08AB4470;
L_08AB4470:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(816)));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB44EC;
      }
      goto L_08AB447C;
    }
L_08AB447C:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(2296), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(2196), 0u);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(640), 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB4494u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 261u, 0x08908E78u>(ctx, &aot_mem) && ctx.pc == 0x08AB4494u) goto L_08AB4494;
    return;
L_08AB4494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AB44E8;
      }
      goto L_08AB44A0;
    }
L_08AB44A0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08AB44E8;
      }
      goto L_08AB44A8;
    }
L_08AB44A8:
    ctx.gpr[31] = (0x08AB44B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08AB44B0u) goto L_08AB44B0;
    return;
L_08AB44B0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AB44C4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB44C4u) goto L_08AB44C4;
    return;
L_08AB44C4:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08AB44E8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08AB44E8u) goto L_08AB44E8;
    return;
L_08AB44E8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(816), 0u);
    goto L_08AB44EC;
L_08AB44EC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB4470;
      }
      goto L_08AB44FC;
    }
L_08AB44FC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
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
L_08AB452C:
    ctx.gpr[5] = (0u | 0u);
    goto L_08AB4530;
L_08AB4530:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AB4530;
      }
      goto L_08AB4544;
    }
L_08AB4544:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB454C:
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[8] & 255u);
    ctx.gpr[8] = (ctx.gpr[10] & 255u);
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4570;
      }
      goto L_08AB4564;
    }
L_08AB4564:
    ctx.gpr[11] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB4578;
      }
      goto L_08AB4570;
    }
L_08AB4570:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4630;
      }
      goto L_08AB4578;
    }
L_08AB4578:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB45C0;
      }
      goto L_08AB4584;
    }
L_08AB4584:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB45C0;
      }
      goto L_08AB4590;
    }
L_08AB4590:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB45AC;
      }
      goto L_08AB459C;
    }
L_08AB459C:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB45B4;
      }
      goto L_08AB45A4;
    }
L_08AB45A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB45B8;
      }
      goto L_08AB45AC;
    }
L_08AB45AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB4630;
      }
      goto L_08AB45B4;
    }
L_08AB45B4:
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[9]));
    goto L_08AB45B8;
L_08AB45B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4630;
      }
      goto L_08AB45C0;
    }
L_08AB45C0:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[11]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AB4578;
      }
      goto L_08AB45D0;
    }
L_08AB45D0:
    ctx.gpr[10] = (ctx.gpr[4] | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08AB45DC;
L_08AB45DC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4600;
      }
      goto L_08AB45E4;
    }
L_08AB45E4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4600;
      }
      goto L_08AB45F0;
    }
L_08AB45F0:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[11]) < 16 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB45DC;
      }
      goto L_08AB4600;
    }
L_08AB4600:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB462C;
      }
      goto L_08AB4608;
    }
L_08AB4608:
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(52), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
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
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(ctx.gpr[8]));
    goto L_08AB462C;
L_08AB462C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB4630;
L_08AB4630:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4638:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB4668;
      }
      goto L_08AB4660;
    }
L_08AB4660:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB46F0;
      }
      goto L_08AB4668;
    }
L_08AB4668:
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(64));
    goto L_08AB4678;
L_08AB4678:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB46DC;
      }
      goto L_08AB4684;
    }
L_08AB4684:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(500));
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB46C0;
      }
      goto L_08AB469C;
    }
L_08AB469C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB46C0;
      }
      goto L_08AB46A8;
    }
L_08AB46A8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(81)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB46BCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AB4A1C;
L_08AB46BC:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08AB46C0;
L_08AB46C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10000));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB46DC;
      }
      goto L_08AB46D8;
    }
L_08AB46D8:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(48), 0u);
    goto L_08AB46DC;
L_08AB46DC:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AB4678;
      }
      goto L_08AB46F0;
    }
L_08AB46F0:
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
L_08AB4710:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB4770;
      }
      goto L_08AB4750;
    }
L_08AB4750:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[13] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[14] = (ctx.gpr[13] | 0u);
      if (branch_taken) {
          goto L_08AB4778;
      }
      goto L_08AB4768;
    }
L_08AB4768:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4894;
      }
      goto L_08AB4770;
    }
L_08AB4770:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB49E8;
      }
      goto L_08AB4778;
    }
L_08AB4778:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(3344));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[13])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[8] = (0u | 9u);
    ctx.gpr[9] = (0u | 10u);
    ctx.gpr[10] = (0u | 11u);
    ctx.gpr[11] = (0u | 117u);
    ctx.gpr[2] = (0u | 118u);
    ctx.gpr[3] = (0u | 119u);
    ctx.gpr[12] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.lo);
    goto L_08AB47A8;
L_08AB47A8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[13]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AB47C0;
      }
      goto L_08AB47B0;
    }
L_08AB47B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08AB47C8;
    }
    goto L_08AB47C0;
L_08AB47C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB47E8;
      }
      goto L_08AB47C8;
    }
L_08AB47C8:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[13]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] & 128u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08AB47E4;
    }
    goto L_08AB47DC;
L_08AB47DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB47E8;
      }
      goto L_08AB47E4;
    }
L_08AB47E4:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    goto L_08AB47E8;
L_08AB47E8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4880;
      }
      goto L_08AB47F0;
    }
L_08AB47F0:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AB4844;
      }
      goto L_08AB47FC;
    }
L_08AB47FC:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AB4844;
      }
      goto L_08AB4808;
    }
L_08AB4808:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AB4844;
      }
      goto L_08AB4814;
    }
L_08AB4814:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[10];
    // nop
      if (branch_taken) {
          goto L_08AB4844;
      }
      goto L_08AB4820;
    }
L_08AB4820:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AB4844;
      }
      goto L_08AB482C;
    }
L_08AB482C:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AB4844;
      }
      goto L_08AB4838;
    }
L_08AB4838:
    ctx.gpr[24] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[24] != ctx.gpr[3];
    // nop
      if (branch_taken) {
          goto L_08AB4880;
      }
      goto L_08AB4844;
    }
L_08AB4844:
    { const std::uint32_t vfpu_address = ctx.gpr[15] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] - vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[12] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[12] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AB4880;
      }
      goto L_08AB487C;
    }
L_08AB487C:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AB4880;
L_08AB4880:
    ctx.gpr[5] = (ctx.gpr[13] | 0u);
    ctx.gpr[13] = (ctx.gpr[14] + static_cast<std::uint32_t>(-1));
    ctx.gpr[14] = (ctx.gpr[13] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-3344));
      if (branch_taken) {
          goto L_08AB47A8;
      }
      goto L_08AB4894;
    }
L_08AB4894:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08AB49E4;
      }
      goto L_08AB48A8;
    }
L_08AB48A8:
    ctx.gpr[4] = (ctx.gpr[18] << 5u);
    ctx.gpr[19] = (0u + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[30] = (0u | 80u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[4]);
    goto L_08AB48C0;
L_08AB48C0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AB48D8;
      }
      goto L_08AB48C8;
    }
L_08AB48C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
        goto L_08AB48E0;
    }
    goto L_08AB48D8;
L_08AB48D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4900;
      }
      goto L_08AB48E0;
    }
L_08AB48E0:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
        goto L_08AB48FC;
    }
    goto L_08AB48F4;
L_08AB48F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB4900;
      }
      goto L_08AB48FC;
    }
L_08AB48FC:
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08AB4900;
L_08AB4900:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB49D0;
      }
      goto L_08AB490C;
    }
L_08AB490C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB495C;
      }
      goto L_08AB491C;
    }
L_08AB491C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 261u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB495C;
      }
      goto L_08AB492C;
    }
L_08AB492C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 219u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB495C;
      }
      goto L_08AB493C;
    }
L_08AB493C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 207u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB495C;
      }
      goto L_08AB494C;
    }
L_08AB494C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 234u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB49D0;
      }
      goto L_08AB495C;
    }
L_08AB495C:
    ctx.gpr[31] = (0x08AB4964u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08AB4964u) goto L_08AB4964;
    return;
L_08AB4964:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AB49D0;
      }
      goto L_08AB496C;
    }
L_08AB496C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 64u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB49D0;
      }
      goto L_08AB4980;
    }
L_08AB4980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08AB49D0;
      }
      goto L_08AB4990;
    }
L_08AB4990:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AB49D0;
      }
      goto L_08AB49CC;
    }
L_08AB49CC:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08AB49D0;
L_08AB49D0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-2080));
      if (branch_taken) {
          goto L_08AB48C0;
      }
      goto L_08AB49E4;
    }
L_08AB49E4:
    ctx.gpr[2] = (ctx.gpr[23] | 0u);
    goto L_08AB49E8;
L_08AB49E8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4A1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[7] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AB4A74;
      }
      goto L_08AB4A58;
    }
L_08AB4A58:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9924)));
    ctx.gpr[5] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB4A7C;
      }
      goto L_08AB4A6C;
    }
L_08AB4A6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4A8C;
      }
      goto L_08AB4A74;
    }
L_08AB4A74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4E6C;
      }
      goto L_08AB4A7C;
    }
L_08AB4A7C:
    ctx.gpr[4] = (16025u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_08AB4A8C;
L_08AB4A8C:
    ctx.gpr[31] = (0x08AB4A94u);
    ctx.gpr[21] = (0u | 100u);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 612u, 0x08AAEDA0u>(ctx, &aot_mem) && ctx.pc == 0x08AB4A94u) goto L_08AB4A94;
    return;
L_08AB4A94:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 100u);
        goto L_08AB4AA4;
    }
    goto L_08AB4AA4;
L_08AB4AA4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    { const bool branch_taken = ctx.gpr[19] == 0u;
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
      if (branch_taken) {
          goto L_08AB4AE0;
      }
      goto L_08AB4AD0;
    }
L_08AB4AD0:
    ctx.gpr[4] = (16042u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32506u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_08AB4AE0;
L_08AB4AE0:
    ctx.gpr[4] = (ctx.gpr[20] < static_cast<std::uint32_t>(19) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4E28;
      }
      goto L_08AB4AEC;
    }
L_08AB4AEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[20]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12680)));
    jump_target = ctx.gpr[1];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4B08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4B10;
    }
L_08AB4B10:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4B3C;
    }
L_08AB4B3C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16948u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4B68;
    }
L_08AB4B68:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16908u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4B94;
    }
L_08AB4B94:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4BC0;
    }
L_08AB4BC0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4BEC;
    }
L_08AB4BEC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4C18;
    }
L_08AB4C18:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4C44;
    }
L_08AB4C44:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4C70;
    }
L_08AB4C70:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16544u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4C9C;
    }
L_08AB4C9C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4CC8;
    }
L_08AB4CC8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16784u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4CF4;
    }
L_08AB4CF4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4D20;
    }
L_08AB4D20:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17352u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4D4C;
    }
L_08AB4D4C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4D78;
    }
L_08AB4D78:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4DA4;
    }
L_08AB4DA4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4DD0;
    }
L_08AB4DD0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4DFC;
    }
L_08AB4DFC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4E40;
      }
      goto L_08AB4E28;
    }
L_08AB4E28:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AB4E34u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12568));
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 935u, 0x08AB3A44u>(ctx, &aot_mem) && ctx.pc == 0x08AB4E34u) goto L_08AB4E34;
    return;
L_08AB4E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    goto L_08AB4E40;
L_08AB4E40:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4E50;
      }
      goto L_08AB4E48;
    }
L_08AB4E48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB4E50;
      }
      goto L_08AB4E50;
    }
L_08AB4E50:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB4E64u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 604u, 0x08A06520u>(ctx, &aot_mem) && ctx.pc == 0x08AB4E64u) goto L_08AB4E64;
    return;
L_08AB4E64:
    ctx.gpr[31] = (0x08AB4E6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 977u, 0x08AB3D28u>(ctx, &aot_mem) && ctx.pc == 0x08AB4E6Cu) goto L_08AB4E6C;
    return;
L_08AB4E6C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4E94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7712));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08AB4EBC;
L_08AB4EBC:
    ctx.gpr[8] = (ctx.gpr[7] << 5u);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[8] = (ctx.gpr[8] + ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4EBC;
      }
      goto L_08AB4EE8;
    }
L_08AB4EE8:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4EF0:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[11] = (ctx.gpr[4] << 16u);
    ctx.gpr[10] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-7712));
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[11]) >> 16u));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08AB4F18;
L_08AB4F18:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4F44;
      }
      goto L_08AB4F20;
    }
L_08AB4F20:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB4F44;
      }
      goto L_08AB4F2C;
    }
L_08AB4F2C:
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
    ctx.gpr[7] = (ctx.gpr[9] << 5u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 200 ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AB4F18;
      }
      goto L_08AB4F44;
    }
L_08AB4F44:
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[10] + static_cast<std::uint32_t>(0);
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
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB4F60:
    ctx.gpr[8] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 16u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[6] = (0u | 200u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7712));
    goto L_08AB4F7C;
L_08AB4F7C:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] << 5u);
      if (branch_taken) {
          goto L_08AB4FA4;
      }
      goto L_08AB4F84;
    }
L_08AB4F84:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AB4FA4;
      }
      goto L_08AB4F94;
    }
L_08AB4F94:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 200 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4F7C;
      }
      goto L_08AB4FA4;
    }
L_08AB4FA4:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB4FC0;
      }
      goto L_08AB4FAC;
    }
L_08AB4FAC:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[10] = (ctx.gpr[7] << 5u);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < 200 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4FC8;
      }
      goto L_08AB4FC0;
    }
L_08AB4FC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5074;
      }
      goto L_08AB4FC8;
    }
L_08AB4FC8:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB4FEC;
      }
      goto L_08AB4FD0;
    }
L_08AB4FD0:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[10] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AB4FEC;
      }
      goto L_08AB4FDC;
    }
L_08AB4FDC:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < 200 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB4FC8;
      }
      goto L_08AB4FEC;
    }
L_08AB4FEC:
    ctx.gpr[9] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[9] & 65535u);
      if (branch_taken) {
          goto L_08AB5040;
      }
      goto L_08AB5000;
    }
L_08AB5000:
    ctx.gpr[10] = (ctx.gpr[5] << 5u);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[4]);
    ctx.gpr[11] = (ctx.gpr[7] << 5u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[4]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[11] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[11] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[10] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] & 65535u);
      if (branch_taken) {
          goto L_08AB5000;
      }
      goto L_08AB5040;
    }
L_08AB5040:
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AB5074;
      }
      goto L_08AB5054;
    }
L_08AB5054:
    ctx.gpr[7] = (ctx.gpr[5] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5054;
      }
      goto L_08AB5074;
    }
L_08AB5074:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB507C:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7712));
    goto L_08AB5090;
L_08AB5090:
    ctx.gpr[7] = (ctx.gpr[6] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB50C0;
      }
      goto L_08AB50A4;
    }
L_08AB50A4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5090;
      }
      goto L_08AB50B8;
    }
L_08AB50B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB50CC;
      }
      goto L_08AB50C0;
    }
L_08AB50C0:
    ctx.gpr[2] = (ctx.gpr[6] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 16u));
      if (branch_taken) {
          goto L_08AB50D0;
      }
      goto L_08AB50CC;
    }
L_08AB50CC:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AB50D0;
L_08AB50D0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB50D8:
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-7712));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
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
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5104:
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-7712));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5124:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[4] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(30792));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB5178u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 947u, 0x08B57958u>(ctx, &aot_mem) && ctx.pc == 0x08AB5178u) goto L_08AB5178;
    return;
L_08AB5178:
    ctx.gpr[31] = (0x08AB5180u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 679u, 0x08936788u>(ctx, &aot_mem) && ctx.pc == 0x08AB5180u) goto L_08AB5180;
    return;
L_08AB5180:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5190:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2260)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB51E0;
      }
      goto L_08AB51AC;
    }
L_08AB51AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB51C0;
      }
      goto L_08AB51B8;
    }
L_08AB51B8:
    ctx.gpr[31] = (0x08AB51C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08AB51C0u) goto L_08AB51C0;
    return;
L_08AB51C0:
    ctx.gpr[31] = (0x08AB51C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 253u, 0x08955184u>(ctx, &aot_mem) && ctx.pc == 0x08AB51C8u) goto L_08AB51C8;
    return;
L_08AB51C8:
    ctx.gpr[5] = (12u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12432));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2260), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2256), ctx.gpr[5]);
    goto L_08AB51E0;
L_08AB51E0:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(63));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2260), ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5208:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5210:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2292)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB5238;
      }
      goto L_08AB5230;
    }
L_08AB5230:
    ctx.gpr[31] = (0x08AB5238u);
    // nop
    goto L_08AB5208;
L_08AB5238:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2292), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2272), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB525C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2292)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5264:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2292)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] - ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5274:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AB529C;
      }
      goto L_08AB5294;
    }
L_08AB5294:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
        goto L_08AB52A4;
    }
    goto L_08AB529C;
L_08AB529C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5338;
      }
      goto L_08AB52A4;
    }
L_08AB52A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(3));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[18] = (ctx.gpr[7] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AB531Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB531Cu) goto L_08AB531C;
    return;
L_08AB531C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB532Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB532Cu) goto L_08AB532C;
    return;
L_08AB532C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), ctx.gpr[4]);
    goto L_08AB5338;
L_08AB5338:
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
L_08AB5350:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB5368u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB5368u) goto L_08AB5368;
    return;
L_08AB5368:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5378;
      }
      goto L_08AB5370;
    }
L_08AB5370:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB537C;
      }
      goto L_08AB5378;
    }
L_08AB5378:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AB537C;
L_08AB537C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5388:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5398:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB53A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[16] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AB53F8;
      }
      goto L_08AB53D4;
    }
L_08AB53D4:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AB53E8u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB53E8u) goto L_08AB53E8;
    return;
L_08AB53E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08AB5414;
      }
      goto L_08AB53F8;
    }
L_08AB53F8:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AB5408u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB5408u) goto L_08AB5408;
    return;
L_08AB5408:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    goto L_08AB5414;
L_08AB5414:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284), ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5428:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(3));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5450:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB5460u);
    // nop
    goto L_08AB525C;
L_08AB5460:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5488;
      }
      goto L_08AB5468;
    }
L_08AB5468:
    ctx.gpr[31] = (0x08AB5470u);
    // nop
    goto L_08AB525C;
L_08AB5470:
    ctx.gpr[31] = (0x08AB5478u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AB5208;
L_08AB5478:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2292), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2288), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2284), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2272), 0u);
    goto L_08AB5488;
L_08AB5488:
    ctx.gpr[31] = (0x08AB5490u);
    // nop
    goto L_08AB59A4;
L_08AB5490:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2256), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2260), 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB54A4:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1312));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AB54B4;
L_08AB54B4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB54B4;
      }
      goto L_08AB54C8;
    }
L_08AB54C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB54D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7908), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB54FC;
      }
      goto L_08AB54F0;
    }
L_08AB54F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB54FCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08AB54FCu) goto L_08AB54FC;
    return;
L_08AB54FC:
    ctx.gpr[31] = (0x08AB5504u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 916u, 0x0898BB10u>(ctx, &aot_mem) && ctx.pc == 0x08AB5504u) goto L_08AB5504;
    return;
L_08AB5504:
    ctx.gpr[31] = (0x08AB550Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2168));
    goto L_08AB5350;
L_08AB550C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB56B8;
      }
      goto L_08AB5514;
    }
L_08AB5514:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB5520u);
    ctx.gpr[5] = (0u | 200u);
    goto L_08AB53A4;
L_08AB5520:
    ctx.gpr[31] = (0x08AB5528u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2160));
    goto L_08AB5350;
L_08AB5528:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB56A8;
      }
      goto L_08AB5530;
    }
L_08AB5530:
    ctx.gpr[31] = (0x08AB5538u);
    // nop
    goto L_08AB5398;
L_08AB5538:
    ctx.gpr[31] = (0x08AB5540u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AB5388;
L_08AB5540:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB554Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 646u, 0x088636C8u>(ctx, &aot_mem) && ctx.pc == 0x08AB554Cu) goto L_08AB554C;
    return;
L_08AB554C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5698;
      }
      goto L_08AB5554;
    }
L_08AB5554:
    ctx.gpr[31] = (0x08AB555Cu);
    // nop
    goto L_08AB5428;
L_08AB555C:
    ctx.gpr[31] = (0x08AB5564u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    goto L_08AB6DA4;
L_08AB5564:
    ctx.gpr[31] = (0x08AB556Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2152));
    goto L_08AB5350;
L_08AB556C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5688;
      }
      goto L_08AB5574;
    }
L_08AB5574:
    ctx.gpr[31] = (0x08AB557Cu);
    // nop
    goto L_08AB5398;
L_08AB557C:
    ctx.gpr[31] = (0x08AB5584u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AB5388;
L_08AB5584:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB5590u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 536u, 0x0896E298u>(ctx, &aot_mem) && ctx.pc == 0x08AB5590u) goto L_08AB5590;
    return;
L_08AB5590:
    ctx.gpr[31] = (0x08AB5598u);
    // nop
    goto L_08AB5428;
L_08AB5598:
    ctx.gpr[31] = (0x08AB55A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0031_entry, 31u, 66u, 0x088807A8u>(ctx, &aot_mem) && ctx.pc == 0x08AB55A0u) goto L_08AB55A0;
    return;
L_08AB55A0:
    ctx.gpr[31] = (0x08AB55A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 62u, 0x0882C3C8u>(ctx, &aot_mem) && ctx.pc == 0x08AB55A8u) goto L_08AB55A8;
    return;
L_08AB55A8:
    ctx.gpr[31] = (0x08AB55B0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2144));
    goto L_08AB5350;
L_08AB55B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5678;
      }
      goto L_08AB55B8;
    }
L_08AB55B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[31] = (0x08AB55E0u);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08AB5398;
L_08AB55E0:
    ctx.gpr[31] = (0x08AB55E8u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AB5388;
L_08AB55E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB55F8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 223u, 0x08961490u>(ctx, &aot_mem) && ctx.pc == 0x08AB55F8u) goto L_08AB55F8;
    return;
L_08AB55F8:
    ctx.gpr[31] = (0x08AB5600u);
    // nop
    goto L_08AB5428;
L_08AB5600:
    ctx.gpr[31] = (0x08AB5608u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2136));
    goto L_08AB5350;
L_08AB5608:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5668;
      }
      goto L_08AB5610;
    }
L_08AB5610:
    ctx.gpr[31] = (0x08AB5618u);
    // nop
    goto L_08AB5398;
L_08AB5618:
    ctx.gpr[31] = (0x08AB5620u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AB5388;
L_08AB5620:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB562Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 754u, 0x0899330Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB562Cu) goto L_08AB562C;
    return;
L_08AB562C:
    ctx.gpr[31] = (0x08AB5634u);
    // nop
    goto L_08AB5428;
L_08AB5634:
    ctx.gpr[31] = (0x08AB563Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2128));
    goto L_08AB5350;
L_08AB563C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5658;
      }
      goto L_08AB5644;
    }
L_08AB5644:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB56C8;
      }
      goto L_08AB5650;
    }
L_08AB5650:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB56D0;
      }
      goto L_08AB5658;
    }
L_08AB5658:
    ctx.gpr[31] = (0x08AB5660u);
    // nop
    goto L_08AB5450;
L_08AB5660:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB5668;
    }
L_08AB5668:
    ctx.gpr[31] = (0x08AB5670u);
    // nop
    goto L_08AB5450;
L_08AB5670:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB5678;
    }
L_08AB5678:
    ctx.gpr[31] = (0x08AB5680u);
    // nop
    goto L_08AB5450;
L_08AB5680:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB5688;
    }
L_08AB5688:
    ctx.gpr[31] = (0x08AB5690u);
    // nop
    goto L_08AB5450;
L_08AB5690:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB5698;
    }
L_08AB5698:
    ctx.gpr[31] = (0x08AB56A0u);
    // nop
    goto L_08AB5450;
L_08AB56A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB56A8;
    }
L_08AB56A8:
    ctx.gpr[31] = (0x08AB56B0u);
    // nop
    goto L_08AB5450;
L_08AB56B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB56B8;
    }
L_08AB56B8:
    ctx.gpr[31] = (0x08AB56C0u);
    // nop
    goto L_08AB5450;
L_08AB56C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB5764;
      }
      goto L_08AB56C8;
    }
L_08AB56C8:
    ctx.gpr[31] = (0x08AB56D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB56D0u) goto L_08AB56D0;
    return;
L_08AB56D0:
    ctx.gpr[31] = (0x08AB56D8u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AB5398;
L_08AB56D8:
    ctx.gpr[31] = (0x08AB56E0u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    goto L_08AB5388;
L_08AB56E0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB56F0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 408u, 0x0880DBC0u>(ctx, &aot_mem) && ctx.pc == 0x08AB56F0u) goto L_08AB56F0;
    return;
L_08AB56F0:
    ctx.gpr[31] = (0x08AB56F8u);
    // nop
    goto L_08AB5428;
L_08AB56F8:
    ctx.gpr[31] = (0x08AB5700u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 593u, 0x08AD34F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB5700u) goto L_08AB5700;
    return;
L_08AB5700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08AB5718;
      }
      goto L_08AB570C;
    }
L_08AB570C:
    ctx.gpr[31] = (0x08AB5714u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB5714u) goto L_08AB5714;
    return;
L_08AB5714:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB5718;
L_08AB5718:
    ctx.gpr[31] = (0x08AB5720u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 779u, 0x089C743Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB5720u) goto L_08AB5720;
    return;
L_08AB5720:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[31] = (0x08AB572Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 588u, 0x08A06450u>(ctx, &aot_mem) && ctx.pc == 0x08AB572Cu) goto L_08AB572C;
    return;
L_08AB572C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
      if (branch_taken) {
          goto L_08AB5744;
      }
      goto L_08AB5738;
    }
L_08AB5738:
    ctx.gpr[31] = (0x08AB5740u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB5740u) goto L_08AB5740;
    return;
L_08AB5740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB5744;
L_08AB5744:
    ctx.gpr[31] = (0x08AB574Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 781u, 0x089C744Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB574Cu) goto L_08AB574C;
    return;
L_08AB574C:
    ctx.gpr[5] = (ctx.gpr[2] & 255u);
    ctx.gpr[31] = (0x08AB5758u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 580u, 0x08A063F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB5758u) goto L_08AB5758;
    return;
L_08AB5758:
    ctx.gpr[31] = (0x08AB5760u);
    // nop
    goto L_08AB5450;
L_08AB5760:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AB5764;
L_08AB5764:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5778:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2280u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB5790u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(3248));
    goto L_08AB525C;
L_08AB5790:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB57A0u);
    ctx.gpr[6] = (0u | 28u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB57A0u) goto L_08AB57A0;
    return;
L_08AB57A0:
    ctx.gpr[31] = (0x08AB57A8u);
    // nop
    goto L_08AB5450;
L_08AB57A8:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB57BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB57CCu);
    ctx.gpr[4] = (0u | 360u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 508u, 0x08967190u>(ctx, &aot_mem) && ctx.pc == 0x08AB57CCu) goto L_08AB57CC;
    return;
L_08AB57CC:
    ctx.gpr[31] = (0x08AB57D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB57D4u) goto L_08AB57D4;
    return;
L_08AB57D4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(3160)));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(3264), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AB57E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 725u, 0x0888A9E4u>(ctx, &aot_mem) && ctx.pc == 0x08AB57E8u) goto L_08AB57E8;
    return;
L_08AB57E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB57F4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB57FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (32785u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(6));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (32785u << 16u);
      if (branch_taken) {
          goto L_08AB588C;
      }
      goto L_08AB5818;
    }
L_08AB5818:
    ctx.gpr[5] = (32770u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(403));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (32785u << 16u);
      if (branch_taken) {
          goto L_08AB5848;
      }
      goto L_08AB582C;
    }
L_08AB582C:
    ctx.gpr[5] = (32770u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(402));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5840;
    }
L_08AB5840:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5848;
    }
L_08AB5848:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (32751u << 16u);
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5854;
    }
L_08AB5854:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AB5910;
      }
      goto L_08AB5864;
    }
L_08AB5864:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB5918;
      }
      goto L_08AB586C;
    }
L_08AB586C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AB5920;
      }
      goto L_08AB5874;
    }
L_08AB5874:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB5928;
      }
      goto L_08AB587C;
    }
L_08AB587C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08AB5930;
      }
      goto L_08AB5884;
    }
L_08AB5884:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AB5938;
      }
      goto L_08AB588C;
    }
L_08AB588C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(779));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (32785u << 16u);
      if (branch_taken) {
          goto L_08AB58D0;
      }
      goto L_08AB589C;
    }
L_08AB589C:
    ctx.gpr[5] = (32785u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(767));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (32751u << 16u);
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB58B0;
    }
L_08AB58B0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-768));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(12984)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB58D0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(896));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (32785u << 16u);
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB58E0;
    }
L_08AB58E0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(907));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (32751u << 16u);
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB58F0;
    }
L_08AB58F0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-897));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13032)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5910:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5918;
    }
L_08AB5918:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5920;
    }
L_08AB5920:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5928;
    }
L_08AB5928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5930;
    }
L_08AB5930:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5938;
    }
L_08AB5938:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5940;
    }
L_08AB5940:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5948;
    }
L_08AB5948:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5950;
    }
L_08AB5950:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5958;
    }
L_08AB5958:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5960;
    }
L_08AB5960:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5968;
    }
L_08AB5968:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5970;
    }
L_08AB5970:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5978;
    }
L_08AB5978:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5980;
    }
L_08AB5980:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5988;
    }
L_08AB5988:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5990;
    }
L_08AB5990:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5990;
      }
      goto L_08AB5998;
    }
L_08AB5998:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB59A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB59C4;
      }
      goto L_08AB59B8;
    }
L_08AB59B8:
    ctx.gpr[31] = (0x08AB59C0u);
    // nop
    goto L_08AB5208;
L_08AB59C0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216), 0u);
    goto L_08AB59C4;
L_08AB59C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB59DC;
      }
      goto L_08AB59D0;
    }
L_08AB59D0:
    ctx.gpr[31] = (0x08AB59D8u);
    // nop
    goto L_08AB5208;
L_08AB59D8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212), 0u);
    goto L_08AB59DC;
L_08AB59DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB59F4;
      }
      goto L_08AB59E8;
    }
L_08AB59E8:
    ctx.gpr[31] = (0x08AB59F0u);
    // nop
    goto L_08AB5208;
L_08AB59F0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204), 0u);
    goto L_08AB59F4;
L_08AB59F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5A0C;
      }
      goto L_08AB5A00;
    }
L_08AB5A00:
    ctx.gpr[31] = (0x08AB5A08u);
    // nop
    goto L_08AB5208;
L_08AB5A08:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208), 0u);
    goto L_08AB5A0C;
L_08AB5A0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5A24;
      }
      goto L_08AB5A18;
    }
L_08AB5A18:
    ctx.gpr[31] = (0x08AB5A20u);
    // nop
    goto L_08AB5208;
L_08AB5A20:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200), 0u);
    goto L_08AB5A24;
L_08AB5A24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5A30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB5A44u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1148));
    ctx.pc = 0x08B7348Cu;
    return;
L_08AB5A44:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AB5A58;
      }
      goto L_08AB5A50;
    }
L_08AB5A50:
    ctx.gpr[31] = (0x08AB5A58u);
    // nop
    goto L_08AB57FC;
L_08AB5A58:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5A64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7396)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB5A94;
      }
      goto L_08AB5A84;
    }
L_08AB5A84:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30192));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(300), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AB5A94;
L_08AB5A94:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB5AB8;
      }
      goto L_08AB5AA0;
    }
L_08AB5AA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AB5AC0;
      }
      goto L_08AB5AB0;
    }
L_08AB5AB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5AD8;
      }
      goto L_08AB5AB8;
    }
L_08AB5AB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5E1C;
      }
      goto L_08AB5AC0;
    }
L_08AB5AC0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5AD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5AD0u) goto L_08AB5AD0;
    return;
L_08AB5AD0:
    ctx.gpr[31] = (0x08AB5AD8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5AD8u) goto L_08AB5AD8;
    return;
L_08AB5AD8:
    ctx.gpr[31] = (0x08AB5AE0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB5AE0u) goto L_08AB5AE0;
    return;
L_08AB5AE0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5AE8;
    }
L_08AB5AE8:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5B9C;
      }
      goto L_08AB5AF0;
    }
L_08AB5AF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2264)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
      if (branch_taken) {
          goto L_08AB5B2C;
      }
      goto L_08AB5AFC;
    }
L_08AB5AFC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB5B24;
      }
      goto L_08AB5B04;
    }
L_08AB5B04:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5B14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5B14u) goto L_08AB5B14;
    return;
L_08AB5B14:
    ctx.gpr[31] = (0x08AB5B1Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5B1Cu) goto L_08AB5B1C;
    return;
L_08AB5B1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[5] = (0u | 1u);
    goto L_08AB5B24;
L_08AB5B24:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AB5B60;
      }
      goto L_08AB5B2C;
    }
L_08AB5B2C:
    ctx.gpr[17] = (2232u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12760));
      if (branch_taken) {
          goto L_08AB5B54;
      }
      goto L_08AB5B38;
    }
L_08AB5B38:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5B48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5B48u) goto L_08AB5B48;
    return;
L_08AB5B48:
    ctx.gpr[31] = (0x08AB5B50u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5B50u) goto L_08AB5B50;
    return;
L_08AB5B50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    goto L_08AB5B54;
L_08AB5B54:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    goto L_08AB5B60;
L_08AB5B60:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB5B84;
      }
      goto L_08AB5B68;
    }
L_08AB5B68:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5B78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5B78u) goto L_08AB5B78;
    return;
L_08AB5B78:
    ctx.gpr[31] = (0x08AB5B80u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5B80u) goto L_08AB5B80;
    return;
L_08AB5B80:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB5B84;
L_08AB5B84:
    ctx.gpr[31] = (0x08AB5B8Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08AB5B8Cu) goto L_08AB5B8C;
    return;
L_08AB5B8C:
    ctx.gpr[31] = (0x08AB5B94u);
    // nop
    goto L_08AB5450;
L_08AB5B94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5B9C;
    }
L_08AB5B9C:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB5BE4;
      }
      goto L_08AB5BA8;
    }
L_08AB5BA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2120));
      if (branch_taken) {
          goto L_08AB5BCC;
      }
      goto L_08AB5BB4;
    }
L_08AB5BB4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5BC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5BC4u) goto L_08AB5BC4;
    return;
L_08AB5BC4:
    ctx.gpr[31] = (0x08AB5BCCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5BCCu) goto L_08AB5BCC;
    return;
L_08AB5BCC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AB5BDCu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    goto L_08AB5450;
L_08AB5BDC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5BE4;
    }
L_08AB5BE4:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB5C60;
      }
      goto L_08AB5BF0;
    }
L_08AB5BF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2264)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
      if (branch_taken) {
          goto L_08AB5C2C;
      }
      goto L_08AB5BFC;
    }
L_08AB5BFC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2108));
      if (branch_taken) {
          goto L_08AB5C1C;
      }
      goto L_08AB5C04;
    }
L_08AB5C04:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5C14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5C14u) goto L_08AB5C14;
    return;
L_08AB5C14:
    ctx.gpr[31] = (0x08AB5C1Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5C1Cu) goto L_08AB5C1C;
    return;
L_08AB5C1C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5C2C;
    }
L_08AB5C2C:
    ctx.gpr[17] = (2232u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(12760));
      if (branch_taken) {
          goto L_08AB5C50;
      }
      goto L_08AB5C38;
    }
L_08AB5C38:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5C48u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5C48u) goto L_08AB5C48;
    return;
L_08AB5C48:
    ctx.gpr[31] = (0x08AB5C50u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5C50u) goto L_08AB5C50;
    return;
L_08AB5C50:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5C60;
    }
L_08AB5C60:
    ctx.gpr[4] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB5CA0;
      }
      goto L_08AB5C6C;
    }
L_08AB5C6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2120));
      if (branch_taken) {
          goto L_08AB5C90;
      }
      goto L_08AB5C78;
    }
L_08AB5C78:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5C88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5C88u) goto L_08AB5C88;
    return;
L_08AB5C88:
    ctx.gpr[31] = (0x08AB5C90u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5C90u) goto L_08AB5C90;
    return;
L_08AB5C90:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5CA0;
    }
L_08AB5CA0:
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AB5D68;
      }
      goto L_08AB5CAC;
    }
L_08AB5CAC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5D30;
      }
      goto L_08AB5CB8;
    }
L_08AB5CB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB5CDC;
      }
      goto L_08AB5CC4;
    }
L_08AB5CC4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB5CD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5CD0u) goto L_08AB5CD0;
    return;
L_08AB5CD0:
    ctx.gpr[31] = (0x08AB5CD8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5CD8u) goto L_08AB5CD8;
    return;
L_08AB5CD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    goto L_08AB5CDC;
L_08AB5CDC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08AB5CFC;
      }
      goto L_08AB5CE4;
    }
L_08AB5CE4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB5CF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5CF0u) goto L_08AB5CF0;
    return;
L_08AB5CF0:
    ctx.gpr[31] = (0x08AB5CF8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5CF8u) goto L_08AB5CF8;
    return;
L_08AB5CF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    goto L_08AB5CFC;
L_08AB5CFC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08AB5D18;
      }
      goto L_08AB5D04;
    }
L_08AB5D04:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB5D10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5D10u) goto L_08AB5D10;
    return;
L_08AB5D10:
    ctx.gpr[31] = (0x08AB5D18u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5D18u) goto L_08AB5D18;
    return;
L_08AB5D18:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB5D24u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08AB5D24u) goto L_08AB5D24;
    return;
L_08AB5D24:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-19672), static_cast<std::uint8_t>(ctx.gpr[18]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-19683), static_cast<std::uint8_t>(ctx.gpr[18]));
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5D30;
    }
L_08AB5D30:
    ctx.gpr[31] = (0x08AB5D38u);
    // nop
    goto L_08AB5450;
L_08AB5D38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2108));
      if (branch_taken) {
          goto L_08AB5D58;
      }
      goto L_08AB5D44;
    }
L_08AB5D44:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB5D50u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5D50u) goto L_08AB5D50;
    return;
L_08AB5D50:
    ctx.gpr[31] = (0x08AB5D58u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5D58u) goto L_08AB5D58;
    return;
L_08AB5D58:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5D68;
    }
L_08AB5D68:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5D74;
    }
L_08AB5D74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2120));
      if (branch_taken) {
          goto L_08AB5DB8;
      }
      goto L_08AB5D80;
    }
L_08AB5D80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5DA0;
      }
      goto L_08AB5D8C;
    }
L_08AB5D8C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB5D98u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5D98u) goto L_08AB5D98;
    return;
L_08AB5D98:
    ctx.gpr[31] = (0x08AB5DA0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5DA0u) goto L_08AB5DA0;
    return;
L_08AB5DA0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AB5DB0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    goto L_08AB5778;
L_08AB5DB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5DEC;
      }
      goto L_08AB5DB8;
    }
L_08AB5DB8:
    ctx.gpr[31] = (0x08AB5DC0u);
    // nop
    goto L_08AB5450;
L_08AB5DC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB5DE4;
      }
      goto L_08AB5DCC;
    }
L_08AB5DCC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[17]);
    ctx.gpr[31] = (0x08AB5DD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5DD8u) goto L_08AB5DD8;
    return;
L_08AB5DD8:
    ctx.gpr[31] = (0x08AB5DE0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5DE0u) goto L_08AB5DE0;
    return;
L_08AB5DE0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AB5DE4;
L_08AB5DE4:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    goto L_08AB5DEC;
L_08AB5DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AB5E14;
      }
      goto L_08AB5DF8;
    }
L_08AB5DF8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5E08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB5E08u) goto L_08AB5E08;
    return;
L_08AB5E08:
    ctx.gpr[31] = (0x08AB5E10u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB5E10u) goto L_08AB5E10;
    return;
L_08AB5E10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB5E14;
L_08AB5E14:
    ctx.gpr[31] = (0x08AB5E1Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 619u, 0x0882EA18u>(ctx, &aot_mem) && ctx.pc == 0x08AB5E1Cu) goto L_08AB5E1C;
    return;
L_08AB5E1C:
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
L_08AB5E34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5E64;
      }
      goto L_08AB5E48;
    }
L_08AB5E48:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-27191)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5E5C;
      }
      goto L_08AB5E54;
    }
L_08AB5E54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 7u);
      if (branch_taken) {
          goto L_08AB5E68;
      }
      goto L_08AB5E5C;
    }
L_08AB5E5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB5E68;
      }
      goto L_08AB5E64;
    }
L_08AB5E64:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08AB5E68;
L_08AB5E68:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196), static_cast<std::uint8_t>(0u));
    goto L_08AB5E6C;
L_08AB5E6C:
    ctx.gpr[31] = (0x08AB5E74u);
    // nop
    ctx.pc = 0x08B738ECu;
    return;
L_08AB5E74:
    ctx.gpr[31] = (0x08AB5E7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB77C4;
L_08AB5E7C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5E6C;
      }
      goto L_08AB5E84;
    }
L_08AB5E84:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB5E94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB5A64;
L_08AB5E94:
    ctx.gpr[31] = (0x08AB5E9Cu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B738D4u;
    return;
L_08AB5E9C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB5EB0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AB5EF0;
      }
      goto L_08AB5ED0;
    }
L_08AB5ED0:
    ctx.gpr[17] = (2236u << 16u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30192));
      if (branch_taken) {
          goto L_08AB5EF8;
      }
      goto L_08AB5EDC;
    }
L_08AB5EDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB5EE8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB7BC0;
L_08AB5EE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5F24;
      }
      goto L_08AB5EF0;
    }
L_08AB5EF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6044;
      }
      goto L_08AB5EF8;
    }
L_08AB5EF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-27191)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5F18;
      }
      goto L_08AB5F04;
    }
L_08AB5F04:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AB5F10u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AB7BC0;
L_08AB5F10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5F24;
      }
      goto L_08AB5F18;
    }
L_08AB5F18:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AB5F24u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AB7BC0;
L_08AB5F24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(301)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7396), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5F4C;
      }
      goto L_08AB5F34;
    }
L_08AB5F34:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB5F40u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 356u, 0x089B9ED8u>(ctx, &aot_mem) && ctx.pc == 0x08AB5F40u) goto L_08AB5F40;
    return;
L_08AB5F40:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(301)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5F34;
      }
      goto L_08AB5F4C;
    }
L_08AB5F4C:
    ctx.gpr[31] = (0x08AB5F54u);
    ctx.gpr[4] = (0u | 10u);
    ctx.pc = 0x08B737ECu;
    return;
L_08AB5F54:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8728), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2096));
    ctx.gpr[5] = (2219u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24116));
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[7] = (0u | 8192u);
    ctx.gpr[8] = (0u | 16384u);
    ctx.gpr[31] = (0x08AB5F84u);
    ctx.gpr[9] = (0u | 0u);
    ctx.pc = 0x08B73894u;
    return;
L_08AB5F84:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AB5FC4;
      }
      goto L_08AB5F94;
    }
L_08AB5F94:
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AB5FCC;
      }
      goto L_08AB5FA0;
    }
L_08AB5FA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AB5FACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB5A30;
L_08AB5FAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[5] = (0u | 1200u);
    ctx.gpr[31] = (0x08AB5FBCu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08AB5FBC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AB600C;
      }
      goto L_08AB5FC4;
    }
L_08AB5FC4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6044;
      }
      goto L_08AB5FCC;
    }
L_08AB5FCC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-27191)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5FEC;
      }
      goto L_08AB5FD8;
    }
L_08AB5FD8:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AB5FE4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AB5A30;
L_08AB5FE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB5FF8;
      }
      goto L_08AB5FEC;
    }
L_08AB5FEC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AB5FF8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AB5A30;
L_08AB5FF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB6008u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08AB6008:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AB600C;
L_08AB600C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AB6034;
      }
      goto L_08AB6018;
    }
L_08AB6018:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB6028u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB6028u) goto L_08AB6028;
    return;
L_08AB6028:
    ctx.gpr[31] = (0x08AB6030u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB6030u) goto L_08AB6030;
    return;
L_08AB6030:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB6034;
L_08AB6034:
    ctx.gpr[31] = (0x08AB603Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 615u, 0x0882E9D8u>(ctx, &aot_mem) && ctx.pc == 0x08AB603Cu) goto L_08AB603C;
    return;
L_08AB603C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AB6044;
      }
      goto L_08AB6044;
    }
L_08AB6044:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6058:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB6068u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AB5EB0;
L_08AB6068:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2296), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2294), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6084:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB6094u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AB5EB0;
L_08AB6094:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2296), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2294), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB60B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(2320), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB60CCu);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(2320));
    goto L_08AB5EB0;
L_08AB60CC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2296), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2294), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB60E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[6] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(3520), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(3520));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB6114u);
    ctx.gpr[6] = (0u | 19u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB6114u) goto L_08AB6114;
    return;
L_08AB6114:
    ctx.gpr[31] = (0x08AB611Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB5EB0;
L_08AB611C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2296), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2294), static_cast<std::uint8_t>(0u));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB613C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4720), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[8] + static_cast<std::uint32_t>(4720));
    ctx.gpr[8] = (16384u << 16u);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[8] = (1u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4040));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB617Cu);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08AB5EB0;
L_08AB617C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2296), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2294), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6198:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(301)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2293), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AB61E4;
      }
      goto L_08AB61D8;
    }
L_08AB61D8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB61E4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 356u, 0x089B9ED8u>(ctx, &aot_mem) && ctx.pc == 0x08AB61E4u) goto L_08AB61E4;
    return;
L_08AB61E4:
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AB6200u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    goto L_08AB613C;
L_08AB6200:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08AB620C;
L_08AB620C:
    ctx.gpr[31] = (0x08AB6214u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 726u, 0x08A06D18u>(ctx, &aot_mem) && ctx.pc == 0x08AB6214u) goto L_08AB6214;
    return;
L_08AB6214:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB622C;
      }
      goto L_08AB621C;
    }
L_08AB621C:
    ctx.gpr[31] = (0x08AB6224u);
    ctx.gpr[4] = (0u | 10u);
    ctx.pc = 0x08B737ECu;
    return;
L_08AB6224:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8728), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AB620C;
      }
      goto L_08AB622C;
    }
L_08AB622C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6244;
      }
      goto L_08AB6238;
    }
L_08AB6238:
    ctx.gpr[31] = (0x08AB6240u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6240u) goto L_08AB6240;
    return;
L_08AB6240:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216), 0u);
    goto L_08AB6244;
L_08AB6244:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB625C;
      }
      goto L_08AB6250;
    }
L_08AB6250:
    ctx.gpr[31] = (0x08AB6258u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6258u) goto L_08AB6258;
    return;
L_08AB6258:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2212), 0u);
    goto L_08AB625C;
L_08AB625C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6274;
      }
      goto L_08AB6268;
    }
L_08AB6268:
    ctx.gpr[31] = (0x08AB6270u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6270u) goto L_08AB6270;
    return;
L_08AB6270:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2204), 0u);
    goto L_08AB6274;
L_08AB6274:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB628C;
      }
      goto L_08AB6280;
    }
L_08AB6280:
    ctx.gpr[31] = (0x08AB6288u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6288u) goto L_08AB6288;
    return;
L_08AB6288:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2200), 0u);
    goto L_08AB628C;
L_08AB628C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB62A0;
      }
      goto L_08AB6294;
    }
L_08AB6294:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB62A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AB62A0u) goto L_08AB62A0;
    return;
L_08AB62A0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB62C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(30192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(301)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB62F8;
      }
      goto L_08AB62EC;
    }
L_08AB62EC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB62F8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 356u, 0x089B9ED8u>(ctx, &aot_mem) && ctx.pc == 0x08AB62F8u) goto L_08AB62F8;
    return;
L_08AB62F8:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08AB6304u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1720));
    goto L_08AB60E8;
L_08AB6304:
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08AB6310;
L_08AB6310:
    ctx.gpr[31] = (0x08AB6318u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 726u, 0x08A06D18u>(ctx, &aot_mem) && ctx.pc == 0x08AB6318u) goto L_08AB6318;
    return;
L_08AB6318:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6330;
      }
      goto L_08AB6320;
    }
L_08AB6320:
    ctx.gpr[31] = (0x08AB6328u);
    ctx.gpr[4] = (0u | 10u);
    ctx.pc = 0x08B737ECu;
    return;
L_08AB6328:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8728), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AB6310;
      }
      goto L_08AB6330;
    }
L_08AB6330:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6344;
      }
      goto L_08AB6338;
    }
L_08AB6338:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB6344u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AB6344u) goto L_08AB6344;
    return;
L_08AB6344:
    ctx.gpr[2] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6360:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-736));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(712), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(716), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(720), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(724), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(728), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB6380u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB6380u) goto L_08AB6380;
    return;
L_08AB6380:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB638Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2072));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB638Cu) goto L_08AB638C;
    return;
L_08AB638C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AB63A0;
      }
      goto L_08AB6398;
    }
L_08AB6398:
    ctx.gpr[31] = (0x08AB63A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB63A0u) goto L_08AB63A0;
    return;
L_08AB63A0:
    ctx.gpr[31] = (0x08AB63A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 251u, 0x088B5A54u>(ctx, &aot_mem) && ctx.pc == 0x08AB63A8u) goto L_08AB63A8;
    return;
L_08AB63A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB63BC;
      }
      goto L_08AB63B4;
    }
L_08AB63B4:
    ctx.gpr[31] = (0x08AB63BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB63BCu) goto L_08AB63BC;
    return;
L_08AB63BC:
    ctx.gpr[31] = (0x08AB63C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 298u, 0x088B5D90u>(ctx, &aot_mem) && ctx.pc == 0x08AB63C4u) goto L_08AB63C4;
    return;
L_08AB63C4:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[31] = (0x08AB63D8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1720));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB63D8u) goto L_08AB63D8;
    return;
L_08AB63D8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB63E8u);
    ctx.gpr[6] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB63E8u) goto L_08AB63E8;
    return;
L_08AB63E8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB63F8u);
    ctx.gpr[6] = (0u | 352u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB63F8u) goto L_08AB63F8;
    return;
L_08AB63F8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AB6404u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12780));
    ctx.pc = 0x08B73A4Cu;
    return;
L_08AB6404:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AB6508;
      }
      goto L_08AB6410;
    }
L_08AB6410:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[31] = (0x08AB641Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73A5Cu;
    return;
L_08AB641C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AB64DC;
      }
      goto L_08AB6424;
    }
L_08AB6424:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(360));
    ctx.gpr[31] = (0x08AB6434u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6434u) goto L_08AB6434;
    return;
L_08AB6434:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AB64C8;
      }
      goto L_08AB643C;
    }
L_08AB643C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2072));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(360));
    ctx.gpr[31] = (0x08AB644Cu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB644Cu) goto L_08AB644C;
    return;
L_08AB644C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB64C8;
      }
      goto L_08AB6454;
    }
L_08AB6454:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2064));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(360));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB646Cu);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12780));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB646Cu) goto L_08AB646C;
    return;
L_08AB646C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    ctx.gpr[31] = (0x08AB6478u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73A3Cu;
    return;
L_08AB6478:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB64C8;
      }
      goto L_08AB6480;
    }
L_08AB6480:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    ctx.gpr[31] = (0x08AB6490u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B73324u;
    return;
L_08AB6490:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[31] = (0x08AB649Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B7332Cu;
    return;
L_08AB649C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AB64C8;
      }
      goto L_08AB64A4;
    }
L_08AB64A4:
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[18]);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(360));
    ctx.gpr[31] = (0x08AB64B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1720));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB64B8u) goto L_08AB64B8;
    return;
L_08AB64B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[5]);
    goto L_08AB64C8;
L_08AB64C8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[31] = (0x08AB64D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73A5Cu;
    return;
L_08AB64D4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AB6424;
      }
      goto L_08AB64DC;
    }
L_08AB64DC:
    ctx.gpr[31] = (0x08AB64E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73A64u;
    return;
L_08AB64E4:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08AB64F0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1720));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB64F0u) goto L_08AB64F0;
    return;
L_08AB64F0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6500;
      }
      goto L_08AB64F8;
    }
L_08AB64F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB650C;
      }
      goto L_08AB6500;
    }
L_08AB6500:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB650C;
      }
      goto L_08AB6508;
    }
L_08AB6508:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB650C;
L_08AB650C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(712)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(716)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(720)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(724)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(728)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(736));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-416));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(404), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(376), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(380), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(384), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(388), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(400), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB655Cu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB655Cu) goto L_08AB655C;
    return;
L_08AB655C:
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2072));
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB656Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB656Cu) goto L_08AB656C;
    return;
L_08AB656C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB6580u);
    ctx.gpr[6] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6580u) goto L_08AB6580;
    return;
L_08AB6580:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB6594u);
    ctx.gpr[6] = (0u | 352u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6594u) goto L_08AB6594;
    return;
L_08AB6594:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AB65A0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12780));
    ctx.pc = 0x08B73A4Cu;
    return;
L_08AB65A0:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AB6628;
      }
      goto L_08AB65AC;
    }
L_08AB65AC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB65B8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B73A5Cu;
    return;
L_08AB65B8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    ctx.gpr[16] = (ctx.gpr[29] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AB6620;
      }
      goto L_08AB65C0;
    }
L_08AB65C0:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
    goto L_08AB65C8;
L_08AB65C8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB65D8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB65D8u) goto L_08AB65D8;
    return;
L_08AB65D8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08AB65F4;
      }
      goto L_08AB65E0;
    }
L_08AB65E0:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB65ECu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 239u, 0x08B58F1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB65ECu) goto L_08AB65EC;
    return;
L_08AB65EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6610;
      }
      goto L_08AB65F4;
    }
L_08AB65F4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB6600u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.pc = 0x08B73A5Cu;
    return;
L_08AB6600:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AB65C8;
      }
      goto L_08AB6608;
    }
L_08AB6608:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6620;
      }
      goto L_08AB6610;
    }
L_08AB6610:
    ctx.gpr[31] = (0x08AB6618u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B73A64u;
    return;
L_08AB6618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB662C;
      }
      goto L_08AB6620;
    }
L_08AB6620:
    ctx.gpr[31] = (0x08AB6628u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B73A64u;
    return;
L_08AB6628:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AB662C;
L_08AB662C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(376)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(380)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(384)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(388)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(392)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(396)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(400)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(404)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(416));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6658:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(1740));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 580u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB668Cu);
    ctx.gpr[6] = (0u | 580u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB668Cu) goto L_08AB668C;
    return;
L_08AB668C:
    ctx.gpr[19] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[19]);
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AB66A0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B734C4u;
    return;
L_08AB66A0:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 580u);
    ctx.gpr[31] = (0x08AB66B4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1148));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB66B4u) goto L_08AB66B4;
    return;
L_08AB66B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1740), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    ctx.gpr[4] = (0u | 17u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 19u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 18u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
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
L_08AB6700:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB6714u);
    ctx.gpr[16] = (0u | 1u);
    ctx.pc = 0x08B734BCu;
    return;
L_08AB6714:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB67E0;
      }
      goto L_08AB6724;
    }
L_08AB6724:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB67D4;
      }
      goto L_08AB672C;
    }
L_08AB672C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AB674C;
      }
      goto L_08AB6734;
    }
L_08AB6734:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB6770;
      }
      goto L_08AB673C;
    }
L_08AB673C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AB67C8;
      }
      goto L_08AB6744;
    }
L_08AB6744:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB67E8;
      }
      goto L_08AB674C;
    }
L_08AB674C:
    ctx.gpr[31] = (0x08AB6754u);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B734ACu;
    return;
L_08AB6754:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6768;
      }
      goto L_08AB6760;
    }
L_08AB6760:
    ctx.gpr[31] = (0x08AB6768u);
    // nop
    goto L_08AB57FC;
L_08AB6768:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB67E8;
      }
      goto L_08AB6770;
    }
L_08AB6770:
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (0u | 2u);
      if (branch_taken) {
          goto L_08AB679C;
      }
      goto L_08AB6788;
    }
L_08AB6788:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AB67A4;
      }
      goto L_08AB6790;
    }
L_08AB6790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(1484)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB67A4;
      }
      goto L_08AB679C;
    }
L_08AB679C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AB67A4;
L_08AB67A4:
    ctx.gpr[31] = (0x08AB67ACu);
    // nop
    ctx.pc = 0x08B7349Cu;
    return;
L_08AB67AC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB67C0;
      }
      goto L_08AB67B8;
    }
L_08AB67B8:
    ctx.gpr[31] = (0x08AB67C0u);
    // nop
    goto L_08AB57FC;
L_08AB67C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB67E8;
      }
      goto L_08AB67C8;
    }
L_08AB67C8:
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7745), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB67E8;
      }
      goto L_08AB67D4;
    }
L_08AB67D4:
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7745), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB67E8;
      }
      goto L_08AB67E0;
    }
L_08AB67E0:
    ctx.gpr[31] = (0x08AB67E8u);
    // nop
    goto L_08AB57FC;
L_08AB67E8:
    ctx.gpr[31] = (0x08AB67F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8872)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 876u, 0x08A0799Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB67F0u) goto L_08AB67F0;
    return;
L_08AB67F0:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6804:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7396)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6820;
      }
      goto L_08AB6810;
    }
L_08AB6810:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30192));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(300), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AB6820;
L_08AB6820:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    goto L_08AB6838;
L_08AB6838:
    ctx.gpr[31] = (0x08AB6840u);
    // nop
    ctx.pc = 0x08B738ECu;
    return;
L_08AB6840:
    ctx.gpr[31] = (0x08AB6848u);
    // nop
    goto L_08AB6700;
L_08AB6848:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_08AB684C;
L_08AB684C:
    ctx.gpr[31] = (0x08AB6854u);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B73644u;
    return;
L_08AB6854:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB686C;
      }
      goto L_08AB685C;
    }
L_08AB685C:
    ctx.gpr[31] = (0x08AB6864u);
    ctx.gpr[4] = (0u | 100u);
    ctx.pc = 0x08B737ECu;
    return;
L_08AB6864:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB684C;
      }
      goto L_08AB686C;
    }
L_08AB686C:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6838;
      }
      goto L_08AB6874;
    }
L_08AB6874:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB6884u);
    // nop
    goto L_08AB6804;
L_08AB6884:
    ctx.gpr[31] = (0x08AB688Cu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B738D4u;
    return;
L_08AB688C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB68A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AB68E8;
      }
      goto L_08AB68C8;
    }
L_08AB68C8:
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(30192));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(301)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7396), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB68F0;
      }
      goto L_08AB68E0;
    }
L_08AB68E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6908;
      }
      goto L_08AB68E8;
    }
L_08AB68E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB69B8;
      }
      goto L_08AB68F0;
    }
L_08AB68F0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB68FCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 356u, 0x089B9ED8u>(ctx, &aot_mem) && ctx.pc == 0x08AB68FCu) goto L_08AB68FC;
    return;
L_08AB68FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(301)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB68F0;
      }
      goto L_08AB6908;
    }
L_08AB6908:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2056));
    ctx.gpr[5] = (2219u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26664));
    ctx.gpr[6] = (0u | 20u);
    ctx.gpr[7] = (0u | 8192u);
    ctx.gpr[8] = (0u | 16384u);
    ctx.gpr[31] = (0x08AB6928u);
    ctx.gpr[9] = (0u | 0u);
    ctx.pc = 0x08B73894u;
    return;
L_08AB6928:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AB695C;
      }
      goto L_08AB6938;
    }
L_08AB6938:
    ctx.gpr[31] = (0x08AB6940u);
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08AB6658;
L_08AB6940:
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1740));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB6964;
      }
      goto L_08AB6954;
    }
L_08AB6954:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(572), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB696C;
      }
      goto L_08AB695C;
    }
L_08AB695C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB69B8;
      }
      goto L_08AB6964;
    }
L_08AB6964:
    ctx.gpr[4] = (0u | 273u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(572), ctx.gpr[4]);
    goto L_08AB696C;
L_08AB696C:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB6978u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB6978u) goto L_08AB6978;
    return;
L_08AB6978:
    ctx.gpr[31] = (0x08AB6980u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B7347Cu;
    return;
L_08AB6980:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AB6994;
      }
      goto L_08AB698C;
    }
L_08AB698C:
    ctx.gpr[31] = (0x08AB6994u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AB57FC;
L_08AB6994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB69A4u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08AB69A4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AB69B4;
      }
      goto L_08AB69AC;
    }
L_08AB69AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AB69B8;
      }
      goto L_08AB69B4;
    }
L_08AB69B4:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AB69B8;
L_08AB69B8:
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
L_08AB69D0:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7376));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2280), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2276), ctx.gpr[6]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB69E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB6A28;
      }
      goto L_08AB6A1C;
    }
L_08AB6A1C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB6A28u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08AB6A28u) goto L_08AB6A28;
    return;
L_08AB6A28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7676)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8932)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7680)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7681)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(7682)));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(30), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8140)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7704)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7716)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2340)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8376))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(56), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(8384))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(58), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(10316))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(10320)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8696)));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1944)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1972)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11232)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11236)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(11240)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6B20;
      }
      goto L_08AB6B18;
    }
L_08AB6B18:
    ctx.gpr[31] = (0x08AB6B20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6B20u) goto L_08AB6B20;
    return;
L_08AB6B20:
    ctx.gpr[31] = (0x08AB6B28u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 702u, 0x089C710Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6B28u) goto L_08AB6B28;
    return;
L_08AB6B28:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(104), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6B40;
      }
      goto L_08AB6B38;
    }
L_08AB6B38:
    ctx.gpr[31] = (0x08AB6B40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6B40u) goto L_08AB6B40;
    return;
L_08AB6B40:
    ctx.gpr[31] = (0x08AB6B48u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 709u, 0x089C7150u>(ctx, &aot_mem) && ctx.pc == 0x08AB6B48u) goto L_08AB6B48;
    return;
L_08AB6B48:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(108), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6B60;
      }
      goto L_08AB6B58;
    }
L_08AB6B58:
    ctx.gpr[31] = (0x08AB6B60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6B60u) goto L_08AB6B60;
    return;
L_08AB6B60:
    ctx.gpr[31] = (0x08AB6B68u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 700u, 0x089C70FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB6B68u) goto L_08AB6B68;
    return;
L_08AB6B68:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(109), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6B80;
      }
      goto L_08AB6B78;
    }
L_08AB6B78:
    ctx.gpr[31] = (0x08AB6B80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6B80u) goto L_08AB6B80;
    return;
L_08AB6B80:
    ctx.gpr[31] = (0x08AB6B88u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 704u, 0x089C711Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6B88u) goto L_08AB6B88;
    return;
L_08AB6B88:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-24162)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(116), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6BA8;
      }
      goto L_08AB6BA0;
    }
L_08AB6BA0:
    ctx.gpr[31] = (0x08AB6BA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6BA8u) goto L_08AB6BA8;
    return;
L_08AB6BA8:
    ctx.gpr[31] = (0x08AB6BB0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 779u, 0x089C743Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6BB0u) goto L_08AB6BB0;
    return;
L_08AB6BB0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(120), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6BC8;
      }
      goto L_08AB6BC0;
    }
L_08AB6BC0:
    ctx.gpr[31] = (0x08AB6BC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6BC8u) goto L_08AB6BC8;
    return;
L_08AB6BC8:
    ctx.gpr[31] = (0x08AB6BD0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 781u, 0x089C744Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6BD0u) goto L_08AB6BD0;
    return;
L_08AB6BD0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(124), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6BE8;
      }
      goto L_08AB6BE0;
    }
L_08AB6BE0:
    ctx.gpr[31] = (0x08AB6BE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6BE8u) goto L_08AB6BE8;
    return;
L_08AB6BE8:
    ctx.gpr[31] = (0x08AB6BF0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 750u, 0x089C72F4u>(ctx, &aot_mem) && ctx.pc == 0x08AB6BF0u) goto L_08AB6BF0;
    return;
L_08AB6BF0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(128), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6C08;
      }
      goto L_08AB6C00;
    }
L_08AB6C00:
    ctx.gpr[31] = (0x08AB6C08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C08u) goto L_08AB6C08;
    return;
L_08AB6C08:
    ctx.gpr[31] = (0x08AB6C10u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 797u, 0x089C7508u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C10u) goto L_08AB6C10;
    return;
L_08AB6C10:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(129), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[31] = (0x08AB6C1Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C1Cu) goto L_08AB6C1C;
    return;
L_08AB6C1C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(168), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(170), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(171), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(1813)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(173), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6C50;
      }
      goto L_08AB6C48;
    }
L_08AB6C48:
    ctx.gpr[31] = (0x08AB6C50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C50u) goto L_08AB6C50;
    return;
L_08AB6C50:
    ctx.gpr[31] = (0x08AB6C58u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 715u, 0x089C7180u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C58u) goto L_08AB6C58;
    return;
L_08AB6C58:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(174), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6C70;
      }
      goto L_08AB6C68;
    }
L_08AB6C68:
    ctx.gpr[31] = (0x08AB6C70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C70u) goto L_08AB6C70;
    return;
L_08AB6C70:
    ctx.gpr[31] = (0x08AB6C78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 793u, 0x089C74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AB6C78u) goto L_08AB6C78;
    return;
L_08AB6C78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(176), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6C94;
      }
      goto L_08AB6C8C;
    }
L_08AB6C8C:
    ctx.gpr[31] = (0x08AB6C94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6C94u) goto L_08AB6C94;
    return;
L_08AB6C94:
    ctx.gpr[31] = (0x08AB6C9Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 793u, 0x089C74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AB6C9Cu) goto L_08AB6C9C;
    return;
L_08AB6C9C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(180), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6CB8;
      }
      goto L_08AB6CB0;
    }
L_08AB6CB0:
    ctx.gpr[31] = (0x08AB6CB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6CB8u) goto L_08AB6CB8;
    return;
L_08AB6CB8:
    ctx.gpr[31] = (0x08AB6CC0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 783u, 0x089C745Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6CC0u) goto L_08AB6CC0;
    return;
L_08AB6CC0:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(172), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6CE4;
      }
      goto L_08AB6CDC;
    }
L_08AB6CDC:
    ctx.gpr[31] = (0x08AB6CE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6CE4u) goto L_08AB6CE4;
    return;
L_08AB6CE4:
    ctx.gpr[31] = (0x08AB6CECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 803u, 0x089C753Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB6CECu) goto L_08AB6CEC;
    return;
L_08AB6CEC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(184), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB6D04;
      }
      goto L_08AB6CFC;
    }
L_08AB6CFC:
    ctx.gpr[31] = (0x08AB6D04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6D04u) goto L_08AB6D04;
    return;
L_08AB6D04:
    ctx.gpr[31] = (0x08AB6D0Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 801u, 0x089C7528u>(ctx, &aot_mem) && ctx.pc == 0x08AB6D0Cu) goto L_08AB6D0C;
    return;
L_08AB6D0C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(185), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08AB6D28;
    }
    goto L_08AB6D1C;
L_08AB6D1C:
    ctx.gpr[31] = (0x08AB6D24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB6D24u) goto L_08AB6D24;
    return;
L_08AB6D24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AB6D28;
L_08AB6D28:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6864));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(188), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08AB6D54;
    }
    goto L_08AB6D48;
L_08AB6D48:
    ctx.gpr[31] = (0x08AB6D50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB6D50u) goto L_08AB6D50;
    return;
L_08AB6D50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AB6D54;
L_08AB6D54:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6864));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08AB6D80;
    }
    goto L_08AB6D74;
L_08AB6D74:
    ctx.gpr[31] = (0x08AB6D7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB6D7Cu) goto L_08AB6D7C;
    return;
L_08AB6D7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AB6D80;
L_08AB6D80:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6864));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB6DA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7684), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-1044), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8140), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7704), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7708), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7716), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2340), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7796), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(56))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8376), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(58))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(8384), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(60))))));
    aot_mem.aot_store16(ctx.gpr[28] + static_cast<std::uint32_t>(10316), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(10320), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8696), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (2237u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1944), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(88)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(1972), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(11232), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(96)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(11236), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-23440)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(11240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB6E8C;
    }
    goto L_08AB6E80;
L_08AB6E80:
    ctx.gpr[31] = (0x08AB6E88u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6E88u) goto L_08AB6E88;
    return;
L_08AB6E88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB6E8C;
L_08AB6E8C:
    ctx.gpr[31] = (0x08AB6E94u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 703u, 0x089C7114u>(ctx, &aot_mem) && ctx.pc == 0x08AB6E94u) goto L_08AB6E94;
    return;
L_08AB6E94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
        goto L_08AB6EAC;
    }
    goto L_08AB6EA0;
L_08AB6EA0:
    ctx.gpr[31] = (0x08AB6EA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6EA8u) goto L_08AB6EA8;
    return;
L_08AB6EA8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    goto L_08AB6EAC;
L_08AB6EAC:
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[31] = (0x08AB6EBCu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 710u, 0x089C7158u>(ctx, &aot_mem) && ctx.pc == 0x08AB6EBCu) goto L_08AB6EBC;
    return;
L_08AB6EBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(109)));
        goto L_08AB6ED4;
    }
    goto L_08AB6EC8;
L_08AB6EC8:
    ctx.gpr[31] = (0x08AB6ED0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6ED0u) goto L_08AB6ED0;
    return;
L_08AB6ED0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(109)));
    goto L_08AB6ED4;
L_08AB6ED4:
    ctx.gpr[5] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[31] = (0x08AB6EE4u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 701u, 0x089C7104u>(ctx, &aot_mem) && ctx.pc == 0x08AB6EE4u) goto L_08AB6EE4;
    return;
L_08AB6EE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB6EFC;
    }
    goto L_08AB6EF0;
L_08AB6EF0:
    ctx.gpr[31] = (0x08AB6EF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6EF8u) goto L_08AB6EF8;
    return;
L_08AB6EF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB6EFC;
L_08AB6EFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[31] = (0x08AB6F08u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 708u, 0x089C7148u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F08u) goto L_08AB6F08;
    return;
L_08AB6F08:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-24162), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB6F20;
      }
      goto L_08AB6F18;
    }
L_08AB6F18:
    ctx.gpr[31] = (0x08AB6F20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F20u) goto L_08AB6F20;
    return;
L_08AB6F20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[31] = (0x08AB6F2Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 780u, 0x089C7444u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F2Cu) goto L_08AB6F2C;
    return;
L_08AB6F2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB6F44;
    }
    goto L_08AB6F38;
L_08AB6F38:
    ctx.gpr[31] = (0x08AB6F40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F40u) goto L_08AB6F40;
    return;
L_08AB6F40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB6F44;
L_08AB6F44:
    ctx.gpr[31] = (0x08AB6F4Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(124)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 782u, 0x089C7454u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F4Cu) goto L_08AB6F4C;
    return;
L_08AB6F4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB6F64;
    }
    goto L_08AB6F58;
L_08AB6F58:
    ctx.gpr[31] = (0x08AB6F60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F60u) goto L_08AB6F60;
    return;
L_08AB6F60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB6F64;
L_08AB6F64:
    ctx.gpr[31] = (0x08AB6F6Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(128))))));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 751u, 0x089C72FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB6F6Cu) goto L_08AB6F6C;
    return;
L_08AB6F6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB6F84;
    }
    goto L_08AB6F78;
L_08AB6F78:
    ctx.gpr[31] = (0x08AB6F80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F80u) goto L_08AB6F80;
    return;
L_08AB6F80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB6F84;
L_08AB6F84:
    ctx.gpr[31] = (0x08AB6F8Cu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(129)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 798u, 0x089C7510u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F8Cu) goto L_08AB6F8C;
    return;
L_08AB6F8C:
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (0x08AB6F98u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08AB6F98u) goto L_08AB6F98;
    return;
L_08AB6F98:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(170)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(171)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(173)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(1813), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(172)));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16130), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(174)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB70A0;
      }
      goto L_08AB6FCC;
    }
L_08AB6FCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB6FE4;
    }
    goto L_08AB6FD8;
L_08AB6FD8:
    ctx.gpr[31] = (0x08AB6FE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB6FE0u) goto L_08AB6FE0;
    return;
L_08AB6FE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB6FE4;
L_08AB6FE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(176)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(180)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08AB6FFCu);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 794u, 0x089C74E4u>(ctx, &aot_mem) && ctx.pc == 0x08AB6FFCu) goto L_08AB6FFC;
    return;
L_08AB6FFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08AB7014;
    }
    goto L_08AB7008;
L_08AB7008:
    ctx.gpr[31] = (0x08AB7010u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB7010u) goto L_08AB7010;
    return;
L_08AB7010:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AB7014;
L_08AB7014:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
      if (branch_taken) {
          goto L_08AB7024;
      }
      goto L_08AB701C;
    }
L_08AB701C:
    ctx.gpr[31] = (0x08AB7024u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB7024u) goto L_08AB7024;
    return;
L_08AB7024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(176)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(180)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AB7048u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 429u, 0x0880DE38u>(ctx, &aot_mem) && ctx.pc == 0x08AB7048u) goto L_08AB7048;
    return;
L_08AB7048:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB7054u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 796u, 0x089C7500u>(ctx, &aot_mem) && ctx.pc == 0x08AB7054u) goto L_08AB7054;
    return;
L_08AB7054:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7068;
      }
      goto L_08AB7060;
    }
L_08AB7060:
    ctx.gpr[31] = (0x08AB7068u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB7068u) goto L_08AB7068;
    return;
L_08AB7068:
    ctx.gpr[31] = (0x08AB7070u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 795u, 0x089C74F8u>(ctx, &aot_mem) && ctx.pc == 0x08AB7070u) goto L_08AB7070;
    return;
L_08AB7070:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7098;
      }
      goto L_08AB7078;
    }
L_08AB7078:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB7090;
    }
    goto L_08AB7084;
L_08AB7084:
    ctx.gpr[31] = (0x08AB708Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB708Cu) goto L_08AB708C;
    return;
L_08AB708C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB7090;
L_08AB7090:
    ctx.gpr[31] = (0x08AB7098u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 716u, 0x089C7188u>(ctx, &aot_mem) && ctx.pc == 0x08AB7098u) goto L_08AB7098;
    return;
L_08AB7098:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB70C0;
      }
      goto L_08AB70A0;
    }
L_08AB70A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB70B8;
    }
    goto L_08AB70AC;
L_08AB70AC:
    ctx.gpr[31] = (0x08AB70B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB70B4u) goto L_08AB70B4;
    return;
L_08AB70B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB70B8;
L_08AB70B8:
    ctx.gpr[31] = (0x08AB70C0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 716u, 0x089C7188u>(ctx, &aot_mem) && ctx.pc == 0x08AB70C0u) goto L_08AB70C0;
    return;
L_08AB70C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(130)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7138;
      }
      goto L_08AB70CC;
    }
L_08AB70CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB70E0;
      }
      goto L_08AB70D8;
    }
L_08AB70D8:
    ctx.gpr[31] = (0x08AB70E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB70E0u) goto L_08AB70E0;
    return;
L_08AB70E0:
    ctx.gpr[31] = (0x08AB70E8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 472u, 0x088B6860u>(ctx, &aot_mem) && ctx.pc == 0x08AB70E8u) goto L_08AB70E8;
    return;
L_08AB70E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7138;
      }
      goto L_08AB70F0;
    }
L_08AB70F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB7108;
    }
    goto L_08AB70FC;
L_08AB70FC:
    ctx.gpr[31] = (0x08AB7104u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB7104u) goto L_08AB7104;
    return;
L_08AB7104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB7108;
L_08AB7108:
    ctx.gpr[31] = (0x08AB7110u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 784u, 0x089C7464u>(ctx, &aot_mem) && ctx.pc == 0x08AB7110u) goto L_08AB7110;
    return;
L_08AB7110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
        goto L_08AB7128;
    }
    goto L_08AB711C;
L_08AB711C:
    ctx.gpr[31] = (0x08AB7124u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB7124u) goto L_08AB7124;
    return;
L_08AB7124:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08AB7128;
L_08AB7128:
    ctx.gpr[31] = (0x08AB7130u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 277u, 0x088B5BCCu>(ctx, &aot_mem) && ctx.pc == 0x08AB7130u) goto L_08AB7130;
    return;
L_08AB7130:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7178;
      }
      goto L_08AB7138;
    }
L_08AB7138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB7150;
    }
    goto L_08AB7144;
L_08AB7144:
    ctx.gpr[31] = (0x08AB714Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB714Cu) goto L_08AB714C;
    return;
L_08AB714C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB7150;
L_08AB7150:
    ctx.gpr[31] = (0x08AB7158u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 784u, 0x089C7464u>(ctx, &aot_mem) && ctx.pc == 0x08AB7158u) goto L_08AB7158;
    return;
L_08AB7158:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
        goto L_08AB7170;
    }
    goto L_08AB7164;
L_08AB7164:
    ctx.gpr[31] = (0x08AB716Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB716Cu) goto L_08AB716C;
    return;
L_08AB716C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    goto L_08AB7170;
L_08AB7170:
    ctx.gpr[31] = (0x08AB7178u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 277u, 0x088B5BCCu>(ctx, &aot_mem) && ctx.pc == 0x08AB7178u) goto L_08AB7178;
    return;
L_08AB7178:
    ctx.gpr[31] = (0x08AB7180u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 245u, 0x08941C50u>(ctx, &aot_mem) && ctx.pc == 0x08AB7180u) goto L_08AB7180;
    return;
L_08AB7180:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (0x08AB718Cu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(29)));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 246u, 0x08941C80u>(ctx, &aot_mem) && ctx.pc == 0x08AB718Cu) goto L_08AB718C;
    return;
L_08AB718C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB71A4;
    }
    goto L_08AB7198;
L_08AB7198:
    ctx.gpr[31] = (0x08AB71A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB71A0u) goto L_08AB71A0;
    return;
L_08AB71A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB71A4;
L_08AB71A4:
    ctx.gpr[31] = (0x08AB71ACu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(184))))));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 804u, 0x089C7544u>(ctx, &aot_mem) && ctx.pc == 0x08AB71ACu) goto L_08AB71AC;
    return;
L_08AB71AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08AB71C4;
    }
    goto L_08AB71B8;
L_08AB71B8:
    ctx.gpr[31] = (0x08AB71C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08AB71C0u) goto L_08AB71C0;
    return;
L_08AB71C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08AB71C4;
L_08AB71C4:
    ctx.gpr[31] = (0x08AB71CCu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(185)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 802u, 0x089C7534u>(ctx, &aot_mem) && ctx.pc == 0x08AB71CCu) goto L_08AB71CC;
    return;
L_08AB71CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_08AB71E4;
    }
    goto L_08AB71D8;
L_08AB71D8:
    ctx.gpr[31] = (0x08AB71E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB71E0u) goto L_08AB71E0;
    return;
L_08AB71E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_08AB71E4;
L_08AB71E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(188)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6864));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB721C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-752));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30512));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (2u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(704), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] + static_cast<std::uint32_t>(-32768));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(700), ctx.gpr[16]);
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] & ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(696), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(708), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(712), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(716), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(720), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(724), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(728), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(732), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(736), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB7284u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    goto L_08AB5450;
L_08AB7284:
    ctx.gpr[31] = (0x08AB728Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB5190;
L_08AB728C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB7298u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AB5210;
L_08AB7298:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AB72A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB69E8;
L_08AB72A4:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2168));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB72B4u);
    ctx.gpr[6] = (0u | 200u);
    goto L_08AB5274;
L_08AB72B4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AB72C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 387u, 0x08869C6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB72C0u) goto L_08AB72C0;
    return;
L_08AB72C0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2160));
    ctx.gpr[31] = (0x08AB72D0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB5274;
L_08AB72D0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08AB72DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 521u, 0x0896E098u>(ctx, &aot_mem) && ctx.pc == 0x08AB72DCu) goto L_08AB72DC;
    return;
L_08AB72DC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2152));
    ctx.gpr[31] = (0x08AB72ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB5274;
L_08AB72EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[19] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08AB731Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 205u, 0x08961130u>(ctx, &aot_mem) && ctx.pc == 0x08AB731Cu) goto L_08AB731C;
    return;
L_08AB731C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2028));
    ctx.gpr[31] = (0x08AB732Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB5274;
L_08AB732C:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB733Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 631u, 0x08992874u>(ctx, &aot_mem) && ctx.pc == 0x08AB733Cu) goto L_08AB733C;
    return;
L_08AB733C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2020));
    ctx.gpr[31] = (0x08AB734Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB5274;
L_08AB734C:
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[17] + static_cast<std::uint32_t>(5920));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(176));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(232));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(488));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(552));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(616));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(692), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AB737C;
      }
      goto L_08AB7374;
    }
L_08AB7374:
    ctx.gpr[31] = (0x08AB737Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x08AB737Cu) goto L_08AB737C;
    return;
L_08AB737C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AB738Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 404u, 0x0880DB5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB738Cu) goto L_08AB738C;
    return;
L_08AB738C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2012));
    ctx.gpr[31] = (0x08AB739Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08AB5274;
L_08AB739C:
    ctx.gpr[31] = (0x08AB73A4u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(5920), 0u);
    goto L_08AB525C;
L_08AB73A4:
    ctx.gpr[31] = (0x08AB73ACu);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    goto L_08AB5264;
L_08AB73AC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(8160));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB73F0;
      }
      goto L_08AB73C8;
    }
L_08AB73C8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB73D4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB73D4u) goto L_08AB73D4;
    return;
L_08AB73D4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB73EC;
      }
      goto L_08AB73E0;
    }
L_08AB73E0:
    ctx.gpr[31] = (0x08AB73E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB73E8u) goto L_08AB73E8;
    return;
L_08AB73E8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB73EC;
L_08AB73EC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AB73F0;
L_08AB73F0:
    ctx.gpr[6] = (ctx.gpr[20] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB7404u);
    ctx.gpr[7] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB7404u) goto L_08AB7404;
    return;
L_08AB7404:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(172)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8944)));
    ctx.gpr[31] = (0x08AB7430u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(688), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 254u, 0x08991374u>(ctx, &aot_mem) && ctx.pc == 0x08AB7430u) goto L_08AB7430;
    return;
L_08AB7430:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(684), ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < 2 ? 1u : 0u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB7464;
      }
      goto L_08AB7454;
    }
L_08AB7454:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[4] = (28267u << 16u);
      if (branch_taken) {
          goto L_08AB757C;
      }
      goto L_08AB745C;
    }
L_08AB745C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7480;
      }
      goto L_08AB7464;
    }
L_08AB7464:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AB74D4;
      }
      goto L_08AB7470;
    }
L_08AB7470:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7528;
      }
      goto L_08AB7478;
    }
L_08AB7478:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (28267u << 16u);
      if (branch_taken) {
          goto L_08AB757C;
      }
      goto L_08AB7480;
    }
L_08AB7480:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2004));
      if (branch_taken) {
          goto L_08AB74B4;
      }
      goto L_08AB748C;
    }
L_08AB748C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7498u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7498u) goto L_08AB7498;
    return;
L_08AB7498:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB74B0;
      }
      goto L_08AB74A4;
    }
L_08AB74A4:
    ctx.gpr[31] = (0x08AB74ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB74ACu) goto L_08AB74AC;
    return;
L_08AB74AC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB74B0;
L_08AB74B0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AB74B4;
L_08AB74B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AB74C8u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB74C8u) goto L_08AB74C8;
    return;
L_08AB74C8:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2280)));
      if (branch_taken) {
          goto L_08AB7598;
      }
      goto L_08AB74D4;
    }
L_08AB74D4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1996));
      if (branch_taken) {
          goto L_08AB750C;
      }
      goto L_08AB74E0;
    }
L_08AB74E0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB74ECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB74ECu) goto L_08AB74EC;
    return;
L_08AB74EC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7504;
      }
      goto L_08AB74F8;
    }
L_08AB74F8:
    ctx.gpr[31] = (0x08AB7500u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB7500u) goto L_08AB7500;
    return;
L_08AB7500:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB7504;
L_08AB7504:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1996));
    goto L_08AB750C;
L_08AB750C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AB751Cu);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB751Cu) goto L_08AB751C;
    return;
L_08AB751C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2280)));
      if (branch_taken) {
          goto L_08AB7598;
      }
      goto L_08AB7528;
    }
L_08AB7528:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2004));
      if (branch_taken) {
          goto L_08AB755C;
      }
      goto L_08AB7534;
    }
L_08AB7534:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7540u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7540u) goto L_08AB7540;
    return;
L_08AB7540:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7558;
      }
      goto L_08AB754C;
    }
L_08AB754C:
    ctx.gpr[31] = (0x08AB7554u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB7554u) goto L_08AB7554;
    return;
L_08AB7554:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB7558;
L_08AB7558:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08AB755C;
L_08AB755C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AB7570u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB7570u) goto L_08AB7570;
    return;
L_08AB7570:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2280)));
      if (branch_taken) {
          goto L_08AB7598;
      }
      goto L_08AB757C;
    }
L_08AB757C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28245));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (110u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30575));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2280)));
    goto L_08AB7598;
L_08AB7598:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB75EC;
      }
      goto L_08AB75A0;
    }
L_08AB75A0:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1988));
      if (branch_taken) {
          goto L_08AB75D4;
      }
      goto L_08AB75A8;
    }
L_08AB75A8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB75B4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB75B4u) goto L_08AB75B4;
    return;
L_08AB75B4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB75CC;
      }
      goto L_08AB75C0;
    }
L_08AB75C0:
    ctx.gpr[31] = (0x08AB75C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB75C8u) goto L_08AB75C8;
    return;
L_08AB75C8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB75CC;
L_08AB75CC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1988));
    goto L_08AB75D4;
L_08AB75D4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AB75E4u);
    ctx.gpr[7] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB75E4u) goto L_08AB75E4;
    return;
L_08AB75E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_08AB7634;
      }
      goto L_08AB75EC;
    }
L_08AB75EC:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1980));
      if (branch_taken) {
          goto L_08AB7620;
      }
      goto L_08AB75F4;
    }
L_08AB75F4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7600u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7600u) goto L_08AB7600;
    return;
L_08AB7600:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7618;
      }
      goto L_08AB760C;
    }
L_08AB760C:
    ctx.gpr[31] = (0x08AB7614u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB7614u) goto L_08AB7614;
    return;
L_08AB7614:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB7618;
L_08AB7618:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1980));
    goto L_08AB7620;
L_08AB7620:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AB7630u);
    ctx.gpr[7] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB7630u) goto L_08AB7630;
    return;
L_08AB7630:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08AB7634;
L_08AB7634:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1972));
      if (branch_taken) {
          goto L_08AB7668;
      }
      goto L_08AB763C;
    }
L_08AB763C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7648u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7648u) goto L_08AB7648;
    return;
L_08AB7648:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7660;
      }
      goto L_08AB7654;
    }
L_08AB7654:
    ctx.gpr[31] = (0x08AB765Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB765Cu) goto L_08AB765C;
    return;
L_08AB765C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB7660;
L_08AB7660:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1972));
    goto L_08AB7668;
L_08AB7668:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08AB7678u);
    ctx.gpr[7] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB7678u) goto L_08AB7678;
    return;
L_08AB7678:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1964));
      if (branch_taken) {
          goto L_08AB76B0;
      }
      goto L_08AB7684;
    }
L_08AB7684:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7690u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7690u) goto L_08AB7690;
    return;
L_08AB7690:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB76A8;
      }
      goto L_08AB769C;
    }
L_08AB769C:
    ctx.gpr[31] = (0x08AB76A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB76A4u) goto L_08AB76A4;
    return;
L_08AB76A4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AB76A8;
L_08AB76A8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1964));
    goto L_08AB76B0;
L_08AB76B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AB76C0u);
    ctx.gpr[7] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB76C0u) goto L_08AB76C0;
    return;
L_08AB76C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[31] = (0x08AB76CCu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7376));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 457u, 0x08A8E51Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB76CCu) goto L_08AB76CC;
    return;
L_08AB76CC:
    ctx.gpr[31] = (0x08AB76D4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 328u, 0x08A8DC98u>(ctx, &aot_mem) && ctx.pc == 0x08AB76D4u) goto L_08AB76D4;
    return;
L_08AB76D4:
    ctx.gpr[31] = (0x08AB76DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 342u, 0x089F5EA0u>(ctx, &aot_mem) && ctx.pc == 0x08AB76DCu) goto L_08AB76DC;
    return;
L_08AB76DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AB7734;
      }
      goto L_08AB76F8;
    }
L_08AB76F8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    ctx.gpr[31] = (0x08AB772Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12800));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB772Cu) goto L_08AB772C;
    return;
L_08AB772C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB777C;
      }
      goto L_08AB7734;
    }
L_08AB7734:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[31] = (0x08AB774Cu);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(12832));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08AB774Cu) goto L_08AB774C;
    return;
L_08AB774C:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    ctx.gpr[9] = (ctx.gpr[30] | 0u);
    ctx.gpr[10] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB777Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[23]);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB777Cu) goto L_08AB777C;
    return;
L_08AB777C:
    ctx.gpr[31] = (0x08AB7784u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08AB6058;
L_08AB7784:
    ctx.gpr[31] = (0x08AB778Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 867u, 0x0898B7F0u>(ctx, &aot_mem) && ctx.pc == 0x08AB778Cu) goto L_08AB778C;
    return;
L_08AB778C:
    ctx.gpr[2] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(712)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(716)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(720)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(724)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(728)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(732)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(736)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(752));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB77C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB77ECu);
    ctx.gpr[16] = (0u | 1u);
    ctx.pc = 0x08B734A4u;
    return;
L_08AB77EC:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1148));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08AB7B8C;
      }
      goto L_08AB7804;
    }
L_08AB7804:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB7B80;
      }
      goto L_08AB780C;
    }
L_08AB780C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AB782C;
      }
      goto L_08AB7814;
    }
L_08AB7814:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB7850;
      }
      goto L_08AB781C;
    }
L_08AB781C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AB7B74;
      }
      goto L_08AB7824;
    }
L_08AB7824:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7B94;
      }
      goto L_08AB782C;
    }
L_08AB782C:
    ctx.gpr[31] = (0x08AB7834u);
    ctx.gpr[4] = (0u | 2u);
    ctx.pc = 0x08B734D4u;
    return;
L_08AB7834:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7848;
      }
      goto L_08AB7840;
    }
L_08AB7840:
    ctx.gpr[31] = (0x08AB7848u);
    // nop
    goto L_08AB57FC;
L_08AB7848:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7B94;
      }
      goto L_08AB7850;
    }
L_08AB7850:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB787C;
      }
      goto L_08AB7860;
    }
L_08AB7860:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08AB7884;
      }
      goto L_08AB7870;
    }
L_08AB7870:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1484)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7884;
      }
      goto L_08AB787C;
    }
L_08AB787C:
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196), static_cast<std::uint8_t>(ctx.gpr[6]));
    goto L_08AB7884;
L_08AB7884:
    ctx.gpr[6] = (ctx.gpr[17] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB7890;
    }
L_08AB7890:
    ctx.gpr[17] = (ctx.gpr[17] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[17]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13080)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB78A8:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB78E0;
      }
      goto L_08AB78B4;
    }
L_08AB78B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (32785u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(899));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AB78D4;
      }
      goto L_08AB78C8;
    }
L_08AB78C8:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2264), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB78E0;
      }
      goto L_08AB78D4;
    }
L_08AB78D4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2264), 0u);
    ctx.gpr[31] = (0x08AB78E0u);
    ctx.gpr[4] = (0u | 360u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 517u, 0x08967220u>(ctx, &aot_mem) && ctx.pc == 0x08AB78E0u) goto L_08AB78E0;
    return;
L_08AB78E0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2268), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB78EC;
    }
L_08AB78EC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2268), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB78F8;
    }
L_08AB78F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AB7920;
      }
      goto L_08AB7908;
    }
L_08AB7908:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB7918u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB7918u) goto L_08AB7918;
    return;
L_08AB7918:
    ctx.gpr[31] = (0x08AB7920u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB7920u) goto L_08AB7920;
    return;
L_08AB7920:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB792Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 608u, 0x0882E99Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB792Cu) goto L_08AB792C;
    return;
L_08AB792C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB7934;
    }
L_08AB7934:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AB795C;
      }
      goto L_08AB7944;
    }
L_08AB7944:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB7954u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB7954u) goto L_08AB7954;
    return;
L_08AB7954:
    ctx.gpr[31] = (0x08AB795Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB795Cu) goto L_08AB795C;
    return;
L_08AB795C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AB7968u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 608u, 0x0882E99Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7968u) goto L_08AB7968;
    return;
L_08AB7968:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB7970;
    }
L_08AB7970:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2196)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7994;
      }
      goto L_08AB797C;
    }
L_08AB797C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(124)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7994;
      }
      goto L_08AB7988;
    }
L_08AB7988:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-19672), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AB799C;
      }
      goto L_08AB7994;
    }
L_08AB7994:
    ctx.gpr[31] = (0x08AB799Cu);
    // nop
    goto L_08AB5450;
L_08AB799C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB79A4;
    }
L_08AB79A4:
    ctx.gpr[18] = (2236u << 16u);
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[17] = (0u | 2u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(520));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(492));
      if (branch_taken) {
          goto L_08AB79C0;
      }
      goto L_08AB79BC;
    }
L_08AB79BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1484)));
    goto L_08AB79C0;
L_08AB79C0:
    ctx.gpr[4] = (32785u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(961));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (32785u << 16u);
      if (branch_taken) {
          goto L_08AB79DC;
      }
      goto L_08AB79D0;
    }
L_08AB79D0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(962));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AB7A00;
      }
      goto L_08AB79DC;
    }
L_08AB79DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AB79E8u);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB79E8u) goto L_08AB79E8;
    return;
L_08AB79E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AB7A7C;
      }
      goto L_08AB7A00;
    }
L_08AB7A00:
    ctx.gpr[20] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(408));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
        goto L_08AB7A68;
    }
    goto L_08AB7A1C;
L_08AB7A1C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-2293)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7A44;
      }
      goto L_08AB7A28;
    }
L_08AB7A28:
    ctx.gpr[31] = (0x08AB7A30u);
    // nop
    goto L_08AB6528;
L_08AB7A30:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7A44;
      }
      goto L_08AB7A38;
    }
L_08AB7A38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08AB7A7C;
      }
      goto L_08AB7A44;
    }
L_08AB7A44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08AB7A50u);
    ctx.gpr[5] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB7A50u) goto L_08AB7A50;
    return;
L_08AB7A50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (0x08AB7A5Cu);
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 112u, 0x08B586FCu>(ctx, &aot_mem) && ctx.pc == 0x08AB7A5Cu) goto L_08AB7A5C;
    return;
L_08AB7A5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AB7A7C;
      }
      goto L_08AB7A68;
    }
L_08AB7A68:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AB7A7C;
L_08AB7A7C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB7A84;
    }
L_08AB7A84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AB7A9C;
      }
      goto L_08AB7A94;
    }
L_08AB7A94:
    ctx.gpr[31] = (0x08AB7A9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB7A9Cu) goto L_08AB7A9C;
    return;
L_08AB7A9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AB7ADC;
      }
      goto L_08AB7AC0;
    }
L_08AB7AC0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB7AD0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB7AD0u) goto L_08AB7AD0;
    return;
L_08AB7AD0:
    ctx.gpr[31] = (0x08AB7AD8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB7AD8u) goto L_08AB7AD8;
    return;
L_08AB7AD8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB7ADC;
L_08AB7ADC:
    ctx.gpr[31] = (0x08AB7AE4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 608u, 0x0882E99Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7AE4u) goto L_08AB7AE4;
    return;
L_08AB7AE4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B50;
      }
      goto L_08AB7AEC;
    }
L_08AB7AEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08AB7B04;
      }
      goto L_08AB7AFC;
    }
L_08AB7AFC:
    ctx.gpr[31] = (0x08AB7B04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 90u, 0x08B68670u>(ctx, &aot_mem) && ctx.pc == 0x08AB7B04u) goto L_08AB7B04;
    return;
L_08AB7B04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5928)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] | 4u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08AB7B44;
      }
      goto L_08AB7B28;
    }
L_08AB7B28:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB7B38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08AB7B38u) goto L_08AB7B38;
    return;
L_08AB7B38:
    ctx.gpr[31] = (0x08AB7B40u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2192));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08AB7B40u) goto L_08AB7B40;
    return;
L_08AB7B40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AB7B44;
L_08AB7B44:
    ctx.gpr[31] = (0x08AB7B4Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 608u, 0x0882E99Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7B4Cu) goto L_08AB7B4C;
    return;
L_08AB7B4C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2295), static_cast<std::uint8_t>(0u));
    goto L_08AB7B50;
L_08AB7B50:
    ctx.gpr[31] = (0x08AB7B58u);
    // nop
    ctx.pc = 0x08B734B4u;
    return;
L_08AB7B58:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7B6C;
      }
      goto L_08AB7B64;
    }
L_08AB7B64:
    ctx.gpr[31] = (0x08AB7B6Cu);
    // nop
    goto L_08AB57FC;
L_08AB7B6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7B94;
      }
      goto L_08AB7B74;
    }
L_08AB7B74:
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7745), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B94;
      }
      goto L_08AB7B80;
    }
L_08AB7B80:
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(7745), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AB7B94;
      }
      goto L_08AB7B8C;
    }
L_08AB7B8C:
    ctx.gpr[31] = (0x08AB7B94u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08AB57FC;
L_08AB7B94:
    ctx.gpr[31] = (0x08AB7B9Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8872)));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 876u, 0x08A0799Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7B9Cu) goto L_08AB7B9C;
    return;
L_08AB7B9C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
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
L_08AB7BC0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-288));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AB7BF8u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7BF8u) goto L_08AB7BF8;
    return;
L_08AB7BF8:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-2268), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB7C14;
      }
      goto L_08AB7C08;
    }
L_08AB7C08:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7904), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AB7C14u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7896));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 529u, 0x089C6650u>(ctx, &aot_mem) && ctx.pc == 0x08AB7C14u) goto L_08AB7C14;
    return;
L_08AB7C14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7900)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7C70;
      }
      goto L_08AB7C24;
    }
L_08AB7C24:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AB7C50;
      }
      goto L_08AB7C30;
    }
L_08AB7C30:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08AB7C58;
      }
      goto L_08AB7C38;
    }
L_08AB7C38:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AB7C60;
      }
      goto L_08AB7C40;
    }
L_08AB7C40:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08AB7C68;
      }
      goto L_08AB7C48;
    }
L_08AB7C48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08AB7C74;
      }
      goto L_08AB7C50;
    }
L_08AB7C50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 2u);
      if (branch_taken) {
          goto L_08AB7C74;
      }
      goto L_08AB7C58;
    }
L_08AB7C58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 4u);
      if (branch_taken) {
          goto L_08AB7C74;
      }
      goto L_08AB7C60;
    }
L_08AB7C60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 5u);
      if (branch_taken) {
          goto L_08AB7C74;
      }
      goto L_08AB7C68;
    }
L_08AB7C68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 3u);
      if (branch_taken) {
          goto L_08AB7C74;
      }
      goto L_08AB7C70;
    }
L_08AB7C70:
    ctx.gpr[18] = (0u | 1u);
    goto L_08AB7C74;
L_08AB7C74:
    ctx.gpr[19] = (2236u << 16u);
    ctx.gpr[20] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1148));
    ctx.gpr[21] = (0u | 1536u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7C90u);
    ctx.gpr[6] = (0u | 1536u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7C90u) goto L_08AB7C90;
    return;
L_08AB7C90:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-1148), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 17u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 19u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 18u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AB7CE0;
      }
      goto L_08AB7CC4;
    }
L_08AB7CC4:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1200u);
    ctx.gpr[31] = (0x08AB7CD8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(520));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7CD8u) goto L_08AB7CD8;
    return;
L_08AB7CD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7CF4;
      }
      goto L_08AB7CE0;
    }
L_08AB7CE0:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1200u);
    ctx.gpr[31] = (0x08AB7CF4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(520));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB7CF4u) goto L_08AB7CF4;
    return;
L_08AB7CF4:
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 40u, 0x08AB82B8u>(ctx, &aot_mem); return;
      }
      goto L_08AB7D00;
    }
L_08AB7D00:
    ctx.gpr[17] = (ctx.gpr[17] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[17]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(13120)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AB7D18:
    ctx.gpr[5] = (2236u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1148));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1480), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2084));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08AB7D48u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB7D48u) goto L_08AB7D48;
    return;
L_08AB7D48:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB7D58u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB7D58u) goto L_08AB7D58;
    return;
L_08AB7D58:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1956));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08AB7D68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB7D68u) goto L_08AB7D68;
    return;
L_08AB7D68:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB7D78u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB7D78u) goto L_08AB7D78;
    return;
L_08AB7D78:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1948));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AB7D88u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08AB7D88u) goto L_08AB7D88;
    return;
L_08AB7D88:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AB7D98u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB7D98u) goto L_08AB7D98;
    return;
L_08AB7D98:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13464));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-2232));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1516), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(124), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1500));
    ctx.gpr[31] = (0x08AB7DCCu);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08AB7DCCu) goto L_08AB7DCC;
    return;
L_08AB7DCC:
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (0u | 127u);
    ctx.gpr[31] = (0x08AB7DE0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12864));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB7DE0u) goto L_08AB7DE0;
    return;
L_08AB7DE0:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(256));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AB7DF0u);
    ctx.gpr[6] = (0u | 127u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB7DF0u) goto L_08AB7DF0;
    return;
L_08AB7DF0:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(384));
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x08AB7E00u);
    ctx.gpr[6] = (0u | 1023u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 249u, 0x08B58F80u>(ctx, &aot_mem) && ctx.pc == 0x08AB7E00u) goto L_08AB7E00;
    return;
L_08AB7E00:
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1408), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7E3C;
      }
      goto L_08AB7E14;
    }
L_08AB7E14:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    ctx.gpr[31] = (0x08AB7E34u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13824));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB7E34u) goto L_08AB7E34;
    return;
L_08AB7E34:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7E5C;
      }
      goto L_08AB7E3C;
    }
L_08AB7E3C:
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    ctx.gpr[31] = (0x08AB7E5Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(13824));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB7E5Cu) goto L_08AB7E5C;
    return;
L_08AB7E5C:
    ctx.gpr[31] = (0x08AB7E64u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7E64u) goto L_08AB7E64;
    return;
L_08AB7E64:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7E78u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB7E78u) goto L_08AB7E78;
    return;
L_08AB7E78:
    ctx.gpr[31] = (0x08AB7E80u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7E80u) goto L_08AB7E80;
    return;
L_08AB7E80:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7E94u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB7E94u) goto L_08AB7E94;
    return;
L_08AB7E94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7EA8;
      }
      goto L_08AB7EA0;
    }
L_08AB7EA0:
    ctx.gpr[31] = (0x08AB7EA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208)));
    goto L_08AB5208;
L_08AB7EA8:
    ctx.gpr[31] = (0x08AB7EB0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AB5190;
L_08AB7EB0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2208), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB7EC4u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB7EC4u) goto L_08AB7EC4;
    return;
L_08AB7EC4:
    ctx.gpr[31] = (0x08AB7ECCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB7ECCu) goto L_08AB7ECC;
    return;
L_08AB7ECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (2236u << 16u);
      if (branch_taken) {
          goto L_08AB7F04;
      }
      goto L_08AB7ED8;
    }
L_08AB7ED8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7EE4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7EE4u) goto L_08AB7EE4;
    return;
L_08AB7EE4:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7EFC;
      }
      goto L_08AB7EF0;
    }
L_08AB7EF0:
    ctx.gpr[31] = (0x08AB7EF8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08AB7EF8u) goto L_08AB7EF8;
    return;
L_08AB7EF8:
    ctx.gpr[17] = (ctx.gpr[19] | 0u);
    goto L_08AB7EFC;
L_08AB7EFC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[6] = (2236u << 16u);
    goto L_08AB7F04;
L_08AB7F04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1920));
    ctx.gpr[7] = (0u | 127u);
    ctx.gpr[31] = (0x08AB7F18u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1276));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 453u, 0x089F6790u>(ctx, &aot_mem) && ctx.pc == 0x08AB7F18u) goto L_08AB7F18;
    return;
L_08AB7F18:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7F58;
      }
      goto L_08AB7F24;
    }
L_08AB7F24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13824));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB7F50u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12900));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB7F50u) goto L_08AB7F50;
    return;
L_08AB7F50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7F84;
      }
      goto L_08AB7F58;
    }
L_08AB7F58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (2232u << 16u);
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13824));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1936));
    ctx.gpr[8] = (ctx.gpr[28] + static_cast<std::uint32_t>(-1928));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AB7F84u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12944));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08AB7F84u) goto L_08AB7F84;
    return;
L_08AB7F84:
    ctx.gpr[31] = (0x08AB7F8Cu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 309u, 0x0893923Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7F8Cu) goto L_08AB7F8C;
    return;
L_08AB7F8C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7FA0u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB7FA0u) goto L_08AB7FA0;
    return;
L_08AB7FA0:
    ctx.gpr[31] = (0x08AB7FA8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 325u, 0x0893934Cu>(ctx, &aot_mem) && ctx.pc == 0x08AB7FA8u) goto L_08AB7FA8;
    return;
L_08AB7FA8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AB7FBCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 317u, 0x089392B4u>(ctx, &aot_mem) && ctx.pc == 0x08AB7FBCu) goto L_08AB7FBC;
    return;
L_08AB7FBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AB7FD0;
      }
      goto L_08AB7FC8;
    }
L_08AB7FC8:
    ctx.gpr[31] = (0x08AB7FD0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216)));
    goto L_08AB5208;
L_08AB7FD0:
    ctx.gpr[31] = (0x08AB7FD8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    goto L_08AB5190;
L_08AB7FD8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-2216), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AB7FECu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 329u, 0x08939388u>(ctx, &aot_mem) && ctx.pc == 0x08AB7FECu) goto L_08AB7FEC;
    return;
L_08AB7FEC:
    ctx.gpr[31] = (0x08AB7FF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 313u, 0x08939278u>(ctx, &aot_mem) && ctx.pc == 0x08AB7FF4u) goto L_08AB7FF4;
    return;
L_08AB7FF4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19664)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 3u, 0x08AB8034u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 1u, 0x08AB8000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0172(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0172_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_172(Runtime &runtime) {
    runtime.register_generated_unit(172u, 0x08AB4000u, 16384u, &recomp_unit_0172, &recomp_unit_0172_entry);
    runtime.register_function(0x08AB4000u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4014u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4034u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4044u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB404Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4054u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4058u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4060u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB406Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4084u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4090u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB409Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB40F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4110u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4118u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4120u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB412Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4134u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4148u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4168u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB417Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4184u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB418Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4198u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB41A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB41B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB41BCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB41D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB41DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB41E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4200u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4208u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB421Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4230u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4244u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4258u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB426Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4280u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB428Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4294u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42BCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB42FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4304u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4310u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4320u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4328u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4330u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB433Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4340u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4344u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB434Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4358u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4368u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4370u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4378u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4384u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4388u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB438Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4394u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB43FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4400u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4408u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4410u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4424u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB442Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4470u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB447Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4494u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44C4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB44FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB452Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4530u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4544u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB454Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4564u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4570u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4578u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4584u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4590u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB459Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB45F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4600u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4608u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB462Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4630u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4638u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4660u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4668u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4678u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4684u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB469Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB46A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB46BCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB46C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB46D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB46DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB46F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4710u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4750u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4768u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4770u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4778u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB47FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4808u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4814u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4820u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB482Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4838u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4844u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB487Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4880u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4894u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB48FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4900u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB490Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB491Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB492Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB493Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB494Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB495Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4964u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB496Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4980u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4990u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB49CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB49D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB49E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB49E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A6Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A74u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A7Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4A94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4AA4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4AD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4AE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4AECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4B08u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4B10u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4B3Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4B68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4B94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4BC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4BECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4C18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4C44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4C70u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4C9Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4CC8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4CF4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4D20u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4D4Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4D78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4DA4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4DD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4DFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E28u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E34u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E40u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E64u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E6Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4E94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4EBCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4EE8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4EF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F20u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F2Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F60u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F7Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4F94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FA4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FC8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FDCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB4FECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5000u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5040u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5054u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5074u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB507Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5090u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB50A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB50B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB50C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB50CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB50D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB50D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5104u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5124u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5178u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5180u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5190u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB51ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB51B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB51C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB51C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB51E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5208u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5210u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5230u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5238u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB525Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5264u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5274u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5294u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB529Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB52A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB531Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB532Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5338u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5350u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5368u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5370u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5378u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB537Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5388u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5398u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB53A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB53D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB53E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB53F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5408u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5414u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5428u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5450u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5460u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5468u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5470u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5478u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5488u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5490u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB54A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB54B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB54C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB54D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB54F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB54FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5504u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB550Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5514u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5520u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5528u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5530u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5538u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5540u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB554Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5554u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB555Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5564u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB556Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5574u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB557Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5584u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5590u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5598u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB55F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5600u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5608u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5610u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5618u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5620u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB562Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5634u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB563Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5644u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5650u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5658u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5660u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5668u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5670u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5678u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5680u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5688u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5690u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5698u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB56F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5700u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB570Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5714u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5718u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5720u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB572Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5738u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5740u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5744u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB574Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5758u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5760u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5764u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5778u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5790u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57BCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB57FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5818u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB582Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5840u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5848u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5854u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5864u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB586Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5874u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB587Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5884u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB588Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB589Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB58B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB58D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB58E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB58F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5910u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5918u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5920u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5928u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5930u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5938u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5940u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5948u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5950u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5958u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5960u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5968u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5970u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5978u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5980u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5988u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5990u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5998u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59C4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB59F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A00u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A08u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A0Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A20u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A30u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A64u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5A94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AB0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AB8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AE8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5AFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B14u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B2Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B54u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B60u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5B9Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BA8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BB4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BC4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BCCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BDCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5BFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C14u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C2Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C60u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C6Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C88u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5C90u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CB8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CC4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CDCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5CFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D10u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D30u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D74u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5D98u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DB0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DB8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DCCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5DF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E08u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E10u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E14u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E34u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E54u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E5Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E64u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E6Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E74u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E7Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5E9Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5EB0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5ED0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5EDCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5EE8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5EF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5EF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F10u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F34u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F40u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F4Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F54u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5F94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FBCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FC4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FCCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB5FF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6008u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB600Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6018u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6028u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6030u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6034u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB603Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6044u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6058u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6068u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6084u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6094u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB60B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB60CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB60E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6114u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB611Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB613Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB617Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6198u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB61D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB61E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6200u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB620Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6214u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB621Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6224u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB622Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6238u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6240u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6244u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6250u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6258u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB625Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6268u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6270u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6274u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6280u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6288u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB628Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6294u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB62A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB62C4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB62ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB62F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6304u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6310u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6318u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6320u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6328u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6330u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6338u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6344u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6360u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6380u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB638Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6398u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63BCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63C4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB63F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6404u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6410u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB641Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6424u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6434u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB643Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB644Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6454u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB646Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6478u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6480u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6490u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB649Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB64F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6500u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6508u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB650Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6528u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB655Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB656Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6580u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6594u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB65F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6600u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6608u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6610u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6618u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6620u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6628u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB662Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6658u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB668Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB66A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB66B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6700u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6714u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6724u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB672Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6734u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB673Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6744u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB674Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6754u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6760u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6768u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6770u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6788u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6790u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB679Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB67F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6804u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6810u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6820u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6828u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6838u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6840u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6848u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB684Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6854u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB685Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6864u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB686Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6874u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6884u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB688Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB68A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB68C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB68E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB68E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB68F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB68FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6908u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6928u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6938u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6940u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6954u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB695Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6964u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB696Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6978u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6980u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB698Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6994u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB69A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB69ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB69B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB69B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB69D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB69E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6A1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6A28u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B20u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B28u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B40u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B60u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6B88u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BA8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BB0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BC8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BE8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6BF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C00u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C08u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C10u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C70u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6C9Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CB0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CB8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CDCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6CFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D0Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D28u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D54u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D74u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D7Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6D80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6DA4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6E80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6E88u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6E8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6E94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EA8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EBCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EC8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6ED0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6ED4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6EFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F08u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F20u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F2Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F40u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F4Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F60u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F64u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F6Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6F98u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6FCCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6FD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6FE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6FE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB6FFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7008u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7010u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7014u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB701Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7024u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7048u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7054u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7060u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7068u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7070u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7078u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7084u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB708Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7090u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7098u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB70FCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7104u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7108u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7110u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB711Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7124u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7128u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7130u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7138u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7144u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB714Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7150u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7158u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7164u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB716Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7170u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7178u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7180u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB718Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7198u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71B8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71C4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71D8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB71E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB721Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7284u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB728Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7298u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB72A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB72B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB72C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB72D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB72DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB72ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB731Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB732Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB733Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB734Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7374u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB737Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB738Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB739Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB73F0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7404u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7430u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7454u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB745Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7464u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7470u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7478u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7480u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB748Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7498u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74ACu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB74F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7500u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7504u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB750Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB751Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7528u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7534u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7540u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB754Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7554u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7558u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB755Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7570u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB757Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7598u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75A0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75E4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB75F4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7600u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB760Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7614u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7618u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7620u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7630u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7634u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB763Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7648u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7654u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB765Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7660u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7668u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7678u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7684u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7690u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB769Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76B0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76CCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB76F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB772Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7734u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB774Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB777Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7784u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB778Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB77C4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB77ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7804u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB780Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7814u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB781Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7824u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB782Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7834u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7840u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7848u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7850u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7860u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7870u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB787Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7884u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7890u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78A8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78B4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78C8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78D4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78E0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78ECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB78F8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7908u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7918u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7920u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB792Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7934u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7944u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7954u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB795Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7968u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7970u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB797Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7988u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7994u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB799Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB79A4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB79BCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB79C0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB79D0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB79DCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB79E8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A00u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A1Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A28u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A30u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A5Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A7Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7A9Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7AC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7AD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7AD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7ADCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7AE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7AECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7AFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B28u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B40u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B44u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B4Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B64u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B6Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B74u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7B9Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7BC0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7BF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C08u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C14u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C30u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C38u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C40u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C60u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C70u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C74u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7C90u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7CC4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7CD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7CE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7CF4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D00u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D48u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D68u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D88u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7D98u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7DCCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7DE0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7DF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E00u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E14u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E34u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E3Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E5Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E64u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E78u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E80u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7E94u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EA8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EB0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EC4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7ECCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7ED8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EE4u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EF0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EF8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7EFCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F04u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F18u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F24u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F50u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F58u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F84u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7F8Cu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FA0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FA8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FBCu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FC8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FD0u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FD8u, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FECu, &recomp_unit_0172, "recomp_unit_0172");
    runtime.register_function(0x08AB7FF4u, &recomp_unit_0172, "recomp_unit_0172");
}
} // namespace psprecomp
