#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0205[4079] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 5, 0, 6, 0, 0, 7, 0, 8, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 12, 0, 13, 0, 0, 0, 14,
    0, 0, 0, 0, 15, 0, 16, 0, 0, 0, 0, 17, 0, 18, 0, 19, 0, 20, 0, 21, 0, 0, 0, 22, 0, 0, 0, 0, 23, 0, 24, 0,
    0, 0, 0, 25, 0, 26, 0, 27, 0, 28, 0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 31, 0, 0, 0, 0, 32, 0, 0, 33, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 34, 0, 35, 0, 0, 36, 0, 0, 0, 37, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 0, 40,
    0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 42, 0, 43, 0, 44, 0, 45, 0, 46, 47, 0, 48, 0, 49, 0, 50, 0, 51, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 53, 0, 54, 0, 55, 0, 0, 0, 56, 0, 57, 0, 58, 0,
    59, 0, 60, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 0, 0, 66, 0, 0, 0, 0, 67, 0, 0, 0, 0, 0, 68, 0, 69, 0, 70, 0,
    71, 0, 0, 0, 72, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 74, 0, 0, 0, 75, 0, 0, 0, 76, 0, 0, 0,
    0, 77, 0, 0, 0, 0, 78, 0, 0, 0, 0, 0, 79, 0, 80, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 82, 0, 83, 0, 84, 0, 85,
    0, 86, 0, 0, 87, 0, 0, 0, 88, 0, 0, 0, 89, 0, 0, 90, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 92, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 93, 0, 94, 0, 95, 0, 96, 97, 0, 98, 0, 0, 0, 99, 0, 0, 0, 100, 0, 101, 0, 0, 0, 0, 102, 0,
    0, 0, 103, 0, 104, 0, 105, 0, 0, 0, 106, 0, 107, 0, 0, 0, 108, 0, 0, 109, 0, 0, 0, 110, 0, 111, 0, 112, 0, 113, 0, 114,
    0, 0, 0, 115, 0, 116, 0, 0, 0, 117, 0, 0, 0, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 120, 0, 121, 0, 122, 0, 123, 0, 0, 124, 0, 125, 0, 0, 126, 0, 127, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 128, 0, 129, 0, 130, 0, 0, 0, 131, 0, 132, 0, 0, 0, 133, 0, 134, 0, 0, 0, 0, 135, 0, 136, 0, 0, 0, 0, 137, 0,
    138, 0, 0, 139, 0, 0, 0, 0, 140, 0, 141, 0, 0, 142, 0, 0, 0, 143, 0, 144, 0, 0, 145, 0, 0, 0, 146, 0, 0, 147, 0, 148,
    0, 149, 0, 150, 0, 151, 0, 152, 0, 0, 0, 153, 0, 154, 0, 155, 0, 156, 0, 157, 0, 0, 158, 0, 159, 160, 0, 161, 0, 0, 162, 0,
    0, 163, 0, 164, 165, 166, 0, 0, 167, 0, 0, 0, 0, 0, 168, 0, 169, 0, 0, 170, 0, 171, 172, 0, 173, 0, 0, 174, 0, 0, 175, 0,
    176, 177, 178, 0, 0, 179, 0, 0, 0, 0, 0, 180, 0, 181, 0, 182, 0, 0, 0, 183, 0, 184, 0, 185, 0, 186, 0, 187, 0, 0, 188, 0,
    189, 190, 0, 191, 0, 0, 192, 0, 0, 193, 0, 194, 195, 196, 0, 0, 197, 0, 0, 0, 0, 0, 198, 0, 199, 0, 0, 200, 0, 201, 202, 0,
    203, 0, 0, 204, 0, 0, 205, 0, 206, 207, 208, 0, 0, 209, 0, 0, 0, 0, 0, 210, 0, 211, 0, 0, 212, 0, 213, 214, 0, 215, 0, 0,
    216, 0, 0, 217, 0, 218, 219, 220, 0, 0, 221, 0, 0, 0, 0, 0, 222, 0, 0, 223, 0, 0, 0, 0, 224, 0, 225, 0, 0, 0, 0, 226,
    0, 227, 0, 0, 0, 0, 228, 0, 0, 0, 0, 229, 0, 230, 0, 0, 231, 0, 0, 0, 232, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 234,
    0, 0, 0, 0, 235, 0, 0, 0, 0, 0, 0, 0, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 242, 0, 243, 0, 244, 0, 245, 0,
    246, 0, 0, 0, 0, 0, 247, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 249, 0, 250, 0, 251, 0, 252, 0, 253, 0, 0, 254, 0,
    0, 0, 255, 0, 256, 0, 0, 0, 0, 0, 0, 0, 0, 0, 257, 0, 0, 0, 0, 0, 0, 0, 0, 258, 0, 0, 0, 0, 0, 0, 0, 259,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 0, 261, 0, 0, 262, 0, 263, 0, 0, 0, 0, 264, 0, 0, 265, 0,
    0, 0, 266, 0, 267, 0, 268, 0, 0, 0, 0, 269, 0, 270, 0, 271, 0, 0, 0, 272, 0, 0, 0, 0, 0, 0, 273, 0, 274, 0, 0, 275,
    0, 0, 276, 0, 0, 0, 277, 0, 0, 0, 278, 0, 0, 279, 0, 0, 0, 0, 0, 0, 280, 0, 281, 0, 0, 0, 0, 282, 0, 283, 0, 0,
    284, 0, 0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 286, 0, 0, 287, 0, 0, 288, 0, 0, 0, 0, 289, 0, 290, 291, 0, 292, 0, 0,
    0, 0, 293, 0, 0, 0, 0, 0, 294, 295, 0, 296, 0, 297, 0, 298, 0, 0, 299, 0, 0, 300, 0, 301, 0, 0, 302, 0, 0, 0, 0, 303,
    0, 0, 0, 0, 0, 304, 0, 305, 0, 306, 0, 0, 307, 0, 0, 0, 0, 0, 0, 0, 308, 0, 0, 0, 0, 309, 0, 0, 0, 0, 0, 0,
    0, 0, 310, 0, 311, 0, 312, 0, 0, 0, 0, 0, 0, 313, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 314, 0, 315, 0, 316, 0, 317, 0,
    318, 0, 319, 0, 320, 0, 321, 0, 322, 0, 323, 0, 324, 0, 325, 0, 0, 326, 0, 327, 0, 328, 0, 329, 0, 0, 330, 0, 331, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 333, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0,
    0, 0, 0, 0, 336, 0, 337, 0, 0, 0, 0, 0, 338, 0, 0, 0, 339, 0, 0, 340, 0, 341, 0, 342, 0, 0, 0, 343, 0, 344, 0, 345,
    0, 0, 0, 0, 346, 0, 347, 0, 0, 0, 0, 348, 0, 0, 0, 0, 349, 0, 0, 0, 0, 0, 350, 351, 0, 352, 0, 0, 0, 0, 353, 0,
    0, 0, 0, 354, 0, 0, 0, 0, 0, 355, 356, 0, 357, 0, 0, 0, 0, 358, 0, 0, 359, 0, 0, 360, 0, 0, 0, 0, 0, 361, 362, 0,
    363, 0, 0, 0, 364, 0, 0, 365, 0, 0, 366, 0, 0, 0, 0, 0, 367, 368, 0, 369, 0, 0, 0, 0, 0, 0, 370, 0, 371, 0, 0, 0,
    372, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 374, 0, 0, 375, 0, 0, 376, 0, 0, 0, 377, 0, 0, 0, 378, 0, 0, 379, 0, 0, 0,
    0, 0, 0, 380, 0, 0, 0, 0, 381, 0, 0, 0, 0, 0, 0, 0, 382, 0, 0, 383, 0, 0, 0, 384, 0, 385, 0, 0, 386, 0, 0, 0,
    0, 387, 0, 0, 0, 0, 388, 0, 389, 0, 390, 0, 391, 0, 392, 0, 393, 0, 0, 0, 394, 0, 395, 0, 396, 0, 397, 0, 398, 0, 399, 0,
    0, 400, 0, 0, 0, 0, 401, 0, 0, 0, 0, 0, 402, 0, 403, 0, 0, 0, 0, 0, 0, 404, 0, 405, 0, 0, 406, 0, 407, 0, 408, 0,
    0, 0, 409, 0, 410, 0, 411, 0, 412, 0, 0, 413, 0, 414, 0, 415, 0, 416, 0, 0, 417, 0, 0, 418, 0, 0, 0, 419, 0, 0, 420, 0,
    0, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 422, 0, 0, 0, 0, 0, 0, 0, 0, 423, 0, 424, 0, 425, 0, 0, 0, 0, 0, 0, 426,
    0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 428, 0, 429, 0, 430, 0, 431, 0, 432, 0, 0, 433, 0, 0, 0, 434, 0, 0, 435, 0, 0, 0,
    436, 0, 0, 0, 0, 437, 0, 438, 0, 0, 439, 0, 0, 440, 0, 0, 441, 0, 0, 0, 442, 0, 0, 443, 0, 444, 0, 0, 445, 0, 0, 446,
    0, 0, 447, 448, 0, 0, 449, 0, 450, 0, 451, 0, 0, 0, 0, 452, 0, 453, 0, 0, 0, 0, 454, 0, 455, 0, 456, 0, 0, 0, 0, 0,
    457, 0, 0, 458, 0, 0, 459, 0, 0, 460, 0, 0, 461, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0, 463, 0, 0, 0, 0, 464, 0, 465, 0,
    0, 0, 466, 0, 0, 0, 467, 0, 0, 468, 0, 0, 0, 0, 0, 0, 469, 0, 0, 0, 0, 470, 0, 0, 0, 0, 0, 0, 471, 0, 0, 472,
    0, 0, 0, 473, 0, 0, 0, 0, 474, 0, 475, 0, 0, 476, 0, 0, 477, 0, 0, 478, 0, 0, 479, 0, 0, 480, 0, 0, 0, 0, 0, 0,
    0, 481, 0, 0, 0, 482, 0, 0, 0, 0, 0, 0, 0, 483, 0, 484, 0, 485, 0, 0, 0, 0, 0, 0, 486, 0, 487, 0, 0, 488, 0, 0,
    0, 0, 489, 0, 0, 0, 0, 0, 490, 0, 491, 0, 492, 0, 0, 493, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 0, 0, 495, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 496, 0, 497, 0, 498, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 500, 0, 0,
    0, 0, 0, 501, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 502, 0, 503, 0, 0, 0, 504,
    0, 505, 0, 0, 0, 0, 506, 0, 507, 0, 0, 0, 0, 508, 0, 509, 0, 0, 510, 0, 0, 0, 511, 0, 0, 0, 512, 0, 0, 0, 513, 0,
    514, 0, 0, 0, 0, 0, 515, 0, 0, 516, 517, 0, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 519, 0, 0, 520, 0, 0, 0, 0, 0, 521,
    0, 0, 522, 0, 0, 0, 0, 0, 0, 523, 0, 0, 524, 0, 525, 0, 526, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0,
    0, 0, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 530, 0, 531, 0, 0, 0, 0, 0, 532, 0, 0, 0,
    0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 534, 0, 0, 535, 0, 0, 0, 0, 0, 0, 0, 536, 0, 0, 537, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 538, 0, 0, 539, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 540,
    0, 0, 541, 0, 0, 542, 0, 543, 544, 0, 545, 0, 546, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 547, 0, 548, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 549, 0, 550, 0, 551, 0, 552, 0, 553, 0, 0, 0, 0, 554, 0, 555, 0, 556, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 0, 558, 0, 0, 0, 0, 0, 0, 0, 0, 559, 0, 560, 0, 0, 0, 0, 561, 0, 562, 0,
    0, 0, 0, 0, 563, 0, 564, 0, 0, 0, 0, 0, 565, 0, 566, 0, 0, 0, 0, 0, 567, 0, 568, 0, 0, 0, 0, 0, 569, 0, 570, 0,
    0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 0, 0, 0, 0, 0, 573, 0, 574, 0, 0, 0, 0, 0, 0, 0, 0, 575, 0, 0, 0, 0, 0,
    0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0, 582, 0, 583, 0, 584, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 585, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 588, 0, 0, 589, 0, 0, 0, 590, 0, 0, 591, 0, 592, 0, 0, 0, 0, 593, 0, 0, 594, 0, 595, 0, 596, 0,
    597, 0, 598, 0, 599, 0, 600, 0, 601, 0, 0, 0, 602, 0, 0, 0, 0, 0, 0, 603, 0, 604, 0, 0, 605, 0, 0, 606, 0, 0, 0, 607,
    0, 0, 0, 608, 0, 0, 609, 0, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 611, 0, 0, 0, 0, 0, 0, 612, 0, 0, 613, 0, 0, 614,
    0, 0, 0, 0, 0, 0, 615, 616, 0, 617, 0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 619, 620, 0, 621, 0, 622, 0, 623, 0, 0, 624, 0,
    0, 625, 0, 626, 0, 0, 627, 0, 0, 0, 0, 628, 0, 0, 0, 0, 0, 0, 629, 0, 630, 0, 631, 0, 0, 632, 0, 0, 0, 633, 0, 0,
    634, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 0, 0, 636, 0, 0, 0, 0, 0, 0, 0, 0, 637, 0, 638, 0, 639, 0, 0, 0, 640, 0,
    0, 0, 0, 641, 0, 642, 0, 643, 0, 0, 0, 0, 0, 0, 0, 644, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 645, 0, 646, 0, 647,
    0, 648, 649, 0, 650, 0, 651, 0, 0, 652, 0, 0, 0, 653, 0, 654, 0, 0, 655, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0, 657, 0, 0,
    0, 0, 0, 658, 0, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 664, 0, 665, 0, 0, 666, 0, 0, 667, 0, 0, 668, 0, 0, 669, 0, 0,
    0, 0, 0, 0, 670, 0, 0, 0, 671, 0, 672, 0, 0, 0, 673, 0, 0, 0, 674, 0, 0, 675, 0, 0, 0, 0, 0, 0, 676, 0, 0, 677,
    0, 678, 0, 0, 679, 0, 0, 0, 0, 0, 680, 0, 0, 0, 0, 0, 0, 681, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 684,
    0, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0, 687, 0, 0, 688, 0, 0, 0, 689, 0, 690, 0, 0, 691, 0, 0, 0, 0, 0,
    0, 692, 0, 0, 0, 0, 693, 0, 694, 0, 695, 0, 696, 0, 697, 0, 698, 0, 0, 699, 0, 0, 700, 0, 0, 701, 0, 0, 0, 702, 0, 0,
    0, 0, 0, 0, 703, 0, 0, 0, 0, 704, 0, 0, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 706, 0, 0, 707, 0, 708, 709, 0,
    710, 0, 0, 711, 0, 0, 712, 0, 713, 714, 715, 0, 0, 716, 0, 0, 0, 0, 0, 717, 0, 718, 0, 719, 0, 720, 0, 0, 0, 0, 0, 0,
    0, 721, 0, 722, 0, 723, 0, 724, 0, 0, 725, 0, 0, 0, 0, 0, 0, 0, 726, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0,
    728, 0, 729, 0, 730, 0, 0, 0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0, 733, 0, 734, 0, 735, 0, 736,
    0, 737, 0, 0, 738, 0, 0, 0, 739, 0, 740, 0, 0, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0,
    0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 744, 0, 0, 745, 0, 0, 0, 746, 0, 747, 0, 0, 0,
    748, 0, 749, 0, 0, 750, 0, 0, 751, 0, 0, 0, 752, 0, 0, 0, 753, 0, 0, 754, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 756,
    0, 0, 0, 0, 0, 0, 757, 758, 0, 759, 0, 760, 0, 761, 0, 0, 762, 0, 0, 763, 0, 764, 0, 0, 765, 0, 0, 0, 0, 766, 0, 0,
    0, 0, 0, 767, 0, 768, 0, 769, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0, 771, 0, 0, 0, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0,
    773, 0, 774, 0, 775, 0, 0, 0, 0, 0, 0, 776, 0, 0, 0, 0, 777, 0, 0, 0, 0, 0, 0, 778, 0, 779, 0, 780, 0, 781, 782, 0,
    0, 783, 0, 0, 0, 0, 0, 784, 0, 0, 785, 0, 0, 0, 0, 786, 0, 0, 787, 0, 788, 0, 789, 0, 0, 0, 0, 0, 790, 791, 0, 0,
    0, 792, 0, 793, 0, 794, 0, 795, 0, 0, 0, 0, 796, 0, 0, 797, 0, 798, 799, 0, 800, 0, 801, 0, 0, 0, 802, 803, 0, 0, 0, 804,
    0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 0, 807, 808, 0, 0, 809, 0, 0, 810, 0, 811, 812, 0, 0, 0, 813, 0, 0, 814, 0, 0, 815,
    0, 0, 816, 0, 0, 817, 0, 818, 0, 819, 0, 820, 0, 0, 0, 0, 821, 0, 0, 0, 822, 0, 0, 0, 823, 0, 0, 0, 824, 0, 825, 0,
    826, 0, 827, 0, 828, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 830, 0, 0, 831, 0, 0, 0, 0, 0, 832, 0, 0, 833, 0, 0, 0, 0,
    0, 834, 0, 0, 835, 0, 0, 0, 836, 0, 0, 837, 0, 838, 0, 0, 839, 0, 840, 0, 0, 841, 0, 842, 0, 0, 843, 0, 844, 0, 845, 0,
    846, 0, 847, 0, 848, 0, 849, 0, 850, 0, 851, 0, 852, 0, 853, 0, 854, 0, 855, 0, 856, 0, 857, 0, 858, 0, 859, 0, 860, 0, 861, 0,
    862, 0, 863, 0, 864, 0, 865, 0, 866, 0, 867, 868, 0, 0, 0, 869, 0, 0, 0, 870, 0, 0, 0, 0, 0, 0, 0, 0, 871, 0, 872, 0,
    873, 0, 0, 0, 0, 874, 875, 0, 0, 876, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 877, 0, 878, 0, 0, 879, 0, 880, 0,
    881, 0, 882, 0, 883, 0, 884, 0, 885, 0, 886, 0, 887, 0, 888, 0, 0, 0, 889, 0, 890, 0, 891, 0, 892, 0, 893, 0, 894, 0, 0, 895,
    0, 896, 0, 897, 0, 898, 0, 899, 0, 900, 0, 901, 0, 902, 0, 903, 0, 904, 0, 905, 0, 906, 0, 907, 0, 908, 0, 0, 0, 0, 0, 0,
    0, 909, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 910, 0, 0, 911, 0, 0, 0, 0, 912, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    913, 0, 914, 0, 0, 915, 0, 0, 916, 0, 917, 0, 0, 0, 0, 0, 0, 918, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    919, 0, 920, 0, 0, 921, 0, 922, 0, 923, 0, 924, 0, 0, 925, 0, 926, 0, 927, 0, 928, 0, 0, 929, 0, 930, 0, 0, 0, 931, 0, 932,
    0, 933, 0, 934, 0, 935, 0, 936, 0, 937, 0, 0, 938, 0, 939, 0, 940, 0, 941, 0, 0, 942, 0, 943, 0, 944, 0, 945, 0, 946, 0, 947,
    0, 0, 948, 0, 949, 0, 950, 0, 951, 0, 0, 0, 0, 0, 0, 0, 0, 952, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 953, 0, 0, 954,
    0, 0, 0, 0, 955, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 956, 0, 957, 0, 0, 958, 0, 0, 959, 0, 960, 0, 0, 961, 0, 0,
    962, 0, 963, 0, 0, 0, 0, 0, 0, 964, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 965, 0, 0, 0, 966, 0, 967, 0, 0, 968, 0,
    0, 0, 969, 0, 970, 0, 971, 0, 0, 0, 972, 0, 973, 0, 974, 0, 0, 975, 976, 0, 977, 0, 978, 0, 979, 0, 0, 0, 980, 0, 981, 982,
    0, 0, 0, 0, 0, 0, 0, 983, 0, 0, 984, 0, 985, 0, 986, 0, 0, 987, 0, 988, 0, 989, 0, 990, 0, 991, 0, 992, 0, 993, 0, 0,
    0, 0, 994, 0, 995, 0, 996, 0, 0, 0, 0, 0, 0, 0, 0, 997, 0, 0, 998, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 999,
    0, 0, 0, 0, 1000, 0, 0, 0, 1001, 1002, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1003, 1004, 0, 0, 0, 0, 0, 0, 0,
    1005, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1006, 0, 0, 0, 0, 0, 1007, 1008, 0, 0, 0, 0, 1009, 1010, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1011, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1012, 0,
    0, 1013, 0, 0, 0, 0, 0, 0, 0, 1014, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1015, 0, 0, 1016, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1017, 0, 0, 0, 1018, 0, 0, 0, 0, 0, 0, 1019, 0, 0, 0, 1020, 0, 0, 0, 0, 0, 1021, 0, 0, 0, 0, 1022, 0, 0, 1023, 0,
    0, 1024, 0, 1025, 0, 1026, 0, 0, 0, 0, 0, 0, 1027, 0, 0, 1028, 0, 1029, 1030, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1031, 0, 0, 0, 0, 0, 1032, 0, 0, 0, 1033, 0, 0, 0, 0, 0, 1034, 0, 1035, 1036, 0, 0, 0, 1037, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1038, 0, 0, 1039, 0, 0, 0, 1040, 0, 1041, 0, 0, 0, 0, 0, 0, 1042, 0, 0, 0, 1043, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1044, 0, 0, 1045, 0, 0, 0, 0, 0, 0, 1046, 0, 0, 0, 0, 0, 0, 0, 1047, 0, 0, 0, 0, 1048, 0, 0, 1049, 0, 1050, 0, 0, 1051,
    0, 1052, 1053, 0, 0, 0, 0, 1054, 0, 0, 0, 1055, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1056, 0, 0, 0, 0, 1057, 0, 0, 0, 0, 1058, 0, 0, 1059, 0, 0, 0, 0, 0, 0, 0, 1060, 0, 0, 0, 0, 1061, 0, 0, 0, 0, 0,
    0, 1062, 0, 0, 1063, 1064, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1065, 0, 0, 0, 1066, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1067, 0, 0, 0, 1068, 0, 0, 0, 0, 0,
    0, 1069, 0, 0, 0, 1070, 0, 0, 0, 0, 1071, 0, 1072, 0, 1073,
};
void recomp_unit_0205_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B38000u;
        entry_id = (entry_delta < 16316u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0205[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B38000;
    case 2u: goto L_08B3802C;
    case 3u: goto L_08B3803C;
    case 4u: goto L_08B380A0;
    case 5u: goto L_08B380B8;
    case 6u: goto L_08B380C0;
    case 7u: goto L_08B380CC;
    case 8u: goto L_08B380D4;
    case 9u: goto L_08B380E0;
    case 10u: goto L_08B3811C;
    case 11u: goto L_08B3815C;
    case 12u: goto L_08B38164;
    case 13u: goto L_08B3816C;
    case 14u: goto L_08B3817C;
    case 15u: goto L_08B38190;
    case 16u: goto L_08B38198;
    case 17u: goto L_08B381AC;
    case 18u: goto L_08B381B4;
    case 19u: goto L_08B381BC;
    case 20u: goto L_08B381C4;
    case 21u: goto L_08B381CC;
    case 22u: goto L_08B381DC;
    case 23u: goto L_08B381F0;
    case 24u: goto L_08B381F8;
    case 25u: goto L_08B3820C;
    case 26u: goto L_08B38214;
    case 27u: goto L_08B3821C;
    case 28u: goto L_08B38224;
    case 29u: goto L_08B38234;
    case 30u: goto L_08B38248;
    case 31u: goto L_08B38250;
    case 32u: goto L_08B38264;
    case 33u: goto L_08B38270;
    case 34u: goto L_08B38298;
    case 35u: goto L_08B382A0;
    case 36u: goto L_08B382AC;
    case 37u: goto L_08B382BC;
    case 38u: goto L_08B382C8;
    case 39u: goto L_08B382E8;
    case 40u: goto L_08B382FC;
    case 41u: goto L_08B38320;
    case 42u: goto L_08B38328;
    case 43u: goto L_08B38330;
    case 44u: goto L_08B38338;
    case 45u: goto L_08B38340;
    case 46u: goto L_08B38348;
    case 47u: goto L_08B3834C;
    case 48u: goto L_08B38354;
    case 49u: goto L_08B3835C;
    case 50u: goto L_08B38364;
    case 51u: goto L_08B3836C;
    case 52u: goto L_08B383A8;
    case 53u: goto L_08B383C8;
    case 54u: goto L_08B383D0;
    case 55u: goto L_08B383D8;
    case 56u: goto L_08B383E8;
    case 57u: goto L_08B383F0;
    case 58u: goto L_08B383F8;
    case 59u: goto L_08B38400;
    case 60u: goto L_08B38408;
    case 61u: goto L_08B38410;
    case 62u: goto L_08B38418;
    case 63u: goto L_08B38420;
    case 64u: goto L_08B38428;
    case 65u: goto L_08B38430;
    case 66u: goto L_08B3843C;
    case 67u: goto L_08B38450;
    case 68u: goto L_08B38468;
    case 69u: goto L_08B38470;
    case 70u: goto L_08B38478;
    case 71u: goto L_08B38480;
    case 72u: goto L_08B38490;
    case 73u: goto L_08B3849C;
    case 74u: goto L_08B384D0;
    case 75u: goto L_08B384E0;
    case 76u: goto L_08B384F0;
    case 77u: goto L_08B38504;
    case 78u: goto L_08B38518;
    case 79u: goto L_08B38530;
    case 80u: goto L_08B38538;
    case 81u: goto L_08B3854C;
    case 82u: goto L_08B38564;
    case 83u: goto L_08B3856C;
    case 84u: goto L_08B38574;
    case 85u: goto L_08B3857C;
    case 86u: goto L_08B38584;
    case 87u: goto L_08B38590;
    case 88u: goto L_08B385A0;
    case 89u: goto L_08B385B0;
    case 90u: goto L_08B385BC;
    case 91u: goto L_08B385D8;
    case 92u: goto L_08B385EC;
    case 93u: goto L_08B38618;
    case 94u: goto L_08B38620;
    case 95u: goto L_08B38628;
    case 96u: goto L_08B38630;
    case 97u: goto L_08B38634;
    case 98u: goto L_08B3863C;
    case 99u: goto L_08B3864C;
    case 100u: goto L_08B3865C;
    case 101u: goto L_08B38664;
    case 102u: goto L_08B38678;
    case 103u: goto L_08B38688;
    case 104u: goto L_08B38690;
    case 105u: goto L_08B38698;
    case 106u: goto L_08B386A8;
    case 107u: goto L_08B386B0;
    case 108u: goto L_08B386C0;
    case 109u: goto L_08B386CC;
    case 110u: goto L_08B386DC;
    case 111u: goto L_08B386E4;
    case 112u: goto L_08B386EC;
    case 113u: goto L_08B386F4;
    case 114u: goto L_08B386FC;
    case 115u: goto L_08B3870C;
    case 116u: goto L_08B38714;
    case 117u: goto L_08B38724;
    case 118u: goto L_08B38738;
    case 119u: goto L_08B38774;
    case 120u: goto L_08B3879C;
    case 121u: goto L_08B387A4;
    case 122u: goto L_08B387AC;
    case 123u: goto L_08B387B4;
    case 124u: goto L_08B387C0;
    case 125u: goto L_08B387C8;
    case 126u: goto L_08B387D4;
    case 127u: goto L_08B387DC;
    case 128u: goto L_08B38808;
    case 129u: goto L_08B38810;
    case 130u: goto L_08B38818;
    case 131u: goto L_08B38828;
    case 132u: goto L_08B38830;
    case 133u: goto L_08B38840;
    case 134u: goto L_08B38848;
    case 135u: goto L_08B3885C;
    case 136u: goto L_08B38864;
    case 137u: goto L_08B38878;
    case 138u: goto L_08B38880;
    case 139u: goto L_08B3888C;
    case 140u: goto L_08B388A0;
    case 141u: goto L_08B388A8;
    case 142u: goto L_08B388B4;
    case 143u: goto L_08B388C4;
    case 144u: goto L_08B388CC;
    case 145u: goto L_08B388D8;
    case 146u: goto L_08B388E8;
    case 147u: goto L_08B388F4;
    case 148u: goto L_08B388FC;
    case 149u: goto L_08B38904;
    case 150u: goto L_08B3890C;
    case 151u: goto L_08B38914;
    case 152u: goto L_08B3891C;
    case 153u: goto L_08B3892C;
    case 154u: goto L_08B38934;
    case 155u: goto L_08B3893C;
    case 156u: goto L_08B38944;
    case 157u: goto L_08B3894C;
    case 158u: goto L_08B38958;
    case 159u: goto L_08B38960;
    case 160u: goto L_08B38964;
    case 161u: goto L_08B3896C;
    case 162u: goto L_08B38978;
    case 163u: goto L_08B38984;
    case 164u: goto L_08B3898C;
    case 165u: goto L_08B38990;
    case 166u: goto L_08B38994;
    case 167u: goto L_08B389A0;
    case 168u: goto L_08B389B8;
    case 169u: goto L_08B389C0;
    case 170u: goto L_08B389CC;
    case 171u: goto L_08B389D4;
    case 172u: goto L_08B389D8;
    case 173u: goto L_08B389E0;
    case 174u: goto L_08B389EC;
    case 175u: goto L_08B389F8;
    case 176u: goto L_08B38A00;
    case 177u: goto L_08B38A04;
    case 178u: goto L_08B38A08;
    case 179u: goto L_08B38A14;
    case 180u: goto L_08B38A2C;
    case 181u: goto L_08B38A34;
    case 182u: goto L_08B38A3C;
    case 183u: goto L_08B38A4C;
    case 184u: goto L_08B38A54;
    case 185u: goto L_08B38A5C;
    case 186u: goto L_08B38A64;
    case 187u: goto L_08B38A6C;
    case 188u: goto L_08B38A78;
    case 189u: goto L_08B38A80;
    case 190u: goto L_08B38A84;
    case 191u: goto L_08B38A8C;
    case 192u: goto L_08B38A98;
    case 193u: goto L_08B38AA4;
    case 194u: goto L_08B38AAC;
    case 195u: goto L_08B38AB0;
    case 196u: goto L_08B38AB4;
    case 197u: goto L_08B38AC0;
    case 198u: goto L_08B38AD8;
    case 199u: goto L_08B38AE0;
    case 200u: goto L_08B38AEC;
    case 201u: goto L_08B38AF4;
    case 202u: goto L_08B38AF8;
    case 203u: goto L_08B38B00;
    case 204u: goto L_08B38B0C;
    case 205u: goto L_08B38B18;
    case 206u: goto L_08B38B20;
    case 207u: goto L_08B38B24;
    case 208u: goto L_08B38B28;
    case 209u: goto L_08B38B34;
    case 210u: goto L_08B38B4C;
    case 211u: goto L_08B38B54;
    case 212u: goto L_08B38B60;
    case 213u: goto L_08B38B68;
    case 214u: goto L_08B38B6C;
    case 215u: goto L_08B38B74;
    case 216u: goto L_08B38B80;
    case 217u: goto L_08B38B8C;
    case 218u: goto L_08B38B94;
    case 219u: goto L_08B38B98;
    case 220u: goto L_08B38B9C;
    case 221u: goto L_08B38BA8;
    case 222u: goto L_08B38BC0;
    case 223u: goto L_08B38BCC;
    case 224u: goto L_08B38BE0;
    case 225u: goto L_08B38BE8;
    case 226u: goto L_08B38BFC;
    case 227u: goto L_08B38C04;
    case 228u: goto L_08B38C18;
    case 229u: goto L_08B38C2C;
    case 230u: goto L_08B38C34;
    case 231u: goto L_08B38C40;
    case 232u: goto L_08B38C50;
    case 233u: goto L_08B38C5C;
    case 234u: goto L_08B38C7C;
    case 235u: goto L_08B38C90;
    case 236u: goto L_08B38CB4;
    case 237u: goto L_08B38CBC;
    case 238u: goto L_08B38CC4;
    case 239u: goto L_08B38CCC;
    case 240u: goto L_08B38CD4;
    case 241u: goto L_08B38CDC;
    case 242u: goto L_08B38CE0;
    case 243u: goto L_08B38CE8;
    case 244u: goto L_08B38CF0;
    case 245u: goto L_08B38CF8;
    case 246u: goto L_08B38D00;
    case 247u: goto L_08B38D18;
    case 248u: goto L_08B38D44;
    case 249u: goto L_08B38D4C;
    case 250u: goto L_08B38D54;
    case 251u: goto L_08B38D5C;
    case 252u: goto L_08B38D64;
    case 253u: goto L_08B38D6C;
    case 254u: goto L_08B38D78;
    case 255u: goto L_08B38D88;
    case 256u: goto L_08B38D90;
    case 257u: goto L_08B38DB8;
    case 258u: goto L_08B38DDC;
    case 259u: goto L_08B38DFC;
    case 260u: goto L_08B38E34;
    case 261u: goto L_08B38E44;
    case 262u: goto L_08B38E50;
    case 263u: goto L_08B38E58;
    case 264u: goto L_08B38E6C;
    case 265u: goto L_08B38E78;
    case 266u: goto L_08B38E88;
    case 267u: goto L_08B38E90;
    case 268u: goto L_08B38E98;
    case 269u: goto L_08B38EAC;
    case 270u: goto L_08B38EB4;
    case 271u: goto L_08B38EBC;
    case 272u: goto L_08B38ECC;
    case 273u: goto L_08B38EE8;
    case 274u: goto L_08B38EF0;
    case 275u: goto L_08B38EFC;
    case 276u: goto L_08B38F08;
    case 277u: goto L_08B38F18;
    case 278u: goto L_08B38F28;
    case 279u: goto L_08B38F34;
    case 280u: goto L_08B38F50;
    case 281u: goto L_08B38F58;
    case 282u: goto L_08B38F6C;
    case 283u: goto L_08B38F74;
    case 284u: goto L_08B38F80;
    case 285u: goto L_08B38F98;
    case 286u: goto L_08B38FB4;
    case 287u: goto L_08B38FC0;
    case 288u: goto L_08B38FCC;
    case 289u: goto L_08B38FE0;
    case 290u: goto L_08B38FE8;
    case 291u: goto L_08B38FEC;
    case 292u: goto L_08B38FF4;
    case 293u: goto L_08B39008;
    case 294u: goto L_08B39020;
    case 295u: goto L_08B39024;
    case 296u: goto L_08B3902C;
    case 297u: goto L_08B39034;
    case 298u: goto L_08B3903C;
    case 299u: goto L_08B39048;
    case 300u: goto L_08B39054;
    case 301u: goto L_08B3905C;
    case 302u: goto L_08B39068;
    case 303u: goto L_08B3907C;
    case 304u: goto L_08B39094;
    case 305u: goto L_08B3909C;
    case 306u: goto L_08B390A4;
    case 307u: goto L_08B390B0;
    case 308u: goto L_08B390D0;
    case 309u: goto L_08B390E4;
    case 310u: goto L_08B39108;
    case 311u: goto L_08B39110;
    case 312u: goto L_08B39118;
    case 313u: goto L_08B39134;
    case 314u: goto L_08B39160;
    case 315u: goto L_08B39168;
    case 316u: goto L_08B39170;
    case 317u: goto L_08B39178;
    case 318u: goto L_08B39180;
    case 319u: goto L_08B39188;
    case 320u: goto L_08B39190;
    case 321u: goto L_08B39198;
    case 322u: goto L_08B391A0;
    case 323u: goto L_08B391A8;
    case 324u: goto L_08B391B0;
    case 325u: goto L_08B391B8;
    case 326u: goto L_08B391C4;
    case 327u: goto L_08B391CC;
    case 328u: goto L_08B391D4;
    case 329u: goto L_08B391DC;
    case 330u: goto L_08B391E8;
    case 331u: goto L_08B391F0;
    case 332u: goto L_08B39224;
    case 333u: goto L_08B3923C;
    case 334u: goto L_08B39244;
    case 335u: goto L_08B39278;
    case 336u: goto L_08B39290;
    case 337u: goto L_08B39298;
    case 338u: goto L_08B392B0;
    case 339u: goto L_08B392C0;
    case 340u: goto L_08B392CC;
    case 341u: goto L_08B392D4;
    case 342u: goto L_08B392DC;
    case 343u: goto L_08B392EC;
    case 344u: goto L_08B392F4;
    case 345u: goto L_08B392FC;
    case 346u: goto L_08B39310;
    case 347u: goto L_08B39318;
    case 348u: goto L_08B3932C;
    case 349u: goto L_08B39340;
    case 350u: goto L_08B39358;
    case 351u: goto L_08B3935C;
    case 352u: goto L_08B39364;
    case 353u: goto L_08B39378;
    case 354u: goto L_08B3938C;
    case 355u: goto L_08B393A4;
    case 356u: goto L_08B393A8;
    case 357u: goto L_08B393B0;
    case 358u: goto L_08B393C4;
    case 359u: goto L_08B393D0;
    case 360u: goto L_08B393DC;
    case 361u: goto L_08B393F4;
    case 362u: goto L_08B393F8;
    case 363u: goto L_08B39400;
    case 364u: goto L_08B39410;
    case 365u: goto L_08B3941C;
    case 366u: goto L_08B39428;
    case 367u: goto L_08B39440;
    case 368u: goto L_08B39444;
    case 369u: goto L_08B3944C;
    case 370u: goto L_08B39468;
    case 371u: goto L_08B39470;
    case 372u: goto L_08B39480;
    case 373u: goto L_08B394A4;
    case 374u: goto L_08B394AC;
    case 375u: goto L_08B394B8;
    case 376u: goto L_08B394C4;
    case 377u: goto L_08B394D4;
    case 378u: goto L_08B394E4;
    case 379u: goto L_08B394F0;
    case 380u: goto L_08B3950C;
    case 381u: goto L_08B39520;
    case 382u: goto L_08B39540;
    case 383u: goto L_08B3954C;
    case 384u: goto L_08B3955C;
    case 385u: goto L_08B39564;
    case 386u: goto L_08B39570;
    case 387u: goto L_08B39584;
    case 388u: goto L_08B39598;
    case 389u: goto L_08B395A0;
    case 390u: goto L_08B395A8;
    case 391u: goto L_08B395B0;
    case 392u: goto L_08B395B8;
    case 393u: goto L_08B395C0;
    case 394u: goto L_08B395D0;
    case 395u: goto L_08B395D8;
    case 396u: goto L_08B395E0;
    case 397u: goto L_08B395E8;
    case 398u: goto L_08B395F0;
    case 399u: goto L_08B395F8;
    case 400u: goto L_08B39604;
    case 401u: goto L_08B39618;
    case 402u: goto L_08B39630;
    case 403u: goto L_08B39638;
    case 404u: goto L_08B39654;
    case 405u: goto L_08B3965C;
    case 406u: goto L_08B39668;
    case 407u: goto L_08B39670;
    case 408u: goto L_08B39678;
    case 409u: goto L_08B39688;
    case 410u: goto L_08B39690;
    case 411u: goto L_08B39698;
    case 412u: goto L_08B396A0;
    case 413u: goto L_08B396AC;
    case 414u: goto L_08B396B4;
    case 415u: goto L_08B396BC;
    case 416u: goto L_08B396C4;
    case 417u: goto L_08B396D0;
    case 418u: goto L_08B396DC;
    case 419u: goto L_08B396EC;
    case 420u: goto L_08B396F8;
    case 421u: goto L_08B39718;
    case 422u: goto L_08B3972C;
    case 423u: goto L_08B39750;
    case 424u: goto L_08B39758;
    case 425u: goto L_08B39760;
    case 426u: goto L_08B3977C;
    case 427u: goto L_08B397A0;
    case 428u: goto L_08B397A8;
    case 429u: goto L_08B397B0;
    case 430u: goto L_08B397B8;
    case 431u: goto L_08B397C0;
    case 432u: goto L_08B397C8;
    case 433u: goto L_08B397D4;
    case 434u: goto L_08B397E4;
    case 435u: goto L_08B397F0;
    case 436u: goto L_08B39800;
    case 437u: goto L_08B39814;
    case 438u: goto L_08B3981C;
    case 439u: goto L_08B39828;
    case 440u: goto L_08B39834;
    case 441u: goto L_08B39840;
    case 442u: goto L_08B39850;
    case 443u: goto L_08B3985C;
    case 444u: goto L_08B39864;
    case 445u: goto L_08B39870;
    case 446u: goto L_08B3987C;
    case 447u: goto L_08B39888;
    case 448u: goto L_08B3988C;
    case 449u: goto L_08B39898;
    case 450u: goto L_08B398A0;
    case 451u: goto L_08B398A8;
    case 452u: goto L_08B398BC;
    case 453u: goto L_08B398C4;
    case 454u: goto L_08B398D8;
    case 455u: goto L_08B398E0;
    case 456u: goto L_08B398E8;
    case 457u: goto L_08B39900;
    case 458u: goto L_08B3990C;
    case 459u: goto L_08B39918;
    case 460u: goto L_08B39924;
    case 461u: goto L_08B39930;
    case 462u: goto L_08B3993C;
    case 463u: goto L_08B3995C;
    case 464u: goto L_08B39970;
    case 465u: goto L_08B39978;
    case 466u: goto L_08B39988;
    case 467u: goto L_08B39998;
    case 468u: goto L_08B399A4;
    case 469u: goto L_08B399C0;
    case 470u: goto L_08B399D4;
    case 471u: goto L_08B399F0;
    case 472u: goto L_08B399FC;
    case 473u: goto L_08B39A0C;
    case 474u: goto L_08B39A20;
    case 475u: goto L_08B39A28;
    case 476u: goto L_08B39A34;
    case 477u: goto L_08B39A40;
    case 478u: goto L_08B39A4C;
    case 479u: goto L_08B39A58;
    case 480u: goto L_08B39A64;
    case 481u: goto L_08B39A84;
    case 482u: goto L_08B39A94;
    case 483u: goto L_08B39AB4;
    case 484u: goto L_08B39ABC;
    case 485u: goto L_08B39AC4;
    case 486u: goto L_08B39AE0;
    case 487u: goto L_08B39AE8;
    case 488u: goto L_08B39AF4;
    case 489u: goto L_08B39B08;
    case 490u: goto L_08B39B20;
    case 491u: goto L_08B39B28;
    case 492u: goto L_08B39B30;
    case 493u: goto L_08B39B3C;
    case 494u: goto L_08B39B5C;
    case 495u: goto L_08B39B70;
    case 496u: goto L_08B39B98;
    case 497u: goto L_08B39BA0;
    case 498u: goto L_08B39BA8;
    case 499u: goto L_08B39BBC;
    case 500u: goto L_08B39BF4;
    case 501u: goto L_08B39C0C;
    case 502u: goto L_08B39C64;
    case 503u: goto L_08B39C6C;
    case 504u: goto L_08B39C7C;
    case 505u: goto L_08B39C84;
    case 506u: goto L_08B39C98;
    case 507u: goto L_08B39CA0;
    case 508u: goto L_08B39CB4;
    case 509u: goto L_08B39CBC;
    case 510u: goto L_08B39CC8;
    case 511u: goto L_08B39CD8;
    case 512u: goto L_08B39CE8;
    case 513u: goto L_08B39CF8;
    case 514u: goto L_08B39D00;
    case 515u: goto L_08B39D18;
    case 516u: goto L_08B39D24;
    case 517u: goto L_08B39D28;
    case 518u: goto L_08B39D50;
    case 519u: goto L_08B39D58;
    case 520u: goto L_08B39D64;
    case 521u: goto L_08B39D7C;
    case 522u: goto L_08B39D88;
    case 523u: goto L_08B39DA4;
    case 524u: goto L_08B39DB0;
    case 525u: goto L_08B39DB8;
    case 526u: goto L_08B39DC0;
    case 527u: goto L_08B39DCC;
    case 528u: goto L_08B39DF8;
    case 529u: goto L_08B39E14;
    case 530u: goto L_08B39E50;
    case 531u: goto L_08B39E58;
    case 532u: goto L_08B39E70;
    case 533u: goto L_08B39E94;
    case 534u: goto L_08B39EAC;
    case 535u: goto L_08B39EB8;
    case 536u: goto L_08B39ED8;
    case 537u: goto L_08B39EE4;
    case 538u: goto L_08B39F24;
    case 539u: goto L_08B39F30;
    case 540u: goto L_08B39F7C;
    case 541u: goto L_08B39F88;
    case 542u: goto L_08B39F94;
    case 543u: goto L_08B39F9C;
    case 544u: goto L_08B39FA0;
    case 545u: goto L_08B39FA8;
    case 546u: goto L_08B39FB0;
    case 547u: goto L_08B39FDC;
    case 548u: goto L_08B39FE4;
    case 549u: goto L_08B3A018;
    case 550u: goto L_08B3A020;
    case 551u: goto L_08B3A028;
    case 552u: goto L_08B3A030;
    case 553u: goto L_08B3A038;
    case 554u: goto L_08B3A04C;
    case 555u: goto L_08B3A054;
    case 556u: goto L_08B3A05C;
    case 557u: goto L_08B3A094;
    case 558u: goto L_08B3A0B0;
    case 559u: goto L_08B3A0D4;
    case 560u: goto L_08B3A0DC;
    case 561u: goto L_08B3A0F0;
    case 562u: goto L_08B3A0F8;
    case 563u: goto L_08B3A110;
    case 564u: goto L_08B3A118;
    case 565u: goto L_08B3A130;
    case 566u: goto L_08B3A138;
    case 567u: goto L_08B3A150;
    case 568u: goto L_08B3A158;
    case 569u: goto L_08B3A170;
    case 570u: goto L_08B3A178;
    case 571u: goto L_08B3A19C;
    case 572u: goto L_08B3A1A4;
    case 573u: goto L_08B3A1BC;
    case 574u: goto L_08B3A1C4;
    case 575u: goto L_08B3A1E8;
    case 576u: goto L_08B3A20C;
    case 577u: goto L_08B3A23C;
    case 578u: goto L_08B3A244;
    case 579u: goto L_08B3A24C;
    case 580u: goto L_08B3A254;
    case 581u: goto L_08B3A25C;
    case 582u: goto L_08B3A264;
    case 583u: goto L_08B3A26C;
    case 584u: goto L_08B3A274;
    case 585u: goto L_08B3A29C;
    case 586u: goto L_08B3A2C0;
    case 587u: goto L_08B3A2E0;
    case 588u: goto L_08B3A318;
    case 589u: goto L_08B3A324;
    case 590u: goto L_08B3A334;
    case 591u: goto L_08B3A340;
    case 592u: goto L_08B3A348;
    case 593u: goto L_08B3A35C;
    case 594u: goto L_08B3A368;
    case 595u: goto L_08B3A370;
    case 596u: goto L_08B3A378;
    case 597u: goto L_08B3A380;
    case 598u: goto L_08B3A388;
    case 599u: goto L_08B3A390;
    case 600u: goto L_08B3A398;
    case 601u: goto L_08B3A3A0;
    case 602u: goto L_08B3A3B0;
    case 603u: goto L_08B3A3CC;
    case 604u: goto L_08B3A3D4;
    case 605u: goto L_08B3A3E0;
    case 606u: goto L_08B3A3EC;
    case 607u: goto L_08B3A3FC;
    case 608u: goto L_08B3A40C;
    case 609u: goto L_08B3A418;
    case 610u: goto L_08B3A434;
    case 611u: goto L_08B3A448;
    case 612u: goto L_08B3A464;
    case 613u: goto L_08B3A470;
    case 614u: goto L_08B3A47C;
    case 615u: goto L_08B3A498;
    case 616u: goto L_08B3A49C;
    case 617u: goto L_08B3A4A4;
    case 618u: goto L_08B3A4B8;
    case 619u: goto L_08B3A4D0;
    case 620u: goto L_08B3A4D4;
    case 621u: goto L_08B3A4DC;
    case 622u: goto L_08B3A4E4;
    case 623u: goto L_08B3A4EC;
    case 624u: goto L_08B3A4F8;
    case 625u: goto L_08B3A504;
    case 626u: goto L_08B3A50C;
    case 627u: goto L_08B3A518;
    case 628u: goto L_08B3A52C;
    case 629u: goto L_08B3A548;
    case 630u: goto L_08B3A550;
    case 631u: goto L_08B3A558;
    case 632u: goto L_08B3A564;
    case 633u: goto L_08B3A574;
    case 634u: goto L_08B3A580;
    case 635u: goto L_08B3A5A0;
    case 636u: goto L_08B3A5B4;
    case 637u: goto L_08B3A5D8;
    case 638u: goto L_08B3A5E0;
    case 639u: goto L_08B3A5E8;
    case 640u: goto L_08B3A5F8;
    case 641u: goto L_08B3A60C;
    case 642u: goto L_08B3A614;
    case 643u: goto L_08B3A61C;
    case 644u: goto L_08B3A63C;
    case 645u: goto L_08B3A66C;
    case 646u: goto L_08B3A674;
    case 647u: goto L_08B3A67C;
    case 648u: goto L_08B3A684;
    case 649u: goto L_08B3A688;
    case 650u: goto L_08B3A690;
    case 651u: goto L_08B3A698;
    case 652u: goto L_08B3A6A4;
    case 653u: goto L_08B3A6B4;
    case 654u: goto L_08B3A6BC;
    case 655u: goto L_08B3A6C8;
    case 656u: goto L_08B3A6D8;
    case 657u: goto L_08B3A6F4;
    case 658u: goto L_08B3A70C;
    case 659u: goto L_08B3A714;
    case 660u: goto L_08B3A71C;
    case 661u: goto L_08B3A724;
    case 662u: goto L_08B3A72C;
    case 663u: goto L_08B3A734;
    case 664u: goto L_08B3A73C;
    case 665u: goto L_08B3A744;
    case 666u: goto L_08B3A750;
    case 667u: goto L_08B3A75C;
    case 668u: goto L_08B3A768;
    case 669u: goto L_08B3A774;
    case 670u: goto L_08B3A790;
    case 671u: goto L_08B3A7A0;
    case 672u: goto L_08B3A7A8;
    case 673u: goto L_08B3A7B8;
    case 674u: goto L_08B3A7C8;
    case 675u: goto L_08B3A7D4;
    case 676u: goto L_08B3A7F0;
    case 677u: goto L_08B3A7FC;
    case 678u: goto L_08B3A804;
    case 679u: goto L_08B3A810;
    case 680u: goto L_08B3A828;
    case 681u: goto L_08B3A844;
    case 682u: goto L_08B3A850;
    case 683u: goto L_08B3A874;
    case 684u: goto L_08B3A87C;
    case 685u: goto L_08B3A884;
    case 686u: goto L_08B3A8B0;
    case 687u: goto L_08B3A8B8;
    case 688u: goto L_08B3A8C4;
    case 689u: goto L_08B3A8D4;
    case 690u: goto L_08B3A8DC;
    case 691u: goto L_08B3A8E8;
    case 692u: goto L_08B3A904;
    case 693u: goto L_08B3A918;
    case 694u: goto L_08B3A920;
    case 695u: goto L_08B3A928;
    case 696u: goto L_08B3A930;
    case 697u: goto L_08B3A938;
    case 698u: goto L_08B3A940;
    case 699u: goto L_08B3A94C;
    case 700u: goto L_08B3A958;
    case 701u: goto L_08B3A964;
    case 702u: goto L_08B3A974;
    case 703u: goto L_08B3A990;
    case 704u: goto L_08B3A9A4;
    case 705u: goto L_08B3A9C8;
    case 706u: goto L_08B3A9E0;
    case 707u: goto L_08B3A9EC;
    case 708u: goto L_08B3A9F4;
    case 709u: goto L_08B3A9F8;
    case 710u: goto L_08B3AA00;
    case 711u: goto L_08B3AA0C;
    case 712u: goto L_08B3AA18;
    case 713u: goto L_08B3AA20;
    case 714u: goto L_08B3AA24;
    case 715u: goto L_08B3AA28;
    case 716u: goto L_08B3AA34;
    case 717u: goto L_08B3AA4C;
    case 718u: goto L_08B3AA54;
    case 719u: goto L_08B3AA5C;
    case 720u: goto L_08B3AA64;
    case 721u: goto L_08B3AA84;
    case 722u: goto L_08B3AA8C;
    case 723u: goto L_08B3AA94;
    case 724u: goto L_08B3AA9C;
    case 725u: goto L_08B3AAA8;
    case 726u: goto L_08B3AAC8;
    case 727u: goto L_08B3AADC;
    case 728u: goto L_08B3AB00;
    case 729u: goto L_08B3AB08;
    case 730u: goto L_08B3AB10;
    case 731u: goto L_08B3AB30;
    case 732u: goto L_08B3AB5C;
    case 733u: goto L_08B3AB64;
    case 734u: goto L_08B3AB6C;
    case 735u: goto L_08B3AB74;
    case 736u: goto L_08B3AB7C;
    case 737u: goto L_08B3AB84;
    case 738u: goto L_08B3AB90;
    case 739u: goto L_08B3ABA0;
    case 740u: goto L_08B3ABA8;
    case 741u: goto L_08B3ABD0;
    case 742u: goto L_08B3ABF4;
    case 743u: goto L_08B3AC14;
    case 744u: goto L_08B3AC4C;
    case 745u: goto L_08B3AC58;
    case 746u: goto L_08B3AC68;
    case 747u: goto L_08B3AC70;
    case 748u: goto L_08B3AC80;
    case 749u: goto L_08B3AC88;
    case 750u: goto L_08B3AC94;
    case 751u: goto L_08B3ACA0;
    case 752u: goto L_08B3ACB0;
    case 753u: goto L_08B3ACC0;
    case 754u: goto L_08B3ACCC;
    case 755u: goto L_08B3ACE8;
    case 756u: goto L_08B3ACFC;
    case 757u: goto L_08B3AD18;
    case 758u: goto L_08B3AD1C;
    case 759u: goto L_08B3AD24;
    case 760u: goto L_08B3AD2C;
    case 761u: goto L_08B3AD34;
    case 762u: goto L_08B3AD40;
    case 763u: goto L_08B3AD4C;
    case 764u: goto L_08B3AD54;
    case 765u: goto L_08B3AD60;
    case 766u: goto L_08B3AD74;
    case 767u: goto L_08B3AD8C;
    case 768u: goto L_08B3AD94;
    case 769u: goto L_08B3AD9C;
    case 770u: goto L_08B3ADA8;
    case 771u: goto L_08B3ADC8;
    case 772u: goto L_08B3ADDC;
    case 773u: goto L_08B3AE00;
    case 774u: goto L_08B3AE08;
    case 775u: goto L_08B3AE10;
    case 776u: goto L_08B3AE2C;
    case 777u: goto L_08B3AE40;
    case 778u: goto L_08B3AE5C;
    case 779u: goto L_08B3AE64;
    case 780u: goto L_08B3AE6C;
    case 781u: goto L_08B3AE74;
    case 782u: goto L_08B3AE78;
    case 783u: goto L_08B3AE84;
    case 784u: goto L_08B3AE9C;
    case 785u: goto L_08B3AEA8;
    case 786u: goto L_08B3AEBC;
    case 787u: goto L_08B3AEC8;
    case 788u: goto L_08B3AED0;
    case 789u: goto L_08B3AED8;
    case 790u: goto L_08B3AEF0;
    case 791u: goto L_08B3AEF4;
    case 792u: goto L_08B3AF04;
    case 793u: goto L_08B3AF0C;
    case 794u: goto L_08B3AF14;
    case 795u: goto L_08B3AF1C;
    case 796u: goto L_08B3AF30;
    case 797u: goto L_08B3AF3C;
    case 798u: goto L_08B3AF44;
    case 799u: goto L_08B3AF48;
    case 800u: goto L_08B3AF50;
    case 801u: goto L_08B3AF58;
    case 802u: goto L_08B3AF68;
    case 803u: goto L_08B3AF6C;
    case 804u: goto L_08B3AF7C;
    case 805u: goto L_08B3AF94;
    case 806u: goto L_08B3AFA0;
    case 807u: goto L_08B3AFAC;
    case 808u: goto L_08B3AFB0;
    case 809u: goto L_08B3AFBC;
    case 810u: goto L_08B3AFC8;
    case 811u: goto L_08B3AFD0;
    case 812u: goto L_08B3AFD4;
    case 813u: goto L_08B3AFE4;
    case 814u: goto L_08B3AFF0;
    case 815u: goto L_08B3AFFC;
    case 816u: goto L_08B3B008;
    case 817u: goto L_08B3B014;
    case 818u: goto L_08B3B01C;
    case 819u: goto L_08B3B024;
    case 820u: goto L_08B3B02C;
    case 821u: goto L_08B3B040;
    case 822u: goto L_08B3B050;
    case 823u: goto L_08B3B060;
    case 824u: goto L_08B3B070;
    case 825u: goto L_08B3B078;
    case 826u: goto L_08B3B080;
    case 827u: goto L_08B3B088;
    case 828u: goto L_08B3B090;
    case 829u: goto L_08B3B09C;
    case 830u: goto L_08B3B0BC;
    case 831u: goto L_08B3B0C8;
    case 832u: goto L_08B3B0E0;
    case 833u: goto L_08B3B0EC;
    case 834u: goto L_08B3B104;
    case 835u: goto L_08B3B110;
    case 836u: goto L_08B3B120;
    case 837u: goto L_08B3B12C;
    case 838u: goto L_08B3B134;
    case 839u: goto L_08B3B140;
    case 840u: goto L_08B3B148;
    case 841u: goto L_08B3B154;
    case 842u: goto L_08B3B15C;
    case 843u: goto L_08B3B168;
    case 844u: goto L_08B3B170;
    case 845u: goto L_08B3B178;
    case 846u: goto L_08B3B180;
    case 847u: goto L_08B3B188;
    case 848u: goto L_08B3B190;
    case 849u: goto L_08B3B198;
    case 850u: goto L_08B3B1A0;
    case 851u: goto L_08B3B1A8;
    case 852u: goto L_08B3B1B0;
    case 853u: goto L_08B3B1B8;
    case 854u: goto L_08B3B1C0;
    case 855u: goto L_08B3B1C8;
    case 856u: goto L_08B3B1D0;
    case 857u: goto L_08B3B1D8;
    case 858u: goto L_08B3B1E0;
    case 859u: goto L_08B3B1E8;
    case 860u: goto L_08B3B1F0;
    case 861u: goto L_08B3B1F8;
    case 862u: goto L_08B3B200;
    case 863u: goto L_08B3B208;
    case 864u: goto L_08B3B210;
    case 865u: goto L_08B3B218;
    case 866u: goto L_08B3B220;
    case 867u: goto L_08B3B228;
    case 868u: goto L_08B3B22C;
    case 869u: goto L_08B3B23C;
    case 870u: goto L_08B3B24C;
    case 871u: goto L_08B3B270;
    case 872u: goto L_08B3B278;
    case 873u: goto L_08B3B280;
    case 874u: goto L_08B3B294;
    case 875u: goto L_08B3B298;
    case 876u: goto L_08B3B2A4;
    case 877u: goto L_08B3B2DC;
    case 878u: goto L_08B3B2E4;
    case 879u: goto L_08B3B2F0;
    case 880u: goto L_08B3B2F8;
    case 881u: goto L_08B3B300;
    case 882u: goto L_08B3B308;
    case 883u: goto L_08B3B310;
    case 884u: goto L_08B3B318;
    case 885u: goto L_08B3B320;
    case 886u: goto L_08B3B328;
    case 887u: goto L_08B3B330;
    case 888u: goto L_08B3B338;
    case 889u: goto L_08B3B348;
    case 890u: goto L_08B3B350;
    case 891u: goto L_08B3B358;
    case 892u: goto L_08B3B360;
    case 893u: goto L_08B3B368;
    case 894u: goto L_08B3B370;
    case 895u: goto L_08B3B37C;
    case 896u: goto L_08B3B384;
    case 897u: goto L_08B3B38C;
    case 898u: goto L_08B3B394;
    case 899u: goto L_08B3B39C;
    case 900u: goto L_08B3B3A4;
    case 901u: goto L_08B3B3AC;
    case 902u: goto L_08B3B3B4;
    case 903u: goto L_08B3B3BC;
    case 904u: goto L_08B3B3C4;
    case 905u: goto L_08B3B3CC;
    case 906u: goto L_08B3B3D4;
    case 907u: goto L_08B3B3DC;
    case 908u: goto L_08B3B3E4;
    case 909u: goto L_08B3B404;
    case 910u: goto L_08B3B430;
    case 911u: goto L_08B3B43C;
    case 912u: goto L_08B3B450;
    case 913u: goto L_08B3B480;
    case 914u: goto L_08B3B488;
    case 915u: goto L_08B3B494;
    case 916u: goto L_08B3B4A0;
    case 917u: goto L_08B3B4A8;
    case 918u: goto L_08B3B4C4;
    case 919u: goto L_08B3B500;
    case 920u: goto L_08B3B508;
    case 921u: goto L_08B3B514;
    case 922u: goto L_08B3B51C;
    case 923u: goto L_08B3B524;
    case 924u: goto L_08B3B52C;
    case 925u: goto L_08B3B538;
    case 926u: goto L_08B3B540;
    case 927u: goto L_08B3B548;
    case 928u: goto L_08B3B550;
    case 929u: goto L_08B3B55C;
    case 930u: goto L_08B3B564;
    case 931u: goto L_08B3B574;
    case 932u: goto L_08B3B57C;
    case 933u: goto L_08B3B584;
    case 934u: goto L_08B3B58C;
    case 935u: goto L_08B3B594;
    case 936u: goto L_08B3B59C;
    case 937u: goto L_08B3B5A4;
    case 938u: goto L_08B3B5B0;
    case 939u: goto L_08B3B5B8;
    case 940u: goto L_08B3B5C0;
    case 941u: goto L_08B3B5C8;
    case 942u: goto L_08B3B5D4;
    case 943u: goto L_08B3B5DC;
    case 944u: goto L_08B3B5E4;
    case 945u: goto L_08B3B5EC;
    case 946u: goto L_08B3B5F4;
    case 947u: goto L_08B3B5FC;
    case 948u: goto L_08B3B608;
    case 949u: goto L_08B3B610;
    case 950u: goto L_08B3B618;
    case 951u: goto L_08B3B620;
    case 952u: goto L_08B3B644;
    case 953u: goto L_08B3B670;
    case 954u: goto L_08B3B67C;
    case 955u: goto L_08B3B690;
    case 956u: goto L_08B3B6C0;
    case 957u: goto L_08B3B6C8;
    case 958u: goto L_08B3B6D4;
    case 959u: goto L_08B3B6E0;
    case 960u: goto L_08B3B6E8;
    case 961u: goto L_08B3B6F4;
    case 962u: goto L_08B3B700;
    case 963u: goto L_08B3B708;
    case 964u: goto L_08B3B724;
    case 965u: goto L_08B3B754;
    case 966u: goto L_08B3B764;
    case 967u: goto L_08B3B76C;
    case 968u: goto L_08B3B778;
    case 969u: goto L_08B3B788;
    case 970u: goto L_08B3B790;
    case 971u: goto L_08B3B798;
    case 972u: goto L_08B3B7A8;
    case 973u: goto L_08B3B7B0;
    case 974u: goto L_08B3B7B8;
    case 975u: goto L_08B3B7C4;
    case 976u: goto L_08B3B7C8;
    case 977u: goto L_08B3B7D0;
    case 978u: goto L_08B3B7D8;
    case 979u: goto L_08B3B7E0;
    case 980u: goto L_08B3B7F0;
    case 981u: goto L_08B3B7F8;
    case 982u: goto L_08B3B7FC;
    case 983u: goto L_08B3B81C;
    case 984u: goto L_08B3B828;
    case 985u: goto L_08B3B830;
    case 986u: goto L_08B3B838;
    case 987u: goto L_08B3B844;
    case 988u: goto L_08B3B84C;
    case 989u: goto L_08B3B854;
    case 990u: goto L_08B3B85C;
    case 991u: goto L_08B3B864;
    case 992u: goto L_08B3B86C;
    case 993u: goto L_08B3B874;
    case 994u: goto L_08B3B888;
    case 995u: goto L_08B3B890;
    case 996u: goto L_08B3B898;
    case 997u: goto L_08B3B8BC;
    case 998u: goto L_08B3B8C8;
    case 999u: goto L_08B3B8FC;
    case 1000u: goto L_08B3B910;
    case 1001u: goto L_08B3B920;
    case 1002u: goto L_08B3B924;
    case 1003u: goto L_08B3B95C;
    case 1004u: goto L_08B3B960;
    case 1005u: goto L_08B3B980;
    case 1006u: goto L_08B3B9C4;
    case 1007u: goto L_08B3B9DC;
    case 1008u: goto L_08B3B9E0;
    case 1009u: goto L_08B3B9F4;
    case 1010u: goto L_08B3B9F8;
    case 1011u: goto L_08B3BA50;
    case 1012u: goto L_08B3BA78;
    case 1013u: goto L_08B3BA84;
    case 1014u: goto L_08B3BAA4;
    case 1015u: goto L_08B3BACC;
    case 1016u: goto L_08B3BAD8;
    case 1017u: goto L_08B3BB04;
    case 1018u: goto L_08B3BB14;
    case 1019u: goto L_08B3BB30;
    case 1020u: goto L_08B3BB40;
    case 1021u: goto L_08B3BB58;
    case 1022u: goto L_08B3BB6C;
    case 1023u: goto L_08B3BB78;
    case 1024u: goto L_08B3BB84;
    case 1025u: goto L_08B3BB8C;
    case 1026u: goto L_08B3BB94;
    case 1027u: goto L_08B3BBB0;
    case 1028u: goto L_08B3BBBC;
    case 1029u: goto L_08B3BBC4;
    case 1030u: goto L_08B3BBC8;
    case 1031u: goto L_08B3BC04;
    case 1032u: goto L_08B3BC1C;
    case 1033u: goto L_08B3BC2C;
    case 1034u: goto L_08B3BC44;
    case 1035u: goto L_08B3BC4C;
    case 1036u: goto L_08B3BC50;
    case 1037u: goto L_08B3BC60;
    case 1038u: goto L_08B3BC88;
    case 1039u: goto L_08B3BC94;
    case 1040u: goto L_08B3BCA4;
    case 1041u: goto L_08B3BCAC;
    case 1042u: goto L_08B3BCC8;
    case 1043u: goto L_08B3BCD8;
    case 1044u: goto L_08B3BD00;
    case 1045u: goto L_08B3BD0C;
    case 1046u: goto L_08B3BD28;
    case 1047u: goto L_08B3BD48;
    case 1048u: goto L_08B3BD5C;
    case 1049u: goto L_08B3BD68;
    case 1050u: goto L_08B3BD70;
    case 1051u: goto L_08B3BD7C;
    case 1052u: goto L_08B3BD84;
    case 1053u: goto L_08B3BD88;
    case 1054u: goto L_08B3BD9C;
    case 1055u: goto L_08B3BDAC;
    case 1056u: goto L_08B3BE00;
    case 1057u: goto L_08B3BE14;
    case 1058u: goto L_08B3BE28;
    case 1059u: goto L_08B3BE34;
    case 1060u: goto L_08B3BE54;
    case 1061u: goto L_08B3BE68;
    case 1062u: goto L_08B3BE84;
    case 1063u: goto L_08B3BE90;
    case 1064u: goto L_08B3BE94;
    case 1065u: goto L_08B3BF0C;
    case 1066u: goto L_08B3BF1C;
    case 1067u: goto L_08B3BF58;
    case 1068u: goto L_08B3BF68;
    case 1069u: goto L_08B3BF84;
    case 1070u: goto L_08B3BF94;
    case 1071u: goto L_08B3BFA8;
    case 1072u: goto L_08B3BFB0;
    case 1073u: goto L_08B3BFB8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B38000:
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08B3802Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3802Cu) goto L_08B3802C;
    return;
L_08B3802C:
    ctx.gpr[4] = (48844u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08B3803Cu);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B3803Cu) goto L_08B3803C;
    return;
