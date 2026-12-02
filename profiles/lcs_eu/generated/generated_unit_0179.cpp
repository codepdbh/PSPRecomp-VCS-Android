#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0179[4096] = {
    1, 0, 0, 0, 2, 0, 0, 3, 0, 0, 0, 4, 0, 5, 0, 6, 7, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 10, 11, 12, 0, 13, 0, 14, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 0, 17, 18, 0, 0, 0, 0, 19, 0, 0, 0, 0, 0, 20, 0, 0, 21, 0, 22, 0, 0, 23,
    0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 26, 0, 0, 27, 0, 0, 0, 0, 0, 28, 0, 0, 0,
    0, 0, 0, 0, 29, 0, 30, 0, 31, 0, 32, 0, 0, 0, 0, 33, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 0,
    36, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 0, 38, 0, 0, 0, 39, 0, 0, 0, 0, 0, 0, 40, 0, 0, 0, 41, 0, 0,
    0, 0, 0, 0, 0, 42, 0, 0, 0, 43, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 45, 0, 46, 0, 47, 0, 0, 0,
    48, 0, 0, 0, 0, 0, 49, 0, 0, 0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 0, 51, 0, 0, 52, 0, 0, 0, 0, 0, 53, 0, 0,
    0, 54, 0, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 0, 0, 57, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 58, 0, 59, 0, 0, 60, 0, 0, 0, 61, 0, 0, 62, 0, 0, 0, 63, 0, 64, 0, 0, 65, 0, 66, 0, 67, 0, 68, 0,
    0, 69, 0, 70, 0, 71, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0,
    0, 0, 0, 0, 0, 0, 0, 77, 0, 0, 0, 78, 0, 0, 0, 0, 79, 0, 0, 80, 0, 0, 81, 0, 0, 0, 0, 82, 0, 0, 83, 0,
    0, 84, 0, 85, 0, 0, 0, 0, 0, 86, 0, 0, 0, 87, 0, 0, 88, 0, 0, 89, 0, 0, 0, 0, 90, 0, 91, 0, 0, 92, 0, 93,
    0, 0, 0, 0, 94, 0, 95, 0, 96, 0, 0, 0, 97, 98, 0, 99, 0, 100, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 102, 0, 0,
    0, 0, 0, 0, 103, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 105, 0, 0, 0, 0, 106, 0, 0, 0, 0, 107, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 108, 0, 109, 0, 0, 110, 0, 0, 111, 0, 0, 0, 112, 0, 0, 0, 113, 114, 0, 115, 0, 116, 0, 0,
    117, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 0, 120, 0, 121, 0, 0, 0, 122, 0, 0, 0, 123, 0, 0, 0, 124,
    0, 0, 0, 125, 0, 0, 0, 126, 0, 0, 0, 127, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 130, 0, 0, 0,
    131, 0, 0, 0, 0, 132, 0, 0, 0, 0, 0, 0, 0, 0, 133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 134, 0, 0, 0,
    135, 0, 136, 0, 0, 137, 0, 138, 0, 139, 0, 140, 0, 141, 0, 142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 143, 0, 144, 0, 145, 0, 0, 0, 0, 146, 0, 147, 0, 148, 0, 149, 150, 0, 0, 0, 0, 151, 0, 0, 0,
    0, 0, 0, 0, 0, 152, 0, 0, 153, 0, 0, 154, 0, 155, 156, 157, 0, 158, 0, 159, 0, 0, 160, 0, 0, 161, 0, 0, 0, 0, 0, 0,
    162, 0, 0, 0, 0, 0, 0, 163, 0, 164, 0, 0, 165, 0, 0, 0, 0, 0, 0, 166, 0, 0, 0, 0, 0, 167, 0, 168, 0, 169, 0, 170,
    0, 171, 0, 172, 0, 173, 0, 174, 0, 175, 0, 176, 0, 0, 0, 177, 0, 178, 0, 179, 0, 180, 0, 181, 0, 0, 182, 0, 0, 183, 0, 0,
    184, 0, 0, 0, 0, 185, 0, 0, 0, 0, 0, 0, 0, 0, 186, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0,
    188, 0, 189, 0, 190, 0, 0, 0, 0, 0, 191, 0, 0, 0, 0, 0, 192, 0, 193, 0, 0, 0, 194, 0, 0, 195, 0, 196, 0, 0, 197, 0,
    0, 0, 198, 0, 199, 0, 200, 0, 201, 0, 202, 0, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 0, 209,
    0, 210, 0, 0, 0, 0, 211, 0, 212, 0, 213, 0, 214, 0, 215, 0, 0, 216, 0, 0, 217, 0, 0, 218, 0, 0, 0, 0, 0, 0, 219, 0,
    0, 0, 0, 0, 0, 220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 221, 0, 222, 0, 0, 0, 223, 0, 0, 0, 0, 224, 0, 225, 0, 226, 0,
    227, 0, 228, 0, 229, 0, 0, 230, 0, 231, 0, 232, 0, 0, 233, 0, 0, 0, 0, 0, 0, 0, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238,
    0, 239, 0, 240, 0, 241, 0, 0, 242, 0, 243, 0, 244, 0, 0, 245, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 0, 0, 247, 0, 0, 248,
    0, 249, 0, 0, 250, 0, 0, 251, 0, 0, 0, 252, 0, 253, 254, 0, 255, 0, 256, 0, 257, 0, 258, 0, 259, 0, 260, 0, 261, 0, 262, 0,
    263, 0, 264, 0, 265, 0, 266, 0, 267, 0, 268, 0, 269, 0, 270, 0, 0, 271, 0, 272, 0, 273, 0, 274, 0, 275, 0, 0, 276, 0, 277, 0,
    0, 278, 0, 279, 0, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 283, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 286, 0, 287, 0, 0, 0, 0, 288, 0, 0, 0, 289, 0, 290, 0, 291, 0, 0, 292, 0, 0, 293, 0, 0, 0, 0, 0, 0, 294, 295,
    296, 0, 297, 0, 298, 0, 0, 299, 0, 300, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 302, 0, 0, 303, 0, 304, 0, 305, 0, 306,
    0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 308, 0, 309, 310, 0, 311, 0, 312, 0, 313, 0, 0, 0, 314, 0, 0, 315, 0, 316, 317, 0, 0,
    318, 0, 0, 319, 0, 320, 0, 321, 0, 322, 0, 0, 323, 0, 0, 324, 0, 325, 0, 326, 0, 327, 0, 0, 0, 328, 0, 0, 329, 0, 330, 331,
    0, 0, 0, 332, 0, 0, 0, 333, 0, 334, 0, 335, 0, 0, 336, 0, 337, 338, 0, 0, 339, 0, 0, 0, 340, 0, 341, 0, 0, 0, 342, 0,
    0, 343, 0, 0, 0, 0, 344, 0, 345, 0, 346, 0, 347, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 348, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 349, 0, 0, 0, 350, 0, 351, 0, 0, 0, 0, 0, 0, 352,
    0, 0, 0, 0, 0, 353, 0, 354, 0, 355, 0, 356, 0, 357, 0, 0, 0, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362, 0, 363, 0, 364, 0,
    365, 0, 366, 0, 367, 0, 368, 0, 0, 369, 0, 370, 0, 371, 0, 0, 372, 0, 373, 0, 374, 0, 0, 375, 0, 376, 0, 377, 0, 0, 378, 0,
    379, 0, 380, 0, 381, 0, 0, 382, 0, 383, 0, 0, 0, 384, 0, 0, 385, 0, 0, 0, 0, 0, 0, 0, 0, 0, 386, 0, 387, 0, 388, 0,
    389, 0, 390, 0, 391, 0, 392, 0, 393, 0, 394, 0, 395, 0, 396, 0, 0, 0, 0, 397, 0, 398, 0, 399, 0, 400, 0, 0, 0, 0, 0, 401,
    0, 402, 0, 0, 0, 0, 403, 0, 404, 0, 0, 405, 0, 406, 0, 407, 0, 408, 0, 409, 0, 410, 0, 0, 411, 0, 0, 0, 0, 0, 412, 0,
    413, 0, 0, 414, 0, 415, 0, 416, 0, 0, 417, 0, 0, 0, 0, 0, 418, 0, 419, 0, 420, 0, 421, 0, 0, 0, 0, 422, 0, 423, 0, 424,
    0, 425, 0, 426, 0, 427, 0, 428, 0, 429, 0, 430, 0, 431, 0, 432, 0, 433, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 435, 0, 436,
    0, 437, 0, 438, 0, 0, 439, 0, 440, 0, 441, 0, 0, 0, 0, 0, 0, 442, 0, 0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 0, 448,
    0, 0, 0, 0, 0, 449, 0, 0, 0, 0, 0, 450, 0, 451, 0, 0, 452, 0, 453, 0, 0, 454, 0, 0, 455, 0, 0, 0, 456, 0, 0, 457,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 459, 0, 0, 460, 0, 461, 0, 462, 0, 0, 0, 463, 0, 464, 0, 465, 0, 0, 0, 0, 0, 0, 0, 466, 0, 0, 0, 0, 467, 0, 468,
    0, 0, 0, 0, 0, 469, 0, 0, 0, 470, 0, 471, 472, 0, 473, 0, 0, 474, 0, 0, 475, 0, 0, 476, 0, 477, 0, 0, 0, 0, 0, 478,
    0, 479, 480, 0, 481, 0, 482, 0, 0, 0, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 485, 0, 0, 0, 0,
    0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 0, 487, 488, 489, 0, 490, 0, 0, 491, 0, 0, 492, 0, 493, 494, 0, 0, 0, 0, 0, 495, 0,
    0, 496, 497, 0, 0, 498, 0, 0, 0, 499, 0, 500, 0, 501, 0, 0, 502, 0, 0, 503, 0, 0, 504, 0, 0, 0, 0, 0, 505, 0, 506, 0,
    507, 0, 0, 508, 0, 509, 0, 0, 510, 0, 511, 512, 0, 0, 0, 513, 0, 0, 0, 514, 0, 515, 0, 0, 516, 0, 0, 517, 0, 0, 518, 0,
    519, 0, 0, 520, 0, 521, 0, 0, 0, 0, 0, 0, 522, 0, 523, 0, 524, 0, 0, 525, 0, 0, 526, 0, 527, 0, 528, 0, 0, 529, 0, 530,
    531, 0, 0, 0, 0, 0, 532, 0, 533, 0, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 535, 0, 0, 536, 0, 0, 0, 0, 537, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 538, 0, 0, 0, 539, 0, 0, 540, 0, 541, 0, 0,
    0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 545, 0, 0, 546, 0, 0, 0, 0, 547, 0, 548, 0, 549, 0, 0, 550, 0, 0, 551, 0, 552, 0, 0,
    553, 0, 554, 0, 0, 0, 0, 555, 0, 0, 556, 0, 0, 557, 0, 558, 0, 0, 559, 0, 560, 0, 0, 561, 0, 562, 0, 563, 0, 0, 564, 0,
    0, 565, 0, 0, 0, 0, 0, 0, 566, 0, 567, 0, 0, 568, 0, 0, 569, 0, 0, 570, 0, 0, 0, 0, 571, 0, 0, 572, 0, 573, 0, 0,
    574, 0, 0, 575, 0, 0, 0, 0, 576, 0, 577, 0, 0, 578, 0, 0, 579, 0, 0, 0, 0, 580, 0, 581, 0, 0, 0, 582, 0, 0, 583, 0,
    0, 584, 0, 0, 0, 0, 585, 0, 586, 0, 0, 587, 0, 588, 0, 0, 589, 0, 590, 0, 0, 591, 0, 592, 0, 0, 593, 0, 594, 0, 0, 595,
    0, 596, 0, 0, 597, 0, 598, 0, 0, 599, 0, 600, 0, 0, 601, 0, 0, 602, 0, 603, 0, 0, 604, 0, 605, 0, 0, 0, 0, 606, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0, 0, 608, 0, 0, 609, 0, 0, 610, 0, 0, 0, 611, 0, 612, 0, 0, 613, 0,
    0, 0, 614, 0, 0, 0, 0, 0, 615, 0, 616, 0, 617, 0, 618, 0, 619, 0, 620, 0, 621, 0, 622, 0, 0, 0, 623, 0, 0, 624, 0, 0,
    625, 0, 626, 0, 0, 627, 0, 0, 628, 0, 629, 0, 630, 0, 0, 631, 0, 632, 0, 633, 0, 634, 0, 635, 0, 636, 0, 637, 0, 638, 0, 639,
    0, 640, 0, 641, 0, 642, 0, 0, 643, 0, 0, 644, 0, 0, 645, 0, 0, 0, 646, 0, 647, 0, 0, 648, 0, 0, 0, 649, 0, 650, 0, 0,
    0, 651, 0, 652, 0, 653, 0, 654, 0, 655, 0, 656, 0, 0, 657, 0, 658, 0, 0, 659, 0, 660, 0, 661, 0, 0, 662, 0, 663, 0, 664, 0,
    665, 0, 666, 0, 667, 0, 668, 0, 0, 669, 0, 670, 0, 0, 671, 0, 0, 672, 0, 0, 673, 0, 674, 0, 675, 0, 0, 676, 0, 677, 0, 678,
    0, 679, 0, 680, 0, 0, 681, 0, 0, 682, 0, 683, 0, 684, 0, 685, 0, 686, 0, 687, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 688,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 689, 0, 0, 0,
    690, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    691, 0, 0, 0, 0, 692, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 694, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 695, 0, 0, 696, 0, 0, 0, 697, 698, 0, 0, 0, 0, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 0, 0, 703, 0, 0, 0, 704, 0, 0, 0, 0,
    0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 706, 0, 707, 0, 708,
    0, 0, 0, 0, 0, 0, 0, 0, 709, 0, 710, 711, 0, 0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 713, 0, 0, 0, 714, 0, 0, 715, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 716, 0, 717, 0, 718, 0, 719, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 722,
    0, 723, 0, 724, 0, 725, 0, 0, 726, 727, 728, 0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 0, 733,
    0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 0, 735, 0, 0, 0, 0, 0, 736, 0, 0, 737, 0, 738, 0, 739, 0, 740, 0, 0, 741, 0, 0,
    742, 0, 0, 743, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 745, 0, 746, 747, 0, 0, 0, 0, 748, 0, 0,
    0, 0, 0, 0, 0, 0, 749, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 750, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 751, 0, 0, 752, 0, 0, 0, 0, 753, 0, 0, 0, 0, 0, 0, 0, 754, 0, 0, 0, 0, 755, 0, 0, 0,
    0, 0, 0, 0, 0, 756, 0, 757, 0, 758, 759, 0, 0, 0, 0, 760, 0, 0, 0, 0, 0, 761, 0, 762, 0, 0, 0, 0, 763, 0, 0, 764,
    0, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0, 768,
    0, 769, 0, 770, 0, 0, 0, 771, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 772, 0, 0, 773, 0, 0, 774, 0, 0, 0, 0,
    0, 775, 0, 776, 0, 777, 0, 0, 778, 0, 779, 0, 0, 0, 780, 0, 0, 781, 0, 782, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 783,
    0, 784, 0, 0, 785, 0, 786, 0, 787, 0, 0, 0, 0, 788, 0, 0, 789, 0, 790, 0, 0, 791, 0, 792, 0, 0, 0, 0, 793, 0, 0, 794,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0, 0, 796, 797, 0, 0, 0, 0, 0, 0, 798, 0, 0, 799, 800, 0, 0,
    0, 801, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 803, 0, 0, 0,
    804, 0, 805, 0, 0, 0, 0, 806, 807, 0, 0, 808, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 809, 0, 0, 0,
    0, 810, 0, 0, 0, 811, 0, 0, 812, 0, 0, 813, 0, 0, 814, 815, 0, 0, 0, 0, 0, 816, 0, 0, 817, 0, 0, 818, 0, 0, 819, 820,
    0, 821, 0, 822, 0, 0, 0, 0, 823, 0, 0, 0, 824, 0, 0, 0, 825, 0, 0, 0, 0, 0, 826, 0, 827, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 828, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 829, 0, 0, 0, 0, 830, 0, 0, 0, 0, 0, 0, 831, 0,
    832, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 835, 0, 836, 0, 0, 0, 0, 837, 0, 0, 0, 0, 0, 0, 0, 0,
    838, 0, 839, 0, 0, 840, 0, 0, 841, 0, 0, 0, 0, 842, 0, 0, 0, 843, 0, 0, 0, 0, 0, 844, 0, 0, 845, 0, 0, 0, 846, 0,
    0, 0, 0, 847, 0, 0, 848, 0, 849, 0, 0, 0, 850, 0, 0, 0, 851, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    852, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 853, 0, 854, 0, 0, 0, 0, 0, 0, 855, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 856, 0, 0, 0, 0, 0, 857, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 858, 0, 0, 0, 0, 859, 0, 0, 860, 861, 0, 862, 0, 0, 0, 0, 0, 0, 863, 0, 0, 864, 0, 865, 0, 0, 0, 0,
    0, 866, 0, 0, 0, 0, 867, 0, 0, 0, 0, 868, 0, 869, 0, 0, 870, 0, 871, 0, 0, 872, 0, 0, 0, 0, 0, 0, 873, 0, 874, 0,
    0, 875, 0, 876, 0, 0, 0, 0, 877, 0, 878, 0, 0, 0, 0, 0, 0, 0, 0, 0, 879, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 880, 0, 0, 0, 0, 881, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 882, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 883, 0, 884, 0, 885, 0, 0, 0, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 0, 0, 0, 0, 0, 0, 888, 0, 0, 889,
    0, 0, 0, 0, 0, 0, 0, 0, 890, 0, 891, 0, 0, 0, 0, 892, 0, 0, 0, 0, 0, 0, 893, 0, 894, 895, 0, 0, 0, 896, 0, 0,
    0, 0, 0, 0, 897, 0, 898, 0, 0, 899, 900, 0, 0, 0, 0, 901, 0, 0, 0, 0, 0, 902, 0, 903, 0, 0, 0, 904, 905, 0, 0, 0,
    906, 0, 0, 0, 0, 0, 907, 0, 0, 0, 908, 0, 909, 910, 0, 0, 911, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 912, 0, 0, 913, 0, 0, 0, 0, 0, 914, 0, 0, 0, 0, 0, 0, 915, 0, 916, 0, 0, 0, 0, 917, 0, 0, 918, 0, 0, 919, 0,
    0, 0, 0, 0, 0, 0, 0, 920, 0, 0, 0, 0, 0, 0, 0, 0, 0, 921, 0, 922, 0, 0, 0, 0, 923, 0, 0, 0, 924, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 925, 0, 926, 0, 0, 0, 0, 927, 0, 0, 0, 928, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 929, 0, 930, 0, 0, 0, 0, 931, 0, 0, 0, 932, 0, 0, 0, 0, 0, 0, 0, 0, 933, 0, 934, 0, 0, 0,
    0, 935, 0, 0, 0, 936, 0, 0, 0, 0, 0, 937, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 938, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 939, 0, 940, 0, 0, 0,
    0, 0, 941, 0, 0, 0, 0, 0, 942, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 943, 0, 944, 0, 0, 0,
    0, 945, 0, 0, 946, 0, 947, 0, 0, 948, 0, 0, 949, 0, 0, 0, 0, 0, 0, 0, 0, 950, 0, 0, 951, 0, 0, 952, 0, 0, 953, 0,
    0, 954, 0, 0, 0, 955, 0, 0, 956, 0, 957, 0, 0, 958, 0, 0, 0, 0, 959, 0, 0, 960, 0, 0, 961, 0, 0, 962, 0, 0, 0, 963,
};
void recomp_unit_0179_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AD0000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0179[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AD0000;
    case 2u: goto L_08AD0010;
    case 3u: goto L_08AD001C;
    case 4u: goto L_08AD002C;
    case 5u: goto L_08AD0034;
    case 6u: goto L_08AD003C;
    case 7u: goto L_08AD0040;
    case 8u: goto L_08AD0054;
    case 9u: goto L_08AD007C;
    case 10u: goto L_08AD0094;
    case 11u: goto L_08AD0098;
    case 12u: goto L_08AD009C;
    case 13u: goto L_08AD00A4;
    case 14u: goto L_08AD00AC;
    case 15u: goto L_08AD00C8;
    case 16u: goto L_08AD0118;
    case 17u: goto L_08AD012C;
    case 18u: goto L_08AD0130;
    case 19u: goto L_08AD0144;
    case 20u: goto L_08AD015C;
    case 21u: goto L_08AD0168;
    case 22u: goto L_08AD0170;
    case 23u: goto L_08AD017C;
    case 24u: goto L_08AD018C;
    case 25u: goto L_08AD01B8;
    case 26u: goto L_08AD01CC;
    case 27u: goto L_08AD01D8;
    case 28u: goto L_08AD01F0;
    case 29u: goto L_08AD0210;
    case 30u: goto L_08AD0218;
    case 31u: goto L_08AD0220;
    case 32u: goto L_08AD0228;
    case 33u: goto L_08AD023C;
    case 34u: goto L_08AD024C;
    case 35u: goto L_08AD0268;
    case 36u: goto L_08AD0280;
    case 37u: goto L_08AD0298;
    case 38u: goto L_08AD02B8;
    case 39u: goto L_08AD02C8;
    case 40u: goto L_08AD02E4;
    case 41u: goto L_08AD02F4;
    case 42u: goto L_08AD0314;
    case 43u: goto L_08AD0324;
    case 44u: goto L_08AD0340;
    case 45u: goto L_08AD0360;
    case 46u: goto L_08AD0368;
    case 47u: goto L_08AD0370;
    case 48u: goto L_08AD0380;
    case 49u: goto L_08AD0398;
    case 50u: goto L_08AD03B8;
    case 51u: goto L_08AD03D0;
    case 52u: goto L_08AD03DC;
    case 53u: goto L_08AD03F4;
    case 54u: goto L_08AD0404;
    case 55u: goto L_08AD0420;
    case 56u: goto L_08AD0454;
    case 57u: goto L_08AD0460;
    case 58u: goto L_08AD048C;
    case 59u: goto L_08AD0494;
    case 60u: goto L_08AD04A0;
    case 61u: goto L_08AD04B0;
    case 62u: goto L_08AD04BC;
    case 63u: goto L_08AD04CC;
    case 64u: goto L_08AD04D4;
    case 65u: goto L_08AD04E0;
    case 66u: goto L_08AD04E8;
    case 67u: goto L_08AD04F0;
    case 68u: goto L_08AD04F8;
    case 69u: goto L_08AD0504;
    case 70u: goto L_08AD050C;
    case 71u: goto L_08AD0514;
    case 72u: goto L_08AD0528;
    case 73u: goto L_08AD0544;
    case 74u: goto L_08AD0690;
    case 75u: goto L_08AD06BC;
    case 76u: goto L_08AD06F8;
    case 77u: goto L_08AD071C;
    case 78u: goto L_08AD072C;
    case 79u: goto L_08AD0740;
    case 80u: goto L_08AD074C;
    case 81u: goto L_08AD0758;
    case 82u: goto L_08AD076C;
    case 83u: goto L_08AD0778;
    case 84u: goto L_08AD0784;
    case 85u: goto L_08AD078C;
    case 86u: goto L_08AD07A4;
    case 87u: goto L_08AD07B4;
    case 88u: goto L_08AD07C0;
    case 89u: goto L_08AD07CC;
    case 90u: goto L_08AD07E0;
    case 91u: goto L_08AD07E8;
    case 92u: goto L_08AD07F4;
    case 93u: goto L_08AD07FC;
    case 94u: goto L_08AD0810;
    case 95u: goto L_08AD0818;
    case 96u: goto L_08AD0820;
    case 97u: goto L_08AD0830;
    case 98u: goto L_08AD0834;
    case 99u: goto L_08AD083C;
    case 100u: goto L_08AD0844;
    case 101u: goto L_08AD085C;
    case 102u: goto L_08AD0874;
    case 103u: goto L_08AD0890;
    case 104u: goto L_08AD08AC;
    case 105u: goto L_08AD08C0;
    case 106u: goto L_08AD08D4;
    case 107u: goto L_08AD08E8;
    case 108u: goto L_08AD0920;
    case 109u: goto L_08AD0928;
    case 110u: goto L_08AD0934;
    case 111u: goto L_08AD0940;
    case 112u: goto L_08AD0950;
    case 113u: goto L_08AD0960;
    case 114u: goto L_08AD0964;
    case 115u: goto L_08AD096C;
    case 116u: goto L_08AD0974;
    case 117u: goto L_08AD0980;
    case 118u: goto L_08AD0988;
    case 119u: goto L_08AD09B4;
    case 120u: goto L_08AD09C4;
    case 121u: goto L_08AD09CC;
    case 122u: goto L_08AD09DC;
    case 123u: goto L_08AD09EC;
    case 124u: goto L_08AD09FC;
    case 125u: goto L_08AD0A0C;
    case 126u: goto L_08AD0A1C;
    case 127u: goto L_08AD0A2C;
    case 128u: goto L_08AD0A44;
    case 129u: goto L_08AD0A5C;
    case 130u: goto L_08AD0A70;
    case 131u: goto L_08AD0A80;
    case 132u: goto L_08AD0A94;
    case 133u: goto L_08AD0AB8;
    case 134u: goto L_08AD0AF0;
    case 135u: goto L_08AD0B00;
    case 136u: goto L_08AD0B08;
    case 137u: goto L_08AD0B14;
    case 138u: goto L_08AD0B1C;
    case 139u: goto L_08AD0B24;
    case 140u: goto L_08AD0B2C;
    case 141u: goto L_08AD0B34;
    case 142u: goto L_08AD0B3C;
    case 143u: goto L_08AD0B9C;
    case 144u: goto L_08AD0BA4;
    case 145u: goto L_08AD0BAC;
    case 146u: goto L_08AD0BC0;
    case 147u: goto L_08AD0BC8;
    case 148u: goto L_08AD0BD0;
    case 149u: goto L_08AD0BD8;
    case 150u: goto L_08AD0BDC;
    case 151u: goto L_08AD0BF0;
    case 152u: goto L_08AD0C14;
    case 153u: goto L_08AD0C20;
    case 154u: goto L_08AD0C2C;
    case 155u: goto L_08AD0C34;
    case 156u: goto L_08AD0C38;
    case 157u: goto L_08AD0C3C;
    case 158u: goto L_08AD0C44;
    case 159u: goto L_08AD0C4C;
    case 160u: goto L_08AD0C58;
    case 161u: goto L_08AD0C64;
    case 162u: goto L_08AD0C80;
    case 163u: goto L_08AD0C9C;
    case 164u: goto L_08AD0CA4;
    case 165u: goto L_08AD0CB0;
    case 166u: goto L_08AD0CCC;
    case 167u: goto L_08AD0CE4;
    case 168u: goto L_08AD0CEC;
    case 169u: goto L_08AD0CF4;
    case 170u: goto L_08AD0CFC;
    case 171u: goto L_08AD0D04;
    case 172u: goto L_08AD0D0C;
    case 173u: goto L_08AD0D14;
    case 174u: goto L_08AD0D1C;
    case 175u: goto L_08AD0D24;
    case 176u: goto L_08AD0D2C;
    case 177u: goto L_08AD0D3C;
    case 178u: goto L_08AD0D44;
    case 179u: goto L_08AD0D4C;
    case 180u: goto L_08AD0D54;
    case 181u: goto L_08AD0D5C;
    case 182u: goto L_08AD0D68;
    case 183u: goto L_08AD0D74;
    case 184u: goto L_08AD0D80;
    case 185u: goto L_08AD0D94;
    case 186u: goto L_08AD0DB8;
    case 187u: goto L_08AD0DE8;
    case 188u: goto L_08AD0E00;
    case 189u: goto L_08AD0E08;
    case 190u: goto L_08AD0E10;
    case 191u: goto L_08AD0E28;
    case 192u: goto L_08AD0E40;
    case 193u: goto L_08AD0E48;
    case 194u: goto L_08AD0E58;
    case 195u: goto L_08AD0E64;
    case 196u: goto L_08AD0E6C;
    case 197u: goto L_08AD0E78;
    case 198u: goto L_08AD0E88;
    case 199u: goto L_08AD0E90;
    case 200u: goto L_08AD0E98;
    case 201u: goto L_08AD0EA0;
    case 202u: goto L_08AD0EA8;
    case 203u: goto L_08AD0EB8;
    case 204u: goto L_08AD0ED0;
    case 205u: goto L_08AD0ED8;
    case 206u: goto L_08AD0EE0;
    case 207u: goto L_08AD0EE8;
    case 208u: goto L_08AD0EF0;
    case 209u: goto L_08AD0EFC;
    case 210u: goto L_08AD0F04;
    case 211u: goto L_08AD0F18;
    case 212u: goto L_08AD0F20;
    case 213u: goto L_08AD0F28;
    case 214u: goto L_08AD0F30;
    case 215u: goto L_08AD0F38;
    case 216u: goto L_08AD0F44;
    case 217u: goto L_08AD0F50;
    case 218u: goto L_08AD0F5C;
    case 219u: goto L_08AD0F78;
    case 220u: goto L_08AD0F94;
    case 221u: goto L_08AD0FBC;
    case 222u: goto L_08AD0FC4;
    case 223u: goto L_08AD0FD4;
    case 224u: goto L_08AD0FE8;
    case 225u: goto L_08AD0FF0;
    case 226u: goto L_08AD0FF8;
    case 227u: goto L_08AD1000;
    case 228u: goto L_08AD1008;
    case 229u: goto L_08AD1010;
    case 230u: goto L_08AD101C;
    case 231u: goto L_08AD1024;
    case 232u: goto L_08AD102C;
    case 233u: goto L_08AD1038;
    case 234u: goto L_08AD105C;
    case 235u: goto L_08AD1064;
    case 236u: goto L_08AD106C;
    case 237u: goto L_08AD1074;
    case 238u: goto L_08AD107C;
    case 239u: goto L_08AD1084;
    case 240u: goto L_08AD108C;
    case 241u: goto L_08AD1094;
    case 242u: goto L_08AD10A0;
    case 243u: goto L_08AD10A8;
    case 244u: goto L_08AD10B0;
    case 245u: goto L_08AD10BC;
    case 246u: goto L_08AD10D8;
    case 247u: goto L_08AD10F0;
    case 248u: goto L_08AD10FC;
    case 249u: goto L_08AD1104;
    case 250u: goto L_08AD1110;
    case 251u: goto L_08AD111C;
    case 252u: goto L_08AD112C;
    case 253u: goto L_08AD1134;
    case 254u: goto L_08AD1138;
    case 255u: goto L_08AD1140;
    case 256u: goto L_08AD1148;
    case 257u: goto L_08AD1150;
    case 258u: goto L_08AD1158;
    case 259u: goto L_08AD1160;
    case 260u: goto L_08AD1168;
    case 261u: goto L_08AD1170;
    case 262u: goto L_08AD1178;
    case 263u: goto L_08AD1180;
    case 264u: goto L_08AD1188;
    case 265u: goto L_08AD1190;
    case 266u: goto L_08AD1198;
    case 267u: goto L_08AD11A0;
    case 268u: goto L_08AD11A8;
    case 269u: goto L_08AD11B0;
    case 270u: goto L_08AD11B8;
    case 271u: goto L_08AD11C4;
    case 272u: goto L_08AD11CC;
    case 273u: goto L_08AD11D4;
    case 274u: goto L_08AD11DC;
    case 275u: goto L_08AD11E4;
    case 276u: goto L_08AD11F0;
    case 277u: goto L_08AD11F8;
    case 278u: goto L_08AD1204;
    case 279u: goto L_08AD120C;
    case 280u: goto L_08AD1218;
    case 281u: goto L_08AD123C;
    case 282u: goto L_08AD1244;
    case 283u: goto L_08AD1278;
    case 284u: goto L_08AD12A0;
    case 285u: goto L_08AD12E0;
    case 286u: goto L_08AD1308;
    case 287u: goto L_08AD1310;
    case 288u: goto L_08AD1324;
    case 289u: goto L_08AD1334;
    case 290u: goto L_08AD133C;
    case 291u: goto L_08AD1344;
    case 292u: goto L_08AD1350;
    case 293u: goto L_08AD135C;
    case 294u: goto L_08AD1378;
    case 295u: goto L_08AD137C;
    case 296u: goto L_08AD1380;
    case 297u: goto L_08AD1388;
    case 298u: goto L_08AD1390;
    case 299u: goto L_08AD139C;
    case 300u: goto L_08AD13A4;
    case 301u: goto L_08AD13C0;
    case 302u: goto L_08AD13D8;
    case 303u: goto L_08AD13E4;
    case 304u: goto L_08AD13EC;
    case 305u: goto L_08AD13F4;
    case 306u: goto L_08AD13FC;
    case 307u: goto L_08AD1418;
    case 308u: goto L_08AD1428;
    case 309u: goto L_08AD1430;
    case 310u: goto L_08AD1434;
    case 311u: goto L_08AD143C;
    case 312u: goto L_08AD1444;
    case 313u: goto L_08AD144C;
    case 314u: goto L_08AD145C;
    case 315u: goto L_08AD1468;
    case 316u: goto L_08AD1470;
    case 317u: goto L_08AD1474;
    case 318u: goto L_08AD1480;
    case 319u: goto L_08AD148C;
    case 320u: goto L_08AD1494;
    case 321u: goto L_08AD149C;
    case 322u: goto L_08AD14A4;
    case 323u: goto L_08AD14B0;
    case 324u: goto L_08AD14BC;
    case 325u: goto L_08AD14C4;
    case 326u: goto L_08AD14CC;
    case 327u: goto L_08AD14D4;
    case 328u: goto L_08AD14E4;
    case 329u: goto L_08AD14F0;
    case 330u: goto L_08AD14F8;
    case 331u: goto L_08AD14FC;
    case 332u: goto L_08AD150C;
    case 333u: goto L_08AD151C;
    case 334u: goto L_08AD1524;
    case 335u: goto L_08AD152C;
    case 336u: goto L_08AD1538;
    case 337u: goto L_08AD1540;
    case 338u: goto L_08AD1544;
    case 339u: goto L_08AD1550;
    case 340u: goto L_08AD1560;
    case 341u: goto L_08AD1568;
    case 342u: goto L_08AD1578;
    case 343u: goto L_08AD1584;
    case 344u: goto L_08AD1598;
    case 345u: goto L_08AD15A0;
    case 346u: goto L_08AD15A8;
    case 347u: goto L_08AD15B0;
    case 348u: goto L_08AD15E0;
    case 349u: goto L_08AD1648;
    case 350u: goto L_08AD1658;
    case 351u: goto L_08AD1660;
    case 352u: goto L_08AD167C;
    case 353u: goto L_08AD1694;
    case 354u: goto L_08AD169C;
    case 355u: goto L_08AD16A4;
    case 356u: goto L_08AD16AC;
    case 357u: goto L_08AD16B4;
    case 358u: goto L_08AD16C8;
    case 359u: goto L_08AD16D0;
    case 360u: goto L_08AD16D8;
    case 361u: goto L_08AD16E0;
    case 362u: goto L_08AD16E8;
    case 363u: goto L_08AD16F0;
    case 364u: goto L_08AD16F8;
    case 365u: goto L_08AD1700;
    case 366u: goto L_08AD1708;
    case 367u: goto L_08AD1710;
    case 368u: goto L_08AD1718;
    case 369u: goto L_08AD1724;
    case 370u: goto L_08AD172C;
    case 371u: goto L_08AD1734;
    case 372u: goto L_08AD1740;
    case 373u: goto L_08AD1748;
    case 374u: goto L_08AD1750;
    case 375u: goto L_08AD175C;
    case 376u: goto L_08AD1764;
    case 377u: goto L_08AD176C;
    case 378u: goto L_08AD1778;
    case 379u: goto L_08AD1780;
    case 380u: goto L_08AD1788;
    case 381u: goto L_08AD1790;
    case 382u: goto L_08AD179C;
    case 383u: goto L_08AD17A4;
    case 384u: goto L_08AD17B4;
    case 385u: goto L_08AD17C0;
    case 386u: goto L_08AD17E8;
    case 387u: goto L_08AD17F0;
    case 388u: goto L_08AD17F8;
    case 389u: goto L_08AD1800;
    case 390u: goto L_08AD1808;
    case 391u: goto L_08AD1810;
    case 392u: goto L_08AD1818;
    case 393u: goto L_08AD1820;
    case 394u: goto L_08AD1828;
    case 395u: goto L_08AD1830;
    case 396u: goto L_08AD1838;
    case 397u: goto L_08AD184C;
    case 398u: goto L_08AD1854;
    case 399u: goto L_08AD185C;
    case 400u: goto L_08AD1864;
    case 401u: goto L_08AD187C;
    case 402u: goto L_08AD1884;
    case 403u: goto L_08AD1898;
    case 404u: goto L_08AD18A0;
    case 405u: goto L_08AD18AC;
    case 406u: goto L_08AD18B4;
    case 407u: goto L_08AD18BC;
    case 408u: goto L_08AD18C4;
    case 409u: goto L_08AD18CC;
    case 410u: goto L_08AD18D4;
    case 411u: goto L_08AD18E0;
    case 412u: goto L_08AD18F8;
    case 413u: goto L_08AD1900;
    case 414u: goto L_08AD190C;
    case 415u: goto L_08AD1914;
    case 416u: goto L_08AD191C;
    case 417u: goto L_08AD1928;
    case 418u: goto L_08AD1940;
    case 419u: goto L_08AD1948;
    case 420u: goto L_08AD1950;
    case 421u: goto L_08AD1958;
    case 422u: goto L_08AD196C;
    case 423u: goto L_08AD1974;
    case 424u: goto L_08AD197C;
    case 425u: goto L_08AD1984;
    case 426u: goto L_08AD198C;
    case 427u: goto L_08AD1994;
    case 428u: goto L_08AD199C;
    case 429u: goto L_08AD19A4;
    case 430u: goto L_08AD19AC;
    case 431u: goto L_08AD19B4;
    case 432u: goto L_08AD19BC;
    case 433u: goto L_08AD19C4;
    case 434u: goto L_08AD19DC;
    case 435u: goto L_08AD19F4;
    case 436u: goto L_08AD19FC;
    case 437u: goto L_08AD1A04;
    case 438u: goto L_08AD1A0C;
    case 439u: goto L_08AD1A18;
    case 440u: goto L_08AD1A20;
    case 441u: goto L_08AD1A28;
    case 442u: goto L_08AD1A44;
    case 443u: goto L_08AD1A50;
    case 444u: goto L_08AD1A58;
    case 445u: goto L_08AD1A60;
    case 446u: goto L_08AD1A68;
    case 447u: goto L_08AD1A70;
    case 448u: goto L_08AD1A7C;
    case 449u: goto L_08AD1A94;
    case 450u: goto L_08AD1AAC;
    case 451u: goto L_08AD1AB4;
    case 452u: goto L_08AD1AC0;
    case 453u: goto L_08AD1AC8;
    case 454u: goto L_08AD1AD4;
    case 455u: goto L_08AD1AE0;
    case 456u: goto L_08AD1AF0;
    case 457u: goto L_08AD1AFC;
    case 458u: goto L_08AD1B30;
    case 459u: goto L_08AD1B84;
    case 460u: goto L_08AD1B90;
    case 461u: goto L_08AD1B98;
    case 462u: goto L_08AD1BA0;
    case 463u: goto L_08AD1BB0;
    case 464u: goto L_08AD1BB8;
    case 465u: goto L_08AD1BC0;
    case 466u: goto L_08AD1BE0;
    case 467u: goto L_08AD1BF4;
    case 468u: goto L_08AD1BFC;
    case 469u: goto L_08AD1C14;
    case 470u: goto L_08AD1C24;
    case 471u: goto L_08AD1C2C;
    case 472u: goto L_08AD1C30;
    case 473u: goto L_08AD1C38;
    case 474u: goto L_08AD1C44;
    case 475u: goto L_08AD1C50;
    case 476u: goto L_08AD1C5C;
    case 477u: goto L_08AD1C64;
    case 478u: goto L_08AD1C7C;
    case 479u: goto L_08AD1C84;
    case 480u: goto L_08AD1C88;
    case 481u: goto L_08AD1C90;
    case 482u: goto L_08AD1C98;
    case 483u: goto L_08AD1CAC;
    case 484u: goto L_08AD1CE0;
    case 485u: goto L_08AD1CEC;
    case 486u: goto L_08AD1D10;
    case 487u: goto L_08AD1D2C;
    case 488u: goto L_08AD1D30;
    case 489u: goto L_08AD1D34;
    case 490u: goto L_08AD1D3C;
    case 491u: goto L_08AD1D48;
    case 492u: goto L_08AD1D54;
    case 493u: goto L_08AD1D5C;
    case 494u: goto L_08AD1D60;
    case 495u: goto L_08AD1D78;
    case 496u: goto L_08AD1D84;
    case 497u: goto L_08AD1D88;
    case 498u: goto L_08AD1D94;
    case 499u: goto L_08AD1DA4;
    case 500u: goto L_08AD1DAC;
    case 501u: goto L_08AD1DB4;
    case 502u: goto L_08AD1DC0;
    case 503u: goto L_08AD1DCC;
    case 504u: goto L_08AD1DD8;
    case 505u: goto L_08AD1DF0;
    case 506u: goto L_08AD1DF8;
    case 507u: goto L_08AD1E00;
    case 508u: goto L_08AD1E0C;
    case 509u: goto L_08AD1E14;
    case 510u: goto L_08AD1E20;
    case 511u: goto L_08AD1E28;
    case 512u: goto L_08AD1E2C;
    case 513u: goto L_08AD1E3C;
    case 514u: goto L_08AD1E4C;
    case 515u: goto L_08AD1E54;
    case 516u: goto L_08AD1E60;
    case 517u: goto L_08AD1E6C;
    case 518u: goto L_08AD1E78;
    case 519u: goto L_08AD1E80;
    case 520u: goto L_08AD1E8C;
    case 521u: goto L_08AD1E94;
    case 522u: goto L_08AD1EB0;
    case 523u: goto L_08AD1EB8;
    case 524u: goto L_08AD1EC0;
    case 525u: goto L_08AD1ECC;
    case 526u: goto L_08AD1ED8;
    case 527u: goto L_08AD1EE0;
    case 528u: goto L_08AD1EE8;
    case 529u: goto L_08AD1EF4;
    case 530u: goto L_08AD1EFC;
    case 531u: goto L_08AD1F00;
    case 532u: goto L_08AD1F18;
    case 533u: goto L_08AD1F20;
    case 534u: goto L_08AD1F34;
    case 535u: goto L_08AD1F84;
    case 536u: goto L_08AD1F90;
    case 537u: goto L_08AD1FA4;
    case 538u: goto L_08AD1FD0;
    case 539u: goto L_08AD1FE0;
    case 540u: goto L_08AD1FEC;
    case 541u: goto L_08AD1FF4;
    case 542u: goto L_08AD2008;
    case 543u: goto L_08AD2030;
    case 544u: goto L_08AD2050;
    case 545u: goto L_08AD20A4;
    case 546u: goto L_08AD20B0;
    case 547u: goto L_08AD20C4;
    case 548u: goto L_08AD20CC;
    case 549u: goto L_08AD20D4;
    case 550u: goto L_08AD20E0;
    case 551u: goto L_08AD20EC;
    case 552u: goto L_08AD20F4;
    case 553u: goto L_08AD2100;
    case 554u: goto L_08AD2108;
    case 555u: goto L_08AD211C;
    case 556u: goto L_08AD2128;
    case 557u: goto L_08AD2134;
    case 558u: goto L_08AD213C;
    case 559u: goto L_08AD2148;
    case 560u: goto L_08AD2150;
    case 561u: goto L_08AD215C;
    case 562u: goto L_08AD2164;
    case 563u: goto L_08AD216C;
    case 564u: goto L_08AD2178;
    case 565u: goto L_08AD2184;
    case 566u: goto L_08AD21A0;
    case 567u: goto L_08AD21A8;
    case 568u: goto L_08AD21B4;
    case 569u: goto L_08AD21C0;
    case 570u: goto L_08AD21CC;
    case 571u: goto L_08AD21E0;
    case 572u: goto L_08AD21EC;
    case 573u: goto L_08AD21F4;
    case 574u: goto L_08AD2200;
    case 575u: goto L_08AD220C;
    case 576u: goto L_08AD2220;
    case 577u: goto L_08AD2228;
    case 578u: goto L_08AD2234;
    case 579u: goto L_08AD2240;
    case 580u: goto L_08AD2254;
    case 581u: goto L_08AD225C;
    case 582u: goto L_08AD226C;
    case 583u: goto L_08AD2278;
    case 584u: goto L_08AD2284;
    case 585u: goto L_08AD2298;
    case 586u: goto L_08AD22A0;
    case 587u: goto L_08AD22AC;
    case 588u: goto L_08AD22B4;
    case 589u: goto L_08AD22C0;
    case 590u: goto L_08AD22C8;
    case 591u: goto L_08AD22D4;
    case 592u: goto L_08AD22DC;
    case 593u: goto L_08AD22E8;
    case 594u: goto L_08AD22F0;
    case 595u: goto L_08AD22FC;
    case 596u: goto L_08AD2304;
    case 597u: goto L_08AD2310;
    case 598u: goto L_08AD2318;
    case 599u: goto L_08AD2324;
    case 600u: goto L_08AD232C;
    case 601u: goto L_08AD2338;
    case 602u: goto L_08AD2344;
    case 603u: goto L_08AD234C;
    case 604u: goto L_08AD2358;
    case 605u: goto L_08AD2360;
    case 606u: goto L_08AD2374;
    case 607u: goto L_08AD23B0;
    case 608u: goto L_08AD23BC;
    case 609u: goto L_08AD23C8;
    case 610u: goto L_08AD23D4;
    case 611u: goto L_08AD23E4;
    case 612u: goto L_08AD23EC;
    case 613u: goto L_08AD23F8;
    case 614u: goto L_08AD2408;
    case 615u: goto L_08AD2420;
    case 616u: goto L_08AD2428;
    case 617u: goto L_08AD2430;
    case 618u: goto L_08AD2438;
    case 619u: goto L_08AD2440;
    case 620u: goto L_08AD2448;
    case 621u: goto L_08AD2450;
    case 622u: goto L_08AD2458;
    case 623u: goto L_08AD2468;
    case 624u: goto L_08AD2474;
    case 625u: goto L_08AD2480;
    case 626u: goto L_08AD2488;
    case 627u: goto L_08AD2494;
    case 628u: goto L_08AD24A0;
    case 629u: goto L_08AD24A8;
    case 630u: goto L_08AD24B0;
    case 631u: goto L_08AD24BC;
    case 632u: goto L_08AD24C4;
    case 633u: goto L_08AD24CC;
    case 634u: goto L_08AD24D4;
    case 635u: goto L_08AD24DC;
    case 636u: goto L_08AD24E4;
    case 637u: goto L_08AD24EC;
    case 638u: goto L_08AD24F4;
    case 639u: goto L_08AD24FC;
    case 640u: goto L_08AD2504;
    case 641u: goto L_08AD250C;
    case 642u: goto L_08AD2514;
    case 643u: goto L_08AD2520;
    case 644u: goto L_08AD252C;
    case 645u: goto L_08AD2538;
    case 646u: goto L_08AD2548;
    case 647u: goto L_08AD2550;
    case 648u: goto L_08AD255C;
    case 649u: goto L_08AD256C;
    case 650u: goto L_08AD2574;
    case 651u: goto L_08AD2584;
    case 652u: goto L_08AD258C;
    case 653u: goto L_08AD2594;
    case 654u: goto L_08AD259C;
    case 655u: goto L_08AD25A4;
    case 656u: goto L_08AD25AC;
    case 657u: goto L_08AD25B8;
    case 658u: goto L_08AD25C0;
    case 659u: goto L_08AD25CC;
    case 660u: goto L_08AD25D4;
    case 661u: goto L_08AD25DC;
    case 662u: goto L_08AD25E8;
    case 663u: goto L_08AD25F0;
    case 664u: goto L_08AD25F8;
    case 665u: goto L_08AD2600;
    case 666u: goto L_08AD2608;
    case 667u: goto L_08AD2610;
    case 668u: goto L_08AD2618;
    case 669u: goto L_08AD2624;
    case 670u: goto L_08AD262C;
    case 671u: goto L_08AD2638;
    case 672u: goto L_08AD2644;
    case 673u: goto L_08AD2650;
    case 674u: goto L_08AD2658;
    case 675u: goto L_08AD2660;
    case 676u: goto L_08AD266C;
    case 677u: goto L_08AD2674;
    case 678u: goto L_08AD267C;
    case 679u: goto L_08AD2684;
    case 680u: goto L_08AD268C;
    case 681u: goto L_08AD2698;
    case 682u: goto L_08AD26A4;
    case 683u: goto L_08AD26AC;
    case 684u: goto L_08AD26B4;
    case 685u: goto L_08AD26BC;
    case 686u: goto L_08AD26C4;
    case 687u: goto L_08AD26CC;
    case 688u: goto L_08AD26FC;
    case 689u: goto L_08AD27F0;
    case 690u: goto L_08AD2800;
    case 691u: goto L_08AD2880;
    case 692u: goto L_08AD2894;
    case 693u: goto L_08AD28B0;
    case 694u: goto L_08AD28EC;
    case 695u: goto L_08AD2914;
    case 696u: goto L_08AD2920;
    case 697u: goto L_08AD2930;
    case 698u: goto L_08AD2934;
    case 699u: goto L_08AD294C;
    case 700u: goto L_08AD2978;
    case 701u: goto L_08AD29B0;
    case 702u: goto L_08AD29C8;
    case 703u: goto L_08AD29DC;
    case 704u: goto L_08AD29EC;
    case 705u: goto L_08AD2A10;
    case 706u: goto L_08AD2A6C;
    case 707u: goto L_08AD2A74;
    case 708u: goto L_08AD2A7C;
    case 709u: goto L_08AD2AA0;
    case 710u: goto L_08AD2AA8;
    case 711u: goto L_08AD2AAC;
    case 712u: goto L_08AD2AD4;
    case 713u: goto L_08AD2ADC;
    case 714u: goto L_08AD2AEC;
    case 715u: goto L_08AD2AF8;
    case 716u: goto L_08AD2B2C;
    case 717u: goto L_08AD2B34;
    case 718u: goto L_08AD2B3C;
    case 719u: goto L_08AD2B44;
    case 720u: goto L_08AD2B4C;
    case 721u: goto L_08AD2B74;
    case 722u: goto L_08AD2B7C;
    case 723u: goto L_08AD2B84;
    case 724u: goto L_08AD2B8C;
    case 725u: goto L_08AD2B94;
    case 726u: goto L_08AD2BA0;
    case 727u: goto L_08AD2BA4;
    case 728u: goto L_08AD2BA8;
    case 729u: goto L_08AD2BC8;
    case 730u: goto L_08AD2C20;
    case 731u: goto L_08AD2C38;
    case 732u: goto L_08AD2C58;
    case 733u: goto L_08AD2C7C;
    case 734u: goto L_08AD2C9C;
    case 735u: goto L_08AD2CAC;
    case 736u: goto L_08AD2CC4;
    case 737u: goto L_08AD2CD0;
    case 738u: goto L_08AD2CD8;
    case 739u: goto L_08AD2CE0;
    case 740u: goto L_08AD2CE8;
    case 741u: goto L_08AD2CF4;
    case 742u: goto L_08AD2D00;
    case 743u: goto L_08AD2D0C;
    case 744u: goto L_08AD2D1C;
    case 745u: goto L_08AD2D54;
    case 746u: goto L_08AD2D5C;
    case 747u: goto L_08AD2D60;
    case 748u: goto L_08AD2D74;
    case 749u: goto L_08AD2D98;
    case 750u: goto L_08AD2DDC;
    case 751u: goto L_08AD2E1C;
    case 752u: goto L_08AD2E28;
    case 753u: goto L_08AD2E3C;
    case 754u: goto L_08AD2E5C;
    case 755u: goto L_08AD2E70;
    case 756u: goto L_08AD2E94;
    case 757u: goto L_08AD2E9C;
    case 758u: goto L_08AD2EA4;
    case 759u: goto L_08AD2EA8;
    case 760u: goto L_08AD2EBC;
    case 761u: goto L_08AD2ED4;
    case 762u: goto L_08AD2EDC;
    case 763u: goto L_08AD2EF0;
    case 764u: goto L_08AD2EFC;
    case 765u: goto L_08AD2F04;
    case 766u: goto L_08AD2F20;
    case 767u: goto L_08AD2F70;
    case 768u: goto L_08AD2F7C;
    case 769u: goto L_08AD2F84;
    case 770u: goto L_08AD2F8C;
    case 771u: goto L_08AD2F9C;
    case 772u: goto L_08AD2FD4;
    case 773u: goto L_08AD2FE0;
    case 774u: goto L_08AD2FEC;
    case 775u: goto L_08AD3004;
    case 776u: goto L_08AD300C;
    case 777u: goto L_08AD3014;
    case 778u: goto L_08AD3020;
    case 779u: goto L_08AD3028;
    case 780u: goto L_08AD3038;
    case 781u: goto L_08AD3044;
    case 782u: goto L_08AD304C;
    case 783u: goto L_08AD307C;
    case 784u: goto L_08AD3084;
    case 785u: goto L_08AD3090;
    case 786u: goto L_08AD3098;
    case 787u: goto L_08AD30A0;
    case 788u: goto L_08AD30B4;
    case 789u: goto L_08AD30C0;
    case 790u: goto L_08AD30C8;
    case 791u: goto L_08AD30D4;
    case 792u: goto L_08AD30DC;
    case 793u: goto L_08AD30F0;
    case 794u: goto L_08AD30FC;
    case 795u: goto L_08AD3134;
    case 796u: goto L_08AD3144;
    case 797u: goto L_08AD3148;
    case 798u: goto L_08AD3164;
    case 799u: goto L_08AD3170;
    case 800u: goto L_08AD3174;
    case 801u: goto L_08AD3184;
    case 802u: goto L_08AD3198;
    case 803u: goto L_08AD31F0;
    case 804u: goto L_08AD3200;
    case 805u: goto L_08AD3208;
    case 806u: goto L_08AD321C;
    case 807u: goto L_08AD3220;
    case 808u: goto L_08AD322C;
    case 809u: goto L_08AD3270;
    case 810u: goto L_08AD3284;
    case 811u: goto L_08AD3294;
    case 812u: goto L_08AD32A0;
    case 813u: goto L_08AD32AC;
    case 814u: goto L_08AD32B8;
    case 815u: goto L_08AD32BC;
    case 816u: goto L_08AD32D4;
    case 817u: goto L_08AD32E0;
    case 818u: goto L_08AD32EC;
    case 819u: goto L_08AD32F8;
    case 820u: goto L_08AD32FC;
    case 821u: goto L_08AD3304;
    case 822u: goto L_08AD330C;
    case 823u: goto L_08AD3320;
    case 824u: goto L_08AD3330;
    case 825u: goto L_08AD3340;
    case 826u: goto L_08AD3358;
    case 827u: goto L_08AD3360;
    case 828u: goto L_08AD338C;
    case 829u: goto L_08AD33C8;
    case 830u: goto L_08AD33DC;
    case 831u: goto L_08AD33F8;
    case 832u: goto L_08AD3400;
    case 833u: goto L_08AD3414;
    case 834u: goto L_08AD3438;
    case 835u: goto L_08AD3440;
    case 836u: goto L_08AD3448;
    case 837u: goto L_08AD345C;
    case 838u: goto L_08AD3480;
    case 839u: goto L_08AD3488;
    case 840u: goto L_08AD3494;
    case 841u: goto L_08AD34A0;
    case 842u: goto L_08AD34B4;
    case 843u: goto L_08AD34C4;
    case 844u: goto L_08AD34DC;
    case 845u: goto L_08AD34E8;
    case 846u: goto L_08AD34F8;
    case 847u: goto L_08AD350C;
    case 848u: goto L_08AD3518;
    case 849u: goto L_08AD3520;
    case 850u: goto L_08AD3530;
    case 851u: goto L_08AD3540;
    case 852u: goto L_08AD3580;
    case 853u: goto L_08AD3614;
    case 854u: goto L_08AD361C;
    case 855u: goto L_08AD3638;
    case 856u: goto L_08AD36AC;
    case 857u: goto L_08AD36C4;
    case 858u: goto L_08AD3710;
    case 859u: goto L_08AD3724;
    case 860u: goto L_08AD3730;
    case 861u: goto L_08AD3734;
    case 862u: goto L_08AD373C;
    case 863u: goto L_08AD3758;
    case 864u: goto L_08AD3764;
    case 865u: goto L_08AD376C;
    case 866u: goto L_08AD3784;
    case 867u: goto L_08AD3798;
    case 868u: goto L_08AD37AC;
    case 869u: goto L_08AD37B4;
    case 870u: goto L_08AD37C0;
    case 871u: goto L_08AD37C8;
    case 872u: goto L_08AD37D4;
    case 873u: goto L_08AD37F0;
    case 874u: goto L_08AD37F8;
    case 875u: goto L_08AD3804;
    case 876u: goto L_08AD380C;
    case 877u: goto L_08AD3820;
    case 878u: goto L_08AD3828;
    case 879u: goto L_08AD3850;
    case 880u: goto L_08AD38D4;
    case 881u: goto L_08AD38E8;
    case 882u: goto L_08AD3924;
    case 883u: goto L_08AD3988;
    case 884u: goto L_08AD3990;
    case 885u: goto L_08AD3998;
    case 886u: goto L_08AD39A8;
    case 887u: goto L_08AD39D0;
    case 888u: goto L_08AD39F0;
    case 889u: goto L_08AD39FC;
    case 890u: goto L_08AD3A20;
    case 891u: goto L_08AD3A28;
    case 892u: goto L_08AD3A3C;
    case 893u: goto L_08AD3A58;
    case 894u: goto L_08AD3A60;
    case 895u: goto L_08AD3A64;
    case 896u: goto L_08AD3A74;
    case 897u: goto L_08AD3A90;
    case 898u: goto L_08AD3A98;
    case 899u: goto L_08AD3AA4;
    case 900u: goto L_08AD3AA8;
    case 901u: goto L_08AD3ABC;
    case 902u: goto L_08AD3AD4;
    case 903u: goto L_08AD3ADC;
    case 904u: goto L_08AD3AEC;
    case 905u: goto L_08AD3AF0;
    case 906u: goto L_08AD3B00;
    case 907u: goto L_08AD3B18;
    case 908u: goto L_08AD3B28;
    case 909u: goto L_08AD3B30;
    case 910u: goto L_08AD3B34;
    case 911u: goto L_08AD3B40;
    case 912u: goto L_08AD3B84;
    case 913u: goto L_08AD3B90;
    case 914u: goto L_08AD3BA8;
    case 915u: goto L_08AD3BC4;
    case 916u: goto L_08AD3BCC;
    case 917u: goto L_08AD3BE0;
    case 918u: goto L_08AD3BEC;
    case 919u: goto L_08AD3BF8;
    case 920u: goto L_08AD3C1C;
    case 921u: goto L_08AD3C44;
    case 922u: goto L_08AD3C4C;
    case 923u: goto L_08AD3C60;
    case 924u: goto L_08AD3C70;
    case 925u: goto L_08AD3C9C;
    case 926u: goto L_08AD3CA4;
    case 927u: goto L_08AD3CB8;
    case 928u: goto L_08AD3CC8;
    case 929u: goto L_08AD3D18;
    case 930u: goto L_08AD3D20;
    case 931u: goto L_08AD3D34;
    case 932u: goto L_08AD3D44;
    case 933u: goto L_08AD3D68;
    case 934u: goto L_08AD3D70;
    case 935u: goto L_08AD3D84;
    case 936u: goto L_08AD3D94;
    case 937u: goto L_08AD3DAC;
    case 938u: goto L_08AD3DDC;
    case 939u: goto L_08AD3E68;
    case 940u: goto L_08AD3E70;
    case 941u: goto L_08AD3E88;
    case 942u: goto L_08AD3EA0;
    case 943u: goto L_08AD3EE8;
    case 944u: goto L_08AD3EF0;
    case 945u: goto L_08AD3F04;
    case 946u: goto L_08AD3F10;
    case 947u: goto L_08AD3F18;
    case 948u: goto L_08AD3F24;
    case 949u: goto L_08AD3F30;
    case 950u: goto L_08AD3F54;
    case 951u: goto L_08AD3F60;
    case 952u: goto L_08AD3F6C;
    case 953u: goto L_08AD3F78;
    case 954u: goto L_08AD3F84;
    case 955u: goto L_08AD3F94;
    case 956u: goto L_08AD3FA0;
    case 957u: goto L_08AD3FA8;
    case 958u: goto L_08AD3FB4;
    case 959u: goto L_08AD3FC8;
    case 960u: goto L_08AD3FD4;
    case 961u: goto L_08AD3FE0;
    case 962u: goto L_08AD3FEC;
    case 963u: goto L_08AD3FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AD0000:
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD003C;
      }
      goto L_08AD0010;
    }
L_08AD0010:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD001Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 701u, 0x0890BEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD001Cu) goto L_08AD001C;
    return;
L_08AD001C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD002Cu);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 675u, 0x0890BC08u>(ctx, &aot_mem) && ctx.pc == 0x08AD002Cu) goto L_08AD002C;
    return;
L_08AD002C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08AD0040;
      }
      goto L_08AD0034;
    }
L_08AD0034:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD0040;
      }
      goto L_08AD003C;
    }
L_08AD003C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD0040;
L_08AD0040:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0054:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5928));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD0098;
      }
      goto L_08AD007C;
    }
L_08AD007C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 0 ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 1u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AD009C;
      }
      goto L_08AD0094;
    }
L_08AD0094:
    ctx.gpr[5] = (0u | 1u);
    goto L_08AD0098;
L_08AD0098:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08AD009C;
L_08AD009C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD00AC;
      }
      goto L_08AD00A4;
    }
L_08AD00A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD0130;
      }
      goto L_08AD00AC;
    }
L_08AD00AC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD00C8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 610u, 0x0890B8D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD00C8u) goto L_08AD00C8;
    return;
L_08AD00C8:
    ctx.gpr[4] = (15733u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(22))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD0118u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 675u, 0x0890BC08u>(ctx, &aot_mem) && ctx.pc == 0x08AD0118u) goto L_08AD0118;
    return;