L_08B3803C:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    { const std::uint32_t vfpu_address = ctx.gpr[23] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08B380A0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 90u, 0x0890043Cu>(ctx, &aot_mem) && ctx.pc == 0x08B380A0u) goto L_08B380A0;
    return;
L_08B380A0:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[21] = (ctx.gpr[4] << 16u);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 200 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(728)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 922u, 0x08B37F00u>(ctx, &aot_mem); return;
      }
      goto L_08B380B8;
    }
L_08B380B8:
    ctx.gpr[31] = (0x08B380C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B380C0u) goto L_08B380C0;
    return;
L_08B380C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B380CCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 326u, 0x08B35850u>(ctx, &aot_mem) && ctx.pc == 0x08B380CCu) goto L_08B380CC;
    return;
L_08B380CC:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38214;
      }
      goto L_08B380D4;
    }
L_08B380D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17330)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B381B4;
      }
      goto L_08B380E0;
    }
L_08B380E0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(172)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-100));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08B3811C;
    }
    goto L_08B3811C;
L_08B3811C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9428)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[7] = (17096u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[6] = (2238u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3815Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9428), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3815Cu) goto L_08B3815C;
    return;
L_08B3815C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38198;
      }
      goto L_08B38164;
    }
L_08B38164:
    ctx.gpr[31] = (0x08B3816Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3816Cu) goto L_08B3816C;
    return;