L_08AD0118:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AD012Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-140));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 694u, 0x0890BDECu>(ctx, &aot_mem) && ctx.pc == 0x08AD012Cu) goto L_08AD012C;
    return;
L_08AD012C:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AD0130;
L_08AD0130:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0144:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD015Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 574u, 0x0890B6CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD015Cu) goto L_08AD015C;
    return;
L_08AD015C:
    ctx.gpr[4] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD0170;
      }
      goto L_08AD0168;
    }
L_08AD0168:
    ctx.gpr[31] = (0x08AD0170u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD0054;
L_08AD0170:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD017Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 405u, 0x088BA318u>(ctx, &aot_mem) && ctx.pc == 0x08AD017Cu) goto L_08AD017C;
    return;
L_08AD017C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD018C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD01B8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0110_entry, 110u, 717u, 0x089BF724u>(ctx, &aot_mem) && ctx.pc == 0x08AD01B8u) goto L_08AD01B8;
    return;
L_08AD01B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08AD01CCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 453u, 0x088C2F78u>(ctx, &aot_mem) && ctx.pc == 0x08AD01CCu) goto L_08AD01CC;
    return;
L_08AD01CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD01D8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 675u, 0x0890BC08u>(ctx, &aot_mem) && ctx.pc == 0x08AD01D8u) goto L_08AD01D8;
    return;
L_08AD01D8:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD01F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13152));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(117)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD0220;
      }
      goto L_08AD0210;
    }
L_08AD0210:
    ctx.gpr[31] = (0x08AD0218u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 701u, 0x0890BEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0218u) goto L_08AD0218;
    return;
L_08AD0218:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0228;
      }
      goto L_08AD0220;
    }
L_08AD0220:
    ctx.gpr[31] = (0x08AD0228u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 701u, 0x0890BEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0228u) goto L_08AD0228;
    return;
L_08AD0228:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD023C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD024Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 618u, 0x0890B928u>(ctx, &aot_mem) && ctx.pc == 0x08AD024Cu) goto L_08AD024C;
    return;
L_08AD024C:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16593), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0268:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0280u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 618u, 0x0890B928u>(ctx, &aot_mem) && ctx.pc == 0x08AD0280u) goto L_08AD0280;
    return;
L_08AD0280:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16593), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD0298u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 618u, 0x0890B928u>(ctx, &aot_mem) && ctx.pc == 0x08AD0298u) goto L_08AD0298;
    return;
L_08AD0298:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16594), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD02B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD02C8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 618u, 0x0890B928u>(ctx, &aot_mem) && ctx.pc == 0x08AD02C8u) goto L_08AD02C8;
    return;
L_08AD02C8:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16596), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD02E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD02F4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 610u, 0x0890B8D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD02F4u) goto L_08AD02F4;
    return;
L_08AD02F4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16595), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0314:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0324u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 618u, 0x0890B928u>(ctx, &aot_mem) && ctx.pc == 0x08AD0324u) goto L_08AD0324;
    return;
L_08AD0324:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16597), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0340:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-20740)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD0368;
      }
      goto L_08AD0360;
    }
L_08AD0360:
    ctx.gpr[31] = (0x08AD0368u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0368u) goto L_08AD0368;
    return;
L_08AD0368:
    ctx.gpr[31] = (0x08AD0370u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 312u, 0x08A09410u>(ctx, &aot_mem) && ctx.pc == 0x08AD0370u) goto L_08AD0370;
    return;
L_08AD0370:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD0380u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 675u, 0x0890BC08u>(ctx, &aot_mem) && ctx.pc == 0x08AD0380u) goto L_08AD0380;
    return;
L_08AD0380:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0398:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD03B8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 610u, 0x0890B8D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD03B8u) goto L_08AD03B8;
    return;
L_08AD03B8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5928));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AD03D0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 297u, 0x088A9464u>(ctx, &aot_mem) && ctx.pc == 0x08AD03D0u) goto L_08AD03D0;
    return;
L_08AD03D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD03DCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 701u, 0x0890BEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD03DCu) goto L_08AD03DC;
    return;
L_08AD03DC:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD03F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0404u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 618u, 0x0890B928u>(ctx, &aot_mem) && ctx.pc == 0x08AD0404u) goto L_08AD0404;
    return;
L_08AD0404:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16598), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0420:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    ctx.gpr[19] = (2232u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(5928));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0454u);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-5752))))));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD0454u) goto L_08AD0454;
    return;
L_08AD0454:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD048C;
      }
      goto L_08AD0460;
    }
L_08AD0460:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9628));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-9612));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-6400));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    goto L_08AD048C;
L_08AD048C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD04A0;
      }
      goto L_08AD0494;
    }
L_08AD0494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AD04A0;
L_08AD04A0:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD04B0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 240u, 0x088A90D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD04B0u) goto L_08AD04B0;
    return;
L_08AD04B0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD04D4;
      }
      goto L_08AD04BC;
    }
L_08AD04BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD04D4;
      }
      goto L_08AD04CC;
    }
L_08AD04CC:
    ctx.gpr[31] = (0x08AD04D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD04D4u) goto L_08AD04D4;
    return;
L_08AD04D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08AD04F0;
    }
    goto L_08AD04E0;
L_08AD04E0:
    ctx.gpr[31] = (0x08AD04E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 324u, 0x08AF97D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD04E8u) goto L_08AD04E8;
    return;
L_08AD04E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08AD04F0;
L_08AD04F0:
    ctx.gpr[31] = (0x08AD04F8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 572u, 0x0890B670u>(ctx, &aot_mem) && ctx.pc == 0x08AD04F8u) goto L_08AD04F8;
    return;
L_08AD04F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD0514;
      }
      goto L_08AD0504;
    }
L_08AD0504:
    ctx.gpr[31] = (0x08AD050Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 324u, 0x08AF97D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD050Cu) goto L_08AD050C;
    return;
L_08AD050C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-21088)));
    ctx.gpr[6] = (2230u << 16u);
    goto L_08AD0514;
L_08AD0514:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD0528u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-29812));
    if (rt.invoke_chained_direct<&recomp_unit_0145_entry, 145u, 488u, 0x08A4B984u>(ctx, &aot_mem) && ctx.pc == 0x08AD0528u) goto L_08AD0528;
    return;
L_08AD0528:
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
L_08AD0544:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29868)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29872)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[16] / ctx.fpr[15];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[17];
    ctx.gpr[5] = (16014u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 14571u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[16] / ctx.fpr[12];
    ctx.gpr[12] = (2230u << 16u);
    ctx.gpr[7] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-29864), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[8] = (2230u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-29844)));
    ctx.gpr[13] = (2230u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-29832)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[13] + static_cast<std::uint32_t>(-29836)));
    ctx.gpr[9] = (16281u << 16u);
    ctx.gpr[12] = (2230u << 16u);
    ctx.gpr[6] = (2229u << 16u);
    ctx.gpr[7] = (ctx.gpr[9] | 39322u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-29828), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (2230u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(-29312)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-29856), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[10] = (16268u << 16u);
    ctx.gpr[3] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(-29820), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[8] = (ctx.gpr[10] | 52429u);
    aot_mem.aot_store8(ctx.gpr[3] + static_cast<std::uint32_t>(-5752), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(-5752)));
    ctx.gpr[15] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(-29312), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[11] = (16672u << 16u);
    aot_mem.aot_store32(ctx.gpr[15] + static_cast<std::uint32_t>(-29860), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[11]);
    ctx.gpr[2] = (15744u << 16u);
    ctx.gpr[14] = (2232u << 16u);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (2227u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[10] << 2u);
    ctx.gpr[6] = (ctx.gpr[14] + static_cast<std::uint32_t>(6200));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12764));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[24] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[25] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(-29852), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(-29848), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-29840), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[8]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-29824), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(-29816), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0690:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[11]);
    ctx.gpr[2] = (0u | 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD06BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-336));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD06F8u);
    ctx.gpr[6] = (0u | 256u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AD06F8u) goto L_08AD06F8;
    return;
L_08AD06F8:
    ctx.gpr[18] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-21096));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD071Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12736));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 809u, 0x08AFB7ECu>(ctx, &aot_mem) && ctx.pc == 0x08AD071Cu) goto L_08AD071C;
    return;
L_08AD071C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD072Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12712));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 809u, 0x08AFB7ECu>(ctx, &aot_mem) && ctx.pc == 0x08AD072Cu) goto L_08AD072C;
    return;
L_08AD072C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AD0740u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12700));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 499u, 0x08966278u>(ctx, &aot_mem) && ctx.pc == 0x08AD0740u) goto L_08AD0740;
    return;
L_08AD0740:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD078C;
      }
      goto L_08AD074C;
    }
L_08AD074C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD0758u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12696));
    goto L_08AD0690;
L_08AD0758:
    ctx.gpr[4] = (2277u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 64u);
    ctx.gpr[31] = (0x08AD076Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6192));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 394u, 0x08AED618u>(ctx, &aot_mem) && ctx.pc == 0x08AD076Cu) goto L_08AD076C;
    return;
L_08AD076C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD0988;
      }
      goto L_08AD0778;
    }
L_08AD0778:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AD0784u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5632));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0784u) goto L_08AD0784;
    return;
L_08AD0784:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0988;
      }
      goto L_08AD078C;
    }
L_08AD078C:
    ctx.gpr[21] = (2227u << 16u);
    ctx.gpr[20] = (2232u << 16u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    ctx.gpr[23] = (0u | 16603u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-12668));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(5632));
    goto L_08AD07A4;
L_08AD07A4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[31] = (0x08AD07B4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 535u, 0x08966488u>(ctx, &aot_mem) && ctx.pc == 0x08AD07B4u) goto L_08AD07B4;
    return;
L_08AD07B4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD07C0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 583u, 0x08AEE128u>(ctx, &aot_mem) && ctx.pc == 0x08AD07C0u) goto L_08AD07C0;
    return;
L_08AD07C0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD07A4;
      }
      goto L_08AD07CC;
    }
L_08AD07CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD07F4;
      }
      goto L_08AD07E0;
    }
L_08AD07E0:
    ctx.gpr[31] = (0x08AD07E8u);
    // nop
    ctx.pc = 0x08B0BE3Cu;
    return;
L_08AD07E8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD07FC;
      }
      goto L_08AD07F4;
    }
L_08AD07F4:
    ctx.gpr[31] = (0x08AD07FCu);
    // nop
    ctx.pc = 0x08B0BE44u;
    return;
L_08AD07FC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 48 ? 1u : 0u);
    goto L_08AD0810;
L_08AD0810:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD0820;
      }
      goto L_08AD0818;
    }
L_08AD0818:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0830;
      }
      goto L_08AD0820;
    }
L_08AD0820:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD0810;
      }
      goto L_08AD0830;
    }
L_08AD0830:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-32));
    goto L_08AD0834;
L_08AD0834:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 58 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD0920;
      }
      goto L_08AD083C;
    }
L_08AD083C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0920;
      }
      goto L_08AD0844;
    }
L_08AD0844:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[5] = (ctx.gpr[5] << 24u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AD08C0;
      }
      goto L_08AD085C;
    }
L_08AD085C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[7]);
    ctx.gpr[31] = (0x08AD0874u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 814u, 0x08AA3D54u>(ctx, &aot_mem) && ctx.pc == 0x08AD0874u) goto L_08AD0874;
    return;