L_08B3816C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B38198;
      }
      goto L_08B3817C;
    }
L_08B3817C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4340));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38190u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38190u) goto L_08B38190;
    return;
L_08B38190:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B381AC;
      }
      goto L_08B38198;
    }
L_08B38198:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4348));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B381ACu);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B381ACu) goto L_08B381AC;
    return;
L_08B381AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38264;
      }
      goto L_08B381B4;
    }
L_08B381B4:
    ctx.gpr[31] = (0x08B381BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B381BCu) goto L_08B381BC;
    return;
L_08B381BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B381F8;
      }
      goto L_08B381C4;
    }
L_08B381C4:
    ctx.gpr[31] = (0x08B381CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B381CCu) goto L_08B381CC;
    return;
L_08B381CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B381F8;
      }
      goto L_08B381DC;
    }
L_08B381DC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4356));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B381F0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B381F0u) goto L_08B381F0;
    return;
L_08B381F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38264;
      }
      goto L_08B381F8;
    }
L_08B381F8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4364));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B3820Cu);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3820Cu) goto L_08B3820C;
    return;
L_08B3820C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38264;
      }
      goto L_08B38214;
    }
L_08B38214:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38264;
      }
      goto L_08B3821C;
    }
L_08B3821C:
    ctx.gpr[31] = (0x08B38224u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B38224u) goto L_08B38224;
    return;