L_08AD0874:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[7] = (ctx.gpr[2] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-32));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
      if (branch_taken) {
          goto L_08AD08E8;
      }
      goto L_08AD0890;
    }
L_08AD0890:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD08ACu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 715u, 0x08AA3578u>(ctx, &aot_mem) && ctx.pc == 0x08AD08ACu) goto L_08AD08AC;
    return;
L_08AD08AC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-32));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
      if (branch_taken) {
          goto L_08AD08E8;
      }
      goto L_08AD08C0;
    }
L_08AD08C0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[8]);
    ctx.gpr[31] = (0x08AD08D4u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 698u, 0x08AA3474u>(ctx, &aot_mem) && ctx.pc == 0x08AD08D4u) goto L_08AD08D4;
    return;
L_08AD08D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[2]);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    goto L_08AD08E8;
L_08AD08E8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 48 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD0834;
      }
      goto L_08AD0920;
    }
L_08AD0920:
    ctx.gpr[31] = (0x08AD0928u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 244u, 0x08AECC80u>(ctx, &aot_mem) && ctx.pc == 0x08AD0928u) goto L_08AD0928;
    return;
L_08AD0928:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[16] == ctx.gpr[23]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
        goto L_08AD0964;
    }
    goto L_08AD0934;
L_08AD0934:
    ctx.gpr[19] = (2227u << 16u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-12652));
    goto L_08AD0940;
L_08AD0940:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD0950u);
    ctx.gpr[6] = (0u | 16603u);
    goto L_08AD0690;
L_08AD0950:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 50 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0940;
      }
      goto L_08AD0960;
    }
L_08AD0960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    goto L_08AD0964;
L_08AD0964:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD0974;
      }
      goto L_08AD096C;
    }
L_08AD096C:
    ctx.gpr[31] = (0x08AD0974u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0974u) goto L_08AD0974;
    return;
L_08AD0974:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD0988;
      }
      goto L_08AD0980;
    }
L_08AD0980:
    ctx.gpr[31] = (0x08AD0988u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 741u, 0x08AA372Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0988u) goto L_08AD0988;
    return;
L_08AD0988:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(316)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(320)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(324)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(328)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(332)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD09B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD09C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 187u, 0x088B9024u>(ctx, &aot_mem) && ctx.pc == 0x08AD09C4u) goto L_08AD09C4;
    return;
L_08AD09C4:
    ctx.gpr[31] = (0x08AD09CCu);
    ctx.gpr[4] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 332u, 0x08A8A228u>(ctx, &aot_mem) && ctx.pc == 0x08AD09CCu) goto L_08AD09CC;
    return;
L_08AD09CC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[31] = (0x08AD09DCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12584));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 384u, 0x08AF9AECu>(ctx, &aot_mem) && ctx.pc == 0x08AD09DCu) goto L_08AD09DC;
    return;
L_08AD09DC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[31] = (0x08AD09ECu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12564));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 384u, 0x08AF9AECu>(ctx, &aot_mem) && ctx.pc == 0x08AD09ECu) goto L_08AD09EC;
    return;
L_08AD09EC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[31] = (0x08AD09FCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12540));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 384u, 0x08AF9AECu>(ctx, &aot_mem) && ctx.pc == 0x08AD09FCu) goto L_08AD09FC;
    return;
L_08AD09FC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[31] = (0x08AD0A0Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12520));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 384u, 0x08AF9AECu>(ctx, &aot_mem) && ctx.pc == 0x08AD0A0Cu) goto L_08AD0A0C;
    return;
L_08AD0A0C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[31] = (0x08AD0A1Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12496));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 384u, 0x08AF9AECu>(ctx, &aot_mem) && ctx.pc == 0x08AD0A1Cu) goto L_08AD0A1C;
    return;
L_08AD0A1C:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0A2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0A44u);
    // nop
    goto L_08AD06BC;
L_08AD0A44:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[31] = (0x08AD0A5Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 256u, 0x08839190u>(ctx, &aot_mem) && ctx.pc == 0x08AD0A5Cu) goto L_08AD0A5C;
    return;
L_08AD0A5C:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(-7768));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AD0B14;
      }
      goto L_08AD0A70;
    }
L_08AD0A70:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (17658u << 16u);
    ctx.gpr[31] = (0x08AD0A80u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 603u, 0x088735A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0A80u) goto L_08AD0A80;
    return;
L_08AD0A80:
    ctx.gpr[5] = (16230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 26214u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD0A94u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 597u, 0x08873550u>(ctx, &aot_mem) && ctx.pc == 0x08AD0A94u) goto L_08AD0A94;
    return;
L_08AD0A94:
    ctx.gpr[6] = (16179u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 13107u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (16298u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 43691u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD0AB8u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 276u, 0x08839298u>(ctx, &aot_mem) && ctx.pc == 0x08AD0AB8u) goto L_08AD0AB8;
    return;
L_08AD0AB8:
    ctx.gpr[4] = (17948u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (50716u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 16384u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AD0AF0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 4u, 0x088780F4u>(ctx, &aot_mem) && ctx.pc == 0x08AD0AF0u) goto L_08AD0AF0;
    return;
L_08AD0AF0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-7768), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08AD0B1C;
      }
      goto L_08AD0B00;
    }
L_08AD0B00:
    ctx.gpr[31] = (0x08AD0B08u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 243u, 0x0883910Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0B08u) goto L_08AD0B08;
    return;
L_08AD0B08:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD0BDC;
      }
      goto L_08AD0B14;
    }
L_08AD0B14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD0BDC;
      }
      goto L_08AD0B1C;
    }
L_08AD0B1C:
    ctx.gpr[31] = (0x08AD0B24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 7u, 0x08878118u>(ctx, &aot_mem) && ctx.pc == 0x08AD0B24u) goto L_08AD0B24;
    return;
L_08AD0B24:
    ctx.gpr[31] = (0x08AD0B2Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-7768)));
    if (rt.invoke_chained_direct<&recomp_unit_0050_entry, 50u, 419u, 0x088CF370u>(ctx, &aot_mem) && ctx.pc == 0x08AD0B2Cu) goto L_08AD0B2C;
    return;
L_08AD0B2C:
    ctx.gpr[31] = (0x08AD0B34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0146_entry, 146u, 214u, 0x08A4CE18u>(ctx, &aot_mem) && ctx.pc == 0x08AD0B34u) goto L_08AD0B34;
    return;
L_08AD0B34:
    ctx.gpr[31] = (0x08AD0B3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 245u, 0x08925B68u>(ctx, &aot_mem) && ctx.pc == 0x08AD0B3Cu) goto L_08AD0B3C;
    return;
L_08AD0B3C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12476));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12464));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12452));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12440));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12428));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD0B9Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD0B9Cu) goto L_08AD0B9C;
    return;
L_08AD0B9C:
    ctx.gpr[31] = (0x08AD0BA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 609u, 0x0886B3CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0BA4u) goto L_08AD0BA4;
    return;
L_08AD0BA4:
    ctx.gpr[31] = (0x08AD0BACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0074_entry, 74u, 571u, 0x0892F91Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0BACu) goto L_08AD0BAC;
    return;
L_08AD0BAC:
    ctx.gpr[4] = (2275u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(2016));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD0BC0u);
    ctx.gpr[5] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD0BC0u) goto L_08AD0BC0;
    return;
L_08AD0BC0:
    ctx.gpr[31] = (0x08AD0BC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 32u, 0x08A54404u>(ctx, &aot_mem) && ctx.pc == 0x08AD0BC8u) goto L_08AD0BC8;
    return;
L_08AD0BC8:
    ctx.gpr[31] = (0x08AD0BD0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 56u, 0x0898858Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0BD0u) goto L_08AD0BD0;
    return;
L_08AD0BD0:
    ctx.gpr[31] = (0x08AD0BD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0BD8u) goto L_08AD0BD8;
    return;
L_08AD0BD8:
    ctx.gpr[2] = (0u | 1u);
    goto L_08AD0BDC;
L_08AD0BDC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0BF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0C3C;
      }
      goto L_08AD0C14;
    }
L_08AD0C14:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD0C20u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD0C20u) goto L_08AD0C20;
    return;
L_08AD0C20:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0C38;
      }
      goto L_08AD0C2C;
    }
L_08AD0C2C:
    ctx.gpr[31] = (0x08AD0C34u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0C34u) goto L_08AD0C34;
    return;
L_08AD0C34:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD0C38;
L_08AD0C38:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08AD0C3C;
L_08AD0C3C:
    ctx.gpr[31] = (0x08AD0C44u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24636)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 442u, 0x08913D64u>(ctx, &aot_mem) && ctx.pc == 0x08AD0C44u) goto L_08AD0C44;
    return;
L_08AD0C44:
    ctx.gpr[31] = (0x08AD0C4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 699u, 0x0891B228u>(ctx, &aot_mem) && ctx.pc == 0x08AD0C4Cu) goto L_08AD0C4C;
    return;
L_08AD0C4C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD0C58u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(21140)));
    if (rt.invoke_chained_direct<&recomp_unit_0051_entry, 51u, 34u, 0x088D05A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD0C58u) goto L_08AD0C58;
    return;
L_08AD0C58:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD0C64u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 90u, 0x088646B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD0C64u) goto L_08AD0C64;
    return;
L_08AD0C64:
    ctx.gpr[2] = (0u | 1u);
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
L_08AD0C80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD0C9Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 104u, 0x088647A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0C9Cu) goto L_08AD0C9C;
    return;
L_08AD0C9C:
    ctx.gpr[31] = (0x08AD0CA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 337u, 0x08AB9C10u>(ctx, &aot_mem) && ctx.pc == 0x08AD0CA4u) goto L_08AD0CA4;
    return;
L_08AD0CA4:
    ctx.gpr[16] = (2233u << 16u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-25904));
    goto L_08AD0CB0;
L_08AD0CB0:
    ctx.gpr[4] = (ctx.gpr[17] << 7u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[17] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD0CCCu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 238u, 0x089D5C38u>(ctx, &aot_mem) && ctx.pc == 0x08AD0CCCu) goto L_08AD0CCC;
    return;
L_08AD0CCC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] << 16u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0CB0;
      }
      goto L_08AD0CE4;
    }
L_08AD0CE4:
    ctx.gpr[31] = (0x08AD0CECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 525u, 0x08942348u>(ctx, &aot_mem) && ctx.pc == 0x08AD0CECu) goto L_08AD0CEC;
    return;
L_08AD0CEC:
    ctx.gpr[31] = (0x08AD0CF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 683u, 0x0893B7C4u>(ctx, &aot_mem) && ctx.pc == 0x08AD0CF4u) goto L_08AD0CF4;
    return;
L_08AD0CF4:
    ctx.gpr[31] = (0x08AD0CFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 313u, 0x089E1BB8u>(ctx, &aot_mem) && ctx.pc == 0x08AD0CFCu) goto L_08AD0CFC;
    return;
L_08AD0CFC:
    ctx.gpr[31] = (0x08AD0D04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0119_entry, 119u, 319u, 0x089E1C40u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D04u) goto L_08AD0D04;
    return;
L_08AD0D04:
    ctx.gpr[31] = (0x08AD0D0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 9u, 0x088C0218u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D0Cu) goto L_08AD0D0C;
    return;
L_08AD0D0C:
    ctx.gpr[31] = (0x08AD0D14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 91u, 0x08A8C6E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D14u) goto L_08AD0D14;
    return;
L_08AD0D14:
    ctx.gpr[31] = (0x08AD0D1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 717u, 0x0891B390u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D1Cu) goto L_08AD0D1C;
    return;
L_08AD0D1C:
    ctx.gpr[31] = (0x08AD0D24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 377u, 0x089C5934u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D24u) goto L_08AD0D24;
    return;
L_08AD0D24:
    ctx.gpr[31] = (0x08AD0D2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0089_entry, 89u, 136u, 0x08968CF0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D2Cu) goto L_08AD0D2C;
    return;
L_08AD0D2C:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AD0D3Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4640));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 408u, 0x08AD9B50u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D3Cu) goto L_08AD0D3C;
    return;
L_08AD0D3C:
    ctx.gpr[31] = (0x08AD0D44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 578u, 0x089D2590u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D44u) goto L_08AD0D44;
    return;
L_08AD0D44:
    ctx.gpr[31] = (0x08AD0D4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 422u, 0x08AE9CF0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D4Cu) goto L_08AD0D4C;
    return;
L_08AD0D4C:
    ctx.gpr[31] = (0x08AD0D54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0136_entry, 136u, 267u, 0x08A257C4u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D54u) goto L_08AD0D54;
    return;
L_08AD0D54:
    ctx.gpr[31] = (0x08AD0D5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 320u, 0x08825FCCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0D5Cu) goto L_08AD0D5C;
    return;
L_08AD0D5C:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[31] = (0x08AD0D68u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-15124)));
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 527u, 0x08B0B4F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D68u) goto L_08AD0D68;
    return;
L_08AD0D68:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[31] = (0x08AD0D74u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-15120)));
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 531u, 0x08B0B548u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D74u) goto L_08AD0D74;
    return;
L_08AD0D74:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[31] = (0x08AD0D80u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-15108)));
    if (rt.invoke_chained_direct<&recomp_unit_0193_entry, 193u, 535u, 0x08B0B5A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0D80u) goto L_08AD0D80;
    return;
L_08AD0D80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0D94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0DB8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12416));
    goto L_08AD0690;
L_08AD0DB8:
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[6] = (2229u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD0DE8u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD0DE8u) goto L_08AD0DE8;
    return;
L_08AD0DE8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AD0E00u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0E00u) goto L_08AD0E00;
    return;
L_08AD0E00:
    ctx.gpr[31] = (0x08AD0E08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 699u, 0x0891B228u>(ctx, &aot_mem) && ctx.pc == 0x08AD0E08u) goto L_08AD0E08;
    return;
L_08AD0E08:
    ctx.gpr[31] = (0x08AD0E10u);
    // nop
    goto L_08AD3820;
L_08AD0E10:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[18] = (2232u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16692), static_cast<std::uint8_t>(0u));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(13152));
    ctx.gpr[31] = (0x08AD0E28u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 130u, 0x08908F9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0E28u) goto L_08AD0E28;
    return;
L_08AD0E28:
    ctx.gpr[17] = (2233u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-4640));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1133)));
    ctx.gpr[16] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7915));
      if (branch_taken) {
          goto L_08AD0E48;
      }
      goto L_08AD0E40;
    }
L_08AD0E40:
    ctx.gpr[31] = (0x08AD0E48u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 178u, 0x088B0F64u>(ctx, &aot_mem) && ctx.pc == 0x08AD0E48u) goto L_08AD0E48;
    return;
L_08AD0E48:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1133)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[31] = (0x08AD0E58u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD0F94;
L_08AD0E58:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD0F44;
      }
      goto L_08AD0E64;
    }
L_08AD0E64:
    ctx.gpr[31] = (0x08AD0E6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 133u, 0x088B0D28u>(ctx, &aot_mem) && ctx.pc == 0x08AD0E6Cu) goto L_08AD0E6C;
    return;
L_08AD0E6C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD0EA8;
      }
      goto L_08AD0E78;
    }
L_08AD0E78:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7956)));
    ctx.gpr[31] = (0x08AD0E88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 149u, 0x08864AB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0E88u) goto L_08AD0E88;
    return;
L_08AD0E88:
    ctx.gpr[31] = (0x08AD0E90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 729u, 0x0896F8F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0E90u) goto L_08AD0E90;
    return;
L_08AD0E90:
    ctx.gpr[31] = (0x08AD0E98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 461u, 0x089165ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD0E98u) goto L_08AD0E98;
    return;
L_08AD0E98:
    ctx.gpr[31] = (0x08AD0EA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 305u, 0x08AA5738u>(ctx, &aot_mem) && ctx.pc == 0x08AD0EA0u) goto L_08AD0EA0;
    return;
L_08AD0EA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0F44;
      }
      goto L_08AD0EA8;
    }
L_08AD0EA8:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-5751)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD0F04;
      }
      goto L_08AD0EB8;
    }
L_08AD0EB8:
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-5751), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD0ED0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 390u, 0x088EE848u>(ctx, &aot_mem) && ctx.pc == 0x08AD0ED0u) goto L_08AD0ED0;
    return;
L_08AD0ED0:
    ctx.gpr[31] = (0x08AD0ED8u);
    // nop
    goto L_08AD0C80;
L_08AD0ED8:
    ctx.gpr[31] = (0x08AD0EE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 718u, 0x0891B398u>(ctx, &aot_mem) && ctx.pc == 0x08AD0EE0u) goto L_08AD0EE0;
    return;
L_08AD0EE0:
    ctx.gpr[31] = (0x08AD0EE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 699u, 0x0891B228u>(ctx, &aot_mem) && ctx.pc == 0x08AD0EE8u) goto L_08AD0EE8;
    return;
L_08AD0EE8:
    ctx.gpr[31] = (0x08AD0EF0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AD0F94;
L_08AD0EF0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD0EFCu);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-7148), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 466u, 0x08A8E308u>(ctx, &aot_mem) && ctx.pc == 0x08AD0EFCu) goto L_08AD0EFC;
    return;
L_08AD0EFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD0F44;
      }
      goto L_08AD0F04;
    }
L_08AD0F04:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD0F18u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 390u, 0x088EE848u>(ctx, &aot_mem) && ctx.pc == 0x08AD0F18u) goto L_08AD0F18;
    return;
L_08AD0F18:
    ctx.gpr[31] = (0x08AD0F20u);
    // nop
    goto L_08AD0C80;
L_08AD0F20:
    ctx.gpr[31] = (0x08AD0F28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 718u, 0x0891B398u>(ctx, &aot_mem) && ctx.pc == 0x08AD0F28u) goto L_08AD0F28;
    return;
L_08AD0F28:
    ctx.gpr[31] = (0x08AD0F30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 699u, 0x0891B228u>(ctx, &aot_mem) && ctx.pc == 0x08AD0F30u) goto L_08AD0F30;
    return;
L_08AD0F30:
    ctx.gpr[31] = (0x08AD0F38u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08AD0F94;
L_08AD0F38:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD0F44u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-7148), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 466u, 0x08A8E308u>(ctx, &aot_mem) && ctx.pc == 0x08AD0F44u) goto L_08AD0F44;
    return;
L_08AD0F44:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD0F50u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1133), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 719u, 0x0891B3ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD0F50u) goto L_08AD0F50;
    return;
L_08AD0F50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD0F5Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 151u, 0x08864AD0u>(ctx, &aot_mem) && ctx.pc == 0x08AD0F5Cu) goto L_08AD0F5C;
    return;
L_08AD0F5C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16593), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16594), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD0F78u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12388));
    goto L_08AD0690;
L_08AD0F78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD0F94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD0FBCu);
    ctx.gpr[4] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 54u, 0x0883C330u>(ctx, &aot_mem) && ctx.pc == 0x08AD0FBCu) goto L_08AD0FBC;
    return;
L_08AD0FBC:
    ctx.gpr[31] = (0x08AD0FC4u);
    ctx.gpr[19] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 63u, 0x08A8C4DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD0FC4u) goto L_08AD0FC4;
    return;
L_08AD0FC4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.gpr[31] = (0x08AD0FD4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 130u, 0x08908F9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0FD4u) goto L_08AD0FD4;
    return;
L_08AD0FD4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7768));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD0FE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 292u, 0x088EE08Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD0FE8u) goto L_08AD0FE8;
    return;
L_08AD0FE8:
    ctx.gpr[31] = (0x08AD0FF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 72u, 0x08A28A54u>(ctx, &aot_mem) && ctx.pc == 0x08AD0FF0u) goto L_08AD0FF0;
    return;
L_08AD0FF0:
    ctx.gpr[31] = (0x08AD0FF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 561u, 0x08932D58u>(ctx, &aot_mem) && ctx.pc == 0x08AD0FF8u) goto L_08AD0FF8;
    return;
L_08AD0FF8:
    ctx.gpr[31] = (0x08AD1000u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 149u, 0x0883CA74u>(ctx, &aot_mem) && ctx.pc == 0x08AD1000u) goto L_08AD1000;
    return;
L_08AD1000:
    ctx.gpr[31] = (0x08AD1008u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 176u, 0x08878EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1008u) goto L_08AD1008;
    return;
L_08AD1008:
    ctx.gpr[31] = (0x08AD1010u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0136_entry, 136u, 181u, 0x08A24DA4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1010u) goto L_08AD1010;
    return;
L_08AD1010:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD101Cu);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-6955), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 417u, 0x0898673Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD101Cu) goto L_08AD101C;
    return;
L_08AD101C:
    ctx.gpr[31] = (0x08AD1024u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 619u, 0x08966B18u>(ctx, &aot_mem) && ctx.pc == 0x08AD1024u) goto L_08AD1024;
    return;
L_08AD1024:
    ctx.gpr[31] = (0x08AD102Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 31u, 0x089EC328u>(ctx, &aot_mem) && ctx.pc == 0x08AD102Cu) goto L_08AD102C;
    return;
L_08AD102C:
    ctx.gpr[4] = (17136u << 16u);
    ctx.gpr[31] = (0x08AD1038u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 162u, 0x0883CBECu>(ctx, &aot_mem) && ctx.pc == 0x08AD1038u) goto L_08AD1038;
    return;
L_08AD1038:
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[18] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-7708), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20244)));
    ctx.gpr[16] = (2275u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2016));
      if (branch_taken) {
          goto L_08AD1064;
      }
      goto L_08AD105C;
    }
L_08AD105C:
    ctx.gpr[31] = (0x08AD1064u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 466u, 0x08AFDEF0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1064u) goto L_08AD1064;
    return;
L_08AD1064:
    ctx.gpr[31] = (0x08AD106Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20244)));
    if (rt.invoke_chained_direct<&recomp_unit_0083_entry, 83u, 7u, 0x0895009Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD106Cu) goto L_08AD106C;
    return;
L_08AD106C:
    ctx.gpr[31] = (0x08AD1074u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 814u, 0x089C750Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1074u) goto L_08AD1074;
    return;
L_08AD1074:
    ctx.gpr[31] = (0x08AD107Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 843u, 0x089C7710u>(ctx, &aot_mem) && ctx.pc == 0x08AD107Cu) goto L_08AD107C;
    return;
L_08AD107C:
    ctx.gpr[31] = (0x08AD1084u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 843u, 0x089C7710u>(ctx, &aot_mem) && ctx.pc == 0x08AD1084u) goto L_08AD1084;
    return;
L_08AD1084:
    ctx.gpr[31] = (0x08AD108Cu);
    ctx.gpr[4] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 843u, 0x089C7710u>(ctx, &aot_mem) && ctx.pc == 0x08AD108Cu) goto L_08AD108C;
    return;
L_08AD108C:
    ctx.gpr[31] = (0x08AD1094u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD1094u) goto L_08AD1094;
    return;
L_08AD1094:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD10A0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29328), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 509u, 0x08A9247Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD10A0u) goto L_08AD10A0;
    return;
L_08AD10A0:
    ctx.gpr[31] = (0x08AD10A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0019_entry, 19u, 113u, 0x08850C0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD10A8u) goto L_08AD10A8;
    return;
L_08AD10A8:
    ctx.gpr[31] = (0x08AD10B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 228u, 0x08A9D154u>(ctx, &aot_mem) && ctx.pc == 0x08AD10B0u) goto L_08AD10B0;
    return;
L_08AD10B0:
    ctx.gpr[17] = (2233u << 16u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-25904));
    goto L_08AD10BC;
L_08AD10BC:
    ctx.gpr[4] = (ctx.gpr[18] << 7u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[18] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08AD10D8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 238u, 0x089D5C38u>(ctx, &aot_mem) && ctx.pc == 0x08AD10D8u) goto L_08AD10D8;
    return;
L_08AD10D8:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[18] = (ctx.gpr[4] << 16u);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD10BC;
      }
      goto L_08AD10F0;
    }
L_08AD10F0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD10FCu);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-7916), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 504u, 0x08932770u>(ctx, &aot_mem) && ctx.pc == 0x08AD10FCu) goto L_08AD10FC;
    return;
L_08AD10FC:
    ctx.gpr[31] = (0x08AD1104u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 668u, 0x08806B98u>(ctx, &aot_mem) && ctx.pc == 0x08AD1104u) goto L_08AD1104;
    return;
L_08AD1104:
    ctx.gpr[4] = (2274u << 16u);
    ctx.gpr[31] = (0x08AD1110u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(19568));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 41u, 0x089302C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1110u) goto L_08AD1110;
    return;