L_08B38224:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38250;
      }
      goto L_08B38234;
    }
L_08B38234:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4372));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38248u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38248u) goto L_08B38248;
    return;
L_08B38248:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38264;
      }
      goto L_08B38250;
    }
L_08B38250:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4380));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38264u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38264u) goto L_08B38264;
    return;
L_08B38264:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(65), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    goto L_08B38270;
L_08B38270:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[31] = (0x08B38298u);
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 190u, 0x08894E50u>(ctx, &aot_mem) && ctx.pc == 0x08B38298u) goto L_08B38298;
    return;
L_08B38298:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 782u, 0x08B3759Cu>(ctx, &aot_mem); return;
      }
      goto L_08B382A0;
    }
L_08B382A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B382BC;
      }
      goto L_08B382AC;
    }
L_08B382AC:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B382C8;
      }
      goto L_08B382BC;
    }
L_08B382BC:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B382C8;
L_08B382C8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B382E8;
    }
    goto L_08B382E8;
L_08B382E8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B38320;
      }
      goto L_08B382FC;
    }
L_08B382FC:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B38320u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B38320u) goto L_08B38320;
    return;
L_08B38320:
    ctx.gpr[31] = (0x08B38328u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B38328u) goto L_08B38328;
    return;
L_08B38328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 782u, 0x08B3759Cu>(ctx, &aot_mem); return;
      }
      goto L_08B38330;
    }
L_08B38330:
    ctx.gpr[31] = (0x08B38338u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38338u) goto L_08B38338;
    return;
L_08B38338:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3834C;
      }
      goto L_08B38340;
    }
L_08B38340:
    ctx.gpr[31] = (0x08B38348u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38348u) goto L_08B38348;
    return;
L_08B38348:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(627), static_cast<std::uint8_t>(0u));
    goto L_08B3834C;
L_08B3834C:
    ctx.gpr[31] = (0x08B38354u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 769u, 0x08B33A84u>(ctx, &aot_mem) && ctx.pc == 0x08B38354u) goto L_08B38354;
    return;
L_08B38354:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38364;
      }
      goto L_08B3835C;
    }
L_08B3835C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B38364;
L_08B38364:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 782u, 0x08B3759Cu>(ctx, &aot_mem); return;
      }
      goto L_08B3836C;
    }
L_08B3836C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(732)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(736)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(740)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(744)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(748)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(752)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(756)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(760)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(764)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(768)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(772)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(776)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(780)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(784));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B383A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(170)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B383D8;
      }
      goto L_08B383C8;
    }
L_08B383C8:
    ctx.gpr[31] = (0x08B383D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B383D0u) goto L_08B383D0;
    return;
L_08B383D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38D00;
      }
      goto L_08B383D8;
    }
L_08B383D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B383D0;
      }
      goto L_08B383E8;
    }
L_08B383E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B38664;
      }
      goto L_08B383F0;
    }
L_08B383F0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B3856C;
      }
      goto L_08B383F8;
    }
L_08B383F8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B38C34;
      }
      goto L_08B38400;
    }
L_08B38400:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08B38CC4;
      }
      goto L_08B38408;
    }
L_08B38408:
    ctx.gpr[31] = (0x08B38410u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B38410u) goto L_08B38410;
    return;
L_08B38410:
    ctx.gpr[31] = (0x08B38418u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 703u, 0x08B335ACu>(ctx, &aot_mem) && ctx.pc == 0x08B38418u) goto L_08B38418;
    return;
L_08B38418:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38564;
      }
      goto L_08B38420;
    }
L_08B38420:
    ctx.gpr[31] = (0x08B38428u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38428u) goto L_08B38428;
    return;
L_08B38428:
    ctx.gpr[31] = (0x08B38430u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38430u) goto L_08B38430;
    return;
L_08B38430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38470;
      }
      goto L_08B3843C;
    }
L_08B3843C:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4388));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38450u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38450u) goto L_08B38450;
    return;
L_08B38450:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 66u);
    ctx.gpr[31] = (0x08B38468u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08B38468u) goto L_08B38468;
    return;
L_08B38468:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38564;
      }
      goto L_08B38470;
    }
L_08B38470:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38538;
      }
      goto L_08B38478;
    }
L_08B38478:
    ctx.gpr[31] = (0x08B38480u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38480u) goto L_08B38480;
    return;
L_08B38480:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1653))))));
    ctx.gpr[4] = (ctx.gpr[4] & 7u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38538;
      }
      goto L_08B38490;
    }
L_08B38490:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B384D0;
      }
      goto L_08B3849C;
    }
L_08B3849C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(172)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 500 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38504;
      }
      goto L_08B384D0;
    }
L_08B384D0:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B384E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B384E0u) goto L_08B384E0;
    return;
L_08B384E0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    ctx.gpr[31] = (0x08B384F0u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B384F0u) goto L_08B384F0;
    return;
L_08B384F0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B38564;
      }
      goto L_08B38504;
    }
L_08B38504:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4396));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38518u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38518u) goto L_08B38518;
    return;
L_08B38518:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 63u);
    ctx.gpr[31] = (0x08B38530u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08B38530u) goto L_08B38530;
    return;
L_08B38530:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38564;
      }
      goto L_08B38538;
    }
L_08B38538:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4404));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B3854Cu);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B3854Cu) goto L_08B3854C;
    return;
L_08B3854C:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 66u);
    ctx.gpr[31] = (0x08B38564u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08B38564u) goto L_08B38564;
    return;
L_08B38564:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B383D0;
      }
      goto L_08B3856C;
    }
L_08B3856C:
    ctx.gpr[31] = (0x08B38574u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38574u) goto L_08B38574;
    return;
L_08B38574:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38590;
      }
      goto L_08B3857C;
    }
L_08B3857C:
    ctx.gpr[31] = (0x08B38584u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38584u) goto L_08B38584;
    return;
L_08B38584:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B38590u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 825u, 0x08B33FB8u>(ctx, &aot_mem) && ctx.pc == 0x08B38590u) goto L_08B38590;
    return;
L_08B38590:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B385B0;
      }
      goto L_08B385A0;
    }
L_08B385A0:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B385BC;
      }
      goto L_08B385B0;
    }
L_08B385B0:
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B385BC;
L_08B385BC:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B385D8;
    }
    goto L_08B385D8;
L_08B385D8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B38618;
      }
      goto L_08B385EC;
    }
L_08B385EC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2000));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B38618u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B38618u) goto L_08B38618;
    return;
L_08B38618:
    ctx.gpr[31] = (0x08B38620u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38620u) goto L_08B38620;
    return;
L_08B38620:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38634;
      }
      goto L_08B38628;
    }
L_08B38628:
    ctx.gpr[31] = (0x08B38630u);
    ctx.gpr[17] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38630u) goto L_08B38630;
    return;
L_08B38630:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(627), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08B38634;
L_08B38634:
    ctx.gpr[31] = (0x08B3863Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3863Cu) goto L_08B3863C;
    return;
L_08B3863C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3865C;
      }
      goto L_08B3864C;
    }
L_08B3864C:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(4412));
    ctx.gpr[4] = (0u | 363u);
    ctx.gpr[31] = (0x08B3865Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08B3865Cu) goto L_08B3865C;
    return;
L_08B3865C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B383D0;
      }
      goto L_08B38664;
    }
L_08B38664:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38C2C;
      }
      goto L_08B38678;
    }
L_08B38678:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B386B0;
      }
      goto L_08B38688;
    }
L_08B38688:
    ctx.gpr[31] = (0x08B38690u);
    ctx.gpr[4] = (0u | 363u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08B38690u) goto L_08B38690;
    return;
L_08B38690:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B386B0;
      }
      goto L_08B38698;
    }
L_08B38698:
    ctx.gpr[6] = (ctx.gpr[28] + static_cast<std::uint32_t>(4412));
    ctx.gpr[4] = (0u | 363u);
    ctx.gpr[31] = (0x08B386A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08B386A8u) goto L_08B386A8;
    return;
L_08B386A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38C2C;
      }
      goto L_08B386B0;
    }
L_08B386B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B386E4;
      }
      goto L_08B386C0;
    }
L_08B386C0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38724;
      }
      goto L_08B386CC;
    }
L_08B386CC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 67u);
    ctx.gpr[31] = (0x08B386DCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08B386DCu) goto L_08B386DC;
    return;
L_08B386DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38724;
      }
      goto L_08B386E4;
    }
L_08B386E4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B386FC;
      }
      goto L_08B386EC;
    }
L_08B386EC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38714;
      }
      goto L_08B386F4;
    }
L_08B386F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38724;
      }
      goto L_08B386FC;
    }
L_08B386FC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 68u);
    ctx.gpr[31] = (0x08B3870Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08B3870Cu) goto L_08B3870C;
    return;
L_08B3870C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38724;
      }
      goto L_08B38714;
    }
L_08B38714:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 69u);
    ctx.gpr[31] = (0x08B38724u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08B38724u) goto L_08B38724;
    return;
L_08B38724:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3879C;
      }
      goto L_08B38738;
    }
L_08B38738:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[5] << 8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(172)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-500));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
        goto L_08B38774;
    }
    goto L_08B38774;
L_08B38774:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    goto L_08B3879C;
L_08B3879C:
    ctx.gpr[31] = (0x08B387A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B387A4u) goto L_08B387A4;
    return;
L_08B387A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B388D8;
      }
      goto L_08B387AC;
    }
L_08B387AC:
    ctx.gpr[31] = (0x08B387B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B387B4u) goto L_08B387B4;
    return;
L_08B387B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B388D8;
      }
      goto L_08B387C0;
    }
L_08B387C0:
    ctx.gpr[31] = (0x08B387C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B387C8u) goto L_08B387C8;
    return;
L_08B387C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38818;
      }
      goto L_08B387D4;
    }
L_08B387D4:
    ctx.gpr[31] = (0x08B387DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B387DCu) goto L_08B387DC;
    return;
L_08B387DC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(1653));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-8));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] & 7u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[31] = (0x08B38808u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38808u) goto L_08B38808;
    return;
L_08B38808:
    ctx.gpr[31] = (0x08B38810u);
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38810u) goto L_08B38810;
    return;
L_08B38810:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(1656), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B38818;
      }
      goto L_08B38818;
    }
L_08B38818:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B388B4;
      }
      goto L_08B38828;
    }
L_08B38828:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B38840;
      }
      goto L_08B38830;
    }
L_08B38830:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
        goto L_08B38848;
    }
    goto L_08B38840;
L_08B38840:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B38878;
      }
      goto L_08B38848;
    }
L_08B38848:
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 128u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
      if (branch_taken) {
          goto L_08B38864;
      }
      goto L_08B3885C;
    }
L_08B3885C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B38878;
      }
      goto L_08B38864;
    }
L_08B38864:
    ctx.gpr[8] = (0u + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] << 6u);
    ctx.gpr[6] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    goto L_08B38878;
L_08B38878:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B388A8;
      }
      goto L_08B38880;
    }
L_08B38880:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B388A8;
      }
      goto L_08B3888C;
    }
L_08B3888C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(72)));
    ctx.gpr[8] = (0u | 80u);
    ctx.gpr[7] = (ctx.gpr[7] & 496u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B388A8;
      }
      goto L_08B388A0;
    }
L_08B388A0:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(668), 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(1656), 0u);
    goto L_08B388A8;
L_08B388A8:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B38828;
      }
      goto L_08B388B4;
    }
L_08B388B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B388CC;
      }
      goto L_08B388C4;
    }
L_08B388C4:
    ctx.gpr[31] = (0x08B388CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 610u, 0x0896E838u>(ctx, &aot_mem) && ctx.pc == 0x08B388CCu) goto L_08B388CC;
    return;
L_08B388CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9356)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9356), ctx.gpr[4]);
    goto L_08B388D8;
L_08B388D8:
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B388FC;
      }
      goto L_08B388E8;
    }
L_08B388E8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38BC0;
      }
      goto L_08B388F4;
    }
L_08B388F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38914;
      }
      goto L_08B388FC;
    }
L_08B388FC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 5 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B38A34;
      }
      goto L_08B38904;
    }
L_08B38904:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38B54;
      }
      goto L_08B3890C;
    }
L_08B3890C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38BC0;
      }
      goto L_08B38914;
    }
L_08B38914:
    ctx.gpr[31] = (0x08B3891Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3891Cu) goto L_08B3891C;
    return;
L_08B3891C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_08B3893C;
    }
    goto L_08B3892C;
L_08B3892C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B38A2C;
      }
      goto L_08B38934;
    }
L_08B38934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3894C;
      }
      goto L_08B3893C;
    }
L_08B3893C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B389C0;
      }
      goto L_08B38944;
    }
L_08B38944:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38A2C;
      }
      goto L_08B3894C;
    }
L_08B3894C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B38964;
    }
    goto L_08B38958;
L_08B38958:
    ctx.gpr[31] = (0x08B38960u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B38960u) goto L_08B38960;
    return;
L_08B38960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B38964;
L_08B38964:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08B38994;
      }
      goto L_08B3896C;
    }
L_08B3896C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B38978u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38978u) goto L_08B38978;
    return;
L_08B38978:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38990;
      }
      goto L_08B38984;
    }
L_08B38984:
    ctx.gpr[31] = (0x08B3898Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B3898Cu) goto L_08B3898C;
    return;
L_08B3898C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08B38990;
L_08B38990:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08B38994;
L_08B38994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08B389A0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4424));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B389A0u) goto L_08B389A0;
    return;
L_08B389A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B389B8u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B389B8u) goto L_08B389B8;
    return;
L_08B389B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38A2C;
      }
      goto L_08B389C0;
    }
L_08B389C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B389D8;
    }
    goto L_08B389CC;
L_08B389CC:
    ctx.gpr[31] = (0x08B389D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B389D4u) goto L_08B389D4;
    return;
L_08B389D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B389D8;
L_08B389D8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08B38A08;
      }
      goto L_08B389E0;
    }
L_08B389E0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B389ECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B389ECu) goto L_08B389EC;
    return;
L_08B389EC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38A04;
      }
      goto L_08B389F8;
    }
L_08B389F8:
    ctx.gpr[31] = (0x08B38A00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B38A00u) goto L_08B38A00;
    return;
L_08B38A00:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08B38A04;
L_08B38A04:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08B38A08;
L_08B38A08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08B38A14u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4432));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B38A14u) goto L_08B38A14;
    return;
L_08B38A14:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B38A2Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B38A2Cu) goto L_08B38A2C;
    return;
L_08B38A2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38BC0;
      }
      goto L_08B38A34;
    }
L_08B38A34:
    ctx.gpr[31] = (0x08B38A3Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B38A3Cu) goto L_08B38A3C;
    return;
L_08B38A3C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(150)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
        goto L_08B38A5C;
    }
    goto L_08B38A4C;
L_08B38A4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B38B4C;
      }
      goto L_08B38A54;
    }
L_08B38A54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38A6C;
      }
      goto L_08B38A5C;
    }
L_08B38A5C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38AE0;
      }
      goto L_08B38A64;
    }
L_08B38A64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38B4C;
      }
      goto L_08B38A6C;
    }
L_08B38A6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B38A84;
    }
    goto L_08B38A78;
L_08B38A78:
    ctx.gpr[31] = (0x08B38A80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B38A80u) goto L_08B38A80;
    return;
L_08B38A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B38A84;
L_08B38A84:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08B38AB4;
      }
      goto L_08B38A8C;
    }
L_08B38A8C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B38A98u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38A98u) goto L_08B38A98;
    return;
L_08B38A98:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38AB0;
      }
      goto L_08B38AA4;
    }
L_08B38AA4:
    ctx.gpr[31] = (0x08B38AACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B38AACu) goto L_08B38AAC;
    return;
L_08B38AAC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08B38AB0;
L_08B38AB0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08B38AB4;
L_08B38AB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08B38AC0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4440));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B38AC0u) goto L_08B38AC0;
    return;
L_08B38AC0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B38AD8u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B38AD8u) goto L_08B38AD8;
    return;
L_08B38AD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38B4C;
      }
      goto L_08B38AE0;
    }
L_08B38AE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B38AF8;
    }
    goto L_08B38AEC;
L_08B38AEC:
    ctx.gpr[31] = (0x08B38AF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B38AF4u) goto L_08B38AF4;
    return;
L_08B38AF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B38AF8;
L_08B38AF8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08B38B28;
      }
      goto L_08B38B00;
    }
L_08B38B00:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B38B0Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38B0Cu) goto L_08B38B0C;
    return;
L_08B38B0C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38B24;
      }
      goto L_08B38B18;
    }
L_08B38B18:
    ctx.gpr[31] = (0x08B38B20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B38B20u) goto L_08B38B20;
    return;
L_08B38B20:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08B38B24;
L_08B38B24:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_08B38B28;
L_08B38B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08B38B34u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4448));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B38B34u) goto L_08B38B34;
    return;
L_08B38B34:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B38B4Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B38B4Cu) goto L_08B38B4C;
    return;
L_08B38B4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38BC0;
      }
      goto L_08B38B54;
    }
L_08B38B54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B38B6C;
    }
    goto L_08B38B60;
L_08B38B60:
    ctx.gpr[31] = (0x08B38B68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B38B68u) goto L_08B38B68;
    return;
L_08B38B68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B38B6C;
L_08B38B6C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08B38B9C;
      }
      goto L_08B38B74;
    }
L_08B38B74:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B38B80u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38B80u) goto L_08B38B80;
    return;
L_08B38B80:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38B98;
      }
      goto L_08B38B8C;
    }
L_08B38B8C:
    ctx.gpr[31] = (0x08B38B94u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B38B94u) goto L_08B38B94;
    return;
L_08B38B94:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08B38B98;
L_08B38B98:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08B38B9C;
L_08B38B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08B38BA8u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4456));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B38BA8u) goto L_08B38BA8;
    return;
L_08B38BA8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B38BC0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B38BC0u) goto L_08B38BC0;
    return;
L_08B38BC0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17331)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38BE8;
      }
      goto L_08B38BCC;
    }
L_08B38BCC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4464));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38BE0u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38BE0u) goto L_08B38BE0;
    return;
L_08B38BE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38BFC;
      }
      goto L_08B38BE8;
    }
L_08B38BE8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4472));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (0u | 4000u);
    ctx.gpr[31] = (0x08B38BFCu);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 445u, 0x0896DBD0u>(ctx, &aot_mem) && ctx.pc == 0x08B38BFCu) goto L_08B38BFC;
    return;
L_08B38BFC:
    ctx.gpr[31] = (0x08B38C04u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B38C04u) goto L_08B38C04;
    return;
L_08B38C04:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[31] = (0x08B38C18u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38C18u) goto L_08B38C18;
    return;
L_08B38C18:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B38C2C;
L_08B38C2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B383D0;
      }
      goto L_08B38C34;
    }
L_08B38C34:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B38C50;
      }
      goto L_08B38C40;
    }
L_08B38C40:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B38C5C;
      }
      goto L_08B38C50;
    }
L_08B38C50:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B38C5C;
L_08B38C5C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B38C7C;
    }
    goto L_08B38C7C;
L_08B38C7C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B38CB4;
      }
      goto L_08B38C90;
    }
L_08B38C90:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B38CB4u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B38CB4u) goto L_08B38CB4;
    return;
L_08B38CB4:
    ctx.gpr[31] = (0x08B38CBCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B38CBCu) goto L_08B38CBC;
    return;
L_08B38CBC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B383D0;
      }
      goto L_08B38CC4;
    }