L_08AD1110:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD111Cu);
    ctx.gpr[5] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD111Cu) goto L_08AD111C;
    return;
L_08AD111C:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1138;
      }
      goto L_08AD112C;
    }
L_08AD112C:
    ctx.gpr[31] = (0x08AD1134u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 409u, 0x08961E20u>(ctx, &aot_mem) && ctx.pc == 0x08AD1134u) goto L_08AD1134;
    return;
L_08AD1134:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08AD1138;
L_08AD1138:
    ctx.gpr[31] = (0x08AD1140u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 619u, 0x08AC3B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1140u) goto L_08AD1140;
    return;
L_08AD1140:
    ctx.gpr[31] = (0x08AD1148u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1148u) goto L_08AD1148;
    return;
L_08AD1148:
    ctx.gpr[31] = (0x08AD1150u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 699u, 0x0891B228u>(ctx, &aot_mem) && ctx.pc == 0x08AD1150u) goto L_08AD1150;
    return;
L_08AD1150:
    ctx.gpr[31] = (0x08AD1158u);
    // nop
    goto L_08AD2D74;
L_08AD1158:
    ctx.gpr[31] = (0x08AD1160u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 547u, 0x08A434BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1160u) goto L_08AD1160;
    return;
L_08AD1160:
    ctx.gpr[31] = (0x08AD1168u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 598u, 0x08ABB6C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1168u) goto L_08AD1168;
    return;
L_08AD1168:
    ctx.gpr[31] = (0x08AD1170u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 642u, 0x089176A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1170u) goto L_08AD1170;
    return;
L_08AD1170:
    ctx.gpr[31] = (0x08AD1178u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 69u, 0x08A812F8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1178u) goto L_08AD1178;
    return;
L_08AD1178:
    ctx.gpr[31] = (0x08AD1180u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 301u, 0x08A829A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1180u) goto L_08AD1180;
    return;
L_08AD1180:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1190;
      }
      goto L_08AD1188;
    }
L_08AD1188:
    ctx.gpr[31] = (0x08AD1190u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 675u, 0x0893B6B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1190u) goto L_08AD1190;
    return;
L_08AD1190:
    ctx.gpr[31] = (0x08AD1198u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 306u, 0x08825E64u>(ctx, &aot_mem) && ctx.pc == 0x08AD1198u) goto L_08AD1198;
    return;
L_08AD1198:
    ctx.gpr[31] = (0x08AD11A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 114u, 0x089F8E28u>(ctx, &aot_mem) && ctx.pc == 0x08AD11A0u) goto L_08AD11A0;
    return;
L_08AD11A0:
    ctx.gpr[31] = (0x08AD11A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 679u, 0x0886BB00u>(ctx, &aot_mem) && ctx.pc == 0x08AD11A8u) goto L_08AD11A8;
    return;
L_08AD11A8:
    ctx.gpr[31] = (0x08AD11B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 416u, 0x08ABA358u>(ctx, &aot_mem) && ctx.pc == 0x08AD11B0u) goto L_08AD11B0;
    return;
L_08AD11B0:
    ctx.gpr[31] = (0x08AD11B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 87u, 0x08998728u>(ctx, &aot_mem) && ctx.pc == 0x08AD11B8u) goto L_08AD11B8;
    return;
L_08AD11B8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD11C4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12352));
    goto L_08AD0690;
L_08AD11C4:
    ctx.gpr[31] = (0x08AD11CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 365u, 0x0897A83Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD11CCu) goto L_08AD11CC;
    return;
L_08AD11CC:
    ctx.gpr[31] = (0x08AD11D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 305u, 0x08AA5738u>(ctx, &aot_mem) && ctx.pc == 0x08AD11D4u) goto L_08AD11D4;
    return;
L_08AD11D4:
    ctx.gpr[31] = (0x08AD11DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 729u, 0x0896F8F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD11DCu) goto L_08AD11DC;
    return;
L_08AD11DC:
    ctx.gpr[31] = (0x08AD11E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 461u, 0x089165ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD11E4u) goto L_08AD11E4;
    return;
L_08AD11E4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD11F0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12312));
    goto L_08AD0690;
L_08AD11F0:
    ctx.gpr[31] = (0x08AD11F8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD11F8u) goto L_08AD11F8;
    return;
L_08AD11F8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD1204u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 643u, 0x08A96BF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1204u) goto L_08AD1204;
    return;
L_08AD1204:
    ctx.gpr[31] = (0x08AD120Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD120Cu) goto L_08AD120C;
    return;
L_08AD120C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD1218u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 643u, 0x08A96BF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1218u) goto L_08AD1218;
    return;
L_08AD1218:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08AD123C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD1244:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29328)));
    ctx.gpr[5] = (ctx.gpr[4] ^ 4u);
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[2] = (ctx.gpr[5] | ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD1278:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29328)));
    ctx.gpr[5] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[2] = (ctx.gpr[6] | ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD12A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD12E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12244));
    goto L_08AD0690;
L_08AD12E0:
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[19] = (2232u << 16u);
    ctx.gpr[20] = (2233u << 16u);
    ctx.gpr[22] = (0u | 1u);
    ctx.gpr[23] = (0u | 23u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(5928));
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(-4640));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD1310;
      }
      goto L_08AD1308;
    }
L_08AD1308:
    ctx.gpr[31] = (0x08AD1310u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1310u) goto L_08AD1310;
    return;
L_08AD1310:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD1334;
      }
      goto L_08AD1324;
    }
L_08AD1324:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD133C;
      }
      goto L_08AD1334;
    }
L_08AD1334:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD133C;
L_08AD133C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1350;
      }
      goto L_08AD1344;
    }
L_08AD1344:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1350u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12172));
    goto L_08AD0690;
L_08AD1350:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD137C;
      }
      goto L_08AD135C;
    }
L_08AD135C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD1380;
      }
      goto L_08AD1378;
    }
L_08AD1378:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AD137C;
L_08AD137C:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD1380;
L_08AD1380:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1390;
      }
      goto L_08AD1388;
    }
L_08AD1388:
    ctx.gpr[31] = (0x08AD1390u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0042_entry, 42u, 402u, 0x088AD944u>(ctx, &aot_mem) && ctx.pc == 0x08AD1390u) goto L_08AD1390;
    return;
L_08AD1390:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[31] = (0x08AD139Cu);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(27644), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 428u, 0x089C1B80u>(ctx, &aot_mem) && ctx.pc == 0x08AD139Cu) goto L_08AD139C;
    return;
L_08AD139C:
    ctx.gpr[31] = (0x08AD13A4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 183u, 0x08AE4F8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD13A4u) goto L_08AD13A4;
    return;
L_08AD13A4:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25646), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[31] = (0x08AD13C0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 671u, 0x08ADE898u>(ctx, &aot_mem) && ctx.pc == 0x08AD13C0u) goto L_08AD13C0;
    return;
L_08AD13C0:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(308), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD13FC;
      }
      goto L_08AD13D8;
    }
L_08AD13D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD13EC;
      }
      goto L_08AD13E4;
    }
L_08AD13E4:
    ctx.gpr[31] = (0x08AD13ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD13ECu) goto L_08AD13EC;
    return;
L_08AD13EC:
    ctx.gpr[31] = (0x08AD13F4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 356u, 0x08A09768u>(ctx, &aot_mem) && ctx.pc == 0x08AD13F4u) goto L_08AD13F4;
    return;
L_08AD13F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1444;
      }
      goto L_08AD13FC;
    }
L_08AD13FC:
    ctx.gpr[4] = (0u | 24u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[31] = (0x08AD1418u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-12268));
    goto L_08AD0690;
L_08AD1418:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD1434;
    }
    goto L_08AD1428;
L_08AD1428:
    ctx.gpr[31] = (0x08AD1430u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1430u) goto L_08AD1430;
    return;
L_08AD1430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD1434;
L_08AD1434:
    ctx.gpr[31] = (0x08AD143Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 355u, 0x08A09760u>(ctx, &aot_mem) && ctx.pc == 0x08AD143Cu) goto L_08AD143C;
    return;
L_08AD143C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1584;
      }
      goto L_08AD1444;
    }
L_08AD1444:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD145C;
      }
      goto L_08AD144C;
    }
L_08AD144C:
    ctx.gpr[4] = (0u | 27u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AD1584;
      }
      goto L_08AD145C;
    }
L_08AD145C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD1474;
    }
    goto L_08AD1468;
L_08AD1468:
    ctx.gpr[31] = (0x08AD1470u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1470u) goto L_08AD1470;
    return;
L_08AD1470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD1474;
L_08AD1474:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD14B0;
      }
      goto L_08AD1480;
    }
L_08AD1480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1494;
      }
      goto L_08AD148C;
    }
L_08AD148C:
    ctx.gpr[31] = (0x08AD1494u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1494u) goto L_08AD1494;
    return;
L_08AD1494:
    ctx.gpr[31] = (0x08AD149Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 292u, 0x08A092E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD149Cu) goto L_08AD149C;
    return;
L_08AD149C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD14B0;
      }
      goto L_08AD14A4;
    }
L_08AD14A4:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[23]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AD1584;
      }
      goto L_08AD14B0;
    }
L_08AD14B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD14C4;
      }
      goto L_08AD14BC;
    }
L_08AD14BC:
    ctx.gpr[31] = (0x08AD14C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD14C4u) goto L_08AD14C4;
    return;
L_08AD14C4:
    ctx.gpr[31] = (0x08AD14CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 292u, 0x08A092E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD14CCu) goto L_08AD14CC;
    return;
L_08AD14CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD14E4;
      }
      goto L_08AD14D4;
    }
L_08AD14D4:
    ctx.gpr[4] = (0u | 17u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AD1584;
      }
      goto L_08AD14E4;
    }
L_08AD14E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD14FC;
    }
    goto L_08AD14F0;
L_08AD14F0:
    ctx.gpr[31] = (0x08AD14F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD14F8u) goto L_08AD14F8;
    return;
L_08AD14F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD14FC;
L_08AD14FC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD151C;
      }
      goto L_08AD150C;
    }
L_08AD150C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD1524;
      }
      goto L_08AD151C;
    }
L_08AD151C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD1524;
L_08AD1524:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1560;
      }
      goto L_08AD152C;
    }
L_08AD152C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD1544;
    }
    goto L_08AD1538;
L_08AD1538:
    ctx.gpr[31] = (0x08AD1540u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1540u) goto L_08AD1540;
    return;
L_08AD1540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD1544;
L_08AD1544:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1560;
      }
      goto L_08AD1550;
    }
L_08AD1550:
    ctx.gpr[4] = (0u | 26u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AD1584;
      }
      goto L_08AD1560;
    }
L_08AD1560:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1578;
      }
      goto L_08AD1568;
    }
L_08AD1568:
    ctx.gpr[4] = (0u | 26u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08AD1584;
      }
      goto L_08AD1578;
    }
L_08AD1578:
    ctx.gpr[4] = (0u | 14u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    goto L_08AD1584;
L_08AD1584:
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4640), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD15A0;
      }
      goto L_08AD1598;
    }
L_08AD1598:
    ctx.gpr[31] = (0x08AD15A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08AD15A0u) goto L_08AD15A0;
    return;
L_08AD15A0:
    ctx.gpr[31] = (0x08AD15A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-20736)));
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 479u, 0x0882BC80u>(ctx, &aot_mem) && ctx.pc == 0x08AD15A8u) goto L_08AD15A8;
    return;
L_08AD15A8:
    ctx.gpr[31] = (0x08AD15B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 789u, 0x089C31A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD15B0u) goto L_08AD15B0;
    return;
L_08AD15B0:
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
L_08AD15E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    ctx.gpr[18] = (2275u << 16u);
    ctx.gpr[19] = (2227u << 16u);
    ctx.gpr[20] = (2227u << 16u);
    ctx.gpr[21] = (2232u << 16u);
    ctx.gpr[16] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2016));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-12132));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-12112));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(13152));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-25904));
    ctx.gpr[30] = (2230u << 16u);
    ctx.gpr[22] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD1648u);
    ctx.gpr[23] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 441u, 0x089C1CA4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1648u) goto L_08AD1648;
    return;
L_08AD1648:
    ctx.gpr[4] = (2278u << 16u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD1658u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6416));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 429u, 0x08AED7E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1658u) goto L_08AD1658;
    return;
L_08AD1658:
    ctx.gpr[31] = (0x08AD1660u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 554u, 0x08A06C38u>(ctx, &aot_mem) && ctx.pc == 0x08AD1660u) goto L_08AD1660;
    return;
L_08AD1660:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(-7148), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29328), 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD167Cu);
    ctx.gpr[5] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD167Cu) goto L_08AD167C;
    return;
L_08AD167C:
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD1694u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-12088));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD1694u) goto L_08AD1694;
    return;
L_08AD1694:
    ctx.gpr[31] = (0x08AD169Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD169Cu) goto L_08AD169C;
    return;
L_08AD169C:
    ctx.gpr[31] = (0x08AD16A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 63u, 0x08A8C4DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD16A4u) goto L_08AD16A4;
    return;
L_08AD16A4:
    ctx.gpr[31] = (0x08AD16ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 652u, 0x0883B674u>(ctx, &aot_mem) && ctx.pc == 0x08AD16ACu) goto L_08AD16AC;
    return;
L_08AD16AC:
    ctx.gpr[31] = (0x08AD16B4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 130u, 0x08908F9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD16B4u) goto L_08AD16B4;
    return;
L_08AD16B4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7768));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD16C8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0058_entry, 58u, 292u, 0x088EE08Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD16C8u) goto L_08AD16C8;
    return;
L_08AD16C8:
    ctx.gpr[31] = (0x08AD16D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 72u, 0x08A28A54u>(ctx, &aot_mem) && ctx.pc == 0x08AD16D0u) goto L_08AD16D0;
    return;
L_08AD16D0:
    ctx.gpr[31] = (0x08AD16D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 416u, 0x08ABA358u>(ctx, &aot_mem) && ctx.pc == 0x08AD16D8u) goto L_08AD16D8;
    return;
L_08AD16D8:
    ctx.gpr[31] = (0x08AD16E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 561u, 0x08932D58u>(ctx, &aot_mem) && ctx.pc == 0x08AD16E0u) goto L_08AD16E0;
    return;
L_08AD16E0:
    ctx.gpr[31] = (0x08AD16E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 464u, 0x08A8E2D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD16E8u) goto L_08AD16E8;
    return;
L_08AD16E8:
    ctx.gpr[31] = (0x08AD16F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 422u, 0x08AE9CF0u>(ctx, &aot_mem) && ctx.pc == 0x08AD16F0u) goto L_08AD16F0;
    return;
L_08AD16F0:
    ctx.gpr[31] = (0x08AD16F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 149u, 0x0883CA74u>(ctx, &aot_mem) && ctx.pc == 0x08AD16F8u) goto L_08AD16F8;
    return;
L_08AD16F8:
    ctx.gpr[31] = (0x08AD1700u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 176u, 0x08878EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1700u) goto L_08AD1700;
    return;
L_08AD1700:
    ctx.gpr[31] = (0x08AD1708u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0029_entry, 29u, 483u, 0x0887AF60u>(ctx, &aot_mem) && ctx.pc == 0x08AD1708u) goto L_08AD1708;
    return;
L_08AD1708:
    ctx.gpr[31] = (0x08AD1710u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 674u, 0x08A9A200u>(ctx, &aot_mem) && ctx.pc == 0x08AD1710u) goto L_08AD1710;
    return;
L_08AD1710:
    ctx.gpr[31] = (0x08AD1718u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0136_entry, 136u, 181u, 0x08A24DA4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1718u) goto L_08AD1718;
    return;
L_08AD1718:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD1724u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1724u) goto L_08AD1724;
    return;
L_08AD1724:
    ctx.gpr[31] = (0x08AD172Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 8u, 0x088C01CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD172Cu) goto L_08AD172C;
    return;
L_08AD172C:
    ctx.gpr[31] = (0x08AD1734u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1734u) goto L_08AD1734;
    return;
L_08AD1734:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD1740u);
    ctx.gpr[5] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1740u) goto L_08AD1740;
    return;
L_08AD1740:
    ctx.gpr[31] = (0x08AD1748u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 127u, 0x08998C08u>(ctx, &aot_mem) && ctx.pc == 0x08AD1748u) goto L_08AD1748;
    return;
L_08AD1748:
    ctx.gpr[31] = (0x08AD1750u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1750u) goto L_08AD1750;
    return;
L_08AD1750:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD175Cu);
    ctx.gpr[5] = (0u | 17u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD175Cu) goto L_08AD175C;
    return;
L_08AD175C:
    ctx.gpr[31] = (0x08AD1764u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 24u, 0x089EC244u>(ctx, &aot_mem) && ctx.pc == 0x08AD1764u) goto L_08AD1764;
    return;
L_08AD1764:
    ctx.gpr[31] = (0x08AD176Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD176Cu) goto L_08AD176C;
    return;
L_08AD176C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD1778u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1778u) goto L_08AD1778;
    return;
L_08AD1778:
    ctx.gpr[31] = (0x08AD1780u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 69u, 0x08A812F8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1780u) goto L_08AD1780;
    return;
L_08AD1780:
    ctx.gpr[31] = (0x08AD1788u);
    // nop
    goto L_08AD2D74;
L_08AD1788:
    ctx.gpr[31] = (0x08AD1790u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1790u) goto L_08AD1790;
    return;
L_08AD1790:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08AD179C;
L_08AD179C:
    ctx.gpr[31] = (0x08AD17A4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 238u, 0x089D5C38u>(ctx, &aot_mem) && ctx.pc == 0x08AD17A4u) goto L_08AD17A4;
    return;
L_08AD17A4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(368));
      if (branch_taken) {
          goto L_08AD179C;
      }
      goto L_08AD17B4;
    }
L_08AD17B4:
    ctx.gpr[4] = (17136u << 16u);
    ctx.gpr[31] = (0x08AD17C0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 162u, 0x0883CBECu>(ctx, &aot_mem) && ctx.pc == 0x08AD17C0u) goto L_08AD17C0;
    return;
L_08AD17C0:
    ctx.gpr[5] = (17402u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-7708), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD17E8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12080));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD17E8u) goto L_08AD17E8;
    return;
L_08AD17E8:
    ctx.gpr[31] = (0x08AD17F0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD17F0u) goto L_08AD17F0;
    return;
L_08AD17F0:
    ctx.gpr[31] = (0x08AD17F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 10u, 0x089C80CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD17F8u) goto L_08AD17F8;
    return;
L_08AD17F8:
    ctx.gpr[31] = (0x08AD1800u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 882u, 0x089C79A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1800u) goto L_08AD1800;
    return;
L_08AD1800:
    ctx.gpr[31] = (0x08AD1808u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD1808u) goto L_08AD1808;
    return;
L_08AD1808:
    ctx.gpr[31] = (0x08AD1810u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD1810u) goto L_08AD1810;
    return;
L_08AD1810:
    ctx.gpr[31] = (0x08AD1818u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 516u, 0x08ACE3CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1818u) goto L_08AD1818;
    return;
L_08AD1818:
    ctx.gpr[31] = (0x08AD1820u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 509u, 0x08A9247Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1820u) goto L_08AD1820;
    return;
L_08AD1820:
    ctx.gpr[31] = (0x08AD1828u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 44u, 0x089C8370u>(ctx, &aot_mem) && ctx.pc == 0x08AD1828u) goto L_08AD1828;
    return;
L_08AD1828:
    ctx.gpr[31] = (0x08AD1830u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD1830u) goto L_08AD1830;
    return;
L_08AD1830:
    ctx.gpr[31] = (0x08AD1838u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0169_entry, 169u, 224u, 0x08AA996Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1838u) goto L_08AD1838;
    return;
L_08AD1838:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD184Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD184Cu) goto L_08AD184C;
    return;
L_08AD184C:
    ctx.gpr[31] = (0x08AD1854u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 619u, 0x08966B18u>(ctx, &aot_mem) && ctx.pc == 0x08AD1854u) goto L_08AD1854;
    return;
L_08AD1854:
    ctx.gpr[31] = (0x08AD185Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 628u, 0x08966C3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD185Cu) goto L_08AD185C;
    return;
L_08AD185C:
    ctx.gpr[31] = (0x08AD1864u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0019_entry, 19u, 113u, 0x08850C0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1864u) goto L_08AD1864;
    return;
L_08AD1864:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD187Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12064));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD187Cu) goto L_08AD187C;
    return;
L_08AD187C:
    ctx.gpr[31] = (0x08AD1884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 120u, 0x089E89B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1884u) goto L_08AD1884;
    return;
L_08AD1884:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD1898u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD1898u) goto L_08AD1898;
    return;
L_08AD1898:
    ctx.gpr[31] = (0x08AD18A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 228u, 0x08A9D154u>(ctx, &aot_mem) && ctx.pc == 0x08AD18A0u) goto L_08AD18A0;
    return;
L_08AD18A0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD18ACu);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-7916), static_cast<std::uint8_t>(0u));
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 316u, 0x089FA078u>(ctx, &aot_mem) && ctx.pc == 0x08AD18ACu) goto L_08AD18AC;
    return;
L_08AD18AC:
    ctx.gpr[31] = (0x08AD18B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 125u, 0x08929138u>(ctx, &aot_mem) && ctx.pc == 0x08AD18B4u) goto L_08AD18B4;
    return;
L_08AD18B4:
    ctx.gpr[31] = (0x08AD18BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 149u, 0x08868EC4u>(ctx, &aot_mem) && ctx.pc == 0x08AD18BCu) goto L_08AD18BC;
    return;
L_08AD18BC:
    ctx.gpr[31] = (0x08AD18C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 238u, 0x08AE541Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD18C4u) goto L_08AD18C4;
    return;
L_08AD18C4:
    ctx.gpr[31] = (0x08AD18CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 504u, 0x08932770u>(ctx, &aot_mem) && ctx.pc == 0x08AD18CCu) goto L_08AD18CC;
    return;
L_08AD18CC:
    ctx.gpr[31] = (0x08AD18D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 668u, 0x08806B98u>(ctx, &aot_mem) && ctx.pc == 0x08AD18D4u) goto L_08AD18D4;
    return;
L_08AD18D4:
    ctx.gpr[4] = (2274u << 16u);
    ctx.gpr[31] = (0x08AD18E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(19568));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 41u, 0x089302C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD18E0u) goto L_08AD18E0;
    return;
L_08AD18E0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD18F8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12040));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD18F8u) goto L_08AD18F8;
    return;
L_08AD18F8:
    ctx.gpr[31] = (0x08AD1900u);
    ctx.gpr[4] = (0u | 1000u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 54u, 0x0883C330u>(ctx, &aot_mem) && ctx.pc == 0x08AD1900u) goto L_08AD1900;
    return;
L_08AD1900:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD190Cu);
    ctx.gpr[5] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD190Cu) goto L_08AD190C;
    return;
L_08AD190C:
    ctx.gpr[31] = (0x08AD1914u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0016_entry, 16u, 320u, 0x088456DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1914u) goto L_08AD1914;
    return;
L_08AD1914:
    ctx.gpr[31] = (0x08AD191Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 675u, 0x0893B6B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD191Cu) goto L_08AD191C;
    return;
L_08AD191C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1948;
      }
      goto L_08AD1928;
    }
L_08AD1928:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4640));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[31] = (0x08AD1940u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 409u, 0x08961E20u>(ctx, &aot_mem) && ctx.pc == 0x08AD1940u) goto L_08AD1940;
    return;
L_08AD1940:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1133), static_cast<std::uint8_t>(0u));
    goto L_08AD1948;
L_08AD1948:
    ctx.gpr[31] = (0x08AD1950u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0175_entry, 175u, 619u, 0x08AC3B9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1950u) goto L_08AD1950;
    return;
L_08AD1950:
    ctx.gpr[31] = (0x08AD1958u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1958u) goto L_08AD1958;
    return;
L_08AD1958:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD196Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD196Cu) goto L_08AD196C;
    return;
L_08AD196C:
    ctx.gpr[31] = (0x08AD1974u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0143_entry, 143u, 547u, 0x08A434BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD1974u) goto L_08AD1974;
    return;
L_08AD1974:
    ctx.gpr[31] = (0x08AD197Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 365u, 0x0897A83Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD197Cu) goto L_08AD197C;
    return;
L_08AD197C:
    ctx.gpr[31] = (0x08AD1984u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 598u, 0x08ABB6C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1984u) goto L_08AD1984;
    return;
L_08AD1984:
    ctx.gpr[31] = (0x08AD198Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 642u, 0x089176A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD198Cu) goto L_08AD198C;
    return;
L_08AD198C:
    ctx.gpr[31] = (0x08AD1994u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 301u, 0x08A829A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1994u) goto L_08AD1994;
    return;
L_08AD1994:
    ctx.gpr[31] = (0x08AD199Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 112u, 0x08A8875Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD199Cu) goto L_08AD199C;
    return;
L_08AD199C:
    ctx.gpr[31] = (0x08AD19A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 406u, 0x08836500u>(ctx, &aot_mem) && ctx.pc == 0x08AD19A4u) goto L_08AD19A4;
    return;
L_08AD19A4:
    ctx.gpr[31] = (0x08AD19ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 306u, 0x08825E64u>(ctx, &aot_mem) && ctx.pc == 0x08AD19ACu) goto L_08AD19AC;
    return;
L_08AD19AC:
    ctx.gpr[31] = (0x08AD19B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 114u, 0x089F8E28u>(ctx, &aot_mem) && ctx.pc == 0x08AD19B4u) goto L_08AD19B4;
    return;
L_08AD19B4:
    ctx.gpr[31] = (0x08AD19BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 679u, 0x0886BB00u>(ctx, &aot_mem) && ctx.pc == 0x08AD19BCu) goto L_08AD19BC;
    return;
L_08AD19BC:
    ctx.gpr[31] = (0x08AD19C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 316u, 0x08965464u>(ctx, &aot_mem) && ctx.pc == 0x08AD19C4u) goto L_08AD19C4;
    return;
L_08AD19C4:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD19DCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-12024));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD19DCu) goto L_08AD19DC;
    return;
L_08AD19DC:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD19F4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11996));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD19F4u) goto L_08AD19F4;
    return;
L_08AD19F4:
    ctx.gpr[31] = (0x08AD19FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0090_entry, 90u, 729u, 0x0896F8F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD19FCu) goto L_08AD19FC;
    return;
L_08AD19FC:
    ctx.gpr[31] = (0x08AD1A04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 461u, 0x089165ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD1A04u) goto L_08AD1A04;
    return;
L_08AD1A04:
    ctx.gpr[31] = (0x08AD1A0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 305u, 0x08AA5738u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A0Cu) goto L_08AD1A0C;
    return;
L_08AD1A0C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1A18u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11968));
    goto L_08AD0690;
L_08AD1A18:
    ctx.gpr[31] = (0x08AD1A20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 561u, 0x08A8EAC0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A20u) goto L_08AD1A20;
    return;
L_08AD1A20:
    ctx.gpr[31] = (0x08AD1A28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 676u, 0x08A9A214u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A28u) goto L_08AD1A28;
    return;
L_08AD1A28:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11956));
    ctx.gpr[31] = (0x08AD1A44u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-11940));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A44u) goto L_08AD1A44;
    return;
L_08AD1A44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1A70;
      }
      goto L_08AD1A50;
    }
L_08AD1A50:
    ctx.gpr[31] = (0x08AD1A58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 31u, 0x08958264u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A58u) goto L_08AD1A58;
    return;
L_08AD1A58:
    ctx.gpr[31] = (0x08AD1A60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 477u, 0x08962524u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A60u) goto L_08AD1A60;
    return;
L_08AD1A60:
    ctx.gpr[31] = (0x08AD1A68u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 215u, 0x08900D14u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A68u) goto L_08AD1A68;
    return;
L_08AD1A68:
    ctx.gpr[31] = (0x08AD1A70u);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 574u, 0x089C676Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1A70u) goto L_08AD1A70;
    return;
L_08AD1A70:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1A7Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11932));
    goto L_08AD0690;
L_08AD1A7C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AD1A94u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11920));
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD1A94u) goto L_08AD1A94;
    return;
L_08AD1A94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-7148)));
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-7924), ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1AACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11908));
    goto L_08AD0690;
L_08AD1AAC:
    ctx.gpr[31] = (0x08AD1AB4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1AB4u) goto L_08AD1AB4;
    return;
L_08AD1AB4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD1AC0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 643u, 0x08A96BF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1AC0u) goto L_08AD1AC0;
    return;
L_08AD1AC0:
    ctx.gpr[31] = (0x08AD1AC8u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD1AC8u) goto L_08AD1AC8;
    return;
L_08AD1AC8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD1AD4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 643u, 0x08A96BF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1AD4u) goto L_08AD1AD4;
    return;
L_08AD1AD4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1AE0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11896));
    goto L_08AD0690;
L_08AD1AE0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08AD1AF0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 151u, 0x08864AD0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1AF0u) goto L_08AD1AF0;
    return;
L_08AD1AF0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1AFCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11884));
    goto L_08AD0690;
L_08AD1AFC:
    ctx.gpr[2] = (ctx.gpr[23] | 0u);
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
L_08AD1B30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[16]);
    ctx.gpr[16] = (2233u << 16u);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-4640));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    ctx.gpr[19] = (2233u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-26272));
    ctx.gpr[17] = (2229u << 16u);
    ctx.gpr[18] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AD1C30;
      }
      goto L_08AD1B84;
    }
L_08AD1B84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1BB8;
      }
      goto L_08AD1B90;
    }
L_08AD1B90:
    ctx.gpr[31] = (0x08AD1B98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0085_entry, 85u, 31u, 0x08958264u>(ctx, &aot_mem) && ctx.pc == 0x08AD1B98u) goto L_08AD1B98;
    return;
L_08AD1B98:
    ctx.gpr[31] = (0x08AD1BA0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 477u, 0x08962524u>(ctx, &aot_mem) && ctx.pc == 0x08AD1BA0u) goto L_08AD1BA0;
    return;
L_08AD1BA0:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.gpr[31] = (0x08AD1BB0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 215u, 0x08900D14u>(ctx, &aot_mem) && ctx.pc == 0x08AD1BB0u) goto L_08AD1BB0;
    return;
L_08AD1BB0:
    ctx.gpr[31] = (0x08AD1BB8u);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 574u, 0x089C676Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1BB8u) goto L_08AD1BB8;
    return;
L_08AD1BB8:
    ctx.gpr[31] = (0x08AD1BC0u);
    // nop
    goto L_08AD123C;
L_08AD1BC0:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1BFC;
      }
      goto L_08AD1BE0;
    }
L_08AD1BE0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08AD1BF4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-11872));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 667u, 0x089C6D48u>(ctx, &aot_mem) && ctx.pc == 0x08AD1BF4u) goto L_08AD1BF4;
    return;
L_08AD1BF4:
    ctx.gpr[31] = (0x08AD1BFCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 719u, 0x089CB020u>(ctx, &aot_mem) && ctx.pc == 0x08AD1BFCu) goto L_08AD1BFC;
    return;
L_08AD1BFC:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10576));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(21945), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1C2C;
      }
      goto L_08AD1C14;
    }
L_08AD1C14:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[22] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.gpr[31] = (0x08AD1C24u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 215u, 0x08900D14u>(ctx, &aot_mem) && ctx.pc == 0x08AD1C24u) goto L_08AD1C24;
    return;
L_08AD1C24:
    ctx.gpr[31] = (0x08AD1C2Cu);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 574u, 0x089C676Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1C2Cu) goto L_08AD1C2C;
    return;
L_08AD1C2C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1133), static_cast<std::uint8_t>(0u));
    goto L_08AD1C30;
L_08AD1C30:
    ctx.gpr[31] = (0x08AD1C38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 525u, 0x08A964D4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1C38u) goto L_08AD1C38;
    return;
L_08AD1C38:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(296)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD1C5C;
      }
      goto L_08AD1C44;
    }
L_08AD1C44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(297)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1C5C;
      }
      goto L_08AD1C50;
    }
L_08AD1C50:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD1C5Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 131u, 0x089D5468u>(ctx, &aot_mem) && ctx.pc == 0x08AD1C5Cu) goto L_08AD1C5C;
    return;
L_08AD1C5C:
    ctx.gpr[31] = (0x08AD1C64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 63u, 0x08824748u>(ctx, &aot_mem) && ctx.pc == 0x08AD1C64u) goto L_08AD1C64;
    return;
L_08AD1C64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-6976)));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(872)));
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-6960)));
        goto L_08AD1C88;
    }
    goto L_08AD1C7C;
L_08AD1C7C:
    ctx.gpr[31] = (0x08AD1C84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 730u, 0x08ADAFC4u>(ctx, &aot_mem) && ctx.pc == 0x08AD1C84u) goto L_08AD1C84;
    return;
L_08AD1C84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-6960)));
    goto L_08AD1C88;
L_08AD1C88:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1CE0;
      }
      goto L_08AD1C90;
    }
L_08AD1C90:
    ctx.gpr[31] = (0x08AD1C98u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-6960), ctx.gpr[20]);
    ctx.pc = 0x08B0BD0Cu;
    return;
L_08AD1C98:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AD1CACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B0BCFCu;
    return;
L_08AD1CAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (13702u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 14269u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (2232u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-6956), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD1CE0;
L_08AD1CE0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2358;
      }
      goto L_08AD1CEC;
    }
L_08AD1CEC:
    ctx.gpr[22] = (2232u << 16u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(5928));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[23] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD1D30;
      }
      goto L_08AD1D10;
    }
L_08AD1D10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD1D34;
      }
      goto L_08AD1D2C;
    }
L_08AD1D2C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AD1D30;
L_08AD1D30:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD1D34;
L_08AD1D34:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1D88;
      }
      goto L_08AD1D3C;
    }
L_08AD1D3C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(225)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1D88;
      }
      goto L_08AD1D48;
    }
L_08AD1D48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD1D60;
    }
    goto L_08AD1D54;
L_08AD1D54:
    ctx.gpr[31] = (0x08AD1D5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1D5Cu) goto L_08AD1D5C;
    return;
L_08AD1D5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD1D60;
L_08AD1D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1D88;
      }
      goto L_08AD1D78;
    }
L_08AD1D78:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1D84u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11864));
    goto L_08AD0690;
L_08AD1D84:
    ctx.gpr[21] = (0u | 1u);
    goto L_08AD1D88;
L_08AD1D88:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(225)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1DCC;
      }
      goto L_08AD1D94;
    }
L_08AD1D94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1DCC;
      }
      goto L_08AD1DA4;
    }
L_08AD1DA4:
    ctx.gpr[31] = (0x08AD1DACu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0040_entry, 40u, 631u, 0x088A7C40u>(ctx, &aot_mem) && ctx.pc == 0x08AD1DACu) goto L_08AD1DAC;
    return;
L_08AD1DAC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1DCC;
      }
      goto L_08AD1DB4;
    }
L_08AD1DB4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1DC0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11828));
    goto L_08AD0690;
L_08AD1DC0:
    ctx.gpr[21] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08AD1E14;
      }
      goto L_08AD1DCC;
    }
L_08AD1DCC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(225)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1E14;
      }
      goto L_08AD1DD8;
    }
L_08AD1DD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1E14;
      }
      goto L_08AD1DF0;
    }
L_08AD1DF0:
    ctx.gpr[31] = (0x08AD1DF8u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 59u, 0x088A832Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1DF8u) goto L_08AD1DF8;
    return;
L_08AD1DF8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1E14;
      }
      goto L_08AD1E00;
    }
L_08AD1E00:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1E0Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11792));
    goto L_08AD0690;
L_08AD1E0C:
    ctx.gpr[21] = (0u | 1u);
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_08AD1E14;
L_08AD1E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD1E2C;
    }
    goto L_08AD1E20;
L_08AD1E20:
    ctx.gpr[31] = (0x08AD1E28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1E28u) goto L_08AD1E28;
    return;
L_08AD1E28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD1E2C;
L_08AD1E2C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD1E4C;
      }
      goto L_08AD1E3C;
    }
L_08AD1E3C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD1E54;
      }
      goto L_08AD1E4C;
    }
L_08AD1E4C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD1E54;
L_08AD1E54:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[21]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1E80;
      }
      goto L_08AD1E60;
    }
L_08AD1E60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1E80;
      }
      goto L_08AD1E6C;
    }
L_08AD1E6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD1E94;
      }
      goto L_08AD1E78;
    }
L_08AD1E78:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD1EB8;
      }
      goto L_08AD1E80;
    }
L_08AD1E80:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD1E8Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD12A0;
L_08AD1E8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD1E94;
    }
L_08AD1E94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AD1EB8;
      }
      goto L_08AD1EB0;
    }
L_08AD1EB0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD1EB8;
L_08AD1EB8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD211C;
      }
      goto L_08AD1EC0;
    }
L_08AD1EC0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1ECCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11740));
    goto L_08AD0690;
L_08AD1ECC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD1EE0;
      }
      goto L_08AD1ED8;
    }
L_08AD1ED8:
    ctx.gpr[31] = (0x08AD1EE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1EE0u) goto L_08AD1EE0;
    return;
L_08AD1EE0:
    ctx.gpr[31] = (0x08AD1EE8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 3u, 0x08A08034u>(ctx, &aot_mem) && ctx.pc == 0x08AD1EE8u) goto L_08AD1EE8;
    return;
L_08AD1EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
        goto L_08AD1F00;
    }
    goto L_08AD1EF4;
L_08AD1EF4:
    ctx.gpr[31] = (0x08AD1EFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD1EFCu) goto L_08AD1EFC;
    return;
L_08AD1EFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-20740)));
    goto L_08AD1F00;
L_08AD1F00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2030;
      }
      goto L_08AD1F18;
    }
L_08AD1F18:
    ctx.gpr[31] = (0x08AD1F20u);
    // nop
    ctx.pc = 0x08B0BD0Cu;
    return;
L_08AD1F20:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AD1F34u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B0BCFCu;
    return;
L_08AD1F34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (13702u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 14269u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (2232u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6956)));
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
          goto L_08AD1FEC;
      }
      goto L_08AD1F84;
    }
L_08AD1F84:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD1F90u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11704));
    ctx.pc = 0x08B0BD0Cu;
    return;
L_08AD1F90:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AD1FA4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B0BCFCu;
    return;
L_08AD1FA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-6956)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[31] = (0x08AD1FD0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 389u, 0x08AF5EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD1FD0u) goto L_08AD1FD0;
    return;
L_08AD1FD0:
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD1FE0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    goto L_08AD0690;
L_08AD1FE0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD1FECu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD12A0;
L_08AD1FEC:
    ctx.gpr[31] = (0x08AD1FF4u);
    // nop
    ctx.pc = 0x08B0BD0Cu;
    return;
L_08AD1FF4:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AD2008u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B0BCFCu;
    return;
L_08AD2008:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-6956), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD2030;
    }
L_08AD2030:
    ctx.gpr[21] = (2227u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-11664));
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2050u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD2050u) goto L_08AD2050;
    return;
L_08AD2050:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[23]));
    ctx.gpr[31] = (0x08AD20A4u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 865u, 0x088ABCB4u>(ctx, &aot_mem) && ctx.pc == 0x08AD20A4u) goto L_08AD20A4;
    return;
L_08AD20A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD20F4;
      }
      goto L_08AD20B0;
    }
L_08AD20B0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD20C4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD20C4u) goto L_08AD20C4;
    return;
L_08AD20C4:
    ctx.gpr[31] = (0x08AD20CCu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0042_entry, 42u, 560u, 0x088AE434u>(ctx, &aot_mem) && ctx.pc == 0x08AD20CCu) goto L_08AD20CC;
    return;
L_08AD20CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2108;
      }
      goto L_08AD20D4;
    }
L_08AD20D4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD20E0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11652));
    goto L_08AD0690;
L_08AD20E0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD20ECu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD20EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD20F4;
    }
L_08AD20F4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2100u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD2100:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD2108;
    }
L_08AD2108:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD211Cu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD211Cu) goto L_08AD211C;
    return;
L_08AD211C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD213C;
      }
      goto L_08AD2128;
    }
L_08AD2128:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(225)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2150;
      }
      goto L_08AD2134;
    }
L_08AD2134:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD234C;
      }
      goto L_08AD213C;
    }
L_08AD213C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2148u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD2148:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD2150;
    }
L_08AD2150:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD215Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11620));
    goto L_08AD0690;
L_08AD215C:
    ctx.gpr[31] = (0x08AD2164u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0040_entry, 40u, 586u, 0x088A7968u>(ctx, &aot_mem) && ctx.pc == 0x08AD2164u) goto L_08AD2164;
    return;
L_08AD2164:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD232C;
      }
      goto L_08AD216C;
    }
L_08AD216C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2318;
      }
      goto L_08AD2178;
    }
L_08AD2178:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD2184u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11576));
    goto L_08AD0690;
L_08AD2184:
    ctx.gpr[21] = (2227u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-11664));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD21A0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD21A0u) goto L_08AD21A0;
    return;
L_08AD21A0:
    ctx.gpr[31] = (0x08AD21A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 428u, 0x08986A0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD21A8u) goto L_08AD21A8;
    return;
L_08AD21A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2304;
      }
      goto L_08AD21B4;
    }
L_08AD21B4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD22F0;
      }
      goto L_08AD21C0;
    }
L_08AD21C0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD21CCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11556));
    goto L_08AD0690;
L_08AD21CC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD21E0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD21E0u) goto L_08AD21E0;
    return;
L_08AD21E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD22DC;
      }
      goto L_08AD21EC;
    }
L_08AD21EC:
    ctx.gpr[31] = (0x08AD21F4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 409u, 0x08961E20u>(ctx, &aot_mem) && ctx.pc == 0x08AD21F4u) goto L_08AD21F4;
    return;
L_08AD21F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD22C8;
      }
      goto L_08AD2200;
    }
L_08AD2200:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD220Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11536));
    goto L_08AD0690;
L_08AD220C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2220u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD2220u) goto L_08AD2220;
    return;
L_08AD2220:
    ctx.gpr[31] = (0x08AD2228u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 477u, 0x08962524u>(ctx, &aot_mem) && ctx.pc == 0x08AD2228u) goto L_08AD2228;
    return;
L_08AD2228:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD22B4;
      }
      goto L_08AD2234;
    }
L_08AD2234:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD2240u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11516));
    goto L_08AD0690;
L_08AD2240:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2254u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD2254u) goto L_08AD2254;
    return;
L_08AD2254:
    ctx.gpr[31] = (0x08AD225Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0042_entry, 42u, 644u, 0x088AEADCu>(ctx, &aot_mem) && ctx.pc == 0x08AD225Cu) goto L_08AD225C;
    return;
L_08AD225C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.gpr[31] = (0x08AD226Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 574u, 0x089C676Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD226Cu) goto L_08AD226C;
    return;
L_08AD226C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD22A0;
      }
      goto L_08AD2278;
    }
L_08AD2278:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD2284u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11496));
    goto L_08AD0690;
L_08AD2284:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2298u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 456u, 0x089C1F54u>(ctx, &aot_mem) && ctx.pc == 0x08AD2298u) goto L_08AD2298;
    return;
L_08AD2298:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD234C;
      }
      goto L_08AD22A0;
    }
L_08AD22A0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD22ACu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD22AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD22B4;
    }
L_08AD22B4:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD22C0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    goto L_08AD12A0;
L_08AD22C0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD22C8;
    }
L_08AD22C8:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD22D4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD22D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD22DC;
    }
L_08AD22DC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD22E8u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD22E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD22F0;
    }
L_08AD22F0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD22FCu);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD22FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD2304;
    }
L_08AD2304:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2310u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD2310:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD2318;
    }
L_08AD2318:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2324u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD2324:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD232C;
    }
L_08AD232C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2344;
      }
      goto L_08AD2338;
    }
L_08AD2338:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08AD2344u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08AD12A0;
L_08AD2344:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD234C;
    }
L_08AD234C:
    ctx.gpr[19] = (2227u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD23B0;
      }
      goto L_08AD2358;
    }
L_08AD2358:
    ctx.gpr[31] = (0x08AD2360u);
    // nop
    ctx.pc = 0x08B0BD0Cu;
    return;
L_08AD2360:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AD2374u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B0BCFCu;
    return;
L_08AD2374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (13702u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 14269u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[19] = (2227u << 16u);
    ctx.gpr[20] = (2230u << 16u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-6956), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD23B0;
L_08AD23B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2408;
      }
      goto L_08AD23BC;
    }
L_08AD23BC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AD23C8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(13756)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 200u, 0x08871568u>(ctx, &aot_mem) && ctx.pc == 0x08AD23C8u) goto L_08AD23C8;
    return;
L_08AD23C8:
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08AD23D4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B0BD04u;
    return;
L_08AD23D4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AD23E4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B0BCF4u;
    return;
L_08AD23E4:
    ctx.gpr[31] = (0x08AD23ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 388u, 0x089C59E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD23ECu) goto L_08AD23EC;
    return;
L_08AD23EC:
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[31] = (0x08AD23F8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B0BD04u;
    return;
L_08AD23F8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(100));
    ctx.gpr[31] = (0x08AD2408u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.pc = 0x08B0BCF4u;
    return;
L_08AD2408:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(-7008)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(5332), 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-6976)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD26CC;
      }
      goto L_08AD2420;
    }
L_08AD2420:
    ctx.gpr[31] = (0x08AD2428u);
    // nop
    goto L_08AD3820;
L_08AD2428:
    ctx.gpr[31] = (0x08AD2430u);
    // nop
    goto L_08AD3828;
L_08AD2430:
    ctx.gpr[31] = (0x08AD2438u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 77u, 0x08A54684u>(ctx, &aot_mem) && ctx.pc == 0x08AD2438u) goto L_08AD2438;
    return;
L_08AD2438:
    ctx.gpr[31] = (0x08AD2440u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 675u, 0x08A9A20Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2440u) goto L_08AD2440;
    return;
L_08AD2440:
    ctx.gpr[31] = (0x08AD2448u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 677u, 0x08A9A220u>(ctx, &aot_mem) && ctx.pc == 0x08AD2448u) goto L_08AD2448;
    return;
L_08AD2448:
    ctx.gpr[31] = (0x08AD2450u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 532u, 0x08A9651Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2450u) goto L_08AD2450;
    return;
L_08AD2450:
    ctx.gpr[31] = (0x08AD2458u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 61u, 0x0883C458u>(ctx, &aot_mem) && ctx.pc == 0x08AD2458u) goto L_08AD2458;
    return;
L_08AD2458:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(27644)));
    ctx.gpr[18] = (2275u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(2016));
      if (branch_taken) {
          goto L_08AD2474;
      }
      goto L_08AD2468;
    }
L_08AD2468:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AD2474u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5928));
    if (rt.invoke_chained_direct<&recomp_unit_0041_entry, 41u, 248u, 0x088A9160u>(ctx, &aot_mem) && ctx.pc == 0x08AD2474u) goto L_08AD2474;
    return;
L_08AD2474:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2488;
      }
      goto L_08AD2480;
    }
L_08AD2480:
    ctx.gpr[31] = (0x08AD2488u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 2u, 0x08934030u>(ctx, &aot_mem) && ctx.pc == 0x08AD2488u) goto L_08AD2488;
    return;
L_08AD2488:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD2494u);
    ctx.gpr[5] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD2494u) goto L_08AD2494;
    return;
L_08AD2494:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD24A8;
      }
      goto L_08AD24A0;
    }
L_08AD24A0:
    ctx.gpr[31] = (0x08AD24A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 477u, 0x08962524u>(ctx, &aot_mem) && ctx.pc == 0x08AD24A8u) goto L_08AD24A8;
    return;
L_08AD24A8:
    ctx.gpr[31] = (0x08AD24B0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD24B0u) goto L_08AD24B0;
    return;
L_08AD24B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2504;
      }
      goto L_08AD24BC;
    }
L_08AD24BC:
    ctx.gpr[31] = (0x08AD24C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 420u, 0x08ABA3A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD24C4u) goto L_08AD24C4;
    return;
L_08AD24C4:
    ctx.gpr[31] = (0x08AD24CCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 169u, 0x089712E4u>(ctx, &aot_mem) && ctx.pc == 0x08AD24CCu) goto L_08AD24CC;
    return;
L_08AD24CC:
    ctx.gpr[31] = (0x08AD24D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 501u, 0x08916A3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD24D4u) goto L_08AD24D4;
    return;
L_08AD24D4:
    ctx.gpr[31] = (0x08AD24DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0168_entry, 168u, 637u, 0x08AA7D74u>(ctx, &aot_mem) && ctx.pc == 0x08AD24DCu) goto L_08AD24DC;
    return;
L_08AD24DC:
    ctx.gpr[31] = (0x08AD24E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0144_entry, 144u, 258u, 0x08A45C30u>(ctx, &aot_mem) && ctx.pc == 0x08AD24E4u) goto L_08AD24E4;
    return;
L_08AD24E4:
    ctx.gpr[31] = (0x08AD24ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0068_entry, 68u, 643u, 0x089176ACu>(ctx, &aot_mem) && ctx.pc == 0x08AD24ECu) goto L_08AD24EC;
    return;