L_08B38CC4:
    ctx.gpr[31] = (0x08B38CCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38CCCu) goto L_08B38CCC;
    return;
L_08B38CCC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38CE0;
      }
      goto L_08B38CD4;
    }
L_08B38CD4:
    ctx.gpr[31] = (0x08B38CDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B38CDCu) goto L_08B38CDC;
    return;
L_08B38CDC:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(627), static_cast<std::uint8_t>(0u));
    goto L_08B38CE0;
L_08B38CE0:
    ctx.gpr[31] = (0x08B38CE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 769u, 0x08B33A84u>(ctx, &aot_mem) && ctx.pc == 0x08B38CE8u) goto L_08B38CE8;
    return;
L_08B38CE8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38CF8;
      }
      goto L_08B38CF0;
    }
L_08B38CF0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B38CF8;
L_08B38CF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B383D0;
      }
      goto L_08B38D00;
    }
L_08B38D00:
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
L_08B38D18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B38D5C;
      }
      goto L_08B38D44;
    }
L_08B38D44:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38D4C;
    }
L_08B38D4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B39034;
      }
      goto L_08B38D54;
    }
L_08B38D54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38D88;
      }
      goto L_08B38D5C;
    }
L_08B38D5C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B38EF0;
      }
      goto L_08B38D64;
    }
L_08B38D64:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38D6C;
    }
L_08B38D6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B390A4;
      }
      goto L_08B38D78;
    }
L_08B38D78:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B390B0;
      }
      goto L_08B38D88;
    }
L_08B38D88:
    ctx.gpr[31] = (0x08B38D90u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38D90u) goto L_08B38D90;
    return;
L_08B38D90:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08B38DB8u);
    ctx.fpr[22] = ctx.fpr[14] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38DB8u) goto L_08B38DB8;
    return;
L_08B38DB8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[13];
    ctx.gpr[31] = (0x08B38DDCu);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38DDCu) goto L_08B38DDC;
    return;
L_08B38DDC:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08B38DFCu);
    ctx.fpr[24] = ctx.fpr[17] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38DFCu) goto L_08B38DFC;
    return;
L_08B38DFC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[16];
    ctx.gpr[4] = (17505u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[15] - ctx.fpr[12];
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B38E6C;
      }
      goto L_08B38E34;
    }
L_08B38E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38E44;
    }
L_08B38E44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B38E50u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 803u, 0x08B33DE0u>(ctx, &aot_mem) && ctx.pc == 0x08B38E50u) goto L_08B38E50;
    return;
L_08B38E50:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38E58;
    }
L_08B38E58:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38E6C;
    }
L_08B38E6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38E78;
    }
L_08B38E78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08B38E88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 657u, 0x08B33264u>(ctx, &aot_mem) && ctx.pc == 0x08B38E88u) goto L_08B38E88;
    return;
L_08B38E88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38E90;
    }
L_08B38E90:
    ctx.gpr[31] = (0x08B38E98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38E98u) goto L_08B38E98;
    return;
L_08B38E98:
    ctx.gpr[6] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08B38EACu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 745u, 0x08B33804u>(ctx, &aot_mem) && ctx.pc == 0x08B38EACu) goto L_08B38EAC;
    return;
L_08B38EAC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B38EB4;
    }
L_08B38EB4:
    ctx.gpr[31] = (0x08B38EBCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B38EBCu) goto L_08B38EBC;
    return;
L_08B38EBC:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    ctx.gpr[31] = (0x08B38ECCu);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38ECCu) goto L_08B38ECC;
    return;
L_08B38ECC:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(0u));
    goto L_08B38EE8;
L_08B38EE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39118;
      }
      goto L_08B38EF0;
    }
L_08B38EF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38F08;
      }
      goto L_08B38EFC;
    }
L_08B38EFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B38F08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 825u, 0x08B33FB8u>(ctx, &aot_mem) && ctx.pc == 0x08B38F08u) goto L_08B38F08;
    return;
L_08B38F08:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B38F28;
      }
      goto L_08B38F18;
    }
L_08B38F18:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B38F34;
      }
      goto L_08B38F28;
    }
L_08B38F28:
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B38F34;
L_08B38F34:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B38F50;
    }
    goto L_08B38F50;
L_08B38F50:
    ctx.gpr[31] = (0x08B38F58u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B38F58u) goto L_08B38F58;
    return;
L_08B38F58:
    ctx.gpr[6] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08B38F6Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 745u, 0x08B33804u>(ctx, &aot_mem) && ctx.pc == 0x08B38F6Cu) goto L_08B38F6C;
    return;
L_08B38F6C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B38F80;
      }
      goto L_08B38F74;
    }
L_08B38F74:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B39024;
      }
      goto L_08B38F80;
    }
L_08B38F80:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39024;
      }
      goto L_08B38F98;
    }
L_08B38F98:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B38FB4u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B38FB4u) goto L_08B38FB4;
    return;
L_08B38FB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(63)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B39020;
      }
      goto L_08B38FC0;
    }
L_08B38FC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38FE8;
      }
      goto L_08B38FCC;
    }
L_08B38FCC:
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B38FE0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 626u, 0x08AFEE18u>(ctx, &aot_mem) && ctx.pc == 0x08B38FE0u) goto L_08B38FE0;
    return;
L_08B38FE0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
      if (branch_taken) {
          goto L_08B38FEC;
      }
      goto L_08B38FE8;
    }
L_08B38FE8:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_08B38FEC;
L_08B38FEC:
    ctx.gpr[31] = (0x08B38FF4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B38FF4u) goto L_08B38FF4;
    return;
L_08B38FF4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[31] = (0x08B39008u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39008u) goto L_08B39008;
    return;
L_08B39008:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B39024;
      }
      goto L_08B39020;
    }
L_08B39020:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_08B39024;
L_08B39024:
    ctx.gpr[31] = (0x08B3902Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3902Cu) goto L_08B3902C;
    return;
L_08B3902C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B39034;
    }
L_08B39034:
    ctx.gpr[31] = (0x08B3903Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3903Cu) goto L_08B3903C;
    return;
L_08B3903C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B3909C;
      }
      goto L_08B39048;
    }
L_08B39048:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3909C;
      }
      goto L_08B39054;
    }
L_08B39054:
    ctx.gpr[31] = (0x08B3905Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3905Cu) goto L_08B3905C;
    return;
L_08B3905C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B39068u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B39068u) goto L_08B39068;
    return;
L_08B39068:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B3907Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3907Cu) goto L_08B3907C;
    return;
L_08B3907C:
    ctx.gpr[4] = (17024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3909C;
      }
      goto L_08B39094;
    }
L_08B39094:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3909C;
L_08B3909C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B390A4;
    }
L_08B390A4:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B390B0;
L_08B390B0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B390D0;
    }
    goto L_08B390D0;
L_08B390D0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B39108;
      }
      goto L_08B390E4;
    }
L_08B390E4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B39108u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B39108u) goto L_08B39108;
    return;
L_08B39108:
    ctx.gpr[31] = (0x08B39110u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B39110u) goto L_08B39110;
    return;
L_08B39110:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B38EE8;
      }
      goto L_08B39118;
    }
L_08B39118:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B39134:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B39178;
      }
      goto L_08B39160;
    }
L_08B39160:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B39168;
    }
L_08B39168:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B395A8;
      }
      goto L_08B39170;
    }
L_08B39170:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B391A0;
      }
      goto L_08B39178;
    }
L_08B39178:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B394AC;
      }
      goto L_08B39180;
    }
L_08B39180:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B39188;
    }
L_08B39188:
    ctx.gpr[31] = (0x08B39190u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B39190u) goto L_08B39190;
    return;
L_08B39190:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B39698;
      }
      goto L_08B39198;
    }
L_08B39198:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B396D0;
      }
      goto L_08B391A0;
    }
L_08B391A0:
    ctx.gpr[31] = (0x08B391A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B391A8u) goto L_08B391A8;
    return;
L_08B391A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B391E8;
      }
      goto L_08B391B0;
    }
L_08B391B0:
    ctx.gpr[31] = (0x08B391B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B391B8u) goto L_08B391B8;
    return;
L_08B391B8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x08B391C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 166u, 0x08B34CECu>(ctx, &aot_mem) && ctx.pc == 0x08B391C4u) goto L_08B391C4;
    return;
L_08B391C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B391E8;
      }
      goto L_08B391CC;
    }
L_08B391CC:
    ctx.gpr[31] = (0x08B391D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B391D4u) goto L_08B391D4;
    return;
L_08B391D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B391E8;
      }
      goto L_08B391DC;
    }
L_08B391DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B391E8u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08B391E8u) goto L_08B391E8;
    return;
L_08B391E8:
    ctx.gpr[31] = (0x08B391F0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B391F0u) goto L_08B391F0;
    return;
L_08B391F0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[16]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08B39224;
    }
    goto L_08B39224;
L_08B39224:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B392B0;
      }
      goto L_08B3923C;
    }
L_08B3923C:
    ctx.gpr[31] = (0x08B39244u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39244u) goto L_08B39244;
    return;
L_08B39244:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(0u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[16]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
        goto L_08B39278;
    }
    goto L_08B39278;
L_08B39278:
    ctx.gpr[4] = (16928u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B392B0;
      }
      goto L_08B39290;
    }
L_08B39290:
    ctx.gpr[31] = (0x08B39298u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39298u) goto L_08B39298;
    return;
L_08B39298:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B392C0;
      }
      goto L_08B392B0;
    }
L_08B392B0:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B392C0;
    }
L_08B392C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B392CC;
    }
L_08B392CC:
    ctx.gpr[31] = (0x08B392D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B392D4u) goto L_08B392D4;
    return;
L_08B392D4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B392DC;
    }
L_08B392DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08B392ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 657u, 0x08B33264u>(ctx, &aot_mem) && ctx.pc == 0x08B392ECu) goto L_08B392EC;
    return;
L_08B392EC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B392F4;
    }
L_08B392F4:
    ctx.gpr[31] = (0x08B392FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B392FCu) goto L_08B392FC;
    return;
L_08B392FC:
    ctx.gpr[6] = (16384u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08B39310u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 745u, 0x08B33804u>(ctx, &aot_mem) && ctx.pc == 0x08B39310u) goto L_08B39310;
    return;
L_08B39310:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B39318;
    }
L_08B39318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B39364;
      }
      goto L_08B3932C;
    }
L_08B3932C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3935C;
      }
      goto L_08B39340;
    }
L_08B39340:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1400)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3935C;
      }
      goto L_08B39358;
    }
L_08B39358:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B3935C;
L_08B3935C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39444;
      }
      goto L_08B39364;
    }
L_08B39364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B393B0;
      }
      goto L_08B39378;
    }
L_08B39378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1280))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B393A8;
      }
      goto L_08B3938C;
    }
L_08B3938C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1400)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B393A8;
      }
      goto L_08B393A4;
    }
L_08B393A4:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B393A8;
L_08B393A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39444;
      }
      goto L_08B393B0;
    }
L_08B393B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B39400;
      }
      goto L_08B393C4;
    }
L_08B393C4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B393D0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(944));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 418u, 0x08B0DD50u>(ctx, &aot_mem) && ctx.pc == 0x08B393D0u) goto L_08B393D0;
    return;
L_08B393D0:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(226) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B393F8;
      }
      goto L_08B393DC;
    }
L_08B393DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1752)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B393F8;
      }
      goto L_08B393F4;
    }
L_08B393F4:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B393F8;
L_08B393F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39444;
      }
      goto L_08B39400;
    }
L_08B39400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B39444;
      }
      goto L_08B39410;
    }
L_08B39410:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B3941Cu);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(944));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 418u, 0x08B0DD50u>(ctx, &aot_mem) && ctx.pc == 0x08B3941Cu) goto L_08B3941C;
    return;
L_08B3941C:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(226) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39444;
      }
      goto L_08B39428;
    }
L_08B39428:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1752)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39444;
      }
      goto L_08B39440;
    }
L_08B39440:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B39444;
L_08B39444:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B3944C;
    }
L_08B3944C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (0u | 5u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    ctx.gpr[4] = (ctx.gpr[4] >> 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B39468;
    }
L_08B39468:
    ctx.gpr[31] = (0x08B39470u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B39470u) goto L_08B39470;
    return;
L_08B39470:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    ctx.gpr[31] = (0x08B39480u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39480u) goto L_08B39480;
    return;
L_08B39480:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[31] = (0x08B394A4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 189u, 0x08A1D210u>(ctx, &aot_mem) && ctx.pc == 0x08B394A4u) goto L_08B394A4;
    return;
L_08B394A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39760;
      }
      goto L_08B394AC;
    }
L_08B394AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394C4;
      }
      goto L_08B394B8;
    }
L_08B394B8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B394C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 825u, 0x08B33FB8u>(ctx, &aot_mem) && ctx.pc == 0x08B394C4u) goto L_08B394C4;
    return;
L_08B394C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B394E4;
      }
      goto L_08B394D4;
    }
L_08B394D4:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B394F0;
      }
      goto L_08B394E4;
    }
L_08B394E4:
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B394F0;
L_08B394F0:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B3950C;
    }
    goto L_08B3950C;
L_08B3950C:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B39598;
      }
      goto L_08B39520;
    }
L_08B39520:
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B39540u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B39540u) goto L_08B39540;
    return;
L_08B39540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39598;
      }
      goto L_08B3954C;
    }
L_08B3954C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3955Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(86))))));
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 180u, 0x08B34DA0u>(ctx, &aot_mem) && ctx.pc == 0x08B3955Cu) goto L_08B3955C;
    return;
L_08B3955C:
    ctx.gpr[31] = (0x08B39564u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 626u, 0x08AFEE18u>(ctx, &aot_mem) && ctx.pc == 0x08B39564u) goto L_08B39564;
    return;
L_08B39564:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
    ctx.gpr[31] = (0x08B39570u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B39570u) goto L_08B39570;
    return;
L_08B39570:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[31] = (0x08B39584u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39584u) goto L_08B39584;
    return;
L_08B39584:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B39598;
L_08B39598:
    ctx.gpr[31] = (0x08B395A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B395A0u) goto L_08B395A0;
    return;
L_08B395A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B395A8;
    }
L_08B395A8:
    ctx.gpr[31] = (0x08B395B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 617u, 0x088634F8u>(ctx, &aot_mem) && ctx.pc == 0x08B395B0u) goto L_08B395B0;
    return;
L_08B395B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B39690;
      }
      goto L_08B395B8;
    }
L_08B395B8:
    ctx.gpr[31] = (0x08B395C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B395C0u) goto L_08B395C0;
    return;
L_08B395C0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B395D0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 745u, 0x08B33804u>(ctx, &aot_mem) && ctx.pc == 0x08B395D0u) goto L_08B395D0;
    return;
L_08B395D0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B395E0;
      }
      goto L_08B395D8;
    }
L_08B395D8:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B395E0;
L_08B395E0:
    ctx.gpr[31] = (0x08B395E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B395E8u) goto L_08B395E8;
    return;
L_08B395E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39690;
      }
      goto L_08B395F0;
    }
L_08B395F0:
    ctx.gpr[31] = (0x08B395F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B395F8u) goto L_08B395F8;
    return;
L_08B395F8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B39604u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B39604u) goto L_08B39604;
    return;
L_08B39604:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B39618u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 196u, 0x08B34E70u>(ctx, &aot_mem) && ctx.pc == 0x08B39618u) goto L_08B39618;
    return;
L_08B39618:
    ctx.gpr[4] = (17024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39690;
      }
      goto L_08B39630;
    }
L_08B39630:
    ctx.gpr[31] = (0x08B39638u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B39638u) goto L_08B39638;
    return;
L_08B39638:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39690;
      }
      goto L_08B39654;
    }
L_08B39654:
    ctx.gpr[31] = (0x08B3965Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3965Cu) goto L_08B3965C;
    return;
L_08B3965C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x08B39668u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 166u, 0x08B34CECu>(ctx, &aot_mem) && ctx.pc == 0x08B39668u) goto L_08B39668;
    return;
L_08B39668:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39690;
      }
      goto L_08B39670;
    }
L_08B39670:
    ctx.gpr[31] = (0x08B39678u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B39678u) goto L_08B39678;
    return;
L_08B39678:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(612)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B39690;
      }
      goto L_08B39688;
    }
L_08B39688:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B39690;
L_08B39690:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B39698;
    }
L_08B39698:
    ctx.gpr[31] = (0x08B396A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B396A0u) goto L_08B396A0;
    return;
L_08B396A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[31] = (0x08B396ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 166u, 0x08B34CECu>(ctx, &aot_mem) && ctx.pc == 0x08B396ACu) goto L_08B396AC;
    return;
L_08B396AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B396D0;
      }
      goto L_08B396B4;
    }
L_08B396B4:
    ctx.gpr[31] = (0x08B396BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B396BCu) goto L_08B396BC;
    return;
L_08B396BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B396D0;
      }
      goto L_08B396C4;
    }
L_08B396C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B396D0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08B396D0u) goto L_08B396D0;
    return;
L_08B396D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B396EC;
      }
      goto L_08B396DC;
    }
L_08B396DC:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B396F8;
      }
      goto L_08B396EC;
    }
L_08B396EC:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B396F8;
L_08B396F8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B39718;
    }
    goto L_08B39718;
L_08B39718:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B39750;
      }
      goto L_08B3972C;
    }
L_08B3972C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B39750u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B39750u) goto L_08B39750;
    return;
L_08B39750:
    ctx.gpr[31] = (0x08B39758u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B39758u) goto L_08B39758;
    return;
L_08B39758:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B394A4;
      }
      goto L_08B39760;
    }
L_08B39760:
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
L_08B3977C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B397B8;
      }
      goto L_08B397A0;
    }
L_08B397A0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B397A8;
    }
L_08B397A8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B39AC4;
      }
      goto L_08B397B0;
    }
L_08B397B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B397E4;
      }
      goto L_08B397B8;
    }
L_08B397B8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B39978;
      }
      goto L_08B397C0;
    }
L_08B397C0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B397C8;
    }
L_08B397C8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B39B30;
      }
      goto L_08B397D4;
    }
L_08B397D4:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B39B3C;
      }
      goto L_08B397E4;
    }
L_08B397E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B397F0;
    }
L_08B397F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39864;
      }
      goto L_08B39800;
    }
L_08B39800:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B39814u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 657u, 0x08B33264u>(ctx, &aot_mem) && ctx.pc == 0x08B39814u) goto L_08B39814;
    return;
L_08B39814:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39864;
      }
      goto L_08B3981C;
    }
L_08B3981C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39840;
      }
      goto L_08B39828;
    }
L_08B39828:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39840;
      }
      goto L_08B39834;
    }
L_08B39834:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B39840u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08B39840u) goto L_08B39840;
    return;
L_08B39840:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3988C;
      }
      goto L_08B39850;
    }
L_08B39850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B3985Cu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3985Cu) goto L_08B3985C;
    return;
L_08B3985C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3988C;
      }
      goto L_08B39864;
    }
L_08B39864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39888;
      }
      goto L_08B39870;
    }
L_08B39870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39888;
      }
      goto L_08B3987C;
    }
L_08B3987C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B39888u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08B39888u) goto L_08B39888;
    return;
L_08B39888:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    goto L_08B3988C;
L_08B3988C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B39898;
    }
L_08B39898:
    ctx.gpr[31] = (0x08B398A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B398A0u) goto L_08B398A0;
    return;
L_08B398A0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B398A8;
    }
L_08B398A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B398BC;
    }
L_08B398BC:
    ctx.gpr[31] = (0x08B398C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B398C4u) goto L_08B398C4;
    return;
L_08B398C4:
    ctx.gpr[6] = (16576u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08B398D8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 745u, 0x08B33804u>(ctx, &aot_mem) && ctx.pc == 0x08B398D8u) goto L_08B398D8;
    return;
L_08B398D8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B398E0;
    }
L_08B398E0:
    ctx.gpr[31] = (0x08B398E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B398E8u) goto L_08B398E8;
    return;
L_08B398E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1252)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B39900;
    }
L_08B39900:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39924;
      }
      goto L_08B3990C;
    }
L_08B3990C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39924;
      }
      goto L_08B39918;
    }
L_08B39918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B39924u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08B39924u) goto L_08B39924;
    return;
L_08B39924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B39930u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39930u) goto L_08B39930;
    return;
L_08B39930:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3995C;
      }
      goto L_08B3993C;
    }
L_08B3993C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B3995Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3995Cu) goto L_08B3995C;
    return;
L_08B3995C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(172), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B39970;
L_08B39970:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39BA8;
      }
      goto L_08B39978;
    }
L_08B39978:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B39998;
      }
      goto L_08B39988;
    }
L_08B39988:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B399A4;
      }
      goto L_08B39998;
    }
L_08B39998:
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B399A4;
L_08B399A4:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B399C0;
    }
    goto L_08B399C0;
L_08B399C0:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B39AB4;
      }
      goto L_08B399D4;
    }
L_08B399D4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(171)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B39A94;
      }
      goto L_08B399F0;
    }
L_08B399F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39A94;
      }
      goto L_08B399FC;
    }
L_08B399FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39A94;
      }
      goto L_08B39A0C;
    }
L_08B39A0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B39A20u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(104)));
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 657u, 0x08B33264u>(ctx, &aot_mem) && ctx.pc == 0x08B39A20u) goto L_08B39A20;
    return;
L_08B39A20:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39A94;
      }
      goto L_08B39A28;
    }
L_08B39A28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39A4C;
      }
      goto L_08B39A34;
    }
L_08B39A34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39A4C;
      }
      goto L_08B39A40;
    }
L_08B39A40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B39A4Cu);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08B39A4Cu) goto L_08B39A4C;
    return;
L_08B39A4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B39A58u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39A58u) goto L_08B39A58;
    return;
L_08B39A58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39A84;
      }
      goto L_08B39A64;
    }
L_08B39A64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B39A84u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B39A84u) goto L_08B39A84;
    return;
L_08B39A84:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(169), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B39A94;
L_08B39A94:
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B39AB4u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B39AB4u) goto L_08B39AB4;
    return;
L_08B39AB4:
    ctx.gpr[31] = (0x08B39ABCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B39ABCu) goto L_08B39ABC;
    return;
L_08B39ABC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B39AC4;
    }
L_08B39AC4:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(171)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B39B28;
      }
      goto L_08B39AE0;
    }
L_08B39AE0:
    ctx.gpr[31] = (0x08B39AE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39AE8u) goto L_08B39AE8;
    return;
L_08B39AE8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B39AF4u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39AF4u) goto L_08B39AF4;
    return;
L_08B39AF4:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B39B08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39B08u) goto L_08B39B08;
    return;