L_08AD24EC:
    ctx.gpr[31] = (0x08AD24F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 248u, 0x08AE54F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD24F4u) goto L_08AD24F4;
    return;
L_08AD24F4:
    ctx.gpr[31] = (0x08AD24FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 507u, 0x089327BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD24FCu) goto L_08AD24FC;
    return;
L_08AD24FC:
    ctx.gpr[31] = (0x08AD2504u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 673u, 0x08806C5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2504u) goto L_08AD2504;
    return;
L_08AD2504:
    ctx.gpr[31] = (0x08AD250Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 513u, 0x08A9250Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD250Cu) goto L_08AD250C;
    return;
L_08AD250C:
    ctx.gpr[31] = (0x08AD2514u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0101_entry, 101u, 401u, 0x0899A4CCu>(ctx, &aot_mem) && ctx.pc == 0x08AD2514u) goto L_08AD2514;
    return;
L_08AD2514:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[31] = (0x08AD2520u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-24864));
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 643u, 0x0884EA04u>(ctx, &aot_mem) && ctx.pc == 0x08AD2520u) goto L_08AD2520;
    return;
L_08AD2520:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD256C;
      }
      goto L_08AD252C;
    }
L_08AD252C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(104));
    ctx.gpr[31] = (0x08AD2538u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B0BD04u;
    return;
L_08AD2538:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(116));
    ctx.gpr[31] = (0x08AD2548u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B0BCF4u;
    return;
L_08AD2548:
    ctx.gpr[31] = (0x08AD2550u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 231u, 0x08A9D248u>(ctx, &aot_mem) && ctx.pc == 0x08AD2550u) goto L_08AD2550;
    return;
L_08AD2550:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    ctx.gpr[31] = (0x08AD255Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B0BD04u;
    return;
L_08AD255C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(132));
    ctx.gpr[31] = (0x08AD256Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.pc = 0x08B0BCF4u;
    return;
L_08AD256C:
    ctx.gpr[31] = (0x08AD2574u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0019_entry, 19u, 118u, 0x08850C48u>(ctx, &aot_mem) && ctx.pc == 0x08AD2574u) goto L_08AD2574;
    return;
L_08AD2574:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(871)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD258C;
      }
      goto L_08AD2584;
    }
L_08AD2584:
    ctx.gpr[31] = (0x08AD258Cu);
    // nop
    goto L_08AD2E3C;
L_08AD258C:
    ctx.gpr[31] = (0x08AD2594u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 407u, 0x0897AB3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2594u) goto L_08AD2594;
    return;
L_08AD2594:
    ctx.gpr[31] = (0x08AD259Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 416u, 0x088365B4u>(ctx, &aot_mem) && ctx.pc == 0x08AD259Cu) goto L_08AD259C;
    return;
L_08AD259C:
    ctx.gpr[31] = (0x08AD25A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0173_entry, 173u, 345u, 0x08AB9CE0u>(ctx, &aot_mem) && ctx.pc == 0x08AD25A4u) goto L_08AD25A4;
    return;
L_08AD25A4:
    ctx.gpr[31] = (0x08AD25ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 698u, 0x0886BC90u>(ctx, &aot_mem) && ctx.pc == 0x08AD25ACu) goto L_08AD25AC;
    return;
L_08AD25AC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD25C0;
      }
      goto L_08AD25B8;
    }
L_08AD25B8:
    ctx.gpr[31] = (0x08AD25C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 154u, 0x0883CAB8u>(ctx, &aot_mem) && ctx.pc == 0x08AD25C0u) goto L_08AD25C0;
    return;
L_08AD25C0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD25CCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD25CCu) goto L_08AD25CC;
    return;
L_08AD25CC:
    ctx.gpr[31] = (0x08AD25D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0048_entry, 48u, 629u, 0x088C7B5Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD25D4u) goto L_08AD25D4;
    return;
L_08AD25D4:
    ctx.gpr[31] = (0x08AD25DCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD25DCu) goto L_08AD25DC;
    return;
L_08AD25DC:
    ctx.gpr[4] = (2269u << 16u);
    ctx.gpr[31] = (0x08AD25E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16856));
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 50u, 0x088B0328u>(ctx, &aot_mem) && ctx.pc == 0x08AD25E8u) goto L_08AD25E8;
    return;
L_08AD25E8:
    ctx.gpr[31] = (0x08AD25F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 302u, 0x08A829A8u>(ctx, &aot_mem) && ctx.pc == 0x08AD25F0u) goto L_08AD25F0;
    return;
L_08AD25F0:
    ctx.gpr[31] = (0x08AD25F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0159_entry, 159u, 74u, 0x08A81390u>(ctx, &aot_mem) && ctx.pc == 0x08AD25F8u) goto L_08AD25F8;
    return;
L_08AD25F8:
    ctx.gpr[31] = (0x08AD2600u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0077_entry, 77u, 694u, 0x0893B888u>(ctx, &aot_mem) && ctx.pc == 0x08AD2600u) goto L_08AD2600;
    return;
L_08AD2600:
    ctx.gpr[31] = (0x08AD2608u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 130u, 0x08A88914u>(ctx, &aot_mem) && ctx.pc == 0x08AD2608u) goto L_08AD2608;
    return;
L_08AD2608:
    ctx.gpr[31] = (0x08AD2610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0008_entry, 8u, 325u, 0x0882600Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2610u) goto L_08AD2610;
    return;
L_08AD2610:
    ctx.gpr[31] = (0x08AD2618u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 117u, 0x089F8E50u>(ctx, &aot_mem) && ctx.pc == 0x08AD2618u) goto L_08AD2618;
    return;
L_08AD2618:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[31] = (0x08AD2624u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(22832)));
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 279u, 0x08A7D830u>(ctx, &aot_mem) && ctx.pc == 0x08AD2624u) goto L_08AD2624;
    return;
L_08AD2624:
    ctx.gpr[31] = (0x08AD262Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0177_entry, 177u, 327u, 0x08ACA324u>(ctx, &aot_mem) && ctx.pc == 0x08AD262Cu) goto L_08AD262C;
    return;
L_08AD262C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2650;
      }
      goto L_08AD2638;
    }
L_08AD2638:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(308)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2650;
      }
      goto L_08AD2644;
    }
L_08AD2644:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[31] = (0x08AD2650u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    if (rt.invoke_chained_direct<&recomp_unit_0063_entry, 63u, 215u, 0x08900D14u>(ctx, &aot_mem) && ctx.pc == 0x08AD2650u) goto L_08AD2650;
    return;
L_08AD2650:
    ctx.gpr[31] = (0x08AD2658u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 141u, 0x08A8CB68u>(ctx, &aot_mem) && ctx.pc == 0x08AD2658u) goto L_08AD2658;
    return;
L_08AD2658:
    ctx.gpr[31] = (0x08AD2660u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 360u, 0x08965794u>(ctx, &aot_mem) && ctx.pc == 0x08AD2660u) goto L_08AD2660;
    return;
L_08AD2660:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1133)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2698;
      }
      goto L_08AD266C;
    }
L_08AD266C:
    ctx.gpr[31] = (0x08AD2674u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 342u, 0x089FA2A0u>(ctx, &aot_mem) && ctx.pc == 0x08AD2674u) goto L_08AD2674;
    return;
L_08AD2674:
    ctx.gpr[31] = (0x08AD267Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 297u, 0x089F9F30u>(ctx, &aot_mem) && ctx.pc == 0x08AD267Cu) goto L_08AD267C;
    return;
L_08AD267C:
    ctx.gpr[31] = (0x08AD2684u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 300u, 0x0892A648u>(ctx, &aot_mem) && ctx.pc == 0x08AD2684u) goto L_08AD2684;
    return;
L_08AD2684:
    ctx.gpr[31] = (0x08AD268Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0073_entry, 73u, 308u, 0x0892A6DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD268Cu) goto L_08AD268C;
    return;
L_08AD268C:
    ctx.gpr[4] = (2274u << 16u);
    ctx.gpr[31] = (0x08AD2698u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(19568));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 76u, 0x08930668u>(ctx, &aot_mem) && ctx.pc == 0x08AD2698u) goto L_08AD2698;
    return;
L_08AD2698:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD26A4u);
    ctx.gpr[5] = (0u | 17u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 173u, 0x088E8DF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD26A4u) goto L_08AD26A4;
    return;
L_08AD26A4:
    ctx.gpr[31] = (0x08AD26ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 309u, 0x089EA1C0u>(ctx, &aot_mem) && ctx.pc == 0x08AD26ACu) goto L_08AD26AC;
    return;
L_08AD26AC:
    ctx.gpr[31] = (0x08AD26B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 139u, 0x089E8B10u>(ctx, &aot_mem) && ctx.pc == 0x08AD26B4u) goto L_08AD26B4;
    return;
L_08AD26B4:
    ctx.gpr[31] = (0x08AD26BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 369u, 0x089EA57Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD26BCu) goto L_08AD26BC;
    return;
L_08AD26BC:
    ctx.gpr[31] = (0x08AD26C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0121_entry, 121u, 383u, 0x089EA6E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD26C4u) goto L_08AD26C4;
    return;
L_08AD26C4:
    ctx.gpr[31] = (0x08AD26CCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0057_entry, 57u, 174u, 0x088E8DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AD26CCu) goto L_08AD26CC;
    return;
L_08AD26CC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD26FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29396)));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = ctx.fpr[13] / ctx.fpr[12];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[17];
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29400)));
    ctx.gpr[2] = (2230u << 16u);
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-29392), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[7] = (2230u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-29372)));
    ctx.gpr[3] = (2230u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = ctx.fpr[16] / ctx.fpr[15];
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(-29360)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-29364)));
    ctx.gpr[24] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[5] = (16014u << 16u);
    ctx.gpr[16] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[24] + static_cast<std::uint32_t>(-29356), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[5] = (ctx.gpr[5] | 14571u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-29348), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[18] / ctx.fpr[12];
    ctx.gpr[13] = (2230u << 16u);
    ctx.gpr[12] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[13] + static_cast<std::uint32_t>(-29384), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[10] = (16672u << 16u);
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-29388), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[11] = (15744u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[10]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[11]);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[14] = (2230u << 16u);
    ctx.gpr[8] = (16281u << 16u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[14] + static_cast<std::uint32_t>(-29380), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[9] = (16268u << 16u);
    ctx.gpr[15] = (2230u << 16u);
    ctx.gpr[6] = (ctx.gpr[8] | 39322u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29376), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[9] | 52429u);
    aot_mem.aot_store32(ctx.gpr[15] + static_cast<std::uint32_t>(-29368), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[25] = (2230u << 16u);
    ctx.gpr[2] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[25] + static_cast<std::uint32_t>(-29352), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-29344), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD27F0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7956)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(4));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2800:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-11412)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 1u);
    ctx.gpr[31] = (0x08AD2880u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 270u, 0x088C1B24u>(ctx, &aot_mem) && ctx.pc == 0x08AD2880u) goto L_08AD2880;
    return;
L_08AD2880:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2930;
      }
      goto L_08AD2894;
    }
L_08AD2894:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (16256u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-11412)));
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[7]);
    goto L_08AD28B0;
L_08AD28B0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(64)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(88))))));
    ctx.gpr[9] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
    ctx.gpr[8] = (ctx.gpr[8] << 2u);
    ctx.gpr[8] = (ctx.gpr[17] + ctx.gpr[8]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(20)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(40)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[16];
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AD2920;
      }
      goto L_08AD28EC;
    }
L_08AD28EC:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(24)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[16];
    ctx.fpr[17] = ctx.fpr[12] + ctx.fpr[17];
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[17] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD2920;
      }
      goto L_08AD2914;
    }
L_08AD2914:
    ctx.gpr[2] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[2]));
      if (branch_taken) {
          goto L_08AD2934;
      }
      goto L_08AD2920;
    }
L_08AD2920:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD28B0;
      }
      goto L_08AD2930;
    }
L_08AD2930:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD2934;
L_08AD2934:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD294C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AD2978u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-7916)));
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 199u, 0x089D599Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2978u) goto L_08AD2978;
    return;
L_08AD2978:
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[24] = ctx.fpr[24] - ctx.fpr[12];
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[20] = std::sqrt(ctx.fpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD2AAC;
      }
      goto L_08AD29B0;
    }
L_08AD29B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-7960)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD29DC;
      }
      goto L_08AD29C8;
    }
L_08AD29C8:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-11412)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD29DC;
L_08AD29DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AD2AAC;
      }
      goto L_08AD29EC;
    }
L_08AD29EC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(228)));
    ctx.gpr[4] = (17189u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD2AAC;
      }
      goto L_08AD2A10;
    }
L_08AD2A10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<12u, 4u>(vfpu_value); }
    ctx.gpr[4] = (2269u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-528));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<36u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<37u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<38u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(48);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<39u, 4u>(vfpu_value); }
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 4u);
      ctx.read_vfpu_vector_ct<12u, 4u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 4u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 14u, vfpu_side); }
    ctx.vfpu_ctrl[1u] = 0x00000000u;
    ctx.execute_vfpu_vcmp_ct<14u, 0u, 4u, 3u>();
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ((ctx.vfpu_ctrl[3] >> 5u) & 1u) == 0u;
    // vflush: architectural no-op that retains VFPU prefixes
      if (branch_taken) {
          goto L_08AD2A74;
      }
      goto L_08AD2A6C;
    }
L_08AD2A6C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08AD2A74;
L_08AD2A74:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2AAC;
      }
      goto L_08AD2A7C;
    }
L_08AD2A7C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AD2AA0u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 328u, 0x08AB18FCu>(ctx, &aot_mem) && ctx.pc == 0x08AD2AA0u) goto L_08AD2AA0;
    return;
L_08AD2AA0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2AAC;
      }
      goto L_08AD2AA8;
    }
L_08AD2AA8:
    ctx.gpr[17] = (0u | 1u);
    goto L_08AD2AAC;
L_08AD2AAC:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(228)));
    ctx.gpr[4] = (17116u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD2ADC;
      }
      goto L_08AD2AD4;
    }
L_08AD2AD4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2B94;
      }
      goto L_08AD2ADC;
    }
L_08AD2ADC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-6048)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2B8C;
      }
      goto L_08AD2AEC;
    }
L_08AD2AEC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(42)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2B34;
      }
      goto L_08AD2AF8;
    }
L_08AD2AF8:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(228)));
    ctx.gpr[4] = (17116u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_08AD2B3C;
    }
    goto L_08AD2B2C;
L_08AD2B2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2B44;
      }
      goto L_08AD2B34;
    }
L_08AD2B34:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD2BA8;
      }
      goto L_08AD2B3C;
    }
L_08AD2B3C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2B7C;
      }
      goto L_08AD2B44;
    }
L_08AD2B44:
    ctx.gpr[31] = (0x08AD2B4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 175u, 0x089D5818u>(ctx, &aot_mem) && ctx.pc == 0x08AD2B4Cu) goto L_08AD2B4C;
    return;
L_08AD2B4C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[24]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD2B84;
      }
      goto L_08AD2B74;
    }
L_08AD2B74:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD2BA8;
      }
      goto L_08AD2B7C;
    }
L_08AD2B7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD2BA8;
      }
      goto L_08AD2B84;
    }
L_08AD2B84:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD2BA8;
      }
      goto L_08AD2B8C;
    }
L_08AD2B8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD2BA8;
      }
      goto L_08AD2B94;
    }
L_08AD2B94:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(42)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2BA4;
      }
      goto L_08AD2BA0;
    }
L_08AD2BA0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(0u));
    goto L_08AD2BA4;
L_08AD2BA4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD2BA8;
L_08AD2BA8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2BC8:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[10]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[11]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(30), static_cast<std::uint16_t>(ctx.gpr[2]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-7956)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(0u));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2C20:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2C38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AD2C58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD27F0;
L_08AD2C58:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744), ctx.gpr[5]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2C7C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD2CE8;
      }
      goto L_08AD2C9C;
    }
L_08AD2C9C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-6048)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AD2CC4;
      }
      goto L_08AD2CAC;
    }
L_08AD2CAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-7956)));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2CE8;
      }
      goto L_08AD2CC4;
    }
L_08AD2CC4:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD2CE8;
      }
      goto L_08AD2CD0;
    }
L_08AD2CD0:
    ctx.gpr[31] = (0x08AD2CD8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD294C;
L_08AD2CD8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2CE8;
      }
      goto L_08AD2CE0;
    }
L_08AD2CE0:
    ctx.gpr[31] = (0x08AD2CE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD2F20;
L_08AD2CE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD2D60;
      }
      goto L_08AD2CF4;
    }
L_08AD2CF4:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[31] = (0x08AD2D00u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-15120)));
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 838u, 0x08AFBA54u>(ctx, &aot_mem) && ctx.pc == 0x08AD2D00u) goto L_08AD2D00;
    return;
L_08AD2D00:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2D5C;
      }
      goto L_08AD2D0C;
    }
L_08AD2D0C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2D60;
      }
      goto L_08AD2D1C;
    }
L_08AD2D1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (0u | 60000u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(598))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(598), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD2D60;
      }
      goto L_08AD2D54;
    }
L_08AD2D54:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD2D60;
      }
      goto L_08AD2D5C;
    }
L_08AD2D5C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    goto L_08AD2D60;
L_08AD2D60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2D74:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5748), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-5740), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-6048), static_cast<std::uint8_t>(0u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2D98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (ctx.gpr[6] << 16u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 16u));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    ctx.gpr[10] = (ctx.gpr[10] & 65535u);
    ctx.gpr[11] = (ctx.gpr[11] & 65535u);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5748)));
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[2]) < 195 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[3] = (ctx.gpr[11] | 0u);
      if (branch_taken) {
          goto L_08AD2E28;
      }
      goto L_08AD2DDC;
    }
L_08AD2DDC:
    ctx.gpr[11] = (ctx.gpr[10] | 0u);
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
    ctx.gpr[9] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] << 4u);
    ctx.gpr[2] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[2] = (ctx.gpr[2] << 2u);
    ctx.gpr[4] = (ctx.gpr[2] - ctx.gpr[4]);
    ctx.gpr[2] = (2277u << 16u);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-5504));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[2]);
    ctx.gpr[31] = (0x08AD2E1Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[3]);
    goto L_08AD2BC8;
L_08AD2E1C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5748)));
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-5748), ctx.gpr[2]);
    goto L_08AD2E28;
L_08AD2E28:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2E3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD2E5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 190u, 0x089D591Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD2E5Cu) goto L_08AD2E5C;
    return;
L_08AD2E5C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(872)));
    ctx.gpr[4] = (ctx.gpr[2] | ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2E9C;
      }
      goto L_08AD2E70;
    }
L_08AD2E70:
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-5740)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(-5740), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-5740)));
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[17] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AD2EA4;
      }
      goto L_08AD2E94;
    }
L_08AD2E94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2EA8;
      }
      goto L_08AD2E9C;
    }
L_08AD2E9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2F04;
      }
      goto L_08AD2EA4;
    }
L_08AD2EA4:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(-5740), static_cast<std::uint8_t>(0u));
    goto L_08AD2EA8;
L_08AD2EA8:
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-5740)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5748)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2277u << 16u);
      if (branch_taken) {
          goto L_08AD2EF0;
      }
      goto L_08AD2EBC;
    }
L_08AD2EBC:
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5504));
    ctx.gpr[4] = (ctx.gpr[18] << 4u);
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    goto L_08AD2ED4;
L_08AD2ED4:
    ctx.gpr[31] = (0x08AD2EDCu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    goto L_08AD2C7C;
L_08AD2EDC:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5748)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_08AD2ED4;
      }
      goto L_08AD2EF0;
    }
L_08AD2EF0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(-6048)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD2F04;
      }
      goto L_08AD2EFC;
    }
L_08AD2EFC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(-6048), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AD2F04;
L_08AD2F04:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD2F20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-288));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[31]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-17252)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD2F84;
      }
      goto L_08AD2F70;
    }
L_08AD2F70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD2F8C;
      }
      goto L_08AD2F7C;
    }
L_08AD2F7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD30B4;
      }
      goto L_08AD2F84;
    }
L_08AD2F84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD2F8C;
    }
L_08AD2F8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08AD2FE0;
      }
      goto L_08AD2F9C;
    }
L_08AD2F9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD2FE0;
      }
      goto L_08AD2FD4;
    }
L_08AD2FD4:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u - ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AD3038;
      }
      goto L_08AD2FE0;
    }
L_08AD2FE0:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
    ctx.gpr[31] = (0x08AD2FECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 170u, 0x089D5748u>(ctx, &aot_mem) && ctx.pc == 0x08AD2FECu) goto L_08AD2FEC;
    return;
L_08AD2FEC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(13756)));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(116));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD3004u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 391u, 0x088724E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD3004u) goto L_08AD3004;
    return;
L_08AD3004:
    ctx.gpr[31] = (0x08AD300Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 322u, 0x089EDF3Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD300Cu) goto L_08AD300C;
    return;
L_08AD300C:
    ctx.gpr[31] = (0x08AD3014u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 247u, 0x089EDA1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD3014u) goto L_08AD3014;
    return;
L_08AD3014:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AD3028;
      }
      goto L_08AD3020;
    }
L_08AD3020:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD3028;
    }
L_08AD3028:
    ctx.gpr[4] = (0u - ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[16]));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[16]));
    goto L_08AD3038;
L_08AD3038:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD3044u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08AD2800;
L_08AD3044:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD30A0;
      }
      goto L_08AD304C;
    }
L_08AD304C:
    ctx.gpr[4] = (ctx.gpr[19] << 4u);
    ctx.gpr[5] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-28092)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3098;
      }
      goto L_08AD307C;
    }
L_08AD307C:
    ctx.gpr[31] = (0x08AD3084u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0137_entry, 137u, 112u, 0x08A28DACu>(ctx, &aot_mem) && ctx.pc == 0x08AD3084u) goto L_08AD3084;
    return;
L_08AD3084:
    ctx.gpr[4] = (49864u << 16u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD30F0;
      }
      goto L_08AD3090;
    }
L_08AD3090:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AD3184;
      }
      goto L_08AD3098;
    }
L_08AD3098:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD30A0;
    }
L_08AD30A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD30B4;
    }
L_08AD30B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD30C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AD2800;
L_08AD30C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD30DC;
      }
      goto L_08AD30C8;
    }
L_08AD30C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD30D4u);
    ctx.gpr[5] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 667u, 0x089CACE4u>(ctx, &aot_mem) && ctx.pc == 0x08AD30D4u) goto L_08AD30D4;
    return;
L_08AD30D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AD304C;
      }
      goto L_08AD30DC;
    }
L_08AD30DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD30F0;
    }
L_08AD30F0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD30FCu);
    ctx.gpr[4] = (0u | 1424u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 511u, 0x0889E8D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD30FCu) goto L_08AD30FC;
    return;
L_08AD30FC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17204u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29268)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29272)));
      if (branch_taken) {
          goto L_08AD3148;
      }
      goto L_08AD3134;
    }
L_08AD3134:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD3144u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0146_entry, 146u, 418u, 0x08A4DFA8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3144u) goto L_08AD3144;
    return;
L_08AD3144:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD3148;
L_08AD3148:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AD3174;
      }
      goto L_08AD3164;
    }
L_08AD3164:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD3170u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 448u, 0x088C2F00u>(ctx, &aot_mem) && ctx.pc == 0x08AD3170u) goto L_08AD3170;
    return;
L_08AD3170:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AD3174;
L_08AD3174:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(598))))));
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(598), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD3360;
      }
      goto L_08AD3184;
    }
L_08AD3184:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD3208;
      }
      goto L_08AD3198;
    }
L_08AD3198:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (50298u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[31] = (0x08AD31F0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 95u, 0x088C075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD31F0u) goto L_08AD31F0;
    return;
L_08AD31F0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3220;
      }
      goto L_08AD3200;
    }
L_08AD3200:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
      if (branch_taken) {
          goto L_08AD3220;
      }
      goto L_08AD3208;
    }
L_08AD3208:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD321Cu);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 453u, 0x088C2F78u>(ctx, &aot_mem) && ctx.pc == 0x08AD321Cu) goto L_08AD321C;
    return;
L_08AD321C:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08AD3220;
L_08AD3220:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3320;
      }
      goto L_08AD322C;
    }
L_08AD322C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-7960)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (16457u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 4059u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[6] = (17204u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-29268)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-29272)));
      if (branch_taken) {
          goto L_08AD3284;
      }
      goto L_08AD3270;
    }
L_08AD3270:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-11412)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD3284;
L_08AD3284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD32D4;
      }
      goto L_08AD3294;
    }
L_08AD3294:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD32A0u);
    ctx.gpr[4] = (0u | 1472u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 511u, 0x0889E8D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD32A0u) goto L_08AD32A0;
    return;