L_08B39B08:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39B28;
      }
      goto L_08B39B20;
    }
L_08B39B20:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B39B28;
L_08B39B28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B39B30;
    }
L_08B39B30:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B39B3C;
L_08B39B3C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B39B5C;
    }
    goto L_08B39B5C;
L_08B39B5C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B39B98;
      }
      goto L_08B39B70;
    }
L_08B39B70:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(172), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B39B98u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B39B98u) goto L_08B39B98;
    return;
L_08B39B98:
    ctx.gpr[31] = (0x08B39BA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B39BA0u) goto L_08B39BA0;
    return;
L_08B39BA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39970;
      }
      goto L_08B39BA8;
    }
L_08B39BA8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B39BBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(7) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B3A0DC;
      }
      goto L_08B39BF4;
    }
L_08B39BF4:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-30032)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B39C0C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (ctx.gpr[19] & 7u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[19])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.lo);
    // nop
    // nop
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 3u));
    ctx.gpr[4] = (ctx.gpr[4] >> 29u);
    ctx.gpr[20] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 3u));
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 3u));
    ctx.gpr[5] = (ctx.gpr[5] >> 29u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 3u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39D50;
      }
      goto L_08B39C64;
    }
L_08B39C64:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B39C7C;
      }
      goto L_08B39C6C;
    }
L_08B39C6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B39C84;
    }
    goto L_08B39C7C;
L_08B39C7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B39CB4;
      }
      goto L_08B39C84;
    }
L_08B39C84:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] << 5u);
      if (branch_taken) {
          goto L_08B39CA0;
      }
      goto L_08B39C98;
    }
L_08B39C98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08B39CB4;
      }
      goto L_08B39CA0;
    }
L_08B39CA0:
    ctx.gpr[5] = (0u + ctx.gpr[4]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    goto L_08B39CB4;
L_08B39CB4:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B39D28;
      }
      goto L_08B39CBC;
    }
L_08B39CBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39CE8;
      }
      goto L_08B39CC8;
    }
L_08B39CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B39CE8;
      }
      goto L_08B39CD8;
    }
L_08B39CD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B39D28;
      }
      goto L_08B39CE8;
    }
L_08B39CE8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B39CF8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 657u, 0x08B33264u>(ctx, &aot_mem) && ctx.pc == 0x08B39CF8u) goto L_08B39CF8;
    return;
L_08B39CF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B39D28;
      }
      goto L_08B39D00;
    }
L_08B39D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[21] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), ctx.gpr[21]);
      if (branch_taken) {
          goto L_08B39D24;
      }
      goto L_08B39D18;
    }
L_08B39D18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B39D24u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39D24u) goto L_08B39D24;
    return;
L_08B39D24:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    goto L_08B39D28;
L_08B39D28:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[18])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 3u));
    ctx.gpr[5] = (ctx.gpr[5] >> 29u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 3u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B39C64;
      }
      goto L_08B39D50;
    }
L_08B39D50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A0DC;
      }
      goto L_08B39D58;
    }
L_08B39D58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39DB0;
      }
      goto L_08B39D64;
    }
L_08B39D64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B39D88;
      }
      goto L_08B39D7C;
    }
L_08B39D7C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B39D88;
L_08B39D88:
    ctx.gpr[4] = (17723u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B39DB8;
      }
      goto L_08B39DA4;
    }
L_08B39DA4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B39DB8;
      }
      goto L_08B39DB0;
    }
L_08B39DB0:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B39DB8;
L_08B39DB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A0DC;
      }
      goto L_08B39DC0;
    }
L_08B39DC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (15267u << 16u);
      if (branch_taken) {
          goto L_08B3A020;
      }
      goto L_08B39DCC;
    }
L_08B39DCC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = ctx.fpr[15] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B39DF8;
    }
    goto L_08B39DF8;
L_08B39DF8:
    ctx.gpr[4] = (16288u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55676u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B39E58;
      }
      goto L_08B39E14;
    }
L_08B39E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(236), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B39E50u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 576u, 0x08A66A30u>(ctx, &aot_mem) && ctx.pc == 0x08B39E50u) goto L_08B39E50;
    return;
L_08B39E50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39E94;
      }
      goto L_08B39E58;
    }
L_08B39E58:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B39E70u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 654u, 0x08B33144u>(ctx, &aot_mem) && ctx.pc == 0x08B39E70u) goto L_08B39E70;
    return;
L_08B39E70:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B39E94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08B39E94u) goto L_08B39E94;
    return;
L_08B39E94:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A018;
      }
      goto L_08B39EAC;
    }
L_08B39EAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[31] = (0x08B39EB8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 199u, 0x08B6D008u>(ctx, &aot_mem) && ctx.pc == 0x08B39EB8u) goto L_08B39EB8;
    return;
L_08B39EB8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17296), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (0u | 125u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(144)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B39EE4;
      }
      goto L_08B39ED8;
    }
L_08B39ED8:
    ctx.gpr[5] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B39EE4;
L_08B39EE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[6] = (18676u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(636)));
    ctx.gpr[5] = (ctx.gpr[6] | 9216u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[5] = (16840u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
        goto L_08B39F30;
    }
    goto L_08B39F24;
L_08B39F24:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    goto L_08B39F30;
L_08B39F30:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-17332)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[5] << 8u);
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(172)));
    ctx.gpr[17] = (ctx.lo);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(172), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B39FA8;
    }
    goto L_08B39F7C;
L_08B39F7C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B39F88u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B39F88u) goto L_08B39F88;
    return;
L_08B39F88:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B39FA0;
      }
      goto L_08B39F94;
    }
L_08B39F94:
    ctx.gpr[31] = (0x08B39F9Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B39F9Cu) goto L_08B39F9C;
    return;
L_08B39F9C:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    goto L_08B39FA0;
L_08B39FA0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B39FA8;
L_08B39FA8:
    ctx.gpr[31] = (0x08B39FB0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4480));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B39FB0u) goto L_08B39FB0;
    return;
L_08B39FB0:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 5000u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[10] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B39FDCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[3]);
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 400u, 0x08ABA008u>(ctx, &aot_mem) && ctx.pc == 0x08B39FDCu) goto L_08B39FDC;
    return;
L_08B39FDC:
    ctx.gpr[31] = (0x08B39FE4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 626u, 0x08AFEE18u>(ctx, &aot_mem) && ctx.pc == 0x08B39FE4u) goto L_08B39FE4;
    return;
L_08B39FE4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
    ctx.gpr[4] = (0u | 6u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(3000));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B3A018u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3A018u) goto L_08B3A018;
    return;
L_08B3A018:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A028;
      }
      goto L_08B3A020;
    }
L_08B3A020:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3A028;
L_08B3A028:
    ctx.gpr[31] = (0x08B3A030u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 115u, 0x08B34A60u>(ctx, &aot_mem) && ctx.pc == 0x08B3A030u) goto L_08B3A030;
    return;
L_08B3A030:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A0DC;
      }
      goto L_08B3A038;
    }
L_08B3A038:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A054;
      }
      goto L_08B3A04C;
    }
L_08B3A04C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3A054;
L_08B3A054:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A0DC;
      }
      goto L_08B3A05C;
    }
L_08B3A05C:
    ctx.gpr[4] = (15267u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B3A094;
    }
    goto L_08B3A094;
L_08B3A094:
    ctx.gpr[4] = (16329u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[12])) && ctx.fpr[13] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B3A0D4;
      }
      goto L_08B3A0B0;
    }
L_08B3A0B0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B3A0D4u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3A0D4u) goto L_08B3A0D4;
    return;
L_08B3A0D4:
    ctx.gpr[31] = (0x08B3A0DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 115u, 0x08B34A60u>(ctx, &aot_mem) && ctx.pc == 0x08B3A0DCu) goto L_08B3A0DC;
    return;
L_08B3A0DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[5] = (0u | 23u);
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A0F0;
    }
L_08B3A0F0:
    ctx.gpr[31] = (0x08B3A0F8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A0F8u) goto L_08B3A0F8;
    return;
L_08B3A0F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A110;
    }
L_08B3A110:
    ctx.gpr[31] = (0x08B3A118u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A118u) goto L_08B3A118;
    return;
L_08B3A118:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A130;
    }
L_08B3A130:
    ctx.gpr[31] = (0x08B3A138u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A138u) goto L_08B3A138;
    return;
L_08B3A138:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A150;
    }
L_08B3A150:
    ctx.gpr[31] = (0x08B3A158u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A158u) goto L_08B3A158;
    return;
L_08B3A158:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A170;
    }
L_08B3A170:
    ctx.gpr[31] = (0x08B3A178u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A178u) goto L_08B3A178;
    return;
L_08B3A178:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A19C;
    }
L_08B3A19C:
    ctx.gpr[31] = (0x08B3A1A4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A1A4u) goto L_08B3A1A4;
    return;
L_08B3A1A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A1E8;
      }
      goto L_08B3A1BC;
    }
L_08B3A1BC:
    ctx.gpr[31] = (0x08B3A1C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A1C4u) goto L_08B3A1C4;
    return;
L_08B3A1C4:
    ctx.gpr[10] = (17302u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[10]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 42u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08B3A1E8u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 692u, 0x088EB674u>(ctx, &aot_mem) && ctx.pc == 0x08B3A1E8u) goto L_08B3A1E8;
    return;
L_08B3A1E8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3A20C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A23C;
    }
L_08B3A23C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B3A4E4;
      }
      goto L_08B3A244;
    }
L_08B3A244:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B3A3D4;
      }
      goto L_08B3A24C;
    }
L_08B3A24C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B3A558;
      }
      goto L_08B3A254;
    }
L_08B3A254:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A25C;
    }
L_08B3A25C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08B3A5E8;
      }
      goto L_08B3A264;
    }
L_08B3A264:
    ctx.gpr[31] = (0x08B3A26Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3A26Cu) goto L_08B3A26C;
    return;
L_08B3A26C:
    ctx.gpr[31] = (0x08B3A274u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A274u) goto L_08B3A274;
    return;
L_08B3A274:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08B3A29Cu);
    ctx.fpr[22] = ctx.fpr[14] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A29Cu) goto L_08B3A29C;
    return;
L_08B3A29C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[13];
    ctx.gpr[31] = (0x08B3A2C0u);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A2C0u) goto L_08B3A2C0;
    return;
L_08B3A2C0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08B3A2E0u);
    ctx.fpr[24] = ctx.fpr[17] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A2E0u) goto L_08B3A2E0;
    return;
L_08B3A2E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[16];
    ctx.gpr[4] = (17505u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[15] - ctx.fpr[12];
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A324;
      }
      goto L_08B3A318;
    }
L_08B3A318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A35C;
      }
      goto L_08B3A324;
    }
L_08B3A324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7796)));
    ctx.gpr[4] = (ctx.gpr[4] & 31u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A334;
    }
L_08B3A334:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3A340u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 803u, 0x08B33DE0u>(ctx, &aot_mem) && ctx.pc == 0x08B3A340u) goto L_08B3A340;
    return;
L_08B3A340:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A348;
    }
L_08B3A348:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A35C;
    }
L_08B3A35C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A368;
    }
L_08B3A368:
    ctx.gpr[31] = (0x08B3A370u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A370u) goto L_08B3A370;
    return;
L_08B3A370:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A378;
    }
L_08B3A378:
    ctx.gpr[31] = (0x08B3A380u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 703u, 0x08B335ACu>(ctx, &aot_mem) && ctx.pc == 0x08B3A380u) goto L_08B3A380;
    return;
L_08B3A380:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A388;
    }
L_08B3A388:
    ctx.gpr[31] = (0x08B3A390u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 44u, 0x08B34430u>(ctx, &aot_mem) && ctx.pc == 0x08B3A390u) goto L_08B3A390;
    return;
L_08B3A390:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A398;
    }
L_08B3A398:
    ctx.gpr[31] = (0x08B3A3A0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3A3A0u) goto L_08B3A3A0;
    return;
L_08B3A3A0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    ctx.gpr[31] = (0x08B3A3B0u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A3B0u) goto L_08B3A3B0;
    return;
L_08B3A3B0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(0u));
    goto L_08B3A3CC;
L_08B3A3CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A61C;
      }
      goto L_08B3A3D4;
    }
L_08B3A3D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3EC;
      }
      goto L_08B3A3E0;
    }
L_08B3A3E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B3A3ECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 825u, 0x08B33FB8u>(ctx, &aot_mem) && ctx.pc == 0x08B3A3ECu) goto L_08B3A3EC;
    return;
L_08B3A3EC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B3A40C;
      }
      goto L_08B3A3FC;
    }
L_08B3A3FC:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3A418;
      }
      goto L_08B3A40C;
    }
L_08B3A40C:
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3A418;
L_08B3A418:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B3A434;
    }
    goto L_08B3A434;
L_08B3A434:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3A4D4;
      }
      goto L_08B3A448;
    }
L_08B3A448:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B3A464u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3A464u) goto L_08B3A464;
    return;
L_08B3A464:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(63)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A4D0;
      }
      goto L_08B3A470;
    }
L_08B3A470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A498;
      }
      goto L_08B3A47C;
    }
L_08B3A47C:
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2000));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3A49C;
      }
      goto L_08B3A498;
    }
L_08B3A498:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_08B3A49C;
L_08B3A49C:
    ctx.gpr[31] = (0x08B3A4A4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08B3A4A4u) goto L_08B3A4A4;
    return;
L_08B3A4A4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(154)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[31] = (0x08B3A4B8u);
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(154), static_cast<std::uint16_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A4B8u) goto L_08B3A4B8;
    return;
L_08B3A4B8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2318));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B3A4D4;
      }
      goto L_08B3A4D0;
    }
L_08B3A4D0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_08B3A4D4;
L_08B3A4D4:
    ctx.gpr[31] = (0x08B3A4DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3A4DCu) goto L_08B3A4DC;
    return;
L_08B3A4DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A4E4;
    }
L_08B3A4E4:
    ctx.gpr[31] = (0x08B3A4ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A4ECu) goto L_08B3A4EC;
    return;
L_08B3A4EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B3A550;
      }
      goto L_08B3A4F8;
    }
L_08B3A4F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A550;
      }
      goto L_08B3A504;
    }
L_08B3A504:
    ctx.gpr[31] = (0x08B3A50Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A50Cu) goto L_08B3A50C;
    return;
L_08B3A50C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B3A518u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A518u) goto L_08B3A518;
    return;
L_08B3A518:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B3A52Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A52Cu) goto L_08B3A52C;
    return;
L_08B3A52C:
    ctx.gpr[4] = (17296u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A550;
      }
      goto L_08B3A548;
    }
L_08B3A548:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3A550;
L_08B3A550:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A558;
    }
L_08B3A558:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B3A574;
      }
      goto L_08B3A564;
    }
L_08B3A564:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3A580;
      }
      goto L_08B3A574;
    }
L_08B3A574:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3A580;
L_08B3A580:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B3A5A0;
    }
    goto L_08B3A5A0;
L_08B3A5A0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3A5D8;
      }
      goto L_08B3A5B4;
    }
L_08B3A5B4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B3A5D8u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3A5D8u) goto L_08B3A5D8;
    return;
L_08B3A5D8:
    ctx.gpr[31] = (0x08B3A5E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3A5E0u) goto L_08B3A5E0;
    return;
L_08B3A5E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A5E8;
    }
L_08B3A5E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B3A614;
      }
      goto L_08B3A5F8;
    }
L_08B3A5F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(156)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A614;
      }
      goto L_08B3A60C;
    }
L_08B3A60C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3A614;
L_08B3A614:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A3CC;
      }
      goto L_08B3A61C;
    }
L_08B3A61C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3A63C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3A688;
      }
      goto L_08B3A66C;
    }
L_08B3A66C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3A674;
    }
L_08B3A674:
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_08B3A884;
    }
    goto L_08B3A67C;
L_08B3A67C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A6B4;
      }
      goto L_08B3A684;
    }
L_08B3A684:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    goto L_08B3A688;
L_08B3A688:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3A7A8;
      }
      goto L_08B3A690;
    }
L_08B3A690:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3A698;
    }
L_08B3A698:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B3AA9C;
      }
      goto L_08B3A6A4;
    }
L_08B3A6A4:
    ctx.gpr[4] = (15568u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 58720u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3AAA8;
      }
      goto L_08B3A6B4;
    }
L_08B3A6B4:
    ctx.gpr[31] = (0x08B3A6BCu);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A6BCu) goto L_08B3A6BC;
    return;
L_08B3A6BC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B3A6C8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A6C8u) goto L_08B3A6C8;
    return;
L_08B3A6C8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B3A6D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A6D8u) goto L_08B3A6D8;
    return;
L_08B3A6D8:
    ctx.gpr[4] = (17249u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16675u << 16u);
      if (branch_taken) {
          goto L_08B3A71C;
      }
      goto L_08B3A6F4;
    }
L_08B3A6F4:
    ctx.gpr[4] = (ctx.gpr[4] | 55051u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A72C;
      }
      goto L_08B3A70C;
    }
L_08B3A70C:
    ctx.gpr[31] = (0x08B3A714u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A714u) goto L_08B3A714;
    return;
L_08B3A714:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A72C;
      }
      goto L_08B3A71C;
    }
L_08B3A71C:
    ctx.gpr[31] = (0x08B3A724u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 44u, 0x08B34430u>(ctx, &aot_mem) && ctx.pc == 0x08B3A724u) goto L_08B3A724;
    return;
L_08B3A724:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A768;
      }
      goto L_08B3A72C;
    }
L_08B3A72C:
    ctx.gpr[31] = (0x08B3A734u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A734u) goto L_08B3A734;
    return;
L_08B3A734:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A774;
      }
      goto L_08B3A73C;
    }
L_08B3A73C:
    ctx.gpr[31] = (0x08B3A744u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A744u) goto L_08B3A744;
    return;
L_08B3A744:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3A750u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 64u, 0x08B345E0u>(ctx, &aot_mem) && ctx.pc == 0x08B3A750u) goto L_08B3A750;
    return;
L_08B3A750:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3A75Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 178u, 0x08B34D84u>(ctx, &aot_mem) && ctx.pc == 0x08B3A75Cu) goto L_08B3A75C;
    return;
L_08B3A75C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A774;
      }
      goto L_08B3A768;
    }
L_08B3A768:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3A774;
    }
L_08B3A774:
    ctx.gpr[4] = (17817u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 8192u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3A790;
    }
L_08B3A790:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08B3A7A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 79u, 0x08B346ECu>(ctx, &aot_mem) && ctx.pc == 0x08B3A7A0u) goto L_08B3A7A0;
    return;
L_08B3A7A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AB10;
      }
      goto L_08B3A7A8;
    }
L_08B3A7A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B3A7C8;
      }
      goto L_08B3A7B8;
    }
L_08B3A7B8:
    ctx.gpr[4] = (15627u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 17302u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3A7D4;
      }
      goto L_08B3A7C8;
    }
L_08B3A7C8:
    ctx.gpr[4] = (15755u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 17302u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3A7D4;
L_08B3A7D4:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B3A7F0;
    }
    goto L_08B3A7F0;
L_08B3A7F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B3A7FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 769u, 0x08B33A84u>(ctx, &aot_mem) && ctx.pc == 0x08B3A7FCu) goto L_08B3A7FC;
    return;
L_08B3A7FC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A810;
      }
      goto L_08B3A804;
    }
L_08B3A804:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3A874;
      }
      goto L_08B3A810;
    }
L_08B3A810:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3A874;
      }
      goto L_08B3A828;
    }
L_08B3A828:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B3A844u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3A844u) goto L_08B3A844;
    return;
L_08B3A844:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    ctx.gpr[31] = (0x08B3A850u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 643u, 0x0896EADCu>(ctx, &aot_mem) && ctx.pc == 0x08B3A850u) goto L_08B3A850;
    return;
L_08B3A850:
    ctx.gpr[4] = (ctx.gpr[2] << 6u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2247u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15728));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3A874u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 229u, 0x08B35134u>(ctx, &aot_mem) && ctx.pc == 0x08B3A874u) goto L_08B3A874;
    return;
L_08B3A874:
    ctx.gpr[31] = (0x08B3A87Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3A87Cu) goto L_08B3A87C;
    return;
L_08B3A87C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3A884;
    }
L_08B3A884:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (2238u << 16u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6032));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A8DC;
      }
      goto L_08B3A8B0;
    }
L_08B3A8B0:
    ctx.gpr[31] = (0x08B3A8B8u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A8B8u) goto L_08B3A8B8;
    return;
L_08B3A8B8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08B3A8C4u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A8C4u) goto L_08B3A8C4;
    return;
L_08B3A8C4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x08B3A8D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3A8D4u) goto L_08B3A8D4;
    return;
L_08B3A8D4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08B3A8E8;
      }
      goto L_08B3A8DC;
    }
L_08B3A8DC:
    ctx.gpr[4] = (32639u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 65535u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3A8E8;
L_08B3A8E8:
    ctx.gpr[4] = (16634u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 57671u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (17096u << 16u);
      if (branch_taken) {
          goto L_08B3A928;
      }
      goto L_08B3A904;
    }
L_08B3A904:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3AA94;
      }
      goto L_08B3A918;
    }
L_08B3A918:
    ctx.gpr[31] = (0x08B3A920u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A920u) goto L_08B3A920;
    return;
L_08B3A920:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA94;
      }
      goto L_08B3A928;
    }
L_08B3A928:
    ctx.gpr[31] = (0x08B3A930u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A930u) goto L_08B3A930;
    return;
L_08B3A930:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA5C;
      }
      goto L_08B3A938;
    }
L_08B3A938:
    ctx.gpr[31] = (0x08B3A940u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 637u, 0x0896EA48u>(ctx, &aot_mem) && ctx.pc == 0x08B3A940u) goto L_08B3A940;
    return;
L_08B3A940:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3A94Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 178u, 0x08B34D84u>(ctx, &aot_mem) && ctx.pc == 0x08B3A94Cu) goto L_08B3A94C;
    return;
L_08B3A94C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA5C;
      }
      goto L_08B3A958;
    }
L_08B3A958:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA94;
      }
      goto L_08B3A964;
    }
L_08B3A964:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B3A974u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A974u) goto L_08B3A974;
    return;
L_08B3A974:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B3A990u);
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3A990u) goto L_08B3A990;
    return;
L_08B3A990:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
      if (branch_taken) {
          goto L_08B3AA54;
      }
      goto L_08B3A9A4;
    }
L_08B3A9A4:
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (16840u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3AA54;
      }
      goto L_08B3A9C8;
    }
L_08B3A9C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17292)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(18001) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA54;
      }
      goto L_08B3A9E0;
    }