L_08AD32A0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD32BC;
      }
      goto L_08AD32AC;
    }
L_08AD32AC:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD32B8u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 577u, 0x08A379F0u>(ctx, &aot_mem) && ctx.pc == 0x08AD32B8u) goto L_08AD32B8;
    return;
L_08AD32B8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD32BC;
L_08AD32BC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1333))))));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1333), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AD3304;
      }
      goto L_08AD32D4;
    }
L_08AD32D4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AD32E0u);
    ctx.gpr[4] = (0u | 1760u);
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 511u, 0x0889E8D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD32E0u) goto L_08AD32E0;
    return;
L_08AD32E0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD32FC;
      }
      goto L_08AD32EC;
    }
L_08AD32EC:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD32F8u);
    ctx.gpr[6] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 357u, 0x0880E120u>(ctx, &aot_mem) && ctx.pc == 0x08AD32F8u) goto L_08AD32F8;
    return;
L_08AD32F8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AD32FC;
L_08AD32FC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    goto L_08AD3304;
L_08AD3304:
    ctx.gpr[31] = (0x08AD330Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 847u, 0x08A2FD14u>(ctx, &aot_mem) && ctx.pc == 0x08AD330Cu) goto L_08AD330C;
    return;
L_08AD330C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(597))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(597), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD3360;
      }
      goto L_08AD3320;
    }
L_08AD3320:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(-11464));
    ctx.gpr[31] = (0x08AD3330u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 389u, 0x08AF5EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD3330u) goto L_08AD3330;
    return;
L_08AD3330:
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD3340u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 389u, 0x08AF5EB0u>(ctx, &aot_mem) && ctx.pc == 0x08AD3340u) goto L_08AD3340;
    return;
L_08AD3340:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[9] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AD3358u);
    ctx.gpr[8] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 384u, 0x08AF9AECu>(ctx, &aot_mem) && ctx.pc == 0x08AD3358u) goto L_08AD3358;
    return;
L_08AD3358:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD3360;
    }
L_08AD3360:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(597))))));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(597), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08AD338Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0138_entry, 138u, 847u, 0x08A2FD14u>(ctx, &aot_mem) && ctx.pc == 0x08AD338Cu) goto L_08AD338C;
    return;
L_08AD338C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = ctx.fpr[20] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[24];
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD33C8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 500u, 0x08A060E4u>(ctx, &aot_mem) && ctx.pc == 0x08AD33C8u) goto L_08AD33C8;
    return;
L_08AD33C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[31] = (0x08AD33DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 523u, 0x08A06750u>(ctx, &aot_mem) && ctx.pc == 0x08AD33DCu) goto L_08AD33DC;
    return;
L_08AD33DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(660), ctx.gpr[23]);
    ctx.gpr[31] = (0x08AD33F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0047_entry, 47u, 47u, 0x088C045Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD33F8u) goto L_08AD33F8;
    return;
L_08AD33F8:
    ctx.gpr[31] = (0x08AD3400u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 302u, 0x0894DB08u>(ctx, &aot_mem) && ctx.pc == 0x08AD3400u) goto L_08AD3400;
    return;
L_08AD3400:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD3414u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 372u, 0x08AF5D28u>(ctx, &aot_mem) && ctx.pc == 0x08AD3414u) goto L_08AD3414;
    return;
L_08AD3414:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(25)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3440;
      }
      goto L_08AD3438;
    }
L_08AD3438:
    ctx.gpr[4] = (0u | 65535u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(500), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AD3440;
L_08AD3440:
    ctx.gpr[31] = (0x08AD3448u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0082_entry, 82u, 302u, 0x0894DB08u>(ctx, &aot_mem) && ctx.pc == 0x08AD3448u) goto L_08AD3448;
    return;
L_08AD3448:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD345Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 372u, 0x08AF5D28u>(ctx, &aot_mem) && ctx.pc == 0x08AD345Cu) goto L_08AD345C;
    return;
L_08AD345C:
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] >> 31u);
    ctx.gpr[4] = (ctx.gpr[1] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(26)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3488;
      }
      goto L_08AD3480;
    }
L_08AD3480:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    goto L_08AD3488;
L_08AD3488:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(20))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD34B4;
      }
      goto L_08AD3494;
    }
L_08AD3494:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(22))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD34B4;
      }
      goto L_08AD34A0;
    }
L_08AD34A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(496), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(22))))));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(497), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD34DC;
      }
      goto L_08AD34B4;
    }
L_08AD34B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD34DC;
      }
      goto L_08AD34C4;
    }
L_08AD34C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(496)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(497)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AD34DC;
L_08AD34DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[31] = (0x08AD34E8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0072_entry, 72u, 313u, 0x08925FB4u>(ctx, &aot_mem) && ctx.pc == 0x08AD34E8u) goto L_08AD34E8;
    return;
L_08AD34E8:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-15120)));
    ctx.gpr[31] = (0x08AD34F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 531u, 0x08AFE38Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD34F8u) goto L_08AD34F8;
    return;
L_08AD34F8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3518;
      }
      goto L_08AD350C;
    }
L_08AD350C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AD3518;
L_08AD3518:
    ctx.gpr[31] = (0x08AD3520u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08AD27F0;
L_08AD3520:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3540;
      }
      goto L_08AD3530;
    }
L_08AD3530:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5744), ctx.gpr[5]);
    goto L_08AD3540;
L_08AD3540:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3580:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29308)));
    ctx.fpr[14] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29304), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29312)));
    ctx.fpr[14] = ctx.fpr[14] / ctx.fpr[15];
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29300), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29296), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29292), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16014u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14571u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29288), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29284)));
    ctx.gpr[4] = (15744u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29280), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3614:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD361C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3638u);
    ctx.gpr[4] = (0u | 64u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AD3638u) goto L_08AD3638;
    return;
L_08AD3638:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (2221u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13844));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(44));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(52), 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD36ACu);
    ctx.gpr[5] = (0u | 3u);
    goto L_08AD37B4;
L_08AD36AC:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD36C4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[16])) && ctx.fpr[12] == ctx.fpr[16]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD3730;
      }
      goto L_08AD3710;
    }
L_08AD3710:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD3730;
      }
      goto L_08AD3724;
    }
L_08AD3724:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AD3734;
      }
      goto L_08AD3730;
    }
L_08AD3730:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    goto L_08AD3734;
L_08AD3734:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD373C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3758u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD37AC;
L_08AD3758:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08AD376C;
      }
      goto L_08AD3764;
    }
L_08AD3764:
    ctx.gpr[31] = (0x08AD376Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0150_entry, 150u, 128u, 0x08A5D100u>(ctx, &aot_mem) && ctx.pc == 0x08AD376Cu) goto L_08AD376C;
    return;
L_08AD376C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3784:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3798u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0150_entry, 150u, 182u, 0x08A5D49Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD3798u) goto L_08AD3798;
    return;
L_08AD3798:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD37AC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD37B4:
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD37C0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD37C8:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD37D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AD380C;
      }
      goto L_08AD37F0;
    }
L_08AD37F0:
    ctx.gpr[31] = (0x08AD37F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD3A3C;
L_08AD37F8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD380C;
      }
      goto L_08AD3804;
    }
L_08AD3804:
    ctx.gpr[31] = (0x08AD380Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 667u, 0x08AA31D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD380Cu) goto L_08AD380C;
    return;
L_08AD380C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3820:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5728), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-5724), 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7768));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3850u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 608u, 0x088735E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3850u) goto L_08AD3850;
    return;
L_08AD3850:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[0];
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[9] = (18303u << 16u);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[9] = (ctx.gpr[9] | 64000u);
    ctx.gpr[10] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[8] = (2230u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[9]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(-5732), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(-5736), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (15112u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[7] = (15216u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] | 34953u);
    ctx.gpr[7] = (ctx.gpr[7] | 61681u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[11] = (2230u << 16u);
    ctx.gpr[2] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(-29228), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(-29224), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD38D4:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29228), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29224), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD38E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728)));
    ctx.gpr[10] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 4u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(20336));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3924u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[10]);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 46u, 0x08AD4714u>(ctx, &aot_mem) && ctx.pc == 0x08AD3924u) goto L_08AD3924;
    return;
L_08AD3924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5724)));
    ctx.gpr[7] = (2233u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-28816));
    ctx.gpr[4] = (ctx.gpr[4] & 65535u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[4] & 65535u);
    ctx.gpr[8] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[9] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(3));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[9]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5724)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-5724), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08AD3988u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728), ctx.gpr[4]);
    goto L_08AD39A8;
L_08AD3988:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3998;
      }
      goto L_08AD3990;
    }
L_08AD3990:
    ctx.gpr[31] = (0x08AD3998u);
    // nop
    goto L_08AD39D0;
L_08AD3998:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD39A8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-5728)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 381 ? 1u : 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-5724)));
    ctx.gpr[2] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 1019 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD39D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD3A28;
      }
      goto L_08AD39F0;
    }
L_08AD39F0:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08AD39FCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD39FCu) goto L_08AD39FC;
    return;
L_08AD39FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728)));
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (2232u << 16u);
    ctx.gpr[7] = (2233u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-5724)));
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20336));
    ctx.gpr[31] = (0x08AD3A20u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-28816));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 23u, 0x0886824Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD3A20u) goto L_08AD3A20;
    return;
L_08AD3A20:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-5728), 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(-5724), 0u);
    goto L_08AD3A28;
L_08AD3A28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3A3C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3A64;
      }
      goto L_08AD3A58;
    }
L_08AD3A58:
    ctx.gpr[31] = (0x08AD3A60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 115u, 0x08A0D1E0u>(ctx, &aot_mem) && ctx.pc == 0x08AD3A60u) goto L_08AD3A60;
    return;
L_08AD3A60:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AD3A64;
L_08AD3A64:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3A74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3A90u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    goto L_08AD3A3C;
L_08AD3A90:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3AA8;
      }
      goto L_08AD3A98;
    }
L_08AD3A98:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD3AA4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 109u, 0x08A0D19Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD3AA4u) goto L_08AD3AA4;
    return;
L_08AD3AA4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AD3AA8;
L_08AD3AA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3ABC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD3AF0;
      }
      goto L_08AD3AD4;
    }
L_08AD3AD4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3AF0;
      }
      goto L_08AD3ADC;
    }
L_08AD3ADC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AD3AECu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 109u, 0x08A0D19Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD3AECu) goto L_08AD3AEC;
    return;
L_08AD3AEC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    goto L_08AD3AF0;
L_08AD3AF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3B00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD3B30;
      }
      goto L_08AD3B18;
    }
L_08AD3B18:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AD3B28u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 116u, 0x08A0D1E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3B28u) goto L_08AD3B28;
    return;
L_08AD3B28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3B34;
      }
      goto L_08AD3B30;
    }
L_08AD3B30:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD3B34;
L_08AD3B34:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3B40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (0u | 6u);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3B84u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3B84u) goto L_08AD3B84;
    return;
L_08AD3B84:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD3B90u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3B90u) goto L_08AD3B90;
    return;
L_08AD3B90:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[14] = ctx.fpr[22] + ctx.fpr[26];
    ctx.fpr[15] = ctx.fpr[20] + ctx.fpr[24];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08AD3BA8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AD3BA8u) goto L_08AD3BA8;
    return;
L_08AD3BA8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD3BC4u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 41u, 0x08AD4274u>(ctx, &aot_mem) && ctx.pc == 0x08AD3BC4u) goto L_08AD3BC4;
    return;
L_08AD3BC4:
    ctx.gpr[31] = (0x08AD3BCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08AD3EF0;
L_08AD3BCC:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD3BE0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD3BE0u) goto L_08AD3BE0;
    return;
L_08AD3BE0:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD3BECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3BECu) goto L_08AD3BEC;
    return;
L_08AD3BEC:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD3BF8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3BF8u) goto L_08AD3BF8;
    return;
L_08AD3BF8:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3C1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3C44u);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 41u, 0x08AD4274u>(ctx, &aot_mem) && ctx.pc == 0x08AD3C44u) goto L_08AD3C44;
    return;
L_08AD3C44:
    ctx.gpr[31] = (0x08AD3C4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD3EF0;
L_08AD3C4C:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD3C60u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD3C60u) goto L_08AD3C60;
    return;
L_08AD3C60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3C70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3C9Cu);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 41u, 0x08AD4274u>(ctx, &aot_mem) && ctx.pc == 0x08AD3C9Cu) goto L_08AD3C9C;
    return;
L_08AD3C9C:
    ctx.gpr[31] = (0x08AD3CA4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD3EF0;
L_08AD3CA4:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD3CB8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD3CB8u) goto L_08AD3CB8;
    return;
L_08AD3CB8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3CC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29228)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29224)));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[17]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.gpr[31] = (0x08AD3D18u);
    { const float fs = ctx.fpr[2]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[19] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[19] = fs * ft; }
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 44u, 0x08AD4404u>(ctx, &aot_mem) && ctx.pc == 0x08AD3D18u) goto L_08AD3D18;
    return;
L_08AD3D18:
    ctx.gpr[31] = (0x08AD3D20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD3EF0;
L_08AD3D20:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD3D34u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD3D34u) goto L_08AD3D34;
    return;
L_08AD3D34:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3D44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3D68u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 45u, 0x08AD4534u>(ctx, &aot_mem) && ctx.pc == 0x08AD3D68u) goto L_08AD3D68;
    return;
L_08AD3D68:
    ctx.gpr[31] = (0x08AD3D70u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AD3EF0;
L_08AD3D70:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD3D84u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD3D84u) goto L_08AD3D84;
    return;
L_08AD3D84:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3D94:
    ctx.gpr[8] = (2230u << 16u);
    ctx.gpr[10] = (0u | 0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(-5732)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (16256u << 16u);
      if (branch_taken) {
          goto L_08AD3E68;
      }
      goto L_08AD3DAC;
    }
L_08AD3DAC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    ctx.gpr[9] = (ctx.gpr[5] | 0u);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[8] = (2277u << 16u);
    ctx.gpr[11] = (18176u << 16u);
    ctx.gpr[2] = (16128u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-15328));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[11]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08AD3DDC;
L_08AD3DDC:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[15]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[12];
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[12];
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[14]));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store16(ctx.gpr[8] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[11]));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[11]));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[11]));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[11]));
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[8] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[11]));
    ctx.gpr[11] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AD3DDC;
      }
      goto L_08AD3E68;
    }
L_08AD3E68:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3E70:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-5732)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3EE8;
      }
      goto L_08AD3E88;
    }
L_08AD3E88:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (2277u << 16u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-15328));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AD3EA0;
L_08AD3EA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[10]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store16(ctx.gpr[7] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[10]));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08AD3EA0;
      }
      goto L_08AD3EE8;
    }
L_08AD3EE8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3EF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3F18;
      }
      goto L_08AD3F04;
    }
L_08AD3F04:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD3F10u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F10u) goto L_08AD3F10;
    return;
L_08AD3F10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3F24;
      }
      goto L_08AD3F18;
    }
L_08AD3F18:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD3F24u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F24u) goto L_08AD3F24;
    return;
L_08AD3F24:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3F30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    ctx.gpr[9] = (ctx.gpr[6] & 255u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD3F54u);
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 41u, 0x08AD4274u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F54u) goto L_08AD3F54;
    return;
L_08AD3F54:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08AD3F60u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F60u) goto L_08AD3F60;
    return;
L_08AD3F60:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD3F6Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F6Cu) goto L_08AD3F6C;
    return;
L_08AD3F6C:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD3F78u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F78u) goto L_08AD3F78;
    return;
L_08AD3F78:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD3F84u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3F84u) goto L_08AD3F84;
    return;
L_08AD3F84:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD3FA8;
      }
      goto L_08AD3F94;
    }
L_08AD3F94:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD3FA0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3FA0u) goto L_08AD3FA0;
    return;
L_08AD3FA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD3FB4;
      }
      goto L_08AD3FA8;
    }
L_08AD3FA8:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08AD3FB4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3FB4u) goto L_08AD3FB4;
    return;
L_08AD3FB4:
    ctx.gpr[5] = (2277u << 16u);
    ctx.gpr[4] = (0u | 5u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD3FC8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-15328));
    if (rt.invoke_chained_direct<&recomp_unit_0025_entry, 25u, 3u, 0x08868084u>(ctx, &aot_mem) && ctx.pc == 0x08AD3FC8u) goto L_08AD3FC8;
    return;
L_08AD3FC8:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08AD3FD4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3FD4u) goto L_08AD3FD4;
    return;
L_08AD3FD4:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08AD3FE0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3FE0u) goto L_08AD3FE0;
    return;
L_08AD3FE0:
    ctx.gpr[4] = (0u | 7u);
    ctx.gpr[31] = (0x08AD3FECu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AD3FECu) goto L_08AD3FEC;
    return;
L_08AD3FEC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD3FFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.pc = 0x08AD4000u; return;
}

void recomp_unit_0179(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0179_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_179(Runtime &runtime) {
    runtime.register_generated_unit(179u, 0x08AD0000u, 16384u, &recomp_unit_0179, &recomp_unit_0179_entry);
    runtime.register_function(0x08AD0000u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0010u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD001Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD002Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0034u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD003Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0040u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0054u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD007Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0094u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0098u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD009Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD00A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD00ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD00C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0118u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD012Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0130u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0144u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD015Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0168u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0170u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD017Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD018Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD01B8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD01CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD01D8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD01F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0210u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0218u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0220u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0228u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD023Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD024Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0268u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0280u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0298u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD02B8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD02C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD02E4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD02F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0314u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0324u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0340u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0360u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0368u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0370u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0380u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0398u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD03B8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD03D0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD03DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD03F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0404u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0420u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0454u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0460u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD048Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0494u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD04F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0504u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD050Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0514u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0528u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0544u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0690u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD06BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD06F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD071Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD072Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0740u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD074Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0758u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD076Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0778u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0784u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD078Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD07FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0810u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0818u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0820u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0830u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0834u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD083Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0844u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD085Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0874u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0890u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD08ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD08C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD08D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD08E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0920u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0928u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0934u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0940u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0950u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0960u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0964u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD096Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0974u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0980u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0988u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD09B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD09C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD09CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD09DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD09ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD09FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A0Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A1Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A80u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0A94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0AB8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0AF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B00u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B08u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B14u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B1Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B24u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0B9Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BC0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BC8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BD0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BD8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BDCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0BF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C14u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C38u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C4Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C58u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C64u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C80u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0C9Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CB0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CCCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CE4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CF4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0CFCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D04u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D0Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D14u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D1Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D24u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D4Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D54u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D68u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D74u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D80u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0D94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0DB8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0DE8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E00u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E08u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E10u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E40u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E48u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E58u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E64u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E6Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E78u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E88u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E90u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0E98u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EA0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EB8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0ED0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0ED8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EE8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0EFCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F04u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F18u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F30u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F38u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F50u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F78u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0F94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0FBCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0FC4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0FD4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0FE8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0FF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD0FF8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1000u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1008u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1010u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD101Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1024u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD102Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1038u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD105Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1064u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD106Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1074u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD107Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1084u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD108Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1094u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10A8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10D8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD10FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1104u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1110u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD111Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD112Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1134u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1138u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1140u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1148u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1150u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1158u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1160u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1168u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1170u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1178u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1180u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1188u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1190u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1198u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11A8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11B8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11E4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD11F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1204u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD120Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1218u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD123Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1244u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1278u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD12A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD12E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1308u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1310u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1324u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1334u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD133Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1344u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1350u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD135Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1378u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD137Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1380u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1388u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1390u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD139Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13D8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13E4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD13FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1418u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1428u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1430u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1434u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD143Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1444u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD144Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD145Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1468u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1470u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1474u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1480u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD148Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1494u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD149Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14E4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD14FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD150Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD151Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1524u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD152Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1538u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1540u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1544u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1550u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1560u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1568u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1578u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1584u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1598u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD15A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD15A8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD15B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD15E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1648u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1658u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1660u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD167Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1694u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD169Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16D0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16D8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD16F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1700u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1708u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1710u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1718u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1724u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD172Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1734u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1740u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1748u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1750u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD175Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1764u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD176Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1778u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1780u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1788u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1790u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD179Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD17A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD17B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD17C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD17E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD17F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD17F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1800u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1808u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1810u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1818u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1820u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1828u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1830u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1838u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD184Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1854u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD185Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1864u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD187Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1884u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1898u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD18F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1900u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD190Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1914u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD191Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1928u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1940u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1948u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1950u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1958u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD196Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1974u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD197Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1984u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD198Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1994u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD199Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD19FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A04u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A0Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A18u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A50u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A58u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A68u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A7Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1A94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AB4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AC0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AC8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AD4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1AFCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1B30u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1B84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1B90u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1B98u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BA0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BB0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BB8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BC0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BF4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1BFCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C14u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C24u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C30u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C38u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C50u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C64u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C7Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C88u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C90u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1C98u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1CACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1CE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1CECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D10u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D30u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D48u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D54u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D78u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D88u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1D94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DB4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DC0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DCCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DD8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1DF8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E00u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E0Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E14u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E4Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E54u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E6Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E78u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E80u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E8Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1E94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EB0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EB8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EC0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1ECCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1ED8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EE8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EF4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1EFCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1F00u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1F18u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1F20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1F34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1F84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1F90u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1FA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1FD0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1FE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1FECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD1FF4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2008u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2030u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2050u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD20F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2100u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2108u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD211Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2128u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2134u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD213Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2148u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2150u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD215Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2164u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD216Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2178u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2184u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21A8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD21F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2200u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD220Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2220u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2228u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2234u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2240u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2254u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD225Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD226Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2278u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2284u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2298u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD22FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2304u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2310u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2318u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2324u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD232Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2338u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2344u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD234Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2358u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2360u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2374u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23E4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD23F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2408u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2420u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2428u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2430u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2438u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2440u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2448u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2450u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2458u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2468u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2474u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2480u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2488u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2494u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24A8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24E4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24F4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD24FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2504u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD250Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2514u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2520u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD252Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2538u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2548u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2550u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD255Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD256Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2574u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2584u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD258Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2594u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD259Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25B8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD25F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2600u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2608u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2610u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2618u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2624u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD262Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2638u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2644u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2650u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2658u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2660u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD266Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2674u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD267Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2684u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD268Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2698u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26A4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26CCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD26FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD27F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2800u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2880u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2894u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD28B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD28ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2914u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2920u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2930u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2934u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD294Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2978u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD29B0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD29C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD29DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD29ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2A10u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2A6Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2A74u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2A7Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2AA0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2AA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2AACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2AD4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2ADCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2AECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2AF8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B2Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B4Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B74u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B7Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B8Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2B94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2BA0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2BA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2BA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2BC8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2C20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2C38u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2C58u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2C7Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2C9Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CC4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CD0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CD8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CE8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2CF4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D00u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D0Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D1Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D54u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D74u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2D98u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2DDCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E1Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E5Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2E9Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2EA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2EA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2EBCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2ED4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2EDCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2EF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2EFCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F04u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F7Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F8Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2F9Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2FD4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2FE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD2FECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3004u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD300Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3014u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3020u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3028u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3038u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3044u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD304Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD307Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3084u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3090u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3098u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD30FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3134u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3144u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3148u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3164u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3170u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3174u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3184u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3198u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD31F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3200u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3208u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD321Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3220u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD322Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3270u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3284u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3294u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32B8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32BCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32E0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32ECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD32FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3304u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD330Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3320u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3330u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3340u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3358u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3360u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD338Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD33C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD33DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD33F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3400u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3414u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3438u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3440u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3448u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD345Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3480u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3488u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3494u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD34A0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD34B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD34C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD34DCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD34E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD34F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD350Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3518u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3520u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3530u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3540u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3580u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3614u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD361Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3638u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD36ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD36C4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3710u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3724u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3730u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3734u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD373Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3758u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3764u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD376Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3784u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3798u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37ACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37B4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37C0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37C8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD37F8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3804u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD380Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3820u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3828u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3850u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD38D4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD38E8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3924u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3988u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3990u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3998u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD39A8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD39D0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD39F0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD39FCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A3Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A58u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A64u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A74u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A90u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3A98u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3AA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3AA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3ABCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3AD4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3ADCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3AECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3AF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B00u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B18u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B28u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B30u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B40u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3B90u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3BA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3BC4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3BCCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3BE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3BECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3BF8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3C1Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3C44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3C4Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3C60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3C70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3C9Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3CA4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3CB8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3CC8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D18u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D20u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D34u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D44u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D68u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3D94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3DACu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3DDCu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3E68u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3E70u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3E88u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3EA0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3EE8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3EF0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F04u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F10u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F18u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F24u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F30u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F54u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F60u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F6Cu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F78u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F84u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3F94u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FA0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FA8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FB4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FC8u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FD4u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FE0u, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FECu, &recomp_unit_0179, "recomp_unit_0179");
    runtime.register_function(0x08AD3FFCu, &recomp_unit_0179, "recomp_unit_0179");
}
} // namespace psprecomp