L_08B3A9E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08B3A9F8;
    }
    goto L_08B3A9EC;
L_08B3A9EC:
    ctx.gpr[31] = (0x08B3A9F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3A9F4u) goto L_08B3A9F4;
    return;
L_08B3A9F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08B3A9F8;
L_08B3A9F8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
      if (branch_taken) {
          goto L_08B3AA28;
      }
      goto L_08B3AA00;
    }
L_08B3AA00:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08B3AA0Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3AA0Cu) goto L_08B3AA0C;
    return;
L_08B3AA0C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA24;
      }
      goto L_08B3AA18;
    }
L_08B3AA18:
    ctx.gpr[31] = (0x08B3AA20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08B3AA20u) goto L_08B3AA20;
    return;
L_08B3AA20:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08B3AA24;
L_08B3AA24:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08B3AA28;
L_08B3AA28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[31] = (0x08B3AA34u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(4488));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08B3AA34u) goto L_08B3AA34;
    return;
L_08B3AA34:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B3AA4Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B3AA4Cu) goto L_08B3AA4C;
    return;
L_08B3AA4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-17292), ctx.gpr[4]);
    goto L_08B3AA54;
L_08B3AA54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA94;
      }
      goto L_08B3AA5C;
    }
L_08B3AA5C:
    ctx.gpr[31] = (0x08B3AA64u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(61)));
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 643u, 0x0896EADCu>(ctx, &aot_mem) && ctx.pc == 0x08B3AA64u) goto L_08B3AA64;
    return;
L_08B3AA64:
    ctx.gpr[4] = (ctx.gpr[2] << 6u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2247u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(15728));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08B3AA84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 260u, 0x08B353A4u>(ctx, &aot_mem) && ctx.pc == 0x08B3AA84u) goto L_08B3AA84;
    return;
L_08B3AA84:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AA94;
      }
      goto L_08B3AA8C;
    }
L_08B3AA8C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3AA94;
L_08B3AA94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3AA9C;
    }
L_08B3AA9C:
    ctx.gpr[4] = (15731u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46662u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3AAA8;
L_08B3AAA8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B3AAC8;
    }
    goto L_08B3AAC8;
L_08B3AAC8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3AB00;
      }
      goto L_08B3AADC;
    }
L_08B3AADC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B3AB00u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3AB00u) goto L_08B3AB00;
    return;
L_08B3AB00:
    ctx.gpr[31] = (0x08B3AB08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3AB08u) goto L_08B3AB08;
    return;
L_08B3AB08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3A7A0;
      }
      goto L_08B3AB10;
    }
L_08B3AB10:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AB30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(62)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3AB74;
      }
      goto L_08B3AB5C;
    }
L_08B3AB5C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AB64;
    }
L_08B3AB64:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B3AD2C;
      }
      goto L_08B3AB6C;
    }
L_08B3AB6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3ABA0;
      }
      goto L_08B3AB74;
    }
L_08B3AB74:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B3AC88;
      }
      goto L_08B3AB7C;
    }
L_08B3AB7C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AB84;
    }
L_08B3AB84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B3AD9C;
      }
      goto L_08B3AB90;
    }
L_08B3AB90:
    ctx.gpr[4] = (15477u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3ADA8;
      }
      goto L_08B3ABA0;
    }
L_08B3ABA0:
    ctx.gpr[31] = (0x08B3ABA8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3ABA8u) goto L_08B3ABA8;
    return;
L_08B3ABA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08B3ABD0u);
    ctx.fpr[22] = ctx.fpr[14] - ctx.fpr[12];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3ABD0u) goto L_08B3ABD0;
    return;
L_08B3ABD0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[13];
    ctx.gpr[31] = (0x08B3ABF4u);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3ABF4u) goto L_08B3ABF4;
    return;
L_08B3ABF4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[31] = (0x08B3AC14u);
    ctx.fpr[24] = ctx.fpr[17] - ctx.fpr[13];
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3AC14u) goto L_08B3AC14;
    return;
L_08B3AC14:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[16];
    ctx.gpr[4] = (17505u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[15] - ctx.fpr[12];
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AC4C;
    }
L_08B3AC4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AC58;
    }
L_08B3AC58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08B3AC68u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 745u, 0x08B33804u>(ctx, &aot_mem) && ctx.pc == 0x08B3AC68u) goto L_08B3AC68;
    return;
L_08B3AC68:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AC70;
    }
L_08B3AC70:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(63), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3AC80;
L_08B3AC80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AE10;
      }
      goto L_08B3AC88;
    }
L_08B3AC88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3ACA0;
      }
      goto L_08B3AC94;
    }
L_08B3AC94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[31] = (0x08B3ACA0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 825u, 0x08B33FB8u>(ctx, &aot_mem) && ctx.pc == 0x08B3ACA0u) goto L_08B3ACA0;
    return;
L_08B3ACA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(77)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08B3ACC0;
      }
      goto L_08B3ACB0;
    }
L_08B3ACB0:
    ctx.gpr[4] = (15523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B3ACCC;
      }
      goto L_08B3ACC0;
    }
L_08B3ACC0:
    ctx.gpr[4] = (15651u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3ACCC;
L_08B3ACCC:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
        goto L_08B3ACE8;
    }
    goto L_08B3ACE8;
L_08B3ACE8:
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3AD1C;
      }
      goto L_08B3ACFC;
    }
L_08B3ACFC:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B3AD18u);
    ctx.gpr[6] = (0u | 74u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3AD18u) goto L_08B3AD18;
    return;
L_08B3AD18:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(0u));
    goto L_08B3AD1C;
L_08B3AD1C:
    ctx.gpr[31] = (0x08B3AD24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3AD24u) goto L_08B3AD24;
    return;
L_08B3AD24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AD2C;
    }
L_08B3AD2C:
    ctx.gpr[31] = (0x08B3AD34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3AD34u) goto L_08B3AD34;
    return;
L_08B3AD34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B3AD94;
      }
      goto L_08B3AD40;
    }
L_08B3AD40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AD94;
      }
      goto L_08B3AD4C;
    }
L_08B3AD4C:
    ctx.gpr[31] = (0x08B3AD54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3AD54u) goto L_08B3AD54;
    return;
L_08B3AD54:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B3AD60u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B3AD60u) goto L_08B3AD60;
    return;
L_08B3AD60:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08B3AD74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0203_entry, 203u, 692u, 0x08B3350Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3AD74u) goto L_08B3AD74;
    return;
L_08B3AD74:
    ctx.gpr[4] = (17024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3AD94;
      }
      goto L_08B3AD8C;
    }
L_08B3AD8C:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B3AD94;
L_08B3AD94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AD9C;
    }
L_08B3AD9C:
    ctx.gpr[4] = (15631u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 23593u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08B3ADA8;
L_08B3ADA8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
        goto L_08B3ADC8;
    }
    goto L_08B3ADC8;
L_08B3ADC8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(144)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3AE00;
      }
      goto L_08B3ADDC;
    }
L_08B3ADDC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-17344)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B3AE00u);
    ctx.gpr[6] = (0u | 75u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B3AE00u) goto L_08B3AE00;
    return;
L_08B3AE00:
    ctx.gpr[31] = (0x08B3AE08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0204_entry, 204u, 100u, 0x08B34824u>(ctx, &aot_mem) && ctx.pc == 0x08B3AE08u) goto L_08B3AE08;
    return;
L_08B3AE08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AC80;
      }
      goto L_08B3AE10;
    }
L_08B3AE10:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AE2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4508)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3AE6C;
      }
      goto L_08B3AE40;
    }
L_08B3AE40:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08B3AE5Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-30000));
    ctx.pc = 0x08B737FCu;
    return;
L_08B3AE5C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(4508), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B3AE74;
      }
      goto L_08B3AE64;
    }
L_08B3AE64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4508)));
      if (branch_taken) {
          goto L_08B3AE78;
      }
      goto L_08B3AE6C;
    }
L_08B3AE6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3AE78;
      }
      goto L_08B3AE74;
    }
L_08B3AE74:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B3AE78;
L_08B3AE78:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AE84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4508)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3AE9Cu);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B7389Cu;
    return;
L_08B3AE9C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AEA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4508)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3AEBCu);
    ctx.gpr[5] = (0u | 1u);
    ctx.pc = 0x08B73884u;
    return;
L_08B3AEBC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AEC8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4520)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AED0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4521)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AED8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (9u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AF58;
      }
      goto L_08B3AEF0;
    }
L_08B3AEF0:
    ctx.gpr[4] = (0u | 0u);
    goto L_08B3AEF4;
L_08B3AEF4:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08B3AF04u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = 0x08B735E4u;
    return;
L_08B3AF04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AF1C;
      }
      goto L_08B3AF0C;
    }
L_08B3AF0C:
    ctx.gpr[31] = (0x08B3AF14u);
    ctx.gpr[4] = (0u | 50u);
    ctx.pc = 0x08B737ECu;
    return;
L_08B3AF14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3AEF4;
      }
      goto L_08B3AF1C;
    }
L_08B3AF1C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4520), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-19661)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AF6C;
      }
      goto L_08B3AF30;
    }
L_08B3AF30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AF48;
      }
      goto L_08B3AF3C;
    }
L_08B3AF3C:
    ctx.gpr[31] = (0x08B3AF44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3AF44u) goto L_08B3AF44;
    return;
L_08B3AF44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08B3AF48;
L_08B3AF48:
    ctx.gpr[31] = (0x08B3AF50u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 358u, 0x08A556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3AF50u) goto L_08B3AF50;
    return;
L_08B3AF50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AF6C;
      }
      goto L_08B3AF58;
    }
L_08B3AF58:
    ctx.gpr[4] = (6u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AF6C;
      }
      goto L_08B3AF68;
    }
L_08B3AF68:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4520), static_cast<std::uint8_t>(0u));
    goto L_08B3AF6C;
L_08B3AF6C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3AF7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B3AFE4;
      }
      goto L_08B3AF94;
    }
L_08B3AF94:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AFE4;
      }
      goto L_08B3AFA0;
    }
L_08B3AFA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4520)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AFB0;
      }
      goto L_08B3AFAC;
    }
L_08B3AFAC:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4521), static_cast<std::uint8_t>(0u));
    goto L_08B3AFB0;
L_08B3AFB0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AFE4;
      }
      goto L_08B3AFBC;
    }
L_08B3AFBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08B3AFD4;
    }
    goto L_08B3AFC8;
L_08B3AFC8:
    ctx.gpr[31] = (0x08B3AFD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3AFD0u) goto L_08B3AFD0;
    return;
L_08B3AFD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08B3AFD4;
L_08B3AFD4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B3AFE4;
L_08B3AFE4:
    ctx.gpr[4] = (ctx.gpr[16] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3AFFC;
      }
      goto L_08B3AFF0;
    }
L_08B3AFF0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4521), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B3B02C;
      }
      goto L_08B3AFFC;
    }
L_08B3AFFC:
    ctx.gpr[4] = (ctx.gpr[16] & 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B02C;
      }
      goto L_08B3B008;
    }
L_08B3B008:
    ctx.gpr[4] = (ctx.gpr[16] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B02C;
      }
      goto L_08B3B014;
    }
L_08B3B014:
    ctx.gpr[31] = (0x08B3B01Cu);
    // nop
    ctx.pc = 0x08B734E4u;
    return;
L_08B3B01C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B02C;
      }
      goto L_08B3B024;
    }
L_08B3B024:
    ctx.gpr[31] = (0x08B3B02Cu);
    // nop
    ctx.pc = 0x08B734DCu;
    return;
L_08B3B02C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3B040:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B050u);
    // nop
    ctx.pc = 0x08B739D4u;
    return;
L_08B3B050:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3B060:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B070u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7350Cu;
    return;
L_08B3B070:
    ctx.gpr[31] = (0x08B3B078u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73464u;
    return;
L_08B3B078:
    ctx.gpr[31] = (0x08B3B080u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B080:
    ctx.gpr[31] = (0x08B3B088u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B088:
    ctx.gpr[31] = (0x08B3B090u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4504)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B090:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3B09C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (2228u << 16u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4524));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B0BCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20776));
    ctx.pc = 0x08B73824u;
    return;
L_08B3B0BC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B228;
      }
      goto L_08B3B0C8;
    }
L_08B3B0C8:
    ctx.gpr[5] = (2228u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(4500), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4540));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B3B0E0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20612));
    ctx.pc = 0x08B73824u;
    return;
L_08B3B0E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B218;
      }
      goto L_08B3B0EC;
    }
L_08B3B0EC:
    ctx.gpr[5] = (2228u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(4496), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4552));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B3B104u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20416));
    ctx.pc = 0x08B73824u;
    return;
L_08B3B104:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B200;
      }
      goto L_08B3B110;
    }
L_08B3B110:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(4504), ctx.gpr[16]);
    ctx.gpr[31] = (0x08B3B120u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7345Cu;
    return;
L_08B3B120:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B1E0;
      }
      goto L_08B3B12C;
    }
L_08B3B12C:
    ctx.gpr[31] = (0x08B3B134u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B73504u;
    return;
L_08B3B134:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B1B8;
      }
      goto L_08B3B140;
    }
L_08B3B140:
    ctx.gpr[31] = (0x08B3B148u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4504)));
    ctx.pc = 0x08B739DCu;
    return;
L_08B3B148:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B188;
      }
      goto L_08B3B154;
    }
L_08B3B154:
    ctx.gpr[31] = (0x08B3B15Cu);
    // nop
    goto L_08B3AE2C;
L_08B3B15C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B178;
      }
      goto L_08B3B168;
    }
L_08B3B168:
    ctx.gpr[31] = (0x08B3B170u);
    ctx.gpr[4] = (0u | 10000u);
    ctx.pc = 0x08B738BCu;
    return;
L_08B3B170:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B168;
      }
      goto L_08B3B178;
    }
L_08B3B178:
    ctx.gpr[31] = (0x08B3B180u);
    // nop
    goto L_08B3B060;
L_08B3B180:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B22C;
      }
      goto L_08B3B188;
    }
L_08B3B188:
    ctx.gpr[31] = (0x08B3B190u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7350Cu;
    return;
L_08B3B190:
    ctx.gpr[31] = (0x08B3B198u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73464u;
    return;
L_08B3B198:
    ctx.gpr[31] = (0x08B3B1A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1A0:
    ctx.gpr[31] = (0x08B3B1A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1A8:
    ctx.gpr[31] = (0x08B3B1B0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4504)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B22C;
      }
      goto L_08B3B1B8;
    }
L_08B3B1B8:
    ctx.gpr[31] = (0x08B3B1C0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73464u;
    return;
L_08B3B1C0:
    ctx.gpr[31] = (0x08B3B1C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1C8:
    ctx.gpr[31] = (0x08B3B1D0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1D0:
    ctx.gpr[31] = (0x08B3B1D8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4504)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B22C;
      }
      goto L_08B3B1E0;
    }
L_08B3B1E0:
    ctx.gpr[31] = (0x08B3B1E8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1E8:
    ctx.gpr[31] = (0x08B3B1F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1F0:
    ctx.gpr[31] = (0x08B3B1F8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4504)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B1F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B22C;
      }
      goto L_08B3B200;
    }
L_08B3B200:
    ctx.gpr[31] = (0x08B3B208u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4496)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B208:
    ctx.gpr[31] = (0x08B3B210u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B210:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B22C;
      }
      goto L_08B3B218;
    }
L_08B3B218:
    ctx.gpr[31] = (0x08B3B220u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4500)));
    ctx.pc = 0x08B7383Cu;
    return;
L_08B3B220:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B22C;
      }
      goto L_08B3B228;
    }
L_08B3B228:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08B3B22C;
L_08B3B22C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3B23C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B24Cu);
    // nop
    ctx.pc = 0x08B7385Cu;
    return;
L_08B3B24C:
    ctx.gpr[5] = (2228u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(4516), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(4568));
    ctx.gpr[6] = (0u | 111u);
    ctx.gpr[7] = (0u | 4096u);
    ctx.gpr[8] = (0u | 16384u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08B3B270u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20324));
    ctx.pc = 0x08B73894u;
    return;
L_08B3B270:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B280;
      }
      goto L_08B3B278;
    }
L_08B3B278:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B298;
      }
      goto L_08B3B280;
    }
L_08B3B280:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(4512), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08B3B294u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08B3B294:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B3B298;
L_08B3B298:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3B2A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (32801u << 16u);
    ctx.gpr[19] = (32801u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(3));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    goto L_08B3B2DC;
L_08B3B2DC:
    ctx.gpr[31] = (0x08B3B2E4u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_08B3B2E4:
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B320;
      }
      goto L_08B3B2F0;
    }
L_08B3B2F0:
    ctx.gpr[31] = (0x08B3B2F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3B2F8u) goto L_08B3B2F8;
    return;
L_08B3B2F8:
    ctx.gpr[31] = (0x08B3B300u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08B3B300:
    ctx.gpr[31] = (0x08B3B308u);
    ctx.gpr[4] = (0u | 32u);
    ctx.pc = 0x08B734FCu;
    return;
L_08B3B308:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B318;
      }
      goto L_08B3B310;
    }
L_08B3B310:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B3E4;
      }
      goto L_08B3B318;
    }
L_08B3B318:
    ctx.gpr[31] = (0x08B3B320u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08B3B320:
    ctx.gpr[31] = (0x08B3B328u);
    // nop
    goto L_08B3AE84;
L_08B3B328:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B338;
      }
      goto L_08B3B330;
    }
L_08B3B330:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B310;
      }
      goto L_08B3B338;
    }
L_08B3B338:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3B348u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73A34u;
    return;
L_08B3B348:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B358;
      }
      goto L_08B3B350;
    }
L_08B3B350:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B310;
      }
      goto L_08B3B358;
    }
L_08B3B358:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08B3B37C;
      }
      goto L_08B3B360;
    }
L_08B3B360:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B3B37C;
      }
      goto L_08B3B368;
    }
L_08B3B368:
    ctx.gpr[31] = (0x08B3B370u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_08B3B370:
    ctx.gpr[4] = (ctx.gpr[2] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B3AC;
      }
      goto L_08B3B37C;
    }
L_08B3B37C:
    ctx.gpr[31] = (0x08B3B384u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3B384u) goto L_08B3B384;
    return;
L_08B3B384:
    ctx.gpr[31] = (0x08B3B38Cu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08B3B38C:
    ctx.gpr[31] = (0x08B3B394u);
    ctx.gpr[4] = (0u | 2u);
    ctx.pc = 0x08B734FCu;
    return;
L_08B3B394:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B3A4;
      }
      goto L_08B3B39C;
    }
L_08B3B39C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B310;
      }
      goto L_08B3B3A4;
    }
L_08B3B3A4:
    ctx.gpr[31] = (0x08B3B3ACu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08B3B3AC:
    ctx.gpr[31] = (0x08B3B3B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3B3B4u) goto L_08B3B3B4;
    return;
L_08B3B3B4:
    ctx.gpr[31] = (0x08B3B3BCu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08B3B3BC:
    ctx.gpr[31] = (0x08B3B3C4u);
    ctx.gpr[4] = (0u | 32u);
    ctx.pc = 0x08B734FCu;
    return;
L_08B3B3C4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B3D4;
      }
      goto L_08B3B3CC;
    }
L_08B3B3CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B310;
      }
      goto L_08B3B3D4;
    }
L_08B3B3D4:
    ctx.gpr[31] = (0x08B3B3DCu);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08B3B3DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B2DC;
      }
      goto L_08B3B3E4;
    }
L_08B3B3E4:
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
L_08B3B404:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B430u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08B3AE84;
L_08B3B430:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B494;
      }
      goto L_08B3B43C;
    }
L_08B3B43C:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B3B450u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B73A0Cu;
    return;
L_08B3B450:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4596)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4592)));
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 31u));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] ^ ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[16] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B4A0;
      }
      goto L_08B3B480;
    }
L_08B3B480:
    ctx.gpr[31] = (0x08B3B488u);
    // nop
    goto L_08B3AEA8;
L_08B3B488:
    ctx.gpr[3] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B4A8;
      }
      goto L_08B3B494;
    }
L_08B3B494:
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3B4A8;
      }
      goto L_08B3B4A0;
    }
L_08B3B4A0:
    ctx.gpr[3] = (ctx.gpr[17] | 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08B3B4A8;
L_08B3B4A8:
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
L_08B3B4C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (32801u << 16u);
    ctx.gpr[19] = (32801u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(3));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    goto L_08B3B500;
L_08B3B500:
    ctx.gpr[31] = (0x08B3B508u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_08B3B508:
    ctx.gpr[4] = (ctx.gpr[2] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B548;
      }
      goto L_08B3B514;
    }
L_08B3B514:
    ctx.gpr[31] = (0x08B3B51Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3B51Cu) goto L_08B3B51C;
    return;
L_08B3B51C:
    ctx.gpr[31] = (0x08B3B524u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08B3B524:
    ctx.gpr[31] = (0x08B3B52Cu);
    ctx.gpr[4] = (0u | 32u);
    ctx.pc = 0x08B734FCu;
    return;
L_08B3B52C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B540;
      }
      goto L_08B3B538;
    }
L_08B3B538:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08B3B620;
      }
      goto L_08B3B540;
    }
L_08B3B540:
    ctx.gpr[31] = (0x08B3B548u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08B3B548:
    ctx.gpr[31] = (0x08B3B550u);
    // nop
    goto L_08B3AE84;
L_08B3B550:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B564;
      }
      goto L_08B3B55C;
    }
L_08B3B55C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B538;
      }
      goto L_08B3B564;
    }
L_08B3B564:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B3B574u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B73A04u;
    return;
L_08B3B574:
    ctx.gpr[31] = (0x08B3B57Cu);
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08B3AEA8;
L_08B3B57C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B58C;
      }
      goto L_08B3B584;
    }
L_08B3B584:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B538;
      }
      goto L_08B3B58C;
    }
L_08B3B58C:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08B3B5B0;
      }
      goto L_08B3B594;
    }
L_08B3B594:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B3B5B0;
      }
      goto L_08B3B59C;
    }
L_08B3B59C:
    ctx.gpr[31] = (0x08B3B5A4u);
    // nop
    ctx.pc = 0x08B734F4u;
    return;
L_08B3B5A4:
    ctx.gpr[4] = (ctx.gpr[2] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B5E4;
      }
      goto L_08B3B5B0;
    }
L_08B3B5B0:
    ctx.gpr[31] = (0x08B3B5B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3B5B8u) goto L_08B3B5B8;
    return;
L_08B3B5B8:
    ctx.gpr[31] = (0x08B3B5C0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08B3B5C0:
    ctx.gpr[31] = (0x08B3B5C8u);
    ctx.gpr[4] = (0u | 2u);
    ctx.pc = 0x08B734FCu;
    return;
L_08B3B5C8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B5DC;
      }
      goto L_08B3B5D4;
    }
L_08B3B5D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B538;
      }
      goto L_08B3B5DC;
    }
L_08B3B5DC:
    ctx.gpr[31] = (0x08B3B5E4u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08B3B5E4:
    ctx.gpr[31] = (0x08B3B5ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 819u, 0x08A075F4u>(ctx, &aot_mem) && ctx.pc == 0x08B3B5ECu) goto L_08B3B5EC;
    return;
L_08B3B5EC:
    ctx.gpr[31] = (0x08B3B5F4u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08B3B5F4:
    ctx.gpr[31] = (0x08B3B5FCu);
    ctx.gpr[4] = (0u | 32u);
    ctx.pc = 0x08B734FCu;
    return;
L_08B3B5FC:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B610;
      }
      goto L_08B3B608;
    }
L_08B3B608:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B538;
      }
      goto L_08B3B610;
    }
L_08B3B610:
    ctx.gpr[31] = (0x08B3B618u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08B3B618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B500;
      }
      goto L_08B3B620;
    }
L_08B3B620:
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
L_08B3B644:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B670u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08B3AE84;
L_08B3B670:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B3B6F4;
      }
      goto L_08B3B67C;
    }
L_08B3B67C:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B3B690u);
    ctx.gpr[8] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B73A7Cu;
    return;
L_08B3B690:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4596)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(4592)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] ^ ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B6E0;
      }
      goto L_08B3B6C0;
    }
L_08B3B6C0:
    ctx.gpr[31] = (0x08B3B6C8u);
    // nop
    goto L_08B3AEA8;
L_08B3B6C8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B3B700;
      }
      goto L_08B3B6D4;
    }
L_08B3B6D4:
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3B708;
      }
      goto L_08B3B6E0;
    }
L_08B3B6E0:
    ctx.gpr[31] = (0x08B3B6E8u);
    // nop
    goto L_08B3AEA8;
L_08B3B6E8:
    ctx.gpr[3] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3B708;
      }
      goto L_08B3B6F4;
    }
L_08B3B6F4:
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3B708;
      }
      goto L_08B3B700;
    }
L_08B3B700:
    ctx.gpr[3] = (ctx.gpr[17] | 0u);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08B3B708;
L_08B3B708:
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
L_08B3B724:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2234u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(14928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B3B7F0;
      }
      goto L_08B3B754;
    }
L_08B3B754:
    ctx.gpr[18] = (ctx.gpr[16] | 0u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[20] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
        goto L_08B3B7C8;
    }
    goto L_08B3B764;
L_08B3B764:
    ctx.gpr[31] = (0x08B3B76Cu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3B76Cu) goto L_08B3B76C;
    return;
L_08B3B76C:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3B788;
      }
      goto L_08B3B778;
    }
L_08B3B778:
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(-32));
    ctx.gpr[20] = (ctx.gpr[5] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 24u));
      if (branch_taken) {
          goto L_08B3B788;
      }
      goto L_08B3B788;
    }
L_08B3B788:
    ctx.gpr[31] = (0x08B3B790u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 390u, 0x08B556B8u>(ctx, &aot_mem) && ctx.pc == 0x08B3B790u) goto L_08B3B790;
    return;
L_08B3B790:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3B7A8;
      }
      goto L_08B3B798;
    }
L_08B3B798:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
      if (branch_taken) {
          goto L_08B3B7A8;
      }
      goto L_08B3B7A8;
    }
L_08B3B7A8:
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3B7B8;
      }
      goto L_08B3B7B0;
    }
L_08B3B7B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3B7D8;
      }
      goto L_08B3B7B8;
    }
L_08B3B7B8:
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B3B764;
      }
      goto L_08B3B7C4;
    }
L_08B3B7C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    goto L_08B3B7C8;
L_08B3B7C8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3B7D8;
      }
      goto L_08B3B7D0;
    }
L_08B3B7D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B3B7D8;
      }
      goto L_08B3B7D8;
    }
L_08B3B7D8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B7F8;
      }
      goto L_08B3B7E0;
    }
L_08B3B7E0:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B754;
      }
      goto L_08B3B7F0;
    }
L_08B3B7F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B3B7FC;
      }
      goto L_08B3B7F8;
    }
L_08B3B7F8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B3B7FC;
L_08B3B7FC:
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
L_08B3B81C:
    ctx.gpr[7] = (0u | 10u);
    ctx.gpr[6] = (0u | 13u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    goto L_08B3B828;
L_08B3B828:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B3B838;
      }
      goto L_08B3B830;
    }
L_08B3B830:
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B3B844;
      }
      goto L_08B3B838;
    }
L_08B3B838:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3B828;
      }
      goto L_08B3B844;
    }
L_08B3B844:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B854;
      }
      goto L_08B3B84C;
    }
L_08B3B84C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B85C;
      }
      goto L_08B3B854;
    }
L_08B3B854:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3B890;
      }
      goto L_08B3B85C;
    }
L_08B3B85C:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B3B888;
      }
      goto L_08B3B864;
    }
L_08B3B864:
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B3B888;
      }
      goto L_08B3B86C;
    }
L_08B3B86C:
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B888;
      }
      goto L_08B3B874;
    }
L_08B3B874:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B3B85C;
      }
      goto L_08B3B888;
    }
L_08B3B888:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    goto L_08B3B890;
L_08B3B890:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3B898:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B8BCu);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 576u, 0x0895BD28u>(ctx, &aot_mem) && ctx.pc == 0x08B3B8BCu) goto L_08B3B8BC;
    return;
L_08B3B8BC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08B3B8C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 576u, 0x0895BD28u>(ctx, &aot_mem) && ctx.pc == 0x08B3B8C8u) goto L_08B3B8C8;
    return;
L_08B3B8C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    if (ctx.gpr[4] == 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
        goto L_08B3B924;
    }
    goto L_08B3B8FC;
L_08B3B8FC:
    ctx.gpr[7] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B3B910u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 233u, 0x088618A8u>(ctx, &aot_mem) && ctx.pc == 0x08B3B910u) goto L_08B3B910;
    return;
L_08B3B910:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B3B8FC;
      }
      goto L_08B3B920;
    }
L_08B3B920:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    goto L_08B3B924;
L_08B3B924:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::sqrt(ctx.fpr[12]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3B960;
      }
      goto L_08B3B95C;
    }
L_08B3B95C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08B3B960;
L_08B3B960:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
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
L_08B3B980:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] << 6u);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (2246u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28288));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-30400));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (2228u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-18280));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3B9C4u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08B3B9C4u) goto L_08B3B9C4;
    return;
L_08B3B9C4:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3B9E0;
      }
      goto L_08B3B9DC;
    }
L_08B3B9DC:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B3B9E0;
L_08B3B9E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B3B9F8;
      }
      goto L_08B3B9F4;
    }
L_08B3B9F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    goto L_08B3B9F8;
L_08B3B9F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3BA50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3BA78u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 621u, 0x0889EB08u>(ctx, &aot_mem) && ctx.pc == 0x08B3BA78u) goto L_08B3BA78;
    return;
L_08B3BA78:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08B3BA84u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 295u, 0x089694CCu>(ctx, &aot_mem) && ctx.pc == 0x08B3BA84u) goto L_08B3BA84;
    return;
L_08B3BA84:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(500), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(496), ctx.gpr[2]);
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
L_08B3BAA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 380 ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B3BB6C;
      }
      goto L_08B3BACC;
    }
L_08B3BACC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 390 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3BB6C;
      }
      goto L_08B3BAD8;
    }
L_08B3BAD8:
    ctx.gpr[6] = (ctx.gpr[16] << 6u);
    ctx.gpr[7] = (ctx.gpr[16] << 4u);
    ctx.gpr[18] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (2246u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(28288));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-30400));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B3BB14;
      }
      goto L_08B3BB04;
    }
L_08B3BB04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B3BB14;
L_08B3BB14:
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B3BB40;
      }
      goto L_08B3BB30;
    }
L_08B3BB30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[16] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B3BB40;
L_08B3BB40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B3BB58u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3BB58u) goto L_08B3BB58;
    return;
L_08B3BB58:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B3BB6Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B3B980;
L_08B3BB6C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08B3BB78u);
    ctx.gpr[4] = (0u | 544u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x08B3BB78u) goto L_08B3BB78;
    return;
L_08B3BB78:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B3BB94;
      }
      goto L_08B3BB84;
    }
L_08B3BB84:
    ctx.gpr[31] = (0x08B3BB8Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 185u, 0x08A19A40u>(ctx, &aot_mem) && ctx.pc == 0x08B3BB8Cu) goto L_08B3BB8C;
    return;
L_08B3BB8C:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B3BB94;
L_08B3BB94:
    ctx.gpr[16] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B3BBB0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B3BBB0u) goto L_08B3BBB0;
    return;
L_08B3BBB0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(21)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
        goto L_08B3BBC8;
    }
    goto L_08B3BBBC;
L_08B3BBBC:
    ctx.gpr[31] = (0x08B3BBC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0133_entry, 133u, 197u, 0x08A19B90u>(ctx, &aot_mem) && ctx.pc == 0x08B3BBC4u) goto L_08B3BBC4;
    return;
L_08B3BBC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    goto L_08B3BBC8;
L_08B3BBC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(7740), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(80)));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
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
L_08B3BC04:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(158)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3BC4C;
      }
      goto L_08B3BC1C;
    }
L_08B3BC1C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08B3BC2Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 121u, 0x08A1CAFCu>(ctx, &aot_mem) && ctx.pc == 0x08B3BC2Cu) goto L_08B3BC2C;
    return;
L_08B3BC2C:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[0]) || std::isnan(ctx.fpr[12])) && ctx.fpr[0] == ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[16] = (0u | 1u);
        goto L_08B3BC44;
    }
    goto L_08B3BC44;
L_08B3BC44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] & 255u);
      if (branch_taken) {
          goto L_08B3BC50;
      }
      goto L_08B3BC4C;
    }
L_08B3BC4C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B3BC50;
L_08B3BC50:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3BC60:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
        goto L_08B3BC94;
    }
    goto L_08B3BC88;
L_08B3BC88:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3BCA4;
      }
      goto L_08B3BC94;
    }
L_08B3BC94:
    ctx.gpr[2] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
    goto L_08B3BCA4;
L_08B3BCA4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3BCAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B3BCC8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 222u, 0x088E2728u>(ctx, &aot_mem) && ctx.pc == 0x08B3BCC8u) goto L_08B3BCC8;
    return;
L_08B3BCC8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08B3BCD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 73u, 0x08890474u>(ctx, &aot_mem) && ctx.pc == 0x08B3BCD8u) goto L_08B3BCD8;
    return;
L_08B3BCD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
        goto L_08B3BD0C;
    }
    goto L_08B3BD00;
L_08B3BD00:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B3BD0C;
L_08B3BD0C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3BD28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(158)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3BD9C;
      }
      goto L_08B3BD48;
    }
L_08B3BD48:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[16] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[31] = (0x08B3BD5Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 188u, 0x08A1D1FCu>(ctx, &aot_mem) && ctx.pc == 0x08B3BD5Cu) goto L_08B3BD5C;
    return;
L_08B3BD5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B3BD68u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 316u, 0x08A1D984u>(ctx, &aot_mem) && ctx.pc == 0x08B3BD68u) goto L_08B3BD68;
    return;
L_08B3BD68:
    ctx.gpr[31] = (0x08B3BD70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 266u, 0x08A1D630u>(ctx, &aot_mem) && ctx.pc == 0x08B3BD70u) goto L_08B3BD70;
    return;
L_08B3BD70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
        goto L_08B3BD88;
    }
    goto L_08B3BD7C;
L_08B3BD7C:
    ctx.gpr[31] = (0x08B3BD84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 395u, 0x08B65BC8u>(ctx, &aot_mem) && ctx.pc == 0x08B3BD84u) goto L_08B3BD84;
    return;
L_08B3BD84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5880)));
    goto L_08B3BD88;
L_08B3BD88:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08B3BD9Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 666u, 0x089BB360u>(ctx, &aot_mem) && ctx.pc == 0x08B3BD9Cu) goto L_08B3BD9C;
    return;
L_08B3BD9C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B3BDAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[21]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[21] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[23]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[23] = (ctx.gpr[21] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B3BFA8;
      }
      goto L_08B3BE00;
    }
L_08B3BE00:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (ctx.gpr[17] + static_cast<std::uint32_t>(96));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[30] = (0u | 2u);
    ctx.gpr[16] = (ctx.gpr[21] << 2u);
    goto L_08B3BE14;
L_08B3BE14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[31] = (0x08B3BE28u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 271u, 0x0884D5D4u>(ctx, &aot_mem) && ctx.pc == 0x08B3BE28u) goto L_08B3BE28;
    return;
L_08B3BE28:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B3BF1C;
      }
      goto L_08B3BE34;
    }
L_08B3BE34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(496)));
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
        goto L_08B3BE68;
    }
    goto L_08B3BE54;
L_08B3BE54:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3BF0C;
      }
      goto L_08B3BE68;
    }
L_08B3BE68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] & 2u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08B3BE90;
    }
    goto L_08B3BE84;
L_08B3BE84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          goto L_08B3BE94;
      }
      goto L_08B3BE90;
    }
L_08B3BE90:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    goto L_08B3BE94;
L_08B3BE94:
    ctx.gpr[18] = (rt.memory().aot_load_word_right(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[18]));
    ctx.gpr[18] = (rt.memory().aot_load_word_left(ctx.gpr[5] + static_cast<std::uint32_t>(3), ctx.gpr[18]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[18]);
    ctx.set_vfpu_scalar_bits_ct<32u>(ctx.gpr[5]);
    ctx.execute_vfpu_vh2f(1u, 0u, 2u);
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(7740)));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
      const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(7740)));
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(512));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08B3BF0C;
L_08B3BF0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B3BF58;
      }
      goto L_08B3BF1C;
    }
L_08B3BF1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(512));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08B3BF58;
L_08B3BF58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08B3BF68u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3BF68u) goto L_08B3BF68;
    return;
L_08B3BF68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08B3BF94;
      }
      goto L_08B3BF84;
    }
L_08B3BF84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08B3BF94u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(7740)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 140u, 0x08AD0A8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B3BF94u) goto L_08B3BF94;
    return;
L_08B3BF94:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[21] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B3BE14;
      }
      goto L_08B3BFA8;
    }
L_08B3BFA8:
    ctx.gpr[31] = (0x08B3BFB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 144u, 0x08A115A8u>(ctx, &aot_mem) && ctx.pc == 0x08B3BFB0u) goto L_08B3BFB0;
    return;
L_08B3BFB0:
    ctx.gpr[31] = (0x08B3BFB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0131_entry, 131u, 144u, 0x08A115A8u>(ctx, &aot_mem) && ctx.pc == 0x08B3BFB8u) goto L_08B3BFB8;
    return;
L_08B3BFB8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(136), 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(0u));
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
}

void recomp_unit_0205(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0205_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_205(Runtime &runtime) {
    runtime.register_generated_unit(205u, 0x08B38000u, 16384u, &recomp_unit_0205, &recomp_unit_0205_entry);
    runtime.register_function(0x08B38000u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3802Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3803Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B380A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B380B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B380C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B380CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B380D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B380E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3811Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3815Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38164u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3816Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3817Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38190u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38198u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B381F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3820Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38214u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3821Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38224u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38234u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38248u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38250u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38264u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38270u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38298u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B382FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38320u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38328u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38330u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38338u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38340u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38348u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3834Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38354u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3835Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38364u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3836Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B383F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38400u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38408u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38410u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38418u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38420u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38428u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38430u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3843Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38450u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38468u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38470u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38478u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38480u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38490u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3849Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B384D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B384E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B384F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38504u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38518u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38530u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38538u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3854Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38564u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3856Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38574u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3857Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38584u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38590u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B385A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B385B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B385BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B385D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B385ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38618u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38620u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38628u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38630u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38634u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3863Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3864Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3865Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38664u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38678u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38688u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38690u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38698u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B386FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3870Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38714u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38724u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38738u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38774u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3879Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B387DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38808u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38810u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38818u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38828u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38830u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38840u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38848u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3885Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38864u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38878u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38880u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3888Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B388FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38904u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3890Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38914u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3891Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3892Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38934u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3893Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38944u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3894Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38958u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38960u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38964u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3896Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38978u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38984u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3898Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38990u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38994u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B389F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A04u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A08u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A3Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A80u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38A98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AA4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AB4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AC0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AD8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AE0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38AF8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B20u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B24u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B60u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B74u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B80u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38B9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BC0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BCCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BE0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38BFCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C04u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C40u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38C90u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CB4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CC4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CCCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CD4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CDCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CE0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CF0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38CF8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D44u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38D90u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38DB8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38DDCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38DFCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E44u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E90u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38E98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EB4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38ECCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EF0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38EFCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F08u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F74u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F80u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38F98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FB4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FC0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FCCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FE0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B38FF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39008u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39020u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39024u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3902Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39034u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3903Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39048u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39054u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3905Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39068u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3907Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39094u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3909Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B390E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39108u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39110u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39118u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39134u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39160u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39168u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39170u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39178u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39180u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39188u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39190u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39198u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B391F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39224u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3923Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39244u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39278u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39290u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39298u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B392FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39310u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39318u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3932Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39340u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39358u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3935Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39364u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39378u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3938Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B393F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39400u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39410u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3941Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39428u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39440u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39444u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3944Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39468u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39470u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39480u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B394F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3950Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39520u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39540u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3954Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3955Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39564u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39570u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39584u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39598u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B395F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39604u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39618u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39630u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39638u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39654u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3965Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39668u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39670u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39678u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39688u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39690u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39698u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B396F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39718u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3972Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39750u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39758u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39760u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3977Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B397F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39800u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39814u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3981Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39828u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39834u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39840u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39850u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3985Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39864u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39870u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3987Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39888u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3988Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39898u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B398E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39900u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3990Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39918u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39924u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39930u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3993Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3995Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39970u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39978u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39988u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39998u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B399A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B399C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B399D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B399F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B399FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A20u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A40u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39A94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39AB4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39ABCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39AC4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39AE0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39AE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39AF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B08u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B20u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B3Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B70u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39B98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39BA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39BA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39BBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39BF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39C0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39C64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39C6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39C7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39C84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39C98u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CB4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CD8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39CF8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D24u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39D88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39DA4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39DB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39DB8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39DC0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39DCCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39DF8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39E14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39E50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39E58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39E70u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39E94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39EACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39EB8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39ED8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39EE4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F24u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39F9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FDCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B39FE4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A018u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A020u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A028u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A030u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A038u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A04Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A054u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A05Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A094u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A0B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A0D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A0DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A0F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A0F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A110u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A118u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A130u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A138u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A150u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A158u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A170u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A178u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A19Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A1A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A1BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A1C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A1E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A20Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A23Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A244u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A24Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A254u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A25Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A264u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A26Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A274u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A29Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A2C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A2E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A318u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A324u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A334u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A340u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A348u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A35Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A368u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A370u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A378u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A380u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A388u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A390u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A398u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A3FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A40Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A418u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A434u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A448u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A464u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A470u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A47Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A498u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A49Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A4F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A504u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A50Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A518u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A52Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A548u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A550u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A558u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A564u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A574u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A580u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A5A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A5B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A5D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A5E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A5E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A5F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A60Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A614u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A61Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A63Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A66Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A674u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A67Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A684u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A688u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A690u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A698u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A6F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A70Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A714u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A71Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A724u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A72Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A734u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A73Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A744u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A750u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A75Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A768u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A774u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A790u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A7FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A804u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A810u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A828u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A844u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A850u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A874u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A87Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A884u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A8B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A8B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A8C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A8D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A8DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A8E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A904u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A918u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A920u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A928u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A930u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A938u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A940u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A94Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A958u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A964u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A974u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A990u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A9A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A9C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A9E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A9ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A9F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3A9F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA20u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA24u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AA9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AAA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AAC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AADCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB08u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB10u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB74u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AB90u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ABA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ABA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ABD0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ABF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC70u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC80u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AC94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ACA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ACB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ACC0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ACCCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ACE8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ACFCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD18u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD1Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD24u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD40u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD60u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD74u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AD9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ADA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ADC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3ADDCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE08u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE10u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE40u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE64u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE74u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AE9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AEA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AEBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AEC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AED0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AED8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AEF0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AEF4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF04u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF1Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF3Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF44u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF48u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AF94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFA0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFD0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFD4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFE4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFF0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3AFFCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B008u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B014u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B01Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B024u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B02Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B040u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B050u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B060u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B070u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B078u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B080u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B088u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B090u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B09Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B0BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B0C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B0E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B0ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B104u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B110u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B120u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B12Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B134u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B140u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B148u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B154u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B15Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B168u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B170u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B178u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B180u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B188u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B190u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B198u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B1F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B200u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B208u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B210u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B218u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B220u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B228u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B22Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B23Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B24Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B270u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B278u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B280u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B294u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B298u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B2A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B2DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B2E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B2F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B2F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B300u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B308u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B310u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B318u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B320u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B328u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B330u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B338u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B348u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B350u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B358u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B360u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B368u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B370u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B37Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B384u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B38Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B394u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B39Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3ACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3B4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3CCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B3E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B404u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B430u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B43Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B450u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B480u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B488u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B494u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B4A0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B4A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B4C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B500u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B508u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B514u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B51Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B524u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B52Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B538u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B540u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B548u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B550u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B55Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B564u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B574u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B57Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B584u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B58Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B594u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B59Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5A4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5E4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5ECu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B5FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B608u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B610u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B618u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B620u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B644u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B670u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B67Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B690u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B6C0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B6C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B6D4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B6E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B6E8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B6F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B700u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B708u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B724u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B754u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B764u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B76Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B778u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B788u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B790u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B798u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7A8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7B0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7B8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7D0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7D8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7F0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B7FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B81Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B828u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B830u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B838u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B844u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B84Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B854u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B85Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B864u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B86Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B874u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B888u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B890u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B898u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B8BCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B8C8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B8FCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B910u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B920u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B924u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B95Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B960u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B980u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B9C4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B9DCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B9E0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B9F4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3B9F8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BA50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BA78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BA84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BAA4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BACCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BAD8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB04u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB30u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB40u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB6Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB78u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB8Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BB94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BBB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BBBCu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BBC4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BBC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC04u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC1Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC2Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC44u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC4Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC50u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC60u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BC94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BCA4u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BCACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BCC8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BCD8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD48u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD5Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD70u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD7Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD88u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BD9Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BDACu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE00u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE14u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE28u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE34u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE54u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE90u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BE94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF0Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF1Cu, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF58u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF68u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF84u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BF94u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BFA8u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BFB0u, &recomp_unit_0205, "recomp_unit_0205");
    runtime.register_function(0x08B3BFB8u, &recomp_unit_0205, "recomp_unit_0205");
}
} // namespace psprecomp
