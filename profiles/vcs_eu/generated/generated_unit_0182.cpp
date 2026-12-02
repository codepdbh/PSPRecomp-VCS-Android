#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0182[4095] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 5,
    0, 0, 0, 0, 6, 0, 7, 0, 8, 0, 9, 0, 0, 10, 0, 0, 11, 0, 12, 13, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 16, 0, 0, 0, 17, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 19, 0, 20, 0, 0, 21, 0, 22, 23, 0, 24, 25, 0,
    0, 0, 26, 0, 0, 0, 0, 0, 0, 0, 27, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 30, 0, 31, 0, 0, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 33, 34,
    0, 0, 0, 35, 0, 36, 0, 37, 0, 38, 0, 39, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 42, 0, 43, 44, 0, 45, 0,
    0, 0, 46, 0, 47, 48, 0, 49, 0, 50, 0, 0, 0, 51, 0, 52, 0, 0, 53, 0, 0, 54, 55, 0, 56, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 57, 0, 58, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 0, 61, 0, 0, 0, 0,
    0, 0, 0, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 64, 0, 65, 0, 0,
    0, 66, 0, 0, 0, 0, 67, 0, 0, 0, 68, 0, 0, 69, 0, 0, 0, 70, 0, 0, 71, 0, 0, 0, 72, 0, 0, 73, 0, 74, 0, 0,
    75, 0, 0, 0, 76, 0, 0, 77, 0, 78, 0, 0, 79, 0, 0, 0, 0, 0, 80, 0, 81, 0, 0, 82, 0, 0, 0, 83, 0, 0, 0, 0,
    0, 0, 0, 84, 0, 85, 0, 0, 0, 0, 86, 0, 0, 87, 0, 88, 89, 0, 0, 0, 90, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 0,
    92, 0, 93, 0, 0, 94, 0, 0, 95, 0, 0, 96, 0, 97, 98, 0, 99, 0, 100, 0, 0, 101, 0, 0, 102, 0, 0, 103, 0, 104, 0, 105,
    106, 0, 107, 0, 108, 0, 109, 0, 110, 0, 0, 111, 0, 0, 0, 112, 0, 0, 0, 0, 113, 0, 0, 0, 0, 114, 0, 0, 0, 115, 0, 116,
    0, 0, 0, 117, 0, 0, 0, 118, 0, 119, 0, 0, 120, 0, 0, 121, 0, 0, 122, 0, 123, 0, 124, 125, 0, 126, 0, 127, 0, 0, 0, 128,
    0, 0, 0, 129, 130, 0, 0, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 132, 0, 133, 0, 0, 134, 0, 0, 135, 0,
    136, 0, 137, 0, 138, 0, 0, 0, 0, 139, 0, 140, 0, 141, 0, 142, 0, 0, 143, 0, 0, 144, 0, 145, 0, 146, 0, 147, 0, 0, 0, 0,
    148, 0, 149, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 151, 0, 0, 0, 152, 0, 0, 0, 0, 0, 153, 0, 0,
    154, 155, 0, 156, 0, 157, 158, 0, 0, 159, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 0, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 0,
    163, 0, 0, 164, 165, 0, 166, 0, 167, 0, 168, 169, 0, 0, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 172, 0, 0,
    0, 0, 173, 0, 174, 0, 175, 0, 176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 177, 0, 178, 0, 179, 0, 180, 0, 181, 0, 0, 0, 182, 0,
    183, 0, 0, 0, 184, 0, 0, 185, 0, 186, 0, 0, 0, 187, 0, 188, 0, 189, 0, 190, 0, 191, 0, 192, 193, 0, 0, 0, 0, 0, 0, 0,
    0, 194, 0, 195, 0, 196, 0, 197, 0, 0, 198, 199, 0, 200, 0, 201, 0, 202, 0, 203, 0, 204, 0, 205, 0, 206, 0, 207, 0, 208, 0, 209,
    0, 210, 0, 211, 0, 212, 0, 213, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 0, 216, 0, 0,
    0, 217, 0, 0, 0, 0, 0, 218, 0, 0, 219, 220, 0, 221, 0, 222, 0, 0, 223, 0, 224, 225, 0, 0, 0, 0, 0, 226, 0, 0, 0, 0,
    0, 227, 0, 0, 228, 0, 229, 0, 230, 0, 0, 231, 0, 232, 0, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 0, 0, 0, 234, 235, 0, 0,
    0, 0, 0, 236, 0, 0, 0, 237, 0, 0, 0, 238, 0, 0, 0, 239, 0, 0, 0, 0, 240, 0, 0, 0, 241, 0, 0, 0, 0, 242, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 243, 0, 0, 0, 244, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 246, 0,
    0, 0, 247, 0, 0, 248, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 250, 0, 0, 251, 0, 0, 0, 0, 0, 0, 0, 252, 0, 253, 254, 0,
    255, 0, 256, 0, 0, 257, 0, 258, 259, 0, 260, 0, 0, 0, 0, 0, 0, 261, 0, 0, 262, 0, 0, 0, 263, 0, 0, 0, 264, 265, 0, 266,
    0, 267, 0, 0, 0, 0, 0, 268, 269, 270, 0, 0, 0, 0, 0, 0, 0, 271, 0, 272, 273, 0, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 275, 0, 276, 277, 0, 278, 0, 279, 0, 0, 280, 0, 281, 282, 0, 283, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 284, 0, 285, 0, 0, 286, 0, 0, 287, 0, 0, 288, 0, 289, 0, 0, 0, 0, 0, 0, 0, 0, 290, 0, 291, 292, 0, 0,
    293, 294, 295, 0, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 297, 0, 298, 299, 0, 300, 0, 301,
    0, 0, 302, 0, 303, 304, 0, 305, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 307, 0, 0, 308,
    0, 0, 0, 0, 0, 0, 309, 0, 310, 0, 0, 0, 0, 0, 0, 311, 0, 312, 0, 0, 313, 0, 0, 314, 0, 0, 0, 315, 0, 0, 0, 0,
    316, 0, 0, 317, 0, 0, 0, 318, 0, 319, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 321, 322, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    323, 0, 0, 0, 0, 324, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 327, 0, 0,
    0, 0, 328, 0, 0, 0, 329, 0, 330, 0, 331, 0, 332, 0, 333, 0, 334, 0, 0, 0, 0, 335, 0, 336, 0, 337, 0, 0, 0, 0, 0, 0,
    338, 0, 339, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 340, 0, 0, 0, 0, 0, 0, 341, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 342, 0, 0, 0, 0, 343, 0, 0, 0, 344, 0, 345, 0, 346, 347, 0, 348, 0, 0, 0, 0, 0, 0, 0, 349, 0, 350, 0,
    351, 0, 0, 0, 0, 0, 0, 0, 352, 0, 353, 0, 354, 0, 0, 0, 0, 355, 0, 0, 0, 0, 0, 356, 0, 357, 0, 0, 0, 0, 0, 0,
    358, 0, 359, 0, 0, 0, 0, 0, 360, 0, 361, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 362, 363, 0, 0, 0, 0, 0,
    0, 0, 0, 364, 0, 0, 0, 0, 0, 0, 0, 0, 365, 0, 366, 0, 0, 367, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 368, 0, 369, 0, 0, 370, 0, 371, 0, 372, 0, 0, 0, 0, 0, 0, 0, 0, 373, 0, 374, 375, 0, 0, 376, 377, 378, 0, 0, 0,
    0, 0, 379, 0, 0, 0, 0, 0, 0, 0, 380, 0, 381, 0, 0, 0, 382, 0, 0, 0, 383, 384, 0, 385, 0, 0, 0, 0, 0, 0, 386, 0,
    0, 0, 0, 0, 0, 0, 387, 0, 0, 0, 0, 0, 388, 0, 0, 389, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 391, 0, 0, 0, 392,
    0, 393, 394, 0, 395, 0, 0, 0, 396, 0, 397, 398, 0, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 0, 0, 401, 0, 0,
    402, 0, 0, 0, 0, 0, 403, 0, 0, 0, 404, 0, 405, 0, 0, 0, 406, 0, 407, 0, 0, 0, 0, 408, 0, 409, 410, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 411, 0, 412, 0, 0, 0, 0, 0, 413, 0, 414, 0, 0, 0, 415, 0, 0, 416, 0, 417, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 418, 0, 0, 0, 419, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 0, 421, 0, 0, 0, 0, 0, 0, 422, 423, 0, 0, 0,
    424, 0, 0, 0, 0, 425, 0, 0, 0, 0, 426, 0, 0, 0, 427, 0, 0, 0, 0, 0, 0, 428, 0, 429, 0, 0, 0, 0, 0, 0, 430, 0,
    431, 0, 432, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 433, 0, 434, 0, 0, 0, 435, 0, 436, 0, 437, 0, 438,
    0, 439, 0, 440, 0, 441, 0, 0, 0, 0, 0, 442, 0, 443, 0, 444, 0, 445, 0, 446, 0, 447, 0, 0, 0, 448, 0, 449, 450, 0, 0, 0,
    451, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 0, 0, 453, 0, 0, 454, 0, 0, 455, 0, 0, 456, 0, 0, 457, 458, 0, 459, 0,
    460, 0, 461, 0, 0, 0, 0, 0, 0, 462, 0, 463, 464, 0, 465, 0, 0, 0, 0, 466, 0, 0, 0, 0, 0, 0, 467, 0, 468, 469, 0, 470,
    0, 0, 0, 0, 0, 471, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 474,
    475, 476, 0, 477, 0, 0, 0, 478, 0, 479, 0, 480, 0, 481, 0, 482, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 0, 484,
    0, 0, 485, 0, 0, 0, 0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 487, 0, 488, 0, 0, 0, 0, 0, 489, 0, 490, 0, 0, 0, 0, 0,
    491, 0, 492, 0, 0, 0, 493, 0, 494, 0, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 496, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 498,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 500, 0, 501, 502, 0, 0, 0, 0, 0, 503, 504, 0, 0, 505, 0,
    506, 507, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 508, 0, 0, 509, 0, 510, 511, 0, 512, 0, 0, 513, 0, 514, 0, 0, 515, 0, 516, 0,
    517, 0, 0, 0, 0, 518, 0, 0, 519, 0, 520, 521, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 522, 0, 0,
    0, 0, 523, 0, 0, 0, 0, 524, 525, 526, 0, 0, 0, 527, 0, 528, 0, 0, 0, 0, 529, 0, 530, 0, 0, 0, 531, 0, 532, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 533, 0, 0, 0, 534, 0, 0, 0, 535, 0, 0, 536, 0, 537, 538, 0, 0, 0, 539, 0, 0, 540, 0, 541, 542, 0,
    0, 543, 0, 0, 0, 544, 0, 0, 545, 0, 0, 0, 546, 0, 0, 547, 0, 0, 0, 0, 548, 0, 0, 549, 550, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 551, 0, 0, 0, 0, 0, 0, 0, 0, 0, 552, 0, 0, 553, 0, 0, 554, 0, 555, 0, 556, 0, 0, 0, 557, 0, 558, 0, 559, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 0, 0, 0, 561, 0, 562, 0, 563, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 564, 0, 565, 566, 0, 0, 0, 0, 0, 0, 567, 0, 0, 0, 0, 0, 0, 568, 0, 569, 0, 0, 570, 0,
    571, 0, 572, 0, 0, 0, 0, 0, 573, 0, 574, 0, 0, 0, 575, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0,
    578, 0, 579, 0, 0, 580, 0, 0, 0, 581, 0, 0, 582, 0, 583, 0, 584, 0, 585, 0, 0, 586, 0, 0, 587, 0, 588, 0, 589, 0, 0, 590,
    0, 0, 0, 591, 0, 592, 593, 0, 594, 0, 0, 595, 0, 0, 0, 596, 0, 597, 598, 0, 599, 0, 0, 600, 0, 0, 0, 601, 0, 602, 603, 0,
    604, 0, 0, 605, 0, 0, 0, 606, 0, 607, 608, 0, 609, 0, 0, 610, 0, 0, 611, 0, 612, 0, 613, 0, 0, 614, 0, 615, 616, 0, 0, 0,
    617, 0, 0, 0, 618, 0, 619, 0, 620, 0, 0, 621, 0, 622, 0, 623, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 625, 0, 0, 0, 626, 0, 627, 628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 629, 0, 0, 630, 0, 631, 632, 0, 633, 0,
    0, 0, 0, 0, 634, 0, 635, 0, 0, 0, 0, 0, 0, 636, 0, 0, 637, 0, 638, 639, 0, 640, 0, 641, 0, 642, 0, 643, 0, 0, 0, 644,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 645, 0, 0, 646, 0, 647, 648, 0, 649, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 0, 652, 0,
    0, 653, 0, 654, 655, 0, 0, 0, 656, 0, 0, 0, 657, 0, 658, 659, 0, 0, 0, 0, 0, 660, 0, 0, 661, 0, 662, 663, 0, 0, 664, 0,
    0, 665, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0, 667, 0, 0, 0, 668, 0, 0, 0, 0, 0, 0, 0, 0, 669, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 670, 0, 671, 672, 0, 0, 673, 0, 674, 675, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 676, 0, 0, 677, 0, 678, 679, 0,
    680, 0, 0, 0, 0, 681, 0, 682, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 684, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 685, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0,
    0, 687, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 688, 0, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 690, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 692, 0, 693, 0, 0, 0, 0, 694, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 695, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 696, 0, 0, 0, 697, 0, 0, 698, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 700, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 701, 0,
    0, 0, 0, 0, 0, 702, 0, 0, 0, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 706, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 707, 0, 708, 0, 0, 0, 0, 0, 0, 0, 709,
    0, 0, 0, 0, 0, 0, 0, 710, 0, 711, 0, 0, 0, 712, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 713, 0, 0, 714, 0, 0, 0, 0,
    0, 0, 0, 715, 0, 716, 0, 0, 0, 717, 0, 0, 0, 718, 719, 0, 720, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0, 0, 0, 0,
    722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 724, 0, 0, 725, 0, 0, 0, 0, 726, 0, 727, 0, 0, 0, 728, 0, 0,
    0, 729, 730, 0, 731, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 734,
    0, 0, 0, 735, 736, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 739, 0, 0, 0, 740, 0, 0,
    0, 741, 742, 0, 743, 744, 0, 0, 0, 0, 745, 0, 0, 746, 0, 0, 0, 747, 0, 0, 0, 748, 749, 0, 750, 751, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 752, 0, 753, 0, 0, 0, 0, 0, 0, 0, 754, 755, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0, 0,
    0, 0, 0, 0, 757, 0, 0, 758, 0, 0, 0, 0, 759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 760, 761, 0, 0, 0, 0, 0, 762, 0,
    0, 0, 763, 0, 0, 0, 0, 0, 0, 764, 0, 0, 765, 0, 766, 767, 0, 0, 0, 0, 0, 0, 0, 0, 768, 0, 0, 0, 0, 0, 0, 0,
    0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 770, 0, 771, 772, 0, 773, 0, 774, 0, 0, 775, 0, 776, 0, 777, 0, 0, 778, 0, 0, 0, 0,
    0, 0, 779, 0, 0, 780, 0, 0, 0, 781, 0, 0, 0, 782, 783, 0, 784, 0, 785, 0, 0, 0, 0, 0, 786, 787, 788, 0, 0, 0, 0, 0,
    0, 0, 0, 789, 0, 0, 790, 0, 791, 792, 0, 0, 0, 0, 793, 0, 0, 0, 794, 0, 0, 0, 0, 0, 795, 0, 0, 0, 0, 0, 0, 0,
    0, 796, 0, 0, 797, 0, 0, 0, 798, 0, 799, 0, 0, 0, 0, 0, 800, 0, 801, 0, 0, 0, 802, 0, 0, 0, 803, 804, 0, 805, 806, 0,
    0, 0, 0, 0, 807, 0, 0, 0, 0, 0, 0, 0, 808, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 809, 0, 0, 0, 810, 811, 0, 0,
    0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 813, 0, 814, 0, 815, 0, 816, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    817, 0, 0, 818, 0, 0, 819, 0, 0, 0, 0, 820, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0, 823, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 824, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 825, 0, 0, 0, 0, 826, 0, 0, 0, 827, 0, 828, 0, 829, 830, 0, 831,
    0, 832, 0, 833, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 0, 0, 0, 0, 0, 836, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 837, 0, 838, 0, 0, 839, 0, 0, 0, 840, 0, 841, 0, 842, 0, 0, 0, 0, 0, 843, 0, 844, 0,
    845, 0, 846, 0, 847, 0, 0, 0, 848, 0, 0, 0, 849, 850, 0, 851, 0, 852, 0, 0, 0, 0, 0, 853, 854, 855, 0, 0, 0, 0, 0, 856,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 857, 0, 0, 0, 0, 0, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 859, 0, 0, 860, 0, 861, 862, 0, 863, 0, 0, 0, 0, 0, 864, 0, 865, 0, 0, 0, 866, 0,
    0, 0, 867, 868, 0, 869, 870, 0, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    873, 0, 0, 0, 874, 0, 0, 875, 0, 0, 0, 0, 876, 0, 0, 0, 0, 0, 0, 877, 0, 878, 0, 879, 0, 0, 0, 880, 0, 0, 881, 0,
    882, 0, 0, 883, 0, 0, 884, 0, 885, 0, 886, 0, 0, 0, 887, 0, 888, 889, 0, 0, 0, 890, 0, 0, 0, 0, 0, 891, 0, 892, 0, 0,
    0, 893, 0, 0, 0, 894, 895, 0, 896, 0, 0, 0, 0, 0, 0, 0, 897, 0, 0, 0, 0, 0, 0, 0, 898, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 899, 0, 0, 0, 900, 0, 0, 0, 0, 0, 901, 0, 902, 0, 0, 0, 903, 0, 0, 0, 904, 905, 0, 906, 907, 0, 0, 0,
    0, 0, 0, 908, 0, 0, 0, 0, 0, 0, 0, 909, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 910, 0, 0, 0, 911, 0, 0, 912, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 913, 0, 0, 0, 0, 914, 0, 0, 915, 0, 916, 917, 0, 918, 0, 0, 0, 0, 0, 919, 0, 920,
    0, 0, 0, 921, 0, 0, 0, 922, 923, 0, 924, 925, 0, 0, 0, 0, 0, 0, 926, 0, 0, 0, 0, 0, 0, 0, 927, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 928, 0, 0, 0, 929, 930, 0, 0, 0, 0, 0, 0, 0, 0, 0, 931, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 932, 0, 933, 0, 0, 0, 934, 0, 0, 0, 935, 936, 0, 937, 0, 938, 0, 0, 0,
    0, 0, 939, 940, 941, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 942, 0, 943, 0, 0, 944, 0, 0, 0, 0, 0, 0, 0, 0, 945, 0,
    0, 946, 0, 0, 0, 947, 0, 948, 0, 949, 0, 950, 0, 951, 0, 952, 0, 953, 0, 0, 954, 0, 0, 955, 0, 0, 956, 0, 0, 957, 0, 0,
    0, 958, 0, 959, 0, 960, 0, 961, 0, 962, 0, 963, 0, 0, 964, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 965, 0, 966, 0, 967, 0,
    968, 0, 0, 969, 0, 970, 0, 971, 972, 0, 973, 0, 0, 0, 974, 0, 975, 976, 0, 977, 0, 0, 0, 978, 0, 979, 980, 0, 981, 0, 0, 0,
    982, 0, 983, 0, 984, 985, 0, 986, 0, 987, 0, 0, 988, 0, 989, 990, 0, 991, 0, 0, 0, 992, 0, 993, 0, 994, 0, 995, 0, 996, 0, 997,
    0, 998, 0, 999, 0, 0, 0, 1000, 0, 0, 0, 0, 0, 1001, 0, 0, 1002, 0, 1003, 0, 1004, 0, 1005, 0, 1006, 0, 1007, 0, 1008, 0, 1009,
};
void recomp_unit_0182_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08ADC000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0182[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08ADC000;
    case 2u: goto L_08ADC024;
    case 3u: goto L_08ADC02C;
    case 4u: goto L_08ADC06C;
    case 5u: goto L_08ADC07C;
    case 6u: goto L_08ADC090;
    case 7u: goto L_08ADC098;
    case 8u: goto L_08ADC0A0;
    case 9u: goto L_08ADC0A8;
    case 10u: goto L_08ADC0B4;
    case 11u: goto L_08ADC0C0;
    case 12u: goto L_08ADC0C8;
    case 13u: goto L_08ADC0CC;
    case 14u: goto L_08ADC0D4;
    case 15u: goto L_08ADC104;
    case 16u: goto L_08ADC110;
    case 17u: goto L_08ADC120;
    case 18u: goto L_08ADC128;
    case 19u: goto L_08ADC14C;
    case 20u: goto L_08ADC154;
    case 21u: goto L_08ADC160;
    case 22u: goto L_08ADC168;
    case 23u: goto L_08ADC16C;
    case 24u: goto L_08ADC174;
    case 25u: goto L_08ADC178;
    case 26u: goto L_08ADC188;
    case 27u: goto L_08ADC1A8;
    case 28u: goto L_08ADC1AC;
    case 29u: goto L_08ADC1DC;
    case 30u: goto L_08ADC208;
    case 31u: goto L_08ADC210;
    case 32u: goto L_08ADC220;
    case 33u: goto L_08ADC278;
    case 34u: goto L_08ADC27C;
    case 35u: goto L_08ADC28C;
    case 36u: goto L_08ADC294;
    case 37u: goto L_08ADC29C;
    case 38u: goto L_08ADC2A4;
    case 39u: goto L_08ADC2AC;
    case 40u: goto L_08ADC2B4;
    case 41u: goto L_08ADC2DC;
    case 42u: goto L_08ADC2E4;
    case 43u: goto L_08ADC2EC;
    case 44u: goto L_08ADC2F0;
    case 45u: goto L_08ADC2F8;
    case 46u: goto L_08ADC308;
    case 47u: goto L_08ADC310;
    case 48u: goto L_08ADC314;
    case 49u: goto L_08ADC31C;
    case 50u: goto L_08ADC324;
    case 51u: goto L_08ADC334;
    case 52u: goto L_08ADC33C;
    case 53u: goto L_08ADC348;
    case 54u: goto L_08ADC354;
    case 55u: goto L_08ADC358;
    case 56u: goto L_08ADC360;
    case 57u: goto L_08ADC388;
    case 58u: goto L_08ADC390;
    case 59u: goto L_08ADC3AC;
    case 60u: goto L_08ADC3D8;
    case 61u: goto L_08ADC3EC;
    case 62u: goto L_08ADC40C;
    case 63u: goto L_08ADC44C;
    case 64u: goto L_08ADC46C;
    case 65u: goto L_08ADC474;
    case 66u: goto L_08ADC484;
    case 67u: goto L_08ADC498;
    case 68u: goto L_08ADC4A8;
    case 69u: goto L_08ADC4B4;
    case 70u: goto L_08ADC4C4;
    case 71u: goto L_08ADC4D0;
    case 72u: goto L_08ADC4E0;
    case 73u: goto L_08ADC4EC;
    case 74u: goto L_08ADC4F4;
    case 75u: goto L_08ADC500;
    case 76u: goto L_08ADC510;
    case 77u: goto L_08ADC51C;
    case 78u: goto L_08ADC524;
    case 79u: goto L_08ADC530;
    case 80u: goto L_08ADC548;
    case 81u: goto L_08ADC550;
    case 82u: goto L_08ADC55C;
    case 83u: goto L_08ADC56C;
    case 84u: goto L_08ADC58C;
    case 85u: goto L_08ADC594;
    case 86u: goto L_08ADC5A8;
    case 87u: goto L_08ADC5B4;
    case 88u: goto L_08ADC5BC;
    case 89u: goto L_08ADC5C0;
    case 90u: goto L_08ADC5D0;
    case 91u: goto L_08ADC5E4;
    case 92u: goto L_08ADC600;
    case 93u: goto L_08ADC608;
    case 94u: goto L_08ADC614;
    case 95u: goto L_08ADC620;
    case 96u: goto L_08ADC62C;
    case 97u: goto L_08ADC634;
    case 98u: goto L_08ADC638;
    case 99u: goto L_08ADC640;
    case 100u: goto L_08ADC648;
    case 101u: goto L_08ADC654;
    case 102u: goto L_08ADC660;
    case 103u: goto L_08ADC66C;
    case 104u: goto L_08ADC674;
    case 105u: goto L_08ADC67C;
    case 106u: goto L_08ADC680;
    case 107u: goto L_08ADC688;
    case 108u: goto L_08ADC690;
    case 109u: goto L_08ADC698;
    case 110u: goto L_08ADC6A0;
    case 111u: goto L_08ADC6AC;
    case 112u: goto L_08ADC6BC;
    case 113u: goto L_08ADC6D0;
    case 114u: goto L_08ADC6E4;
    case 115u: goto L_08ADC6F4;
    case 116u: goto L_08ADC6FC;
    case 117u: goto L_08ADC70C;
    case 118u: goto L_08ADC71C;
    case 119u: goto L_08ADC724;
    case 120u: goto L_08ADC730;
    case 121u: goto L_08ADC73C;
    case 122u: goto L_08ADC748;
    case 123u: goto L_08ADC750;
    case 124u: goto L_08ADC758;
    case 125u: goto L_08ADC75C;
    case 126u: goto L_08ADC764;
    case 127u: goto L_08ADC76C;
    case 128u: goto L_08ADC77C;
    case 129u: goto L_08ADC78C;
    case 130u: goto L_08ADC790;
    case 131u: goto L_08ADC7A4;
    case 132u: goto L_08ADC7D8;
    case 133u: goto L_08ADC7E0;
    case 134u: goto L_08ADC7EC;
    case 135u: goto L_08ADC7F8;
    case 136u: goto L_08ADC800;
    case 137u: goto L_08ADC808;
    case 138u: goto L_08ADC810;
    case 139u: goto L_08ADC824;
    case 140u: goto L_08ADC82C;
    case 141u: goto L_08ADC834;
    case 142u: goto L_08ADC83C;
    case 143u: goto L_08ADC848;
    case 144u: goto L_08ADC854;
    case 145u: goto L_08ADC85C;
    case 146u: goto L_08ADC864;
    case 147u: goto L_08ADC86C;
    case 148u: goto L_08ADC880;
    case 149u: goto L_08ADC888;
    case 150u: goto L_08ADC8A4;
    case 151u: goto L_08ADC8CC;
    case 152u: goto L_08ADC8DC;
    case 153u: goto L_08ADC8F4;
    case 154u: goto L_08ADC900;
    case 155u: goto L_08ADC904;
    case 156u: goto L_08ADC90C;
    case 157u: goto L_08ADC914;
    case 158u: goto L_08ADC918;
    case 159u: goto L_08ADC924;
    case 160u: goto L_08ADC940;
    case 161u: goto L_08ADC958;
    case 162u: goto L_08ADC968;
    case 163u: goto L_08ADC980;
    case 164u: goto L_08ADC98C;
    case 165u: goto L_08ADC990;
    case 166u: goto L_08ADC998;
    case 167u: goto L_08ADC9A0;
    case 168u: goto L_08ADC9A8;
    case 169u: goto L_08ADC9AC;
    case 170u: goto L_08ADC9C0;
    case 171u: goto L_08ADC9EC;
    case 172u: goto L_08ADC9F4;
    case 173u: goto L_08ADCA08;
    case 174u: goto L_08ADCA10;
    case 175u: goto L_08ADCA18;
    case 176u: goto L_08ADCA20;
    case 177u: goto L_08ADCA48;
    case 178u: goto L_08ADCA50;
    case 179u: goto L_08ADCA58;
    case 180u: goto L_08ADCA60;
    case 181u: goto L_08ADCA68;
    case 182u: goto L_08ADCA78;
    case 183u: goto L_08ADCA80;
    case 184u: goto L_08ADCA90;
    case 185u: goto L_08ADCA9C;
    case 186u: goto L_08ADCAA4;
    case 187u: goto L_08ADCAB4;
    case 188u: goto L_08ADCABC;
    case 189u: goto L_08ADCAC4;
    case 190u: goto L_08ADCACC;
    case 191u: goto L_08ADCAD4;
    case 192u: goto L_08ADCADC;
    case 193u: goto L_08ADCAE0;
    case 194u: goto L_08ADCB04;
    case 195u: goto L_08ADCB0C;
    case 196u: goto L_08ADCB14;
    case 197u: goto L_08ADCB1C;
    case 198u: goto L_08ADCB28;
    case 199u: goto L_08ADCB2C;
    case 200u: goto L_08ADCB34;
    case 201u: goto L_08ADCB3C;
    case 202u: goto L_08ADCB44;
    case 203u: goto L_08ADCB4C;
    case 204u: goto L_08ADCB54;
    case 205u: goto L_08ADCB5C;
    case 206u: goto L_08ADCB64;
    case 207u: goto L_08ADCB6C;
    case 208u: goto L_08ADCB74;
    case 209u: goto L_08ADCB7C;
    case 210u: goto L_08ADCB84;
    case 211u: goto L_08ADCB8C;
    case 212u: goto L_08ADCB94;
    case 213u: goto L_08ADCB9C;
    case 214u: goto L_08ADCBB8;
    case 215u: goto L_08ADCBD0;
    case 216u: goto L_08ADCBF4;
    case 217u: goto L_08ADCC04;
    case 218u: goto L_08ADCC1C;
    case 219u: goto L_08ADCC28;
    case 220u: goto L_08ADCC2C;
    case 221u: goto L_08ADCC34;
    case 222u: goto L_08ADCC3C;
    case 223u: goto L_08ADCC48;
    case 224u: goto L_08ADCC50;
    case 225u: goto L_08ADCC54;
    case 226u: goto L_08ADCC6C;
    case 227u: goto L_08ADCC84;
    case 228u: goto L_08ADCC90;
    case 229u: goto L_08ADCC98;
    case 230u: goto L_08ADCCA0;
    case 231u: goto L_08ADCCAC;
    case 232u: goto L_08ADCCB4;
    case 233u: goto L_08ADCCD4;
    case 234u: goto L_08ADCCF0;
    case 235u: goto L_08ADCCF4;
    case 236u: goto L_08ADCD0C;
    case 237u: goto L_08ADCD1C;
    case 238u: goto L_08ADCD2C;
    case 239u: goto L_08ADCD3C;
    case 240u: goto L_08ADCD50;
    case 241u: goto L_08ADCD60;
    case 242u: goto L_08ADCD74;
    case 243u: goto L_08ADCDB8;
    case 244u: goto L_08ADCDC8;
    case 245u: goto L_08ADCDDC;
    case 246u: goto L_08ADCDF8;
    case 247u: goto L_08ADCE08;
    case 248u: goto L_08ADCE14;
    case 249u: goto L_08ADCE30;
    case 250u: goto L_08ADCE40;
    case 251u: goto L_08ADCE4C;
    case 252u: goto L_08ADCE6C;
    case 253u: goto L_08ADCE74;
    case 254u: goto L_08ADCE78;
    case 255u: goto L_08ADCE80;
    case 256u: goto L_08ADCE88;
    case 257u: goto L_08ADCE94;
    case 258u: goto L_08ADCE9C;
    case 259u: goto L_08ADCEA0;
    case 260u: goto L_08ADCEA8;
    case 261u: goto L_08ADCEC4;
    case 262u: goto L_08ADCED0;
    case 263u: goto L_08ADCEE0;
    case 264u: goto L_08ADCEF0;
    case 265u: goto L_08ADCEF4;
    case 266u: goto L_08ADCEFC;
    case 267u: goto L_08ADCF04;
    case 268u: goto L_08ADCF1C;
    case 269u: goto L_08ADCF20;
    case 270u: goto L_08ADCF24;
    case 271u: goto L_08ADCF44;
    case 272u: goto L_08ADCF4C;
    case 273u: goto L_08ADCF50;
    case 274u: goto L_08ADCF64;
    case 275u: goto L_08ADCF90;
    case 276u: goto L_08ADCF98;
    case 277u: goto L_08ADCF9C;
    case 278u: goto L_08ADCFA4;
    case 279u: goto L_08ADCFAC;
    case 280u: goto L_08ADCFB8;
    case 281u: goto L_08ADCFC0;
    case 282u: goto L_08ADCFC4;
    case 283u: goto L_08ADCFCC;
    case 284u: goto L_08ADD010;
    case 285u: goto L_08ADD018;
    case 286u: goto L_08ADD024;
    case 287u: goto L_08ADD030;
    case 288u: goto L_08ADD03C;
    case 289u: goto L_08ADD044;
    case 290u: goto L_08ADD068;
    case 291u: goto L_08ADD070;
    case 292u: goto L_08ADD074;
    case 293u: goto L_08ADD080;
    case 294u: goto L_08ADD084;
    case 295u: goto L_08ADD088;
    case 296u: goto L_08ADD0A4;
    case 297u: goto L_08ADD0E0;
    case 298u: goto L_08ADD0E8;
    case 299u: goto L_08ADD0EC;
    case 300u: goto L_08ADD0F4;
    case 301u: goto L_08ADD0FC;
    case 302u: goto L_08ADD108;
    case 303u: goto L_08ADD110;
    case 304u: goto L_08ADD114;
    case 305u: goto L_08ADD11C;
    case 306u: goto L_08ADD160;
    case 307u: goto L_08ADD170;
    case 308u: goto L_08ADD17C;
    case 309u: goto L_08ADD198;
    case 310u: goto L_08ADD1A0;
    case 311u: goto L_08ADD1BC;
    case 312u: goto L_08ADD1C4;
    case 313u: goto L_08ADD1D0;
    case 314u: goto L_08ADD1DC;
    case 315u: goto L_08ADD1EC;
    case 316u: goto L_08ADD200;
    case 317u: goto L_08ADD20C;
    case 318u: goto L_08ADD21C;
    case 319u: goto L_08ADD224;
    case 320u: goto L_08ADD248;
    case 321u: goto L_08ADD250;
    case 322u: goto L_08ADD254;
    case 323u: goto L_08ADD280;
    case 324u: goto L_08ADD294;
    case 325u: goto L_08ADD2A0;
    case 326u: goto L_08ADD2EC;
    case 327u: goto L_08ADD2F4;
    case 328u: goto L_08ADD308;
    case 329u: goto L_08ADD318;
    case 330u: goto L_08ADD320;
    case 331u: goto L_08ADD328;
    case 332u: goto L_08ADD330;
    case 333u: goto L_08ADD338;
    case 334u: goto L_08ADD340;
    case 335u: goto L_08ADD354;
    case 336u: goto L_08ADD35C;
    case 337u: goto L_08ADD364;
    case 338u: goto L_08ADD380;
    case 339u: goto L_08ADD388;
    case 340u: goto L_08ADD3BC;
    case 341u: goto L_08ADD3D8;
    case 342u: goto L_08ADD410;
    case 343u: goto L_08ADD424;
    case 344u: goto L_08ADD434;
    case 345u: goto L_08ADD43C;
    case 346u: goto L_08ADD444;
    case 347u: goto L_08ADD448;
    case 348u: goto L_08ADD450;
    case 349u: goto L_08ADD470;
    case 350u: goto L_08ADD478;
    case 351u: goto L_08ADD480;
    case 352u: goto L_08ADD4A0;
    case 353u: goto L_08ADD4A8;
    case 354u: goto L_08ADD4B0;
    case 355u: goto L_08ADD4C4;
    case 356u: goto L_08ADD4DC;
    case 357u: goto L_08ADD4E4;
    case 358u: goto L_08ADD500;
    case 359u: goto L_08ADD508;
    case 360u: goto L_08ADD520;
    case 361u: goto L_08ADD528;
    case 362u: goto L_08ADD564;
    case 363u: goto L_08ADD568;
    case 364u: goto L_08ADD58C;
    case 365u: goto L_08ADD5B0;
    case 366u: goto L_08ADD5B8;
    case 367u: goto L_08ADD5C4;
    case 368u: goto L_08ADD608;
    case 369u: goto L_08ADD610;
    case 370u: goto L_08ADD61C;
    case 371u: goto L_08ADD624;
    case 372u: goto L_08ADD62C;
    case 373u: goto L_08ADD650;
    case 374u: goto L_08ADD658;
    case 375u: goto L_08ADD65C;
    case 376u: goto L_08ADD668;
    case 377u: goto L_08ADD66C;
    case 378u: goto L_08ADD670;
    case 379u: goto L_08ADD688;
    case 380u: goto L_08ADD6A8;
    case 381u: goto L_08ADD6B0;
    case 382u: goto L_08ADD6C0;
    case 383u: goto L_08ADD6D0;
    case 384u: goto L_08ADD6D4;
    case 385u: goto L_08ADD6DC;
    case 386u: goto L_08ADD6F8;
    case 387u: goto L_08ADD718;
    case 388u: goto L_08ADD730;
    case 389u: goto L_08ADD73C;
    case 390u: goto L_08ADD758;
    case 391u: goto L_08ADD76C;
    case 392u: goto L_08ADD77C;
    case 393u: goto L_08ADD784;
    case 394u: goto L_08ADD788;
    case 395u: goto L_08ADD790;
    case 396u: goto L_08ADD7A0;
    case 397u: goto L_08ADD7A8;
    case 398u: goto L_08ADD7AC;
    case 399u: goto L_08ADD7BC;
    case 400u: goto L_08ADD7E4;
    case 401u: goto L_08ADD7F4;
    case 402u: goto L_08ADD800;
    case 403u: goto L_08ADD818;
    case 404u: goto L_08ADD828;
    case 405u: goto L_08ADD830;
    case 406u: goto L_08ADD840;
    case 407u: goto L_08ADD848;
    case 408u: goto L_08ADD85C;
    case 409u: goto L_08ADD864;
    case 410u: goto L_08ADD868;
    case 411u: goto L_08ADD894;
    case 412u: goto L_08ADD89C;
    case 413u: goto L_08ADD8B4;
    case 414u: goto L_08ADD8BC;
    case 415u: goto L_08ADD8CC;
    case 416u: goto L_08ADD8D8;
    case 417u: goto L_08ADD8E0;
    case 418u: goto L_08ADD90C;
    case 419u: goto L_08ADD91C;
    case 420u: goto L_08ADD938;
    case 421u: goto L_08ADD950;
    case 422u: goto L_08ADD96C;
    case 423u: goto L_08ADD970;
    case 424u: goto L_08ADD980;
    case 425u: goto L_08ADD994;
    case 426u: goto L_08ADD9A8;
    case 427u: goto L_08ADD9B8;
    case 428u: goto L_08ADD9D4;
    case 429u: goto L_08ADD9DC;
    case 430u: goto L_08ADD9F8;
    case 431u: goto L_08ADDA00;
    case 432u: goto L_08ADDA08;
    case 433u: goto L_08ADDA4C;
    case 434u: goto L_08ADDA54;
    case 435u: goto L_08ADDA64;
    case 436u: goto L_08ADDA6C;
    case 437u: goto L_08ADDA74;
    case 438u: goto L_08ADDA7C;
    case 439u: goto L_08ADDA84;
    case 440u: goto L_08ADDA8C;
    case 441u: goto L_08ADDA94;
    case 442u: goto L_08ADDAAC;
    case 443u: goto L_08ADDAB4;
    case 444u: goto L_08ADDABC;
    case 445u: goto L_08ADDAC4;
    case 446u: goto L_08ADDACC;
    case 447u: goto L_08ADDAD4;
    case 448u: goto L_08ADDAE4;
    case 449u: goto L_08ADDAEC;
    case 450u: goto L_08ADDAF0;
    case 451u: goto L_08ADDB00;
    case 452u: goto L_08ADDB1C;
    case 453u: goto L_08ADDB3C;
    case 454u: goto L_08ADDB48;
    case 455u: goto L_08ADDB54;
    case 456u: goto L_08ADDB60;
    case 457u: goto L_08ADDB6C;
    case 458u: goto L_08ADDB70;
    case 459u: goto L_08ADDB78;
    case 460u: goto L_08ADDB80;
    case 461u: goto L_08ADDB88;
    case 462u: goto L_08ADDBA4;
    case 463u: goto L_08ADDBAC;
    case 464u: goto L_08ADDBB0;
    case 465u: goto L_08ADDBB8;
    case 466u: goto L_08ADDBCC;
    case 467u: goto L_08ADDBE8;
    case 468u: goto L_08ADDBF0;
    case 469u: goto L_08ADDBF4;
    case 470u: goto L_08ADDBFC;
    case 471u: goto L_08ADDC14;
    case 472u: goto L_08ADDC34;
    case 473u: goto L_08ADDC64;
    case 474u: goto L_08ADDC7C;
    case 475u: goto L_08ADDC80;
    case 476u: goto L_08ADDC84;
    case 477u: goto L_08ADDC8C;
    case 478u: goto L_08ADDC9C;
    case 479u: goto L_08ADDCA4;
    case 480u: goto L_08ADDCAC;
    case 481u: goto L_08ADDCB4;
    case 482u: goto L_08ADDCBC;
    case 483u: goto L_08ADDCEC;
    case 484u: goto L_08ADDCFC;
    case 485u: goto L_08ADDD08;
    case 486u: goto L_08ADDD28;
    case 487u: goto L_08ADDD40;
    case 488u: goto L_08ADDD48;
    case 489u: goto L_08ADDD60;
    case 490u: goto L_08ADDD68;
    case 491u: goto L_08ADDD80;
    case 492u: goto L_08ADDD88;
    case 493u: goto L_08ADDD98;
    case 494u: goto L_08ADDDA0;
    case 495u: goto L_08ADDDAC;
    case 496u: goto L_08ADDDD0;
    case 497u: goto L_08ADDDD4;
    case 498u: goto L_08ADDDFC;
    case 499u: goto L_08ADDE34;
    case 500u: goto L_08ADDE44;
    case 501u: goto L_08ADDE4C;
    case 502u: goto L_08ADDE50;
    case 503u: goto L_08ADDE68;
    case 504u: goto L_08ADDE6C;
    case 505u: goto L_08ADDE78;
    case 506u: goto L_08ADDE80;
    case 507u: goto L_08ADDE84;
    case 508u: goto L_08ADDEB0;
    case 509u: goto L_08ADDEBC;
    case 510u: goto L_08ADDEC4;
    case 511u: goto L_08ADDEC8;
    case 512u: goto L_08ADDED0;
    case 513u: goto L_08ADDEDC;
    case 514u: goto L_08ADDEE4;
    case 515u: goto L_08ADDEF0;
    case 516u: goto L_08ADDEF8;
    case 517u: goto L_08ADDF00;
    case 518u: goto L_08ADDF14;
    case 519u: goto L_08ADDF20;
    case 520u: goto L_08ADDF28;
    case 521u: goto L_08ADDF2C;
    case 522u: goto L_08ADDF74;
    case 523u: goto L_08ADDF88;
    case 524u: goto L_08ADDF9C;
    case 525u: goto L_08ADDFA0;
    case 526u: goto L_08ADDFA4;
    case 527u: goto L_08ADDFB4;
    case 528u: goto L_08ADDFBC;
    case 529u: goto L_08ADDFD0;
    case 530u: goto L_08ADDFD8;
    case 531u: goto L_08ADDFE8;
    case 532u: goto L_08ADDFF0;
    case 533u: goto L_08ADE018;
    case 534u: goto L_08ADE028;
    case 535u: goto L_08ADE038;
    case 536u: goto L_08ADE044;
    case 537u: goto L_08ADE04C;
    case 538u: goto L_08ADE050;
    case 539u: goto L_08ADE060;
    case 540u: goto L_08ADE06C;
    case 541u: goto L_08ADE074;
    case 542u: goto L_08ADE078;
    case 543u: goto L_08ADE084;
    case 544u: goto L_08ADE094;
    case 545u: goto L_08ADE0A0;
    case 546u: goto L_08ADE0B0;
    case 547u: goto L_08ADE0BC;
    case 548u: goto L_08ADE0D0;
    case 549u: goto L_08ADE0DC;
    case 550u: goto L_08ADE0E0;
    case 551u: goto L_08ADE108;
    case 552u: goto L_08ADE130;
    case 553u: goto L_08ADE13C;
    case 554u: goto L_08ADE148;
    case 555u: goto L_08ADE150;
    case 556u: goto L_08ADE158;
    case 557u: goto L_08ADE168;
    case 558u: goto L_08ADE170;
    case 559u: goto L_08ADE178;
    case 560u: goto L_08ADE1B8;
    case 561u: goto L_08ADE1CC;
    case 562u: goto L_08ADE1D4;
    case 563u: goto L_08ADE1DC;
    case 564u: goto L_08ADE2A0;
    case 565u: goto L_08ADE2A8;
    case 566u: goto L_08ADE2AC;
    case 567u: goto L_08ADE2C8;
    case 568u: goto L_08ADE2E4;
    case 569u: goto L_08ADE2EC;
    case 570u: goto L_08ADE2F8;
    case 571u: goto L_08ADE300;
    case 572u: goto L_08ADE308;
    case 573u: goto L_08ADE320;
    case 574u: goto L_08ADE328;
    case 575u: goto L_08ADE338;
    case 576u: goto L_08ADE354;
    case 577u: goto L_08ADE370;
    case 578u: goto L_08ADE380;
    case 579u: goto L_08ADE388;
    case 580u: goto L_08ADE394;
    case 581u: goto L_08ADE3A4;
    case 582u: goto L_08ADE3B0;
    case 583u: goto L_08ADE3B8;
    case 584u: goto L_08ADE3C0;
    case 585u: goto L_08ADE3C8;
    case 586u: goto L_08ADE3D4;
    case 587u: goto L_08ADE3E0;
    case 588u: goto L_08ADE3E8;
    case 589u: goto L_08ADE3F0;
    case 590u: goto L_08ADE3FC;
    case 591u: goto L_08ADE40C;
    case 592u: goto L_08ADE414;
    case 593u: goto L_08ADE418;
    case 594u: goto L_08ADE420;
    case 595u: goto L_08ADE42C;
    case 596u: goto L_08ADE43C;
    case 597u: goto L_08ADE444;
    case 598u: goto L_08ADE448;
    case 599u: goto L_08ADE450;
    case 600u: goto L_08ADE45C;
    case 601u: goto L_08ADE46C;
    case 602u: goto L_08ADE474;
    case 603u: goto L_08ADE478;
    case 604u: goto L_08ADE480;
    case 605u: goto L_08ADE48C;
    case 606u: goto L_08ADE49C;
    case 607u: goto L_08ADE4A4;
    case 608u: goto L_08ADE4A8;
    case 609u: goto L_08ADE4B0;
    case 610u: goto L_08ADE4BC;
    case 611u: goto L_08ADE4C8;
    case 612u: goto L_08ADE4D0;
    case 613u: goto L_08ADE4D8;
    case 614u: goto L_08ADE4E4;
    case 615u: goto L_08ADE4EC;
    case 616u: goto L_08ADE4F0;
    case 617u: goto L_08ADE500;
    case 618u: goto L_08ADE510;
    case 619u: goto L_08ADE518;
    case 620u: goto L_08ADE520;
    case 621u: goto L_08ADE52C;
    case 622u: goto L_08ADE534;
    case 623u: goto L_08ADE53C;
    case 624u: goto L_08ADE54C;
    case 625u: goto L_08ADE58C;
    case 626u: goto L_08ADE59C;
    case 627u: goto L_08ADE5A4;
    case 628u: goto L_08ADE5A8;
    case 629u: goto L_08ADE5D8;
    case 630u: goto L_08ADE5E4;
    case 631u: goto L_08ADE5EC;
    case 632u: goto L_08ADE5F0;
    case 633u: goto L_08ADE5F8;
    case 634u: goto L_08ADE610;
    case 635u: goto L_08ADE618;
    case 636u: goto L_08ADE634;
    case 637u: goto L_08ADE640;
    case 638u: goto L_08ADE648;
    case 639u: goto L_08ADE64C;
    case 640u: goto L_08ADE654;
    case 641u: goto L_08ADE65C;
    case 642u: goto L_08ADE664;
    case 643u: goto L_08ADE66C;
    case 644u: goto L_08ADE67C;
    case 645u: goto L_08ADE6A8;
    case 646u: goto L_08ADE6B4;
    case 647u: goto L_08ADE6BC;
    case 648u: goto L_08ADE6C0;
    case 649u: goto L_08ADE6C8;
    case 650u: goto L_08ADE6D4;
    case 651u: goto L_08ADE6E4;
    case 652u: goto L_08ADE6F8;
    case 653u: goto L_08ADE704;
    case 654u: goto L_08ADE70C;
    case 655u: goto L_08ADE710;
    case 656u: goto L_08ADE720;
    case 657u: goto L_08ADE730;
    case 658u: goto L_08ADE738;
    case 659u: goto L_08ADE73C;
    case 660u: goto L_08ADE754;
    case 661u: goto L_08ADE760;
    case 662u: goto L_08ADE768;
    case 663u: goto L_08ADE76C;
    case 664u: goto L_08ADE778;
    case 665u: goto L_08ADE784;
    case 666u: goto L_08ADE7A8;
    case 667u: goto L_08ADE7B0;
    case 668u: goto L_08ADE7C0;
    case 669u: goto L_08ADE7E4;
    case 670u: goto L_08ADE810;
    case 671u: goto L_08ADE818;
    case 672u: goto L_08ADE81C;
    case 673u: goto L_08ADE828;
    case 674u: goto L_08ADE830;
    case 675u: goto L_08ADE834;
    case 676u: goto L_08ADE860;
    case 677u: goto L_08ADE86C;
    case 678u: goto L_08ADE874;
    case 679u: goto L_08ADE878;
    case 680u: goto L_08ADE880;
    case 681u: goto L_08ADE894;
    case 682u: goto L_08ADE89C;
    case 683u: goto L_08ADE8B4;
    case 684u: goto L_08ADE8C8;
    case 685u: goto L_08ADE914;
    case 686u: goto L_08ADE96C;
    case 687u: goto L_08ADE984;
    case 688u: goto L_08ADE9C0;
    case 689u: goto L_08ADE9CC;
    case 690u: goto L_08ADEA10;
    case 691u: goto L_08ADEA1C;
    case 692u: goto L_08ADEA48;
    case 693u: goto L_08ADEA50;
    case 694u: goto L_08ADEA64;
    case 695u: goto L_08ADEA98;
    case 696u: goto L_08ADEAC4;
    case 697u: goto L_08ADEAD4;
    case 698u: goto L_08ADEAE0;
    case 699u: goto L_08ADEB20;
    case 700u: goto L_08ADEB48;
    case 701u: goto L_08ADEB78;
    case 702u: goto L_08ADEB94;
    case 703u: goto L_08ADEBB0;
    case 704u: goto L_08ADEBB8;
    case 705u: goto L_08ADEBD4;
    case 706u: goto L_08ADEBF4;
    case 707u: goto L_08ADECD4;
    case 708u: goto L_08ADECDC;
    case 709u: goto L_08ADECFC;
    case 710u: goto L_08ADED1C;
    case 711u: goto L_08ADED24;
    case 712u: goto L_08ADED34;
    case 713u: goto L_08ADED60;
    case 714u: goto L_08ADED6C;
    case 715u: goto L_08ADED8C;
    case 716u: goto L_08ADED94;
    case 717u: goto L_08ADEDA4;
    case 718u: goto L_08ADEDB4;
    case 719u: goto L_08ADEDB8;
    case 720u: goto L_08ADEDC0;
    case 721u: goto L_08ADEDE0;
    case 722u: goto L_08ADEE00;
    case 723u: goto L_08ADEE2C;
    case 724u: goto L_08ADEE3C;
    case 725u: goto L_08ADEE48;
    case 726u: goto L_08ADEE5C;
    case 727u: goto L_08ADEE64;
    case 728u: goto L_08ADEE74;
    case 729u: goto L_08ADEE84;
    case 730u: goto L_08ADEE88;
    case 731u: goto L_08ADEE90;
    case 732u: goto L_08ADEEB0;
    case 733u: goto L_08ADEED0;
    case 734u: goto L_08ADEEFC;
    case 735u: goto L_08ADEF0C;
    case 736u: goto L_08ADEF10;
    case 737u: goto L_08ADEF24;
    case 738u: goto L_08ADEF58;
    case 739u: goto L_08ADEF64;
    case 740u: goto L_08ADEF74;
    case 741u: goto L_08ADEF84;
    case 742u: goto L_08ADEF88;
    case 743u: goto L_08ADEF90;
    case 744u: goto L_08ADEF94;
    case 745u: goto L_08ADEFA8;
    case 746u: goto L_08ADEFB4;
    case 747u: goto L_08ADEFC4;
    case 748u: goto L_08ADEFD4;
    case 749u: goto L_08ADEFD8;
    case 750u: goto L_08ADEFE0;
    case 751u: goto L_08ADEFE4;
    case 752u: goto L_08ADF010;
    case 753u: goto L_08ADF018;
    case 754u: goto L_08ADF038;
    case 755u: goto L_08ADF03C;
    case 756u: goto L_08ADF070;
    case 757u: goto L_08ADF090;
    case 758u: goto L_08ADF09C;
    case 759u: goto L_08ADF0B0;
    case 760u: goto L_08ADF0DC;
    case 761u: goto L_08ADF0E0;
    case 762u: goto L_08ADF0F8;
    case 763u: goto L_08ADF108;
    case 764u: goto L_08ADF124;
    case 765u: goto L_08ADF130;
    case 766u: goto L_08ADF138;
    case 767u: goto L_08ADF13C;
    case 768u: goto L_08ADF160;
    case 769u: goto L_08ADF184;
    case 770u: goto L_08ADF1A8;
    case 771u: goto L_08ADF1B0;
    case 772u: goto L_08ADF1B4;
    case 773u: goto L_08ADF1BC;
    case 774u: goto L_08ADF1C4;
    case 775u: goto L_08ADF1D0;
    case 776u: goto L_08ADF1D8;
    case 777u: goto L_08ADF1E0;
    case 778u: goto L_08ADF1EC;
    case 779u: goto L_08ADF208;
    case 780u: goto L_08ADF214;
    case 781u: goto L_08ADF224;
    case 782u: goto L_08ADF234;
    case 783u: goto L_08ADF238;
    case 784u: goto L_08ADF240;
    case 785u: goto L_08ADF248;
    case 786u: goto L_08ADF260;
    case 787u: goto L_08ADF264;
    case 788u: goto L_08ADF268;
    case 789u: goto L_08ADF28C;
    case 790u: goto L_08ADF298;
    case 791u: goto L_08ADF2A0;
    case 792u: goto L_08ADF2A4;
    case 793u: goto L_08ADF2B8;
    case 794u: goto L_08ADF2C8;
    case 795u: goto L_08ADF2E0;
    case 796u: goto L_08ADF304;
    case 797u: goto L_08ADF310;
    case 798u: goto L_08ADF320;
    case 799u: goto L_08ADF328;
    case 800u: goto L_08ADF340;
    case 801u: goto L_08ADF348;
    case 802u: goto L_08ADF358;
    case 803u: goto L_08ADF368;
    case 804u: goto L_08ADF36C;
    case 805u: goto L_08ADF374;
    case 806u: goto L_08ADF378;
    case 807u: goto L_08ADF390;
    case 808u: goto L_08ADF3B0;
    case 809u: goto L_08ADF3E0;
    case 810u: goto L_08ADF3F0;
    case 811u: goto L_08ADF3F4;
    case 812u: goto L_08ADF40C;
    case 813u: goto L_08ADF438;
    case 814u: goto L_08ADF440;
    case 815u: goto L_08ADF448;
    case 816u: goto L_08ADF450;
    case 817u: goto L_08ADF480;
    case 818u: goto L_08ADF48C;
    case 819u: goto L_08ADF498;
    case 820u: goto L_08ADF4AC;
    case 821u: goto L_08ADF4B4;
    case 822u: goto L_08ADF4D8;
    case 823u: goto L_08ADF4E0;
    case 824u: goto L_08ADF510;
    case 825u: goto L_08ADF53C;
    case 826u: goto L_08ADF550;
    case 827u: goto L_08ADF560;
    case 828u: goto L_08ADF568;
    case 829u: goto L_08ADF570;
    case 830u: goto L_08ADF574;
    case 831u: goto L_08ADF57C;
    case 832u: goto L_08ADF584;
    case 833u: goto L_08ADF58C;
    case 834u: goto L_08ADF594;
    case 835u: goto L_08ADF5D0;
    case 836u: goto L_08ADF5F0;
    case 837u: goto L_08ADF624;
    case 838u: goto L_08ADF62C;
    case 839u: goto L_08ADF638;
    case 840u: goto L_08ADF648;
    case 841u: goto L_08ADF650;
    case 842u: goto L_08ADF658;
    case 843u: goto L_08ADF670;
    case 844u: goto L_08ADF678;
    case 845u: goto L_08ADF680;
    case 846u: goto L_08ADF688;
    case 847u: goto L_08ADF690;
    case 848u: goto L_08ADF6A0;
    case 849u: goto L_08ADF6B0;
    case 850u: goto L_08ADF6B4;
    case 851u: goto L_08ADF6BC;
    case 852u: goto L_08ADF6C4;
    case 853u: goto L_08ADF6DC;
    case 854u: goto L_08ADF6E0;
    case 855u: goto L_08ADF6E4;
    case 856u: goto L_08ADF6FC;
    case 857u: goto L_08ADF734;
    case 858u: goto L_08ADF750;
    case 859u: goto L_08ADF7A8;
    case 860u: goto L_08ADF7B4;
    case 861u: goto L_08ADF7BC;
    case 862u: goto L_08ADF7C0;
    case 863u: goto L_08ADF7C8;
    case 864u: goto L_08ADF7E0;
    case 865u: goto L_08ADF7E8;
    case 866u: goto L_08ADF7F8;
    case 867u: goto L_08ADF808;
    case 868u: goto L_08ADF80C;
    case 869u: goto L_08ADF814;
    case 870u: goto L_08ADF818;
    case 871u: goto L_08ADF834;
    case 872u: goto L_08ADF854;
    case 873u: goto L_08ADF880;
    case 874u: goto L_08ADF890;
    case 875u: goto L_08ADF89C;
    case 876u: goto L_08ADF8B0;
    case 877u: goto L_08ADF8CC;
    case 878u: goto L_08ADF8D4;
    case 879u: goto L_08ADF8DC;
    case 880u: goto L_08ADF8EC;
    case 881u: goto L_08ADF8F8;
    case 882u: goto L_08ADF900;
    case 883u: goto L_08ADF90C;
    case 884u: goto L_08ADF918;
    case 885u: goto L_08ADF920;
    case 886u: goto L_08ADF928;
    case 887u: goto L_08ADF938;
    case 888u: goto L_08ADF940;
    case 889u: goto L_08ADF944;
    case 890u: goto L_08ADF954;
    case 891u: goto L_08ADF96C;
    case 892u: goto L_08ADF974;
    case 893u: goto L_08ADF984;
    case 894u: goto L_08ADF994;
    case 895u: goto L_08ADF998;
    case 896u: goto L_08ADF9A0;
    case 897u: goto L_08ADF9C0;
    case 898u: goto L_08ADF9E0;
    case 899u: goto L_08ADFA10;
    case 900u: goto L_08ADFA20;
    case 901u: goto L_08ADFA38;
    case 902u: goto L_08ADFA40;
    case 903u: goto L_08ADFA50;
    case 904u: goto L_08ADFA60;
    case 905u: goto L_08ADFA64;
    case 906u: goto L_08ADFA6C;
    case 907u: goto L_08ADFA70;
    case 908u: goto L_08ADFA8C;
    case 909u: goto L_08ADFAAC;
    case 910u: goto L_08ADFADC;
    case 911u: goto L_08ADFAEC;
    case 912u: goto L_08ADFAF8;
    case 913u: goto L_08ADFB28;
    case 914u: goto L_08ADFB3C;
    case 915u: goto L_08ADFB48;
    case 916u: goto L_08ADFB50;
    case 917u: goto L_08ADFB54;
    case 918u: goto L_08ADFB5C;
    case 919u: goto L_08ADFB74;
    case 920u: goto L_08ADFB7C;
    case 921u: goto L_08ADFB8C;
    case 922u: goto L_08ADFB9C;
    case 923u: goto L_08ADFBA0;
    case 924u: goto L_08ADFBA8;
    case 925u: goto L_08ADFBAC;
    case 926u: goto L_08ADFBC8;
    case 927u: goto L_08ADFBE8;
    case 928u: goto L_08ADFC14;
    case 929u: goto L_08ADFC24;
    case 930u: goto L_08ADFC28;
    case 931u: goto L_08ADFC50;
    case 932u: goto L_08ADFCB4;
    case 933u: goto L_08ADFCBC;
    case 934u: goto L_08ADFCCC;
    case 935u: goto L_08ADFCDC;
    case 936u: goto L_08ADFCE0;
    case 937u: goto L_08ADFCE8;
    case 938u: goto L_08ADFCF0;
    case 939u: goto L_08ADFD08;
    case 940u: goto L_08ADFD0C;
    case 941u: goto L_08ADFD10;
    case 942u: goto L_08ADFD40;
    case 943u: goto L_08ADFD48;
    case 944u: goto L_08ADFD54;
    case 945u: goto L_08ADFD78;
    case 946u: goto L_08ADFD84;
    case 947u: goto L_08ADFD94;
    case 948u: goto L_08ADFD9C;
    case 949u: goto L_08ADFDA4;
    case 950u: goto L_08ADFDAC;
    case 951u: goto L_08ADFDB4;
    case 952u: goto L_08ADFDBC;
    case 953u: goto L_08ADFDC4;
    case 954u: goto L_08ADFDD0;
    case 955u: goto L_08ADFDDC;
    case 956u: goto L_08ADFDE8;
    case 957u: goto L_08ADFDF4;
    case 958u: goto L_08ADFE04;
    case 959u: goto L_08ADFE0C;
    case 960u: goto L_08ADFE14;
    case 961u: goto L_08ADFE1C;
    case 962u: goto L_08ADFE24;
    case 963u: goto L_08ADFE2C;
    case 964u: goto L_08ADFE38;
    case 965u: goto L_08ADFE68;
    case 966u: goto L_08ADFE70;
    case 967u: goto L_08ADFE78;
    case 968u: goto L_08ADFE80;
    case 969u: goto L_08ADFE8C;
    case 970u: goto L_08ADFE94;
    case 971u: goto L_08ADFE9C;
    case 972u: goto L_08ADFEA0;
    case 973u: goto L_08ADFEA8;
    case 974u: goto L_08ADFEB8;
    case 975u: goto L_08ADFEC0;
    case 976u: goto L_08ADFEC4;
    case 977u: goto L_08ADFECC;
    case 978u: goto L_08ADFEDC;
    case 979u: goto L_08ADFEE4;
    case 980u: goto L_08ADFEE8;
    case 981u: goto L_08ADFEF0;
    case 982u: goto L_08ADFF00;
    case 983u: goto L_08ADFF08;
    case 984u: goto L_08ADFF10;
    case 985u: goto L_08ADFF14;
    case 986u: goto L_08ADFF1C;
    case 987u: goto L_08ADFF24;
    case 988u: goto L_08ADFF30;
    case 989u: goto L_08ADFF38;
    case 990u: goto L_08ADFF3C;
    case 991u: goto L_08ADFF44;
    case 992u: goto L_08ADFF54;
    case 993u: goto L_08ADFF5C;
    case 994u: goto L_08ADFF64;
    case 995u: goto L_08ADFF6C;
    case 996u: goto L_08ADFF74;
    case 997u: goto L_08ADFF7C;
    case 998u: goto L_08ADFF84;
    case 999u: goto L_08ADFF8C;
    case 1000u: goto L_08ADFF9C;
    case 1001u: goto L_08ADFFB4;
    case 1002u: goto L_08ADFFC0;
    case 1003u: goto L_08ADFFC8;
    case 1004u: goto L_08ADFFD0;
    case 1005u: goto L_08ADFFD8;
    case 1006u: goto L_08ADFFE0;
    case 1007u: goto L_08ADFFE8;
    case 1008u: goto L_08ADFFF0;
    case 1009u: goto L_08ADFFF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08ADC000:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(214), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(216), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(218), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(220), static_cast<std::uint16_t>(ctx.gpr[22]));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08ADC024u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 454u, 0x08A89EE8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC024u) goto L_08ADC024;
    return;
L_08ADC024:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC06C;
      }
      goto L_08ADC02C;
    }
L_08ADC02C:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(18));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4))))));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[8]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[22]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[22]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[1]));
    rt.memory().aot_store_word_right(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    rt.memory().aot_store_word_left(ctx.gpr[4] + static_cast<std::uint32_t>(27), 0u);
    goto L_08ADC06C;
L_08ADC06C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(10));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 967u, 0x08ADBEC0u>(ctx, &aot_mem); return;
      }
      goto L_08ADC07C;
    }
L_08ADC07C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
        goto L_08ADC0A0;
    }
    goto L_08ADC090;
L_08ADC090:
    ctx.gpr[31] = (0x08ADC098u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC098u) goto L_08ADC098;
    return;
L_08ADC098:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    goto L_08ADC0A0;
L_08ADC0A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC154;
      }
      goto L_08ADC0A8;
    }
L_08ADC0A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADC0B4u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 93u, 0x08A884F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC0B4u) goto L_08ADC0B4;
    return;
L_08ADC0B4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC0CC;
      }
      goto L_08ADC0C0;
    }
L_08ADC0C0:
    ctx.gpr[31] = (0x08ADC0C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC0C8u) goto L_08ADC0C8;
    return;
L_08ADC0C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADC0CC;
L_08ADC0CC:
    ctx.gpr[31] = (0x08ADC0D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 608u, 0x08A53400u>(ctx, &aot_mem) && ctx.pc == 0x08ADC0D4u) goto L_08ADC0D4;
    return;
L_08ADC0D4:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC14C;
      }
      goto L_08ADC104;
    }
L_08ADC104:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC120;
      }
      goto L_08ADC110;
    }
L_08ADC110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    goto L_08ADC120;
L_08ADC120:
    ctx.gpr[31] = (0x08ADC128u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADC128u) goto L_08ADC128;
    return;
L_08ADC128:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC104;
      }
      goto L_08ADC14C;
    }
L_08ADC14C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08ADC178;
      }
      goto L_08ADC154;
    }
L_08ADC154:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC16C;
      }
      goto L_08ADC160;
    }
L_08ADC160:
    ctx.gpr[31] = (0x08ADC168u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC168u) goto L_08ADC168;
    return;
L_08ADC168:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADC16C;
L_08ADC16C:
    ctx.gpr[31] = (0x08ADC174u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 647u, 0x08A536D8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC174u) goto L_08ADC174;
    return;
L_08ADC174:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(100)));
    goto L_08ADC178;
L_08ADC178:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08ADC188u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(116));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 759u, 0x08933F0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC188u) goto L_08ADC188;
    return;
L_08ADC188:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10369)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADC1A8u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 215u, 0x08A88F5Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC1A8u) goto L_08ADC1A8;
    return;
L_08ADC1A8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08ADC1AC;
L_08ADC1AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC1DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADC210;
      }
      goto L_08ADC208;
    }
L_08ADC208:
    ctx.gpr[31] = (0x08ADC210u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC210u) goto L_08ADC210;
    return;
L_08ADC210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08ADC27C;
      }
      goto L_08ADC220;
    }
L_08ADC220:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(29), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(30), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(31), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(18));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(26))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADC278u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 493u, 0x08A8A160u>(ctx, &aot_mem) && ctx.pc == 0x08ADC278u) goto L_08ADC278;
    return;
L_08ADC278:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    goto L_08ADC27C;
L_08ADC27C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[31] = (0x08ADC28Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 135u, 0x08A88834u>(ctx, &aot_mem) && ctx.pc == 0x08ADC28Cu) goto L_08ADC28C;
    return;
L_08ADC28C:
    ctx.gpr[31] = (0x08ADC294u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 659u, 0x08A8B374u>(ctx, &aot_mem) && ctx.pc == 0x08ADC294u) goto L_08ADC294;
    return;
L_08ADC294:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADC29C;
L_08ADC29C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
        goto L_08ADC2B4;
    }
    goto L_08ADC2A4;
L_08ADC2A4:
    ctx.gpr[31] = (0x08ADC2ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC2ACu) goto L_08ADC2AC;
    return;
L_08ADC2AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    goto L_08ADC2B4;
L_08ADC2B4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC354;
      }
      goto L_08ADC2DC;
    }
L_08ADC2DC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC2F0;
      }
      goto L_08ADC2E4;
    }
L_08ADC2E4:
    ctx.gpr[31] = (0x08ADC2ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC2ECu) goto L_08ADC2EC;
    return;
L_08ADC2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADC2F0;
L_08ADC2F0:
    ctx.gpr[31] = (0x08ADC2F8u);
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC2F8u) goto L_08ADC2F8;
    return;
L_08ADC2F8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC314;
      }
      goto L_08ADC308;
    }
L_08ADC308:
    ctx.gpr[31] = (0x08ADC310u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC310u) goto L_08ADC310;
    return;
L_08ADC310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADC314;
L_08ADC314:
    ctx.gpr[31] = (0x08ADC31Cu);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC31Cu) goto L_08ADC31C;
    return;
L_08ADC31C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC348;
      }
      goto L_08ADC324;
    }
L_08ADC324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADC33C;
      }
      goto L_08ADC334;
    }
L_08ADC334:
    ctx.gpr[4] = (0u | 60u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    goto L_08ADC33C;
L_08ADC33C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
      if (branch_taken) {
          goto L_08ADC358;
      }
      goto L_08ADC348;
    }
L_08ADC348:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
      if (branch_taken) {
          goto L_08ADC29C;
      }
      goto L_08ADC354;
    }
L_08ADC354:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    goto L_08ADC358;
L_08ADC358:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC390;
      }
      goto L_08ADC360;
    }
L_08ADC360:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(240)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7716)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC390;
      }
      goto L_08ADC388;
    }
L_08ADC388:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    goto L_08ADC390;
L_08ADC390:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC3AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    if (ctx.gpr[6] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
        goto L_08ADC3EC;
    }
    goto L_08ADC3D8;
L_08ADC3D8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
      if (branch_taken) {
          goto L_08ADC40C;
      }
      goto L_08ADC3EC;
    }
L_08ADC3EC:
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 45696u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    goto L_08ADC40C;
L_08ADC40C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC44C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADC474;
      }
      goto L_08ADC46C;
    }
L_08ADC46C:
    ctx.gpr[31] = (0x08ADC474u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC474u) goto L_08ADC474;
    return;
L_08ADC474:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADC484u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 627u, 0x08A534F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC484u) goto L_08ADC484;
    return;
L_08ADC484:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADC4A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 431u, 0x08A89D10u>(ctx, &aot_mem) && ctx.pc == 0x08ADC4A8u) goto L_08ADC4A8;
    return;
L_08ADC4A8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC4B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADC4C4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 433u, 0x08A89D2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC4C4u) goto L_08ADC4C4;
    return;
L_08ADC4C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC4D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC4EC;
      }
      goto L_08ADC4E0;
    }
L_08ADC4E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_08ADC4EC;
      }
      goto L_08ADC4EC;
    }
L_08ADC4EC:
    ctx.gpr[31] = (0x08ADC4F4u);
    ctx.gpr[6] = (0u | 0u);
    goto L_08ADCE4C;
L_08ADC4F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC500:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC51C;
      }
      goto L_08ADC510;
    }
L_08ADC510:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
      if (branch_taken) {
          goto L_08ADC51C;
      }
      goto L_08ADC51C;
    }
L_08ADC51C:
    ctx.gpr[31] = (0x08ADC524u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ADCE4C;
L_08ADC524:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC530:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADC550;
      }
      goto L_08ADC548;
    }
L_08ADC548:
    ctx.gpr[31] = (0x08ADC550u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC550u) goto L_08ADC550;
    return;
L_08ADC550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[31] = (0x08ADC55Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC55Cu) goto L_08ADC55C;
    return;
L_08ADC55C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC56C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADC594;
      }
      goto L_08ADC58C;
    }
L_08ADC58C:
    ctx.gpr[31] = (0x08ADC594u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC594u) goto L_08ADC594;
    return;
L_08ADC594:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08ADC5A8u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC5A8u) goto L_08ADC5A8;
    return;
L_08ADC5A8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADC5C0;
      }
      goto L_08ADC5B4;
    }
L_08ADC5B4:
    ctx.gpr[31] = (0x08ADC5BCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC5BCu) goto L_08ADC5BC;
    return;
L_08ADC5BC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ADC5C0;
L_08ADC5C0:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08ADC5D0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 363u, 0x08B65998u>(ctx, &aot_mem) && ctx.pc == 0x08ADC5D0u) goto L_08ADC5D0;
    return;
L_08ADC5D0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC5E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADC608;
      }
      goto L_08ADC600;
    }
L_08ADC600:
    ctx.gpr[31] = (0x08ADC608u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC608u) goto L_08ADC608;
    return;
L_08ADC608:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[31] = (0x08ADC614u);
    ctx.gpr[5] = (ctx.gpr[16] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC614u) goto L_08ADC614;
    return;
L_08ADC614:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC648;
      }
      goto L_08ADC620;
    }
L_08ADC620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADC638;
    }
    goto L_08ADC62C;
L_08ADC62C:
    ctx.gpr[31] = (0x08ADC634u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC634u) goto L_08ADC634;
    return;
L_08ADC634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADC638;
L_08ADC638:
    ctx.gpr[31] = (0x08ADC640u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC640u) goto L_08ADC640;
    return;
L_08ADC640:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC698;
      }
      goto L_08ADC648;
    }
L_08ADC648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08ADC680;
    }
    goto L_08ADC654;
L_08ADC654:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADC660u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC660u) goto L_08ADC660;
    return;
L_08ADC660:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[16] == 0u) {
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
        goto L_08ADC67C;
    }
    goto L_08ADC66C;
L_08ADC66C:
    ctx.gpr[31] = (0x08ADC674u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC674u) goto L_08ADC674;
    return;
L_08ADC674:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08ADC67C;
L_08ADC67C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08ADC680;
L_08ADC680:
    ctx.gpr[31] = (0x08ADC688u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-188));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08ADC688u) goto L_08ADC688;
    return;
L_08ADC688:
    ctx.gpr[31] = (0x08ADC690u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC690u) goto L_08ADC690;
    return;
L_08ADC690:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC790;
      }
      goto L_08ADC698;
    }
L_08ADC698:
    ctx.gpr[31] = (0x08ADC6A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 516u, 0x08A52E0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC6A0u) goto L_08ADC6A0;
    return;
L_08ADC6A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ADC6ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6ACu) goto L_08ADC6AC;
    return;
L_08ADC6AC:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADC6BCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6BCu) goto L_08ADC6BC;
    return;
L_08ADC6BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC724;
      }
      goto L_08ADC6D0;
    }
L_08ADC6D0:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-180));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ADC6E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6E4u) goto L_08ADC6E4;
    return;
L_08ADC6E4:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADC6F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 843u, 0x08887B04u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6F4u) goto L_08ADC6F4;
    return;
L_08ADC6F4:
    ctx.gpr[31] = (0x08ADC6FCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6FCu) goto L_08ADC6FC;
    return;
L_08ADC6FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ADC71C;
      }
      goto L_08ADC70C;
    }
L_08ADC70C:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08ADC71Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08ADC71Cu) goto L_08ADC71C;
    return;
L_08ADC71C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ADC790;
      }
      goto L_08ADC724;
    }
L_08ADC724:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
        goto L_08ADC75C;
    }
    goto L_08ADC730;
L_08ADC730:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADC73Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC73Cu) goto L_08ADC73C;
    return;
L_08ADC73C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[16] == 0u) {
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
        goto L_08ADC758;
    }
    goto L_08ADC748;
L_08ADC748:
    ctx.gpr[31] = (0x08ADC750u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC750u) goto L_08ADC750;
    return;
L_08ADC750:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_08ADC758;
L_08ADC758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_08ADC75C;
L_08ADC75C:
    ctx.gpr[31] = (0x08ADC764u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-188));
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08ADC764u) goto L_08ADC764;
    return;
L_08ADC764:
    ctx.gpr[31] = (0x08ADC76Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC76Cu) goto L_08ADC76C;
    return;
L_08ADC76C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ADC78C;
      }
      goto L_08ADC77C;
    }
L_08ADC77C:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08ADC78Cu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08ADC78Cu) goto L_08ADC78C;
    return;
L_08ADC78C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    goto L_08ADC790;
L_08ADC790:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC7A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[4] = (ctx.gpr[5] & 65535u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[16] = (2233u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-18232));
      if (branch_taken) {
          goto L_08ADC834;
      }
      goto L_08ADC7D8;
    }
L_08ADC7D8:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC808;
      }
      goto L_08ADC7E0;
    }
L_08ADC7E0:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08ADC7ECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC7ECu) goto L_08ADC7EC;
    return;
L_08ADC7EC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[19] == 0u) {
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
        goto L_08ADC808;
    }
    goto L_08ADC7F8;
L_08ADC7F8:
    ctx.gpr[31] = (0x08ADC800u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC800u) goto L_08ADC800;
    return;
L_08ADC800:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08ADC808;
L_08ADC808:
    ctx.gpr[31] = (0x08ADC810u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ADCB84;
L_08ADC810:
    ctx.gpr[4] = (ctx.gpr[2] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADC824u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08ADC824u) goto L_08ADC824;
    return;
L_08ADC824:
    ctx.gpr[31] = (0x08ADC82Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC82Cu) goto L_08ADC82C;
    return;
L_08ADC82C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC888;
      }
      goto L_08ADC834;
    }
L_08ADC834:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC864;
      }
      goto L_08ADC83C;
    }
L_08ADC83C:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08ADC848u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC848u) goto L_08ADC848;
    return;
L_08ADC848:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[19] == 0u) {
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
        goto L_08ADC864;
    }
    goto L_08ADC854;
L_08ADC854:
    ctx.gpr[31] = (0x08ADC85Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC85Cu) goto L_08ADC85C;
    return;
L_08ADC85C:
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    goto L_08ADC864;
L_08ADC864:
    ctx.gpr[31] = (0x08ADC86Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08ADCB94;
L_08ADC86C:
    ctx.gpr[4] = (ctx.gpr[2] << 3u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADC880u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x08ADC880u) goto L_08ADC880;
    return;
L_08ADC880:
    ctx.gpr[31] = (0x08ADC888u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 336u, 0x089F5E54u>(ctx, &aot_mem) && ctx.pc == 0x08ADC888u) goto L_08ADC888;
    return;
L_08ADC888:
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
L_08ADC8A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08ADC8CCu);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ADCE4C;
L_08ADC8CC:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC904;
      }
      goto L_08ADC8DC;
    }
L_08ADC8DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADC8F4u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADC8F4u) goto L_08ADC8F4;
    return;
L_08ADC8F4:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADC904;
      }
      goto L_08ADC900;
    }
L_08ADC900:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ADC904;
L_08ADC904:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC918;
      }
      goto L_08ADC90C;
    }
L_08ADC90C:
    ctx.gpr[31] = (0x08ADC914u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 624u, 0x089D37ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADC914u) goto L_08ADC914;
    return;
L_08ADC914:
    ctx.gpr[19] = (ctx.gpr[2] & 255u);
    goto L_08ADC918;
L_08ADC918:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADC924u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08ADC7A4;
L_08ADC924:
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
L_08ADC940:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADC958u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ADCE4C;
L_08ADC958:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[16] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC990;
      }
      goto L_08ADC968;
    }
L_08ADC968:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADC980u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADC980u) goto L_08ADC980;
    return;
L_08ADC980:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADC990;
      }
      goto L_08ADC98C;
    }
L_08ADC98C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08ADC990;
L_08ADC990:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC9A8;
      }
      goto L_08ADC998;
    }
L_08ADC998:
    ctx.gpr[31] = (0x08ADC9A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 624u, 0x089D37ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADC9A0u) goto L_08ADC9A0;
    return;
L_08ADC9A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC9AC;
      }
      goto L_08ADC9A8;
    }
L_08ADC9A8:
    ctx.gpr[2] = (0u | 65535u);
    goto L_08ADC9AC;
L_08ADC9AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADC9C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(128)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADC9F4;
      }
      goto L_08ADC9EC;
    }
L_08ADC9EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADCAE0;
      }
      goto L_08ADC9F4;
    }
L_08ADC9F4:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADCA08;
L_08ADCA08:
    if (ctx.gpr[21] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
        goto L_08ADCA20;
    }
    goto L_08ADCA10;
L_08ADCA10:
    ctx.gpr[31] = (0x08ADCA18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCA18u) goto L_08ADCA18;
    return;
L_08ADCA18:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
    goto L_08ADCA20;
L_08ADCA20:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCAC4;
      }
      goto L_08ADCA48;
    }
L_08ADCA48:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
      if (branch_taken) {
          goto L_08ADCA60;
      }
      goto L_08ADCA50;
    }
L_08ADCA50:
    ctx.gpr[31] = (0x08ADCA58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCA58u) goto L_08ADCA58;
    return;
L_08ADCA58:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
    goto L_08ADCA60;
L_08ADCA60:
    ctx.gpr[31] = (0x08ADCA68u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADCA68u) goto L_08ADCA68;
    return;
L_08ADCA68:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADCA78u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADC940;
L_08ADCA78:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCA90;
      }
      goto L_08ADCA80;
    }
L_08ADCA80:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ADCABC;
      }
      goto L_08ADCA90;
    }
L_08ADCA90:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADCA9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADC940;
L_08ADCA9C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADCAB4;
      }
      goto L_08ADCAA4;
    }
L_08ADCAA4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ADCABC;
      }
      goto L_08ADCAB4;
    }
L_08ADCAB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADCAE0;
      }
      goto L_08ADCABC;
    }
L_08ADCABC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCA08;
      }
      goto L_08ADCAC4;
    }
L_08ADCAC4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADCADC;
      }
      goto L_08ADCACC;
    }
L_08ADCACC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADCADC;
      }
      goto L_08ADCAD4;
    }
L_08ADCAD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADCAE0;
      }
      goto L_08ADCADC;
    }
L_08ADCADC:
    ctx.gpr[2] = (0u | 1u);
    goto L_08ADCAE0;
L_08ADCAE0:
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
L_08ADCB04:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB0C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB14:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB1C:
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(12) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB2C;
      }
      goto L_08ADCB28;
    }
L_08ADCB28:
    ctx.gpr[5] = (0u | 11u);
    goto L_08ADCB2C;
L_08ADCB2C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB34:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB3C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB44:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB4C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB54:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB5C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB64:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB6C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB74:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB7C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB84:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(57)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB8C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB94:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(58)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCB9C:
    ctx.gpr[4] = (ctx.gpr[5] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    ctx.gpr[2] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(14064));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCBB8:
    ctx.gpr[4] = (ctx.gpr[5] & 65535u);
    ctx.gpr[2] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(14064));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCBD0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08ADCBF4u);
    ctx.gpr[6] = (0u | 1u);
    goto L_08ADCE4C;
L_08ADCBF4:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCC2C;
      }
      goto L_08ADCC04;
    }
L_08ADCC04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADCC1Cu);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADCC1Cu) goto L_08ADCC1C;
    return;
L_08ADCC1C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADCC2C;
      }
      goto L_08ADCC28;
    }
L_08ADCC28:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_08ADCC2C;
L_08ADCC2C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCC50;
      }
      goto L_08ADCC34;
    }
L_08ADCC34:
    ctx.gpr[31] = (0x08ADCC3Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 624u, 0x089D37ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADCC3Cu) goto L_08ADCC3C;
    return;
L_08ADCC3C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADCC48u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08ADCB9C;
L_08ADCC48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCC54;
      }
      goto L_08ADCC50;
    }
L_08ADCC50:
    ctx.gpr[2] = (ctx.gpr[28] + static_cast<std::uint32_t>(10236));
    goto L_08ADCC54;
L_08ADCC54:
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
L_08ADCC6C:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (0u | 5u);
    ctx.gpr[2] = (2234u << 16u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(14064));
      if (branch_taken) {
          goto L_08ADCCA0;
      }
      goto L_08ADCC84;
    }
L_08ADCC84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADCC98;
      }
      goto L_08ADCC90;
    }
L_08ADCC90:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCCAC;
      }
      goto L_08ADCC98;
    }
L_08ADCC98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADCCAC;
      }
      goto L_08ADCCA0;
    }
L_08ADCCA0:
    ctx.gpr[4] = (ctx.gpr[5] & 15u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[2]);
    goto L_08ADCCAC;
L_08ADCCAC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCCB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08ADCCF4;
      }
      goto L_08ADCCD4;
    }
L_08ADCCD4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[6] & 14u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 14u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCCF4;
      }
      goto L_08ADCCF0;
    }
L_08ADCCF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(352)));
    goto L_08ADCCF4;
L_08ADCCF4:
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10368)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCD2C;
      }
      goto L_08ADCD0C;
    }
L_08ADCD0C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCD2C;
      }
      goto L_08ADCD1C;
    }
L_08ADCD1C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
      if (branch_taken) {
          goto L_08ADCD3C;
      }
      goto L_08ADCD2C;
    }
L_08ADCD2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    goto L_08ADCD3C;
L_08ADCD3C:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADCD50u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 89u, 0x08AE03F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADCD50u) goto L_08ADCD50;
    return;
L_08ADCD50:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADCD60u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADCD60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCD74:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10368)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADCDB8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 89u, 0x08AE03F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADCDB8u) goto L_08ADCDB8;
    return;
L_08ADCDB8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADCDC8u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADCDC8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCDDC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(233)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ADCE08;
      }
      goto L_08ADCDF8;
    }
L_08ADCDF8:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADCE08u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 206u, 0x08A88EA4u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE08u) goto L_08ADCE08;
    return;
L_08ADCE08:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCE14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(233)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ADCE40;
      }
      goto L_08ADCE30;
    }
L_08ADCE30:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADCE40u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 215u, 0x08A88F5Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADCE40u) goto L_08ADCE40;
    return;
L_08ADCE40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCE4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADCE78;
      }
      goto L_08ADCE6C;
    }
L_08ADCE6C:
    ctx.gpr[31] = (0x08ADCE74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE74u) goto L_08ADCE74;
    return;
L_08ADCE74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADCE78;
L_08ADCE78:
    ctx.gpr[31] = (0x08ADCE80u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE80u) goto L_08ADCE80;
    return;
L_08ADCE80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCF4C;
      }
      goto L_08ADCE88;
    }
L_08ADCE88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA0;
      }
      goto L_08ADCE94;
    }
L_08ADCE94:
    ctx.gpr[31] = (0x08ADCE9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE9Cu) goto L_08ADCE9C;
    return;
L_08ADCE9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADCEA0;
L_08ADCEA0:
    ctx.gpr[31] = (0x08ADCEA8u);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADCEA8u) goto L_08ADCEA8;
    return;
L_08ADCEA8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (ctx.gpr[16] & 65535u);
      if (branch_taken) {
          goto L_08ADCEFC;
      }
      goto L_08ADCEC4;
    }
L_08ADCEC4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    goto L_08ADCED0;
L_08ADCED0:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
        goto L_08ADCEF0;
    }
    goto L_08ADCEE0;
L_08ADCEE0:
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADCEF4;
      }
      goto L_08ADCEF0;
    }
L_08ADCEF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08ADCEF4;
L_08ADCEF4:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
        goto L_08ADCED0;
    }
    goto L_08ADCEFC;
L_08ADCEFC:
    if (ctx.gpr[17] == ctx.gpr[6]) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
        goto L_08ADCF20;
    }
    goto L_08ADCF04;
L_08ADCF04:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
        goto L_08ADCF24;
    }
    goto L_08ADCF1C;
L_08ADCF1C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADCF20;
L_08ADCF20:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08ADCF24;
L_08ADCF24:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCF4C;
      }
      goto L_08ADCF44;
    }
L_08ADCF44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08ADCF50;
      }
      goto L_08ADCF4C;
    }
L_08ADCF4C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADCF50;
L_08ADCF50:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCF64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08ADCF9C;
      }
      goto L_08ADCF90;
    }
L_08ADCF90:
    ctx.gpr[31] = (0x08ADCF98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCF98u) goto L_08ADCF98;
    return;
L_08ADCF98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADCF9C;
L_08ADCF9C:
    ctx.gpr[31] = (0x08ADCFA4u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCFA4u) goto L_08ADCFA4;
    return;
L_08ADCFA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD084;
      }
      goto L_08ADCFAC;
    }
L_08ADCFAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCFC4;
      }
      goto L_08ADCFB8;
    }
L_08ADCFB8:
    ctx.gpr[31] = (0x08ADCFC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCFC0u) goto L_08ADCFC0;
    return;
L_08ADCFC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADCFC4;
L_08ADCFC4:
    ctx.gpr[31] = (0x08ADCFCCu);
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADCFCCu) goto L_08ADCFCC;
    return;
L_08ADCFCC:
    ctx.gpr[18] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD084;
      }
      goto L_08ADD010;
    }
L_08ADD010:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08ADD018;
L_08ADD018:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD03C;
      }
      goto L_08ADD024;
    }
L_08ADD024:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2))))));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADD03C;
      }
      goto L_08ADD030;
    }
L_08ADD030:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(6)));
    if (ctx.gpr[6] == ctx.gpr[16]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
        goto L_08ADD074;
    }
    goto L_08ADD03C;
L_08ADD03C:
    ctx.gpr[31] = (0x08ADD044u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD044u) goto L_08ADD044;
    return;
L_08ADD044:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] ^ ctx.gpr[6]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08ADD018;
      }
      goto L_08ADD068;
    }
L_08ADD068:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08ADD080;
      }
      goto L_08ADD070;
    }
L_08ADD070:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    goto L_08ADD074;
L_08ADD074:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD088;
      }
      goto L_08ADD080;
    }
L_08ADD080:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    goto L_08ADD084;
L_08ADD084:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADD088;
L_08ADD088:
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
L_08ADD0A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[6] << 24u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 24u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADD0EC;
      }
      goto L_08ADD0E0;
    }
L_08ADD0E0:
    ctx.gpr[31] = (0x08ADD0E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD0E8u) goto L_08ADD0E8;
    return;
L_08ADD0E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADD0EC;
L_08ADD0EC:
    ctx.gpr[31] = (0x08ADD0F4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD0F4u) goto L_08ADD0F4;
    return;
L_08ADD0F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD250;
      }
      goto L_08ADD0FC;
    }
L_08ADD0FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD114;
      }
      goto L_08ADD108;
    }
L_08ADD108:
    ctx.gpr[31] = (0x08ADD110u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD110u) goto L_08ADD110;
    return;
L_08ADD110:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADD114;
L_08ADD114:
    ctx.gpr[31] = (0x08ADD11Cu);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD11Cu) goto L_08ADD11C;
    return;
L_08ADD11C:
    ctx.gpr[17] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[18] = (0u | 2u);
      if (branch_taken) {
          goto L_08ADD250;
      }
      goto L_08ADD160;
    }
L_08ADD160:
    ctx.gpr[19] = (0u | 3u);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08ADD170;
L_08ADD170:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD21C;
      }
      goto L_08ADD17C;
    }
L_08ADD17C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADD198u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD198u) goto L_08ADD198;
    return;
L_08ADD198:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[18];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08ADD1C4;
      }
      goto L_08ADD1A0;
    }
L_08ADD1A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADD1BCu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD1BCu) goto L_08ADD1BC;
    return;
L_08ADD1BC:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[19];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08ADD21C;
      }
      goto L_08ADD1C4;
    }
L_08ADD1C4:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD21C;
      }
      goto L_08ADD1D0;
    }
L_08ADD1D0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(96)));
        goto L_08ADD200;
    }
    goto L_08ADD1DC;
L_08ADD1DC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADD1ECu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08ADD1ECu) goto L_08ADD1EC;
    return;
L_08ADD1EC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(96)));
    goto L_08ADD200;
L_08ADD200:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(206))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ADD21C;
      }
      goto L_08ADD20C;
    }
L_08ADD20C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08ADD254;
      }
      goto L_08ADD21C;
    }
L_08ADD21C:
    ctx.gpr[31] = (0x08ADD224u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD224u) goto L_08ADD224;
    return;
L_08ADD224:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08ADD170;
      }
      goto L_08ADD248;
    }
L_08ADD248:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    goto L_08ADD250;
L_08ADD250:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADD254;
L_08ADD254:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD280:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADD294u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    goto L_08ADD3D8;
L_08ADD294:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD2A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD388;
      }
      goto L_08ADD2EC;
    }
L_08ADD2EC:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADD328;
      }
      goto L_08ADD2F4;
    }
L_08ADD2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08ADD308u);
    ctx.gpr[19] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 400u, 0x0888E51Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD308u) goto L_08ADD308;
    return;
L_08ADD308:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADD318u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD318u) goto L_08ADD318;
    return;
L_08ADD318:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADD328;
      }
      goto L_08ADD320;
    }
L_08ADD320:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ADD328;
      }
      goto L_08ADD328;
    }
L_08ADD328:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD340;
      }
      goto L_08ADD330;
    }
L_08ADD330:
    ctx.gpr[31] = (0x08ADD338u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 542u, 0x0888F890u>(ctx, &aot_mem) && ctx.pc == 0x08ADD338u) goto L_08ADD338;
    return;
L_08ADD338:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD35C;
      }
      goto L_08ADD340;
    }
L_08ADD340:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD364;
      }
      goto L_08ADD354;
    }
L_08ADD354:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD380;
      }
      goto L_08ADD35C;
    }
L_08ADD35C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD3BC;
      }
      goto L_08ADD364;
    }
L_08ADD364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADD380u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD380u) goto L_08ADD380;
    return;
L_08ADD380:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD3BC;
      }
      goto L_08ADD388;
    }
L_08ADD388:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (0u | 7u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10370)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[17]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADD3BCu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADD3BC:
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
L_08ADD3D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[19] = (2237u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADD444;
      }
      goto L_08ADD410;
    }
L_08ADD410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08ADD424u);
    ctx.gpr[21] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 400u, 0x0888E51Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD424u) goto L_08ADD424;
    return;
L_08ADD424:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADD434u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD434u) goto L_08ADD434;
    return;
L_08ADD434:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADD448;
      }
      goto L_08ADD43C;
    }
L_08ADD43C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08ADD448;
      }
      goto L_08ADD444;
    }
L_08ADD444:
    ctx.gpr[4] = (0u | 0u);
    goto L_08ADD448;
L_08ADD448:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD480;
      }
      goto L_08ADD450;
    }
L_08ADD450:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD480;
      }
      goto L_08ADD470;
    }
L_08ADD470:
    ctx.gpr[31] = (0x08ADD478u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 542u, 0x0888F890u>(ctx, &aot_mem) && ctx.pc == 0x08ADD478u) goto L_08ADD478;
    return;
L_08ADD478:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD4A8;
      }
      goto L_08ADD480;
    }
L_08ADD480:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD4B0;
      }
      goto L_08ADD4A0;
    }
L_08ADD4A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD508;
      }
      goto L_08ADD4A8;
    }
L_08ADD4A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADD568;
      }
      goto L_08ADD4B0;
    }
L_08ADD4B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD564;
      }
      goto L_08ADD4C4;
    }
L_08ADD4C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(136));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADD4DCu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD4DCu) goto L_08ADD4DC;
    return;
L_08ADD4DC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD564;
      }
      goto L_08ADD4E4;
    }
L_08ADD4E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADD500u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD500u) goto L_08ADD500;
    return;
L_08ADD500:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD564;
      }
      goto L_08ADD508;
    }
L_08ADD508:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(136));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADD520u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADD520u) goto L_08ADD520;
    return;
L_08ADD520:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD564;
      }
      goto L_08ADD528;
    }
L_08ADD528:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 7u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10370)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADD564u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADD564:
    ctx.gpr[2] = (0u | 1u);
    goto L_08ADD568;
L_08ADD568:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD58C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADD5B8;
      }
      goto L_08ADD5B0;
    }
L_08ADD5B0:
    ctx.gpr[31] = (0x08ADD5B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD5B8u) goto L_08ADD5B8;
    return;
L_08ADD5B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[31] = (0x08ADD5C4u);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD5C4u) goto L_08ADD5C4;
    return;
L_08ADD5C4:
    ctx.gpr[17] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD66C;
      }
      goto L_08ADD608;
    }
L_08ADD608:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08ADD610;
L_08ADD610:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD624;
      }
      goto L_08ADD61C;
    }
L_08ADD61C:
    if (ctx.gpr[6] == ctx.gpr[16]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
        goto L_08ADD65C;
    }
    goto L_08ADD624;
L_08ADD624:
    ctx.gpr[31] = (0x08ADD62Cu);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD62Cu) goto L_08ADD62C;
    return;
L_08ADD62C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] ^ ctx.gpr[6]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08ADD610;
      }
      goto L_08ADD650;
    }
L_08ADD650:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ADD668;
      }
      goto L_08ADD658;
    }
L_08ADD658:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    goto L_08ADD65C;
L_08ADD65C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD670;
      }
      goto L_08ADD668;
    }
L_08ADD668:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    goto L_08ADD66C;
L_08ADD66C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADD670;
L_08ADD670:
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
L_08ADD688:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADD6DC;
      }
      goto L_08ADD6A8;
    }
L_08ADD6A8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
    goto L_08ADD6B0;
L_08ADD6B0:
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[9] & 255u);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(12));
        goto L_08ADD6D0;
    }
    goto L_08ADD6C0;
L_08ADD6C0:
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADD6D4;
      }
      goto L_08ADD6D0;
    }
L_08ADD6D0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    goto L_08ADD6D4;
L_08ADD6D4:
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
        goto L_08ADD6B0;
    }
    goto L_08ADD6DC;
L_08ADD6DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADD718;
      }
      goto L_08ADD6F8;
    }
L_08ADD6F8:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD7AC;
      }
      goto L_08ADD718;
    }
L_08ADD718:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
      if (branch_taken) {
          goto L_08ADD73C;
      }
      goto L_08ADD730;
    }
L_08ADD730:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08ADD73C;
L_08ADD73C:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08ADD758u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 389u, 0x08B72248u>(ctx, &aot_mem) && ctx.pc == 0x08ADD758u) goto L_08ADD758;
    return;
L_08ADD758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
        goto L_08ADD788;
    }
    goto L_08ADD76C;
L_08ADD76C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD784;
      }
      goto L_08ADD77C;
    }
L_08ADD77C:
    ctx.gpr[31] = (0x08ADD784u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08ADD784u) goto L_08ADD784;
    return;
L_08ADD784:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    goto L_08ADD788;
L_08ADD788:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD7A8;
      }
      goto L_08ADD790;
    }
L_08ADD790:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADD7A8;
      }
      goto L_08ADD7A0;
    }
L_08ADD7A0:
    ctx.gpr[31] = (0x08ADD7A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08ADD7A8u) goto L_08ADD7A8;
    return;
L_08ADD7A8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08ADD7AC;
L_08ADD7AC:
    ctx.gpr[2] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD7BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(164));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADD7E4u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08ADD688;
L_08ADD7E4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD800;
      }
      goto L_08ADD7F4;
    }
L_08ADD7F4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08ADD800;
L_08ADD800:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD830;
      }
      goto L_08ADD818;
    }
L_08ADD818:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADD830;
      }
      goto L_08ADD828;
    }
L_08ADD828:
    ctx.gpr[31] = (0x08ADD830u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08ADD830u) goto L_08ADD830;
    return;
L_08ADD830:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD840:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD848:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADD868;
    }
    goto L_08ADD85C;
L_08ADD85C:
    ctx.gpr[31] = (0x08ADD864u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD864u) goto L_08ADD864;
    return;
L_08ADD864:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADD868;
L_08ADD868:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD894:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5472)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD89C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADD8BC;
      }
      goto L_08ADD8B4;
    }
L_08ADD8B4:
    ctx.gpr[31] = (0x08ADD8BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD8BCu) goto L_08ADD8BC;
    return;
L_08ADD8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD8D8;
      }
      goto L_08ADD8CC;
    }
L_08ADD8CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(9)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD8E0;
      }
      goto L_08ADD8D8;
    }
L_08ADD8D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA54;
      }
      goto L_08ADD8E0;
    }
L_08ADD8E0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17530u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[7] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    goto L_08ADD90C;
L_08ADD90C:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(264)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD970;
      }
      goto L_08ADD91C;
    }
L_08ADD91C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[16] = ctx.fpr[12] / ctx.fpr[13];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[15]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(256)));
      if (branch_taken) {
          goto L_08ADD950;
      }
      goto L_08ADD938;
    }
L_08ADD938:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[10]);
      if (branch_taken) {
          goto L_08ADD96C;
      }
      goto L_08ADD950;
    }
L_08ADD950:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[15];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[10]);
    goto L_08ADD96C;
L_08ADD96C:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(256), ctx.gpr[6]);
    goto L_08ADD970;
L_08ADD970:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ADD90C;
      }
      goto L_08ADD980;
    }
L_08ADD980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(102) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD9A8;
      }
      goto L_08ADD994;
    }
L_08ADD994:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(101));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    goto L_08ADD9A8;
L_08ADD9A8:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[9]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1001) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA54;
      }
      goto L_08ADD9B8;
    }
L_08ADD9B8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(68)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(64)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(256)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(260)));
      if (branch_taken) {
          goto L_08ADD9F8;
      }
      goto L_08ADD9D4;
    }
L_08ADD9D4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD9F8;
      }
      goto L_08ADD9DC;
    }
L_08ADD9DC:
    ctx.gpr[5] = (0u | 59u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08ADDA08;
      }
      goto L_08ADD9F8;
    }
L_08ADD9F8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08ADDA08;
      }
      goto L_08ADDA00;
    }
L_08ADDA00:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    goto L_08ADDA08;
L_08ADDA08:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[9] = (0u | 17u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[9]));
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9981)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[9]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(5), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(9), ctx.gpr[7]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(13), ctx.gpr[8]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADDA4Cu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADDA4C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADDA54;
L_08ADDA54:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA64:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA6C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA74:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA7C:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA84:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA8C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDA94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08ADDAACu);
    // nop
    goto L_08ADCB54;
L_08ADDAAC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADDAEC;
      }
      goto L_08ADDAB4;
    }
L_08ADDAB4:
    ctx.gpr[31] = (0x08ADDABCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADDA64;
L_08ADDABC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDAEC;
      }
      goto L_08ADDAC4;
    }
L_08ADDAC4:
    ctx.gpr[31] = (0x08ADDACCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADDA6C;
L_08ADDACC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDAEC;
      }
      goto L_08ADDAD4;
    }
L_08ADDAD4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(10)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDAEC;
      }
      goto L_08ADDAE4;
    }
L_08ADDAE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADDAF0;
      }
      goto L_08ADDAEC;
    }
L_08ADDAEC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADDAF0;
L_08ADDAF0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDB00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB3C;
      }
      goto L_08ADDB1C;
    }
L_08ADDB1C:
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9982)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADDB3Cu);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADDB3C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDB48:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDB54:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB6C;
      }
      goto L_08ADDB60;
    }
L_08ADDB60:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADDB70;
      }
      goto L_08ADDB6C;
    }
L_08ADDB6C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08ADDB70;
L_08ADDB70:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDB78:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDB80:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDB88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADDBB0;
    }
    goto L_08ADDBA4;
L_08ADDBA4:
    ctx.gpr[31] = (0x08ADDBACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDBACu) goto L_08ADDBAC;
    return;
L_08ADDBAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADDBB0;
L_08ADDBB0:
    ctx.gpr[31] = (0x08ADDBB8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADDBB8u) goto L_08ADDBB8;
    return;
L_08ADDBB8:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDBCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADDBF4;
    }
    goto L_08ADDBE8;
L_08ADDBE8:
    ctx.gpr[31] = (0x08ADDBF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDBF0u) goto L_08ADDBF0;
    return;
L_08ADDBF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADDBF4;
L_08ADDBF4:
    ctx.gpr[31] = (0x08ADDBFCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADDBFCu) goto L_08ADDBFC;
    return;
L_08ADDBFC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDC14:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[6] << (ctx.gpr[5] & 31u));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(277)));
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(277), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDC34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADDC80;
      }
      goto L_08ADDC64;
    }
L_08ADDC64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADDC84;
      }
      goto L_08ADDC7C;
    }
L_08ADDC7C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADDC80;
L_08ADDC80:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADDC84;
L_08ADDC84:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDCA4;
      }
      goto L_08ADDC8C;
    }
L_08ADDC8C:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDCAC;
      }
      goto L_08ADDC9C;
    }
L_08ADDC9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDCB4;
      }
      goto L_08ADDCA4;
    }
L_08ADDCA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADDDD4;
      }
      goto L_08ADDCAC;
    }
L_08ADDCAC:
    ctx.gpr[31] = (0x08ADDCB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDCB4u) goto L_08ADDCB4;
    return;
L_08ADDCB4:
    ctx.gpr[31] = (0x08ADDCBCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 608u, 0x08A53400u>(ctx, &aot_mem) && ctx.pc == 0x08ADDCBCu) goto L_08ADDCBC;
    return;
L_08ADDCBC:
    ctx.gpr[21] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (2237u << 16u);
      if (branch_taken) {
          goto L_08ADDDD0;
      }
      goto L_08ADDCEC;
    }
L_08ADDCEC:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[18] = (0u | 2u);
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[16] = (0u | 4u);
    goto L_08ADDCFC;
L_08ADDCFC:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDDA0;
      }
      goto L_08ADDD08;
    }
L_08ADDD08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDDA0;
      }
      goto L_08ADDD28;
    }
L_08ADDD28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADDD40u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADDD40u) goto L_08ADDD40;
    return;
L_08ADDD40:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08ADDD88;
      }
      goto L_08ADDD48;
    }
L_08ADDD48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADDD60u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADDD60u) goto L_08ADDD60;
    return;
L_08ADDD60:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADDD88;
      }
      goto L_08ADDD68;
    }
L_08ADDD68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADDD80u);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADDD80u) goto L_08ADDD80;
    return;
L_08ADDD80:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08ADDDA0;
      }
      goto L_08ADDD88;
    }
L_08ADDD88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(612)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08ADDDA0;
      }
      goto L_08ADDD98;
    }
L_08ADDD98:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] & 65535u);
    goto L_08ADDDA0;
L_08ADDDA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ADDDACu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDDACu) goto L_08ADDDAC;
    return;
L_08ADDDAC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDCFC;
      }
      goto L_08ADDDD0;
    }
L_08ADDDD0:
    ctx.gpr[2] = (ctx.gpr[22] | 0u);
    goto L_08ADDDD4;
L_08ADDDD4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADDDFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-320));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADDE68;
      }
      goto L_08ADDE34;
    }
L_08ADDE34:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADDE50;
    }
    goto L_08ADDE44;
L_08ADDE44:
    ctx.gpr[31] = (0x08ADDE4Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADDE4Cu) goto L_08ADDE4C;
    return;
L_08ADDE4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADDE50;
L_08ADDE50:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE0E0;
      }
      goto L_08ADDE68;
    }
L_08ADDE68:
    ctx.gpr[18] = (0u | 0u);
    goto L_08ADDE6C;
L_08ADDE6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADDE84;
    }
    goto L_08ADDE78;
L_08ADDE78:
    ctx.gpr[31] = (0x08ADDE80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDE80u) goto L_08ADDE80;
    return;
L_08ADDE80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADDE84;
L_08ADDE84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDEE4;
      }
      goto L_08ADDEB0;
    }
L_08ADDEB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADDEC8;
    }
    goto L_08ADDEBC;
L_08ADDEBC:
    ctx.gpr[31] = (0x08ADDEC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDEC4u) goto L_08ADDEC4;
    return;
L_08ADDEC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADDEC8;
L_08ADDEC8:
    ctx.gpr[31] = (0x08ADDED0u);
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADDED0u) goto L_08ADDED0;
    return;
L_08ADDED0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADDEDCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADC5E4;
L_08ADDEDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ADDE6C;
      }
      goto L_08ADDEE4;
    }
L_08ADDEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDEF8;
      }
      goto L_08ADDEF0;
    }
L_08ADDEF0:
    ctx.gpr[31] = (0x08ADDEF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDEF8u) goto L_08ADDEF8;
    return;
L_08ADDEF8:
    ctx.gpr[31] = (0x08ADDF00u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 643u, 0x08A53644u>(ctx, &aot_mem) && ctx.pc == 0x08ADDF00u) goto L_08ADDF00;
    return;
L_08ADDF00:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE060;
      }
      goto L_08ADDF14;
    }
L_08ADDF14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
        goto L_08ADDF2C;
    }
    goto L_08ADDF20;
L_08ADDF20:
    ctx.gpr[31] = (0x08ADDF28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08ADDF28u) goto L_08ADDF28;
    return;
L_08ADDF28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    goto L_08ADDF2C;
L_08ADDF2C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(260));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(264), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(265), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(266), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(267), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(268), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(269), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADDFA0;
      }
      goto L_08ADDF74;
    }
L_08ADDF74:
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[6] != ctx.gpr[7]) {
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
        goto L_08ADDFA4;
    }
    goto L_08ADDF88;
L_08ADDF88:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(264));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADDFA4;
      }
      goto L_08ADDF9C;
    }
L_08ADDF9C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADDFA0;
L_08ADDFA0:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADDFA4;
L_08ADDFA4:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE050;
      }
      goto L_08ADDFB4;
    }
L_08ADDFB4:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADE04C;
      }
      goto L_08ADDFBC;
    }
L_08ADDFBC:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[21] = (2232u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(17392));
      if (branch_taken) {
          goto L_08ADDFD8;
      }
      goto L_08ADDFD0;
    }
L_08ADDFD0:
    ctx.gpr[31] = (0x08ADDFD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADDFD8u) goto L_08ADDFD8;
    return;
L_08ADDFD8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08ADDFF0;
      }
      goto L_08ADDFE8;
    }
L_08ADDFE8:
    ctx.gpr[31] = (0x08ADDFF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08ADDFF0u) goto L_08ADDFF0;
    return;
L_08ADDFF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(260));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[19] << 3u);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADE018u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 217u, 0x08A54D94u>(ctx, &aot_mem) && ctx.pc == 0x08ADE018u) goto L_08ADE018;
    return;
L_08ADE018:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADE028u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE028u) goto L_08ADE028;
    return;
L_08ADE028:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08ADE044;
      }
      goto L_08ADE038;
    }
L_08ADE038:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08ADE044u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08ADE044u) goto L_08ADE044;
    return;
L_08ADE044:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE060;
      }
      goto L_08ADE04C;
    }
L_08ADE04C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08ADE050;
L_08ADE050:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 7 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDF14;
      }
      goto L_08ADE060;
    }
L_08ADE060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
        goto L_08ADE078;
    }
    goto L_08ADE06C;
L_08ADE06C:
    ctx.gpr[31] = (0x08ADE074u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08ADE074u) goto L_08ADE074;
    return;
L_08ADE074:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    goto L_08ADE078;
L_08ADE078:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08ADE084u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08ADE084u) goto L_08ADE084;
    return;
L_08ADE084:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ADE094u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 327u, 0x08B657A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADE094u) goto L_08ADE094;
    return;
L_08ADE094:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADE0A0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 260u, 0x088851D0u>(ctx, &aot_mem) && ctx.pc == 0x08ADE0A0u) goto L_08ADE0A0;
    return;
L_08ADE0A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5856));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2236u << 16u);
      if (branch_taken) {
          goto L_08ADE0BC;
      }
      goto L_08ADE0B0;
    }
L_08ADE0B0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    ctx.gpr[31] = (0x08ADE0BCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08ADE0BCu) goto L_08ADE0BC;
    return;
L_08ADE0BC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(116));
    ctx.gpr[31] = (0x08ADE0D0u);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 4u, 0x08934048u>(ctx, &aot_mem) && ctx.pc == 0x08ADE0D0u) goto L_08ADE0D0;
    return;
L_08ADE0D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADE0DCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 510u, 0x08A8A428u>(ctx, &aot_mem) && ctx.pc == 0x08ADE0DCu) goto L_08ADE0DC;
    return;
L_08ADE0DC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    goto L_08ADE0E0;
L_08ADE0E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(296)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(300)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(304)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(320));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADE108:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(224)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADE150;
      }
      goto L_08ADE130;
    }
L_08ADE130:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[31] = (0x08ADE13Cu);
    ctx.gpr[4] = (0u | 496u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 392u, 0x0882B994u>(ctx, &aot_mem) && ctx.pc == 0x08ADE13Cu) goto L_08ADE13C;
    return;
L_08ADE13C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
        goto L_08ADE158;
    }
    goto L_08ADE148;
L_08ADE148:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(224), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08ADE170;
      }
      goto L_08ADE150;
    }
L_08ADE150:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADE2AC;
      }
      goto L_08ADE158;
    }
L_08ADE158:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(132)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADE168u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 351u, 0x0882B688u>(ctx, &aot_mem) && ctx.pc == 0x08ADE168u) goto L_08ADE168;
    return;
L_08ADE168:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(224), ctx.gpr[19]);
    goto L_08ADE170;
L_08ADE170:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE2A8;
      }
      goto L_08ADE178;
    }
L_08ADE178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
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
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ADE1B8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 923u, 0x0885FA28u>(ctx, &aot_mem) && ctx.pc == 0x08ADE1B8u) goto L_08ADE1B8;
    return;
L_08ADE1B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ADE1CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08ADE1CCu) goto L_08ADE1CC;
    return;
L_08ADE1CC:
    ctx.gpr[31] = (0x08ADE1D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08ADE1D4u) goto L_08ADE1D4;
    return;
L_08ADE1D4:
    ctx.gpr[31] = (0x08ADE1DCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 133u, 0x08AD0A3Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE1DCu) goto L_08ADE1DC;
    return;
L_08ADE1DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[6] & 1u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-2049));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] << 11u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (ctx.gpr[5] | 8u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(236), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(476), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[7] = (65528u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 19u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (8u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 1u);
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-513));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 9u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADE2A0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(224)));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE2A0u) goto L_08ADE2A0;
    return;
L_08ADE2A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADE2AC;
      }
      goto L_08ADE2A8;
    }
L_08ADE2A8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADE2AC;
L_08ADE2AC:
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
L_08ADE2C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE300;
      }
      goto L_08ADE2E4;
    }
L_08ADE2E4:
    ctx.gpr[31] = (0x08ADE2ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE2ECu) goto L_08ADE2EC;
    return;
L_08ADE2EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
        goto L_08ADE308;
    }
    goto L_08ADE2F8;
L_08ADE2F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE320;
      }
      goto L_08ADE300;
    }
L_08ADE300:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADE328;
      }
      goto L_08ADE308;
    }
L_08ADE308:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADE320u);
    ctx.gpr[5] = (0u | 3u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADE320u) goto L_08ADE320;
    return;
L_08ADE320:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(224), 0u);
    ctx.gpr[2] = (0u | 1u);
    goto L_08ADE328;
L_08ADE328:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADE338:
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(ctx.gpr[6]));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(288));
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
L_08ADE354:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08ADE388;
      }
      goto L_08ADE370;
    }
L_08ADE370:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE380u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE380u) goto L_08ADE380;
    return;
L_08ADE380:
    ctx.gpr[31] = (0x08ADE388u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE388u) goto L_08ADE388;
    return;
L_08ADE388:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE394u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 608u, 0x0882E99Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE394u) goto L_08ADE394;
    return;
L_08ADE394:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADE3B8;
      }
      goto L_08ADE3A4;
    }
L_08ADE3A4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE3B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3B0u) goto L_08ADE3B0;
    return;
L_08ADE3B0:
    ctx.gpr[31] = (0x08ADE3B8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3B8u) goto L_08ADE3B8;
    return;
L_08ADE3B8:
    ctx.gpr[31] = (0x08ADE3C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3C0u) goto L_08ADE3C0;
    return;
L_08ADE3C0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE4D8;
      }
      goto L_08ADE3C8;
    }
L_08ADE3C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADE3E8;
      }
      goto L_08ADE3D4;
    }
L_08ADE3D4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE3E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3E0u) goto L_08ADE3E0;
    return;
L_08ADE3E0:
    ctx.gpr[31] = (0x08ADE3E8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3E8u) goto L_08ADE3E8;
    return;
L_08ADE3E8:
    ctx.gpr[31] = (0x08ADE3F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 378u, 0x0882DD8Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE3F0u) goto L_08ADE3F0;
    return;
L_08ADE3F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ADE418;
      }
      goto L_08ADE3FC;
    }
L_08ADE3FC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE40Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE40Cu) goto L_08ADE40C;
    return;
L_08ADE40C:
    ctx.gpr[31] = (0x08ADE414u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE414u) goto L_08ADE414;
    return;
L_08ADE414:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADE418;
L_08ADE418:
    ctx.gpr[31] = (0x08ADE420u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADE420u) goto L_08ADE420;
    return;
L_08ADE420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ADE448;
      }
      goto L_08ADE42C;
    }
L_08ADE42C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE43Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE43Cu) goto L_08ADE43C;
    return;
L_08ADE43C:
    ctx.gpr[31] = (0x08ADE444u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE444u) goto L_08ADE444;
    return;
L_08ADE444:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADE448;
L_08ADE448:
    ctx.gpr[31] = (0x08ADE450u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 756u, 0x0882F210u>(ctx, &aot_mem) && ctx.pc == 0x08ADE450u) goto L_08ADE450;
    return;
L_08ADE450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08ADE478;
      }
      goto L_08ADE45C;
    }
L_08ADE45C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE46Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE46Cu) goto L_08ADE46C;
    return;
L_08ADE46C:
    ctx.gpr[31] = (0x08ADE474u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE474u) goto L_08ADE474;
    return;
L_08ADE474:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADE478;
L_08ADE478:
    ctx.gpr[31] = (0x08ADE480u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 610u, 0x0882E9ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADE480u) goto L_08ADE480;
    return;
L_08ADE480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-176));
      if (branch_taken) {
          goto L_08ADE4A8;
      }
      goto L_08ADE48C;
    }
L_08ADE48C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE49Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE49Cu) goto L_08ADE49C;
    return;
L_08ADE49C:
    ctx.gpr[31] = (0x08ADE4A4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE4A4u) goto L_08ADE4A4;
    return;
L_08ADE4A4:
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-176));
    goto L_08ADE4A8;
L_08ADE4A8:
    ctx.gpr[31] = (0x08ADE4B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 832u, 0x0882F6E8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE4B0u) goto L_08ADE4B0;
    return;
L_08ADE4B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADE4D0;
      }
      goto L_08ADE4BC;
    }
L_08ADE4BC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADE4C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08ADE4C8u) goto L_08ADE4C8;
    return;
L_08ADE4C8:
    ctx.gpr[31] = (0x08ADE4D0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-216));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08ADE4D0u) goto L_08ADE4D0;
    return;
L_08ADE4D0:
    ctx.gpr[31] = (0x08ADE4D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 606u, 0x0882E98Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE4D8u) goto L_08ADE4D8;
    return;
L_08ADE4D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADE4F0;
    }
    goto L_08ADE4E4;
L_08ADE4E4:
    ctx.gpr[31] = (0x08ADE4ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE4ECu) goto L_08ADE4EC;
    return;
L_08ADE4EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADE4F0;
L_08ADE4F0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADE510;
      }
      goto L_08ADE500;
    }
L_08ADE500:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADE518;
      }
      goto L_08ADE510;
    }
L_08ADE510:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADE518;
L_08ADE518:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE53C;
      }
      goto L_08ADE520;
    }
L_08ADE520:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE534;
      }
      goto L_08ADE52C;
    }
L_08ADE52C:
    ctx.gpr[31] = (0x08ADE534u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08ADE534u) goto L_08ADE534;
    return;
L_08ADE534:
    ctx.gpr[31] = (0x08ADE53Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 838u, 0x088739E4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE53Cu) goto L_08ADE53C;
    return;
L_08ADE53C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADE54C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(116));
    ctx.gpr[31] = (0x08ADE58Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 759u, 0x08933F0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE58Cu) goto L_08ADE58C;
    return;
L_08ADE58C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE5A8;
    }
    goto L_08ADE59C;
L_08ADE59C:
    ctx.gpr[31] = (0x08ADE5A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5A4u) goto L_08ADE5A4;
    return;
L_08ADE5A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE5A8;
L_08ADE5A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[20] = (ctx.gpr[20] & 255u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7C0;
      }
      goto L_08ADE5D8;
    }
L_08ADE5D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE5F0;
    }
    goto L_08ADE5E4;
L_08ADE5E4:
    ctx.gpr[31] = (0x08ADE5ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5ECu) goto L_08ADE5EC;
    return;
L_08ADE5EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE5F0;
L_08ADE5F0:
    ctx.gpr[31] = (0x08ADE5F8u);
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE5F8u) goto L_08ADE5F8;
    return;
L_08ADE5F8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE618;
      }
      goto L_08ADE610;
    }
L_08ADE610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7B0;
      }
      goto L_08ADE618;
    }
L_08ADE618:
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(25000) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7B0;
      }
      goto L_08ADE634;
    }
L_08ADE634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE64C;
    }
    goto L_08ADE640;
L_08ADE640:
    ctx.gpr[31] = (0x08ADE648u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE648u) goto L_08ADE648;
    return;
L_08ADE648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE64C;
L_08ADE64C:
    ctx.gpr[31] = (0x08ADE654u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE654u) goto L_08ADE654;
    return;
L_08ADE654:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08ADE6A8;
      }
      goto L_08ADE65C;
    }
L_08ADE65C:
    ctx.gpr[31] = (0x08ADE664u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 613u, 0x088BAEF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE664u) goto L_08ADE664;
    return;
L_08ADE664:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE6A8;
      }
      goto L_08ADE66C;
    }
L_08ADE66C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE67Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 525u, 0x08A52E9Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE67Cu) goto L_08ADE67C;
    return;
L_08ADE67C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 301 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7B0;
      }
      goto L_08ADE6A8;
    }
L_08ADE6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE6C0;
    }
    goto L_08ADE6B4;
L_08ADE6B4:
    ctx.gpr[31] = (0x08ADE6BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE6BCu) goto L_08ADE6BC;
    return;
L_08ADE6BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE6C0;
L_08ADE6C0:
    ctx.gpr[31] = (0x08ADE6C8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE6C8u) goto L_08ADE6C8;
    return;
L_08ADE6C8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08ADE6D4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 613u, 0x088BAEF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE6D4u) goto L_08ADE6D4;
    return;
L_08ADE6D4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE6E4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 525u, 0x08A52E9Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE6E4u) goto L_08ADE6E4;
    return;
L_08ADE6E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(24))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE754;
      }
      goto L_08ADE6F8;
    }
L_08ADE6F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE710;
    }
    goto L_08ADE704;
L_08ADE704:
    ctx.gpr[31] = (0x08ADE70Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE70Cu) goto L_08ADE70C;
    return;
L_08ADE70C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE710;
L_08ADE710:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08ADE720u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE720u) goto L_08ADE720;
    return;
L_08ADE720:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADE73C;
    }
    goto L_08ADE730;
L_08ADE730:
    ctx.gpr[31] = (0x08ADE738u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE738u) goto L_08ADE738;
    return;
L_08ADE738:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADE73C;
L_08ADE73C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7C0;
      }
      goto L_08ADE754;
    }
L_08ADE754:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADE76C;
    }
    goto L_08ADE760;
L_08ADE760:
    ctx.gpr[31] = (0x08ADE768u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE768u) goto L_08ADE768;
    return;
L_08ADE768:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADE76C;
L_08ADE76C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7B0;
      }
      goto L_08ADE778;
    }
L_08ADE778:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE784u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08ADDDFC;
L_08ADE784:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9983)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE7A8u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADE7A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7C0;
      }
      goto L_08ADE7B0;
    }
L_08ADE7B0:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[20] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE5D8;
      }
      goto L_08ADE7C0;
    }
L_08ADE7C0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADE7E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-272));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(8436), 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADE818;
      }
      goto L_08ADE810;
    }
L_08ADE810:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADECDC;
      }
      goto L_08ADE818;
    }
L_08ADE818:
    ctx.gpr[20] = (0u | 0u);
    goto L_08ADE81C;
L_08ADE81C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE834;
    }
    goto L_08ADE828;
L_08ADE828:
    ctx.gpr[31] = (0x08ADE830u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE830u) goto L_08ADE830;
    return;
L_08ADE830:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE834;
L_08ADE834:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADECDC;
      }
      goto L_08ADE860;
    }
L_08ADE860:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADE878;
    }
    goto L_08ADE86C;
L_08ADE86C:
    ctx.gpr[31] = (0x08ADE874u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE874u) goto L_08ADE874;
    return;
L_08ADE874:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADE878;
L_08ADE878:
    ctx.gpr[31] = (0x08ADE880u);
    ctx.gpr[5] = (ctx.gpr[20] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE880u) goto L_08ADE880;
    return;
L_08ADE880:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(0u));
    ctx.gpr[31] = (0x08ADE894u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 508u, 0x08A52DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE894u) goto L_08ADE894;
    return;
L_08ADE894:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADECD4;
      }
      goto L_08ADE89C;
    }
L_08ADE89C:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE8C8;
      }
      goto L_08ADE8B4;
    }
L_08ADE8B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADEA64;
      }
      goto L_08ADE8C8;
    }
L_08ADE8C8:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(104));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(228)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[17] = (ctx.gpr[19] + static_cast<std::uint32_t>(106));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADE914u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 231u, 0x08A89078u>(ctx, &aot_mem) && ctx.pc == 0x08ADE914u) goto L_08ADE914;
    return;
L_08ADE914:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(228))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(90), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(90))))));
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(92), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(92))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(96), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(96))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE984;
      }
      goto L_08ADE96C;
    }
L_08ADE96C:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(98), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(98))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08ADE984;
L_08ADE984:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(102), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(102))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(106), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(106))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE9CC;
      }
      goto L_08ADE9C0;
    }
L_08ADE9C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08ADE9CC;
L_08ADE9CC:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(108), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(108))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(112), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(112))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEA1C;
      }
      goto L_08ADEA10;
    }
L_08ADEA10:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08ADEA1C;
L_08ADEA1C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(114), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(114))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEA50;
      }
      goto L_08ADEA48;
    }
L_08ADEA48:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(18))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08ADEA50;
L_08ADEA50:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(116), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(104));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(116))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08ADEA64;
L_08ADEA64:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), 0u);
    ctx.gpr[31] = (0x08ADEA98u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 170u, 0x08B710BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADEA98u) goto L_08ADEA98;
    return;
L_08ADEA98:
    ctx.gpr[18] = (ctx.gpr[19] + static_cast<std::uint32_t>(108));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADEBF4;
      }
      goto L_08ADEAC4;
    }
L_08ADEAC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08ADEAD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADEAD4u) goto L_08ADEAD4;
    return;
L_08ADEAD4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEBD4;
      }
      goto L_08ADEAE0;
    }
L_08ADEAE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(76), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(76))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(122), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(122))))));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 16u));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEBD4;
      }
      goto L_08ADEB20;
    }
L_08ADEB20:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEBB8;
      }
      goto L_08ADEB48;
    }
L_08ADEB48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] << 6u);
    ctx.gpr[7] = (ctx.gpr[5] << 3u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(44));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(78), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADEB78u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 231u, 0x08A89078u>(ctx, &aot_mem) && ctx.pc == 0x08ADEB78u) goto L_08ADEB78;
    return;
L_08ADEB78:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(232))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(78))))));
    ctx.gpr[31] = (0x08ADEB94u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0165_entry, 165u, 412u, 0x08A9B2F4u>(ctx, &aot_mem) && ctx.pc == 0x08ADEB94u) goto L_08ADEB94;
    return;
L_08ADEB94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ADEBB0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADEBB0u) goto L_08ADEBB0;
    return;
L_08ADEBB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEBD4;
      }
      goto L_08ADEBB8;
    }
L_08ADEBB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ADEBD4u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(20))))));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADEBD4u) goto L_08ADEBD4;
    return;
L_08ADEBD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEAC4;
      }
      goto L_08ADEBF4;
    }
L_08ADEBF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(224), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[31] = (0x08ADECD4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 161u, 0x08B71044u>(ctx, &aot_mem) && ctx.pc == 0x08ADECD4u) goto L_08ADECD4;
    return;
L_08ADECD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ADE81C;
      }
      goto L_08ADECDC;
    }
L_08ADECDC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADECFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADED24;
      }
      goto L_08ADED1C;
    }
L_08ADED1C:
    ctx.gpr[31] = (0x08ADED24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADED24u) goto L_08ADED24;
    return;
L_08ADED24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[31] = (0x08ADED34u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADED34u) goto L_08ADED34;
    return;
L_08ADED34:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[6] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE48;
      }
      goto L_08ADED60;
    }
L_08ADED60:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADED6Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADF40C;
L_08ADED6C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(8), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[16] & 65535u);
      if (branch_taken) {
          goto L_08ADEDC0;
      }
      goto L_08ADED8C;
    }
L_08ADED8C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    goto L_08ADED94;
L_08ADED94:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
        goto L_08ADEDB4;
    }
    goto L_08ADEDA4;
L_08ADEDA4:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADEDB8;
      }
      goto L_08ADEDB4;
    }
L_08ADEDB4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    goto L_08ADEDB8;
L_08ADEDB8:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
        goto L_08ADED94;
    }
    goto L_08ADEDC0;
L_08ADEDC0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADEE00;
      }
      goto L_08ADEDE0;
    }
L_08ADEDE0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
        goto L_08ADEE3C;
    }
    goto L_08ADEE00;
L_08ADEE00:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint16_t>(ctx.gpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08ADEE2Cu);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 442u, 0x08B72688u>(ctx, &aot_mem) && ctx.pc == 0x08ADEE2Cu) goto L_08ADEE2C;
    return;
L_08ADEE2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    goto L_08ADEE3C;
L_08ADEE3C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEF10;
      }
      goto L_08ADEE48;
    }
L_08ADEE48:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08ADEE90;
      }
      goto L_08ADEE5C;
    }
L_08ADEE5C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    goto L_08ADEE64;
L_08ADEE64:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
        goto L_08ADEE84;
    }
    goto L_08ADEE74;
L_08ADEE74:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADEE88;
      }
      goto L_08ADEE84;
    }
L_08ADEE84:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    goto L_08ADEE88;
L_08ADEE88:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
        goto L_08ADEE64;
    }
    goto L_08ADEE90;
L_08ADEE90:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[6] ^ ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADEED0;
      }
      goto L_08ADEEB0;
    }
L_08ADEEB0:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
        goto L_08ADEF0C;
    }
    goto L_08ADEED0;
L_08ADEED0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[31] = (0x08ADEEFCu);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 442u, 0x08B72688u>(ctx, &aot_mem) && ctx.pc == 0x08ADEEFCu) goto L_08ADEEFC;
    return;
L_08ADEEFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    goto L_08ADEF0C;
L_08ADEF0C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    goto L_08ADEF10;
L_08ADEF10:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADEF24:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
        goto L_08ADEF94;
    }
    goto L_08ADEF58;
L_08ADEF58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08ADEF64;
L_08ADEF64:
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
        goto L_08ADEF84;
    }
    goto L_08ADEF74;
L_08ADEF74:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADEF88;
      }
      goto L_08ADEF84;
    }
L_08ADEF84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADEF88;
L_08ADEF88:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08ADEF64;
    }
    goto L_08ADEF90;
L_08ADEF90:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    goto L_08ADEF94;
L_08ADEF94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
        goto L_08ADEFE4;
    }
    goto L_08ADEFA8;
L_08ADEFA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08ADEFB4;
L_08ADEFB4:
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[7] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] == 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08ADEFD4;
    }
    goto L_08ADEFC4;
L_08ADEFC4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADEFD8;
      }
      goto L_08ADEFD4;
    }
L_08ADEFD4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08ADEFD8;
L_08ADEFD8:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08ADEFB4;
    }
    goto L_08ADEFE0;
L_08ADEFE0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    goto L_08ADEFE4;
L_08ADEFE4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08ADF03C;
      }
      goto L_08ADF010;
    }
L_08ADF010:
    ctx.gpr[31] = (0x08ADF018u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADF018u) goto L_08ADF018;
    return;
L_08ADF018:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ADF010;
      }
      goto L_08ADF038;
    }
L_08ADF038:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    goto L_08ADF03C;
L_08ADF03C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[29] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ADF0DC;
      }
      goto L_08ADF070;
    }
L_08ADF070:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08ADF0E0;
    }
    goto L_08ADF090;
L_08ADF090:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF160;
      }
      goto L_08ADF09C;
    }
L_08ADF09C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADF0B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 218u, 0x08B714B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF0B0u) goto L_08ADF0B0;
    return;
L_08ADF0B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
      if (branch_taken) {
          goto L_08ADF160;
      }
      goto L_08ADF0DC;
    }
L_08ADF0DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08ADF0E0;
L_08ADF0E0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08ADF160;
      }
      goto L_08ADF0F8;
    }
L_08ADF0F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADF108u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADF108u) goto L_08ADF108;
    return;
L_08ADF108:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08ADF124u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 540u, 0x08B6B014u>(ctx, &aot_mem) && ctx.pc == 0x08ADF124u) goto L_08ADF124;
    return;
L_08ADF124:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08ADF13C;
    }
    goto L_08ADF130;
L_08ADF130:
    ctx.gpr[31] = (0x08ADF138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF138u) goto L_08ADF138;
    return;
L_08ADF138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08ADF13C;
L_08ADF13C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF0F8;
      }
      goto L_08ADF160;
    }
L_08ADF160:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF184:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADF1B4;
      }
      goto L_08ADF1A8;
    }
L_08ADF1A8:
    ctx.gpr[31] = (0x08ADF1B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF1B0u) goto L_08ADF1B0;
    return;
L_08ADF1B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADF1B4;
L_08ADF1B4:
    ctx.gpr[31] = (0x08ADF1BCu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF1BCu) goto L_08ADF1BC;
    return;
L_08ADF1BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF2C8;
      }
      goto L_08ADF1C4;
    }
L_08ADF1C4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[18] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
        goto L_08ADF1E0;
    }
    goto L_08ADF1D0;
L_08ADF1D0:
    ctx.gpr[31] = (0x08ADF1D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF1D8u) goto L_08ADF1D8;
    return;
L_08ADF1D8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    goto L_08ADF1E0;
L_08ADF1E0:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08ADF1ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF1ECu) goto L_08ADF1EC;
    return;
L_08ADF1EC:
    ctx.gpr[18] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08ADF240;
      }
      goto L_08ADF208;
    }
L_08ADF208:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
    goto L_08ADF214;
L_08ADF214:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
        goto L_08ADF234;
    }
    goto L_08ADF224;
L_08ADF224:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADF238;
      }
      goto L_08ADF234;
    }
L_08ADF234:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    goto L_08ADF238;
L_08ADF238:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(16)));
        goto L_08ADF214;
    }
    goto L_08ADF240;
L_08ADF240:
    if (ctx.gpr[6] == ctx.gpr[5]) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08ADF264;
    }
    goto L_08ADF248;
L_08ADF248:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(13), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
        goto L_08ADF268;
    }
    goto L_08ADF260;
L_08ADF260:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08ADF264;
L_08ADF264:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    goto L_08ADF268;
L_08ADF268:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[31] = (0x08ADF28Cu);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(12));
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 540u, 0x08B6B014u>(ctx, &aot_mem) && ctx.pc == 0x08ADF28Cu) goto L_08ADF28C;
    return;
L_08ADF28C:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08ADF2A4;
    }
    goto L_08ADF298;
L_08ADF298:
    ctx.gpr[31] = (0x08ADF2A0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF2A0u) goto L_08ADF2A0;
    return;
L_08ADF2A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08ADF2A4;
L_08ADF2A4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF2C8;
      }
      goto L_08ADF2B8;
    }
L_08ADF2B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(104));
    ctx.gpr[31] = (0x08ADF2C8u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    goto L_08ADEF24;
L_08ADF2C8:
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
L_08ADF2E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADF320;
      }
      goto L_08ADF304;
    }
L_08ADF304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF320;
      }
      goto L_08ADF310;
    }
L_08ADF310:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(104));
    ctx.gpr[31] = (0x08ADF320u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    goto L_08ADEF24;
L_08ADF320:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF3F4;
      }
      goto L_08ADF328;
    }
L_08ADF328:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
        goto L_08ADF378;
    }
    goto L_08ADF340;
L_08ADF340:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08ADF348;
L_08ADF348:
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[18] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08ADF368;
    }
    goto L_08ADF358;
L_08ADF358:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADF36C;
      }
      goto L_08ADF368;
    }
L_08ADF368:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08ADF36C;
L_08ADF36C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08ADF348;
    }
    goto L_08ADF374;
L_08ADF374:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    goto L_08ADF378;
L_08ADF378:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(112));
      if (branch_taken) {
          goto L_08ADF3B0;
      }
      goto L_08ADF390;
    }
L_08ADF390:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
        goto L_08ADF3F0;
    }
    goto L_08ADF3B0;
L_08ADF3B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(104));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x08ADF3E0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 336u, 0x08B71E08u>(ctx, &aot_mem) && ctx.pc == 0x08ADF3E0u) goto L_08ADF3E0;
    return;
L_08ADF3E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    goto L_08ADF3F0;
L_08ADF3F0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    goto L_08ADF3F4;
L_08ADF3F4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF40C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[20] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(160)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADF440;
      }
      goto L_08ADF438;
    }
L_08ADF438:
    ctx.gpr[31] = (0x08ADF440u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF440u) goto L_08ADF440;
    return;
L_08ADF440:
    ctx.gpr[31] = (0x08ADF448u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 608u, 0x08A53400u>(ctx, &aot_mem) && ctx.pc == 0x08ADF448u) goto L_08ADF448;
    return;
L_08ADF448:
    ctx.gpr[19] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[17] = (0u | 1u);
    goto L_08ADF450;
L_08ADF450:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4D8;
      }
      goto L_08ADF480;
    }
L_08ADF480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4AC;
      }
      goto L_08ADF48C;
    }
L_08ADF48C:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08ADF4AC;
      }
      goto L_08ADF498;
    }
L_08ADF498:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (ctx.gpr[20] & 65535u);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4D8;
      }
      goto L_08ADF4AC;
    }
L_08ADF4AC:
    ctx.gpr[31] = (0x08ADF4B4u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADF4B4u) goto L_08ADF4B4;
    return;
L_08ADF4B4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF480;
      }
      goto L_08ADF4D8;
    }
L_08ADF4D8:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADF450;
      }
      goto L_08ADF4E0;
    }
L_08ADF4E0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(160)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(160), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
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
L_08ADF510:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADF570;
      }
      goto L_08ADF53C;
    }
L_08ADF53C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(108)));
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08ADF550u);
    ctx.gpr[20] = (ctx.gpr[17] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 400u, 0x0888E51Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF550u) goto L_08ADF550;
    return;
L_08ADF550:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADF560u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADF560u) goto L_08ADF560;
    return;
L_08ADF560:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF574;
      }
      goto L_08ADF568;
    }
L_08ADF568:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08ADF574;
      }
      goto L_08ADF570;
    }
L_08ADF570:
    ctx.gpr[4] = (0u | 0u);
    goto L_08ADF574;
L_08ADF574:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF594;
      }
      goto L_08ADF57C;
    }
L_08ADF57C:
    ctx.gpr[31] = (0x08ADF584u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0034_entry, 34u, 542u, 0x0888F890u>(ctx, &aot_mem) && ctx.pc == 0x08ADF584u) goto L_08ADF584;
    return;
L_08ADF584:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF594;
      }
      goto L_08ADF58C;
    }
L_08ADF58C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF5D0;
      }
      goto L_08ADF594;
    }
L_08ADF594:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (0u | 7u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10370)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 8u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[1]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADF5D0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08ADCE14;
L_08ADF5D0:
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
L_08ADF5F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    ctx.gpr[19] = (ctx.gpr[8] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08ADF62C;
      }
      goto L_08ADF624;
    }
L_08ADF624:
    ctx.gpr[31] = (0x08ADF62Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF62Cu) goto L_08ADF62C;
    return;
L_08ADF62C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[31] = (0x08ADF638u);
    ctx.gpr[5] = (ctx.gpr[18] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF638u) goto L_08ADF638;
    return;
L_08ADF638:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF680;
      }
      goto L_08ADF648;
    }
L_08ADF648:
    ctx.gpr[31] = (0x08ADF650u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 508u, 0x08A52DB4u>(ctx, &aot_mem) && ctx.pc == 0x08ADF650u) goto L_08ADF650;
    return;
L_08ADF650:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF678;
      }
      goto L_08ADF658;
    }
L_08ADF658:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(2)));
      if (branch_taken) {
          goto L_08ADF688;
      }
      goto L_08ADF670;
    }
L_08ADF670:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF6BC;
      }
      goto L_08ADF678;
    }
L_08ADF678:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF734;
      }
      goto L_08ADF680;
    }
L_08ADF680:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF734;
      }
      goto L_08ADF688;
    }
L_08ADF688:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08ADF690;
L_08ADF690:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08ADF6B0;
    }
    goto L_08ADF6A0;
L_08ADF6A0:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADF6B4;
      }
      goto L_08ADF6B0;
    }
L_08ADF6B0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08ADF6B4;
L_08ADF6B4:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08ADF690;
    }
    goto L_08ADF6BC;
L_08ADF6BC:
    if (ctx.gpr[5] == ctx.gpr[16]) {
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
        goto L_08ADF6E0;
    }
    goto L_08ADF6C4;
L_08ADF6C4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
        goto L_08ADF6E4;
    }
    goto L_08ADF6DC;
L_08ADF6DC:
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ADF6E0;
L_08ADF6E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    goto L_08ADF6E4;
L_08ADF6E4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[16]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ADF734;
      }
      goto L_08ADF6FC;
    }
L_08ADF6FC:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(64))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[8] = (ctx.gpr[19] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(34))))));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    jump_target = ctx.gpr[9];
    ctx.gpr[31] = (0x08ADF734u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADF734u) goto L_08ADF734;
    return;
L_08ADF734:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF750:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[7]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(5));
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ADF8D4;
      }
      goto L_08ADF7A8;
    }
L_08ADF7A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
      if (branch_taken) {
          goto L_08ADF7C0;
      }
      goto L_08ADF7B4;
    }
L_08ADF7B4:
    ctx.gpr[31] = (0x08ADF7BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF7BCu) goto L_08ADF7BC;
    return;
L_08ADF7BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADF7C0;
L_08ADF7C0:
    ctx.gpr[31] = (0x08ADF7C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 608u, 0x08A53400u>(ctx, &aot_mem) && ctx.pc == 0x08ADF7C8u) goto L_08ADF7C8;
    return;
L_08ADF7C8:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
        goto L_08ADF818;
    }
    goto L_08ADF7E0;
L_08ADF7E0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08ADF7E8;
L_08ADF7E8:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08ADF808;
    }
    goto L_08ADF7F8;
L_08ADF7F8:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADF80C;
      }
      goto L_08ADF808;
    }
L_08ADF808:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08ADF80C;
L_08ADF80C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08ADF7E8;
    }
    goto L_08ADF814;
L_08ADF814:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    goto L_08ADF818;
L_08ADF818:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADF854;
      }
      goto L_08ADF834;
    }
L_08ADF834:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
        goto L_08ADF890;
    }
    goto L_08ADF854;
L_08ADF854:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[31] = (0x08ADF880u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 442u, 0x08B72688u>(ctx, &aot_mem) && ctx.pc == 0x08ADF880u) goto L_08ADF880;
    return;
L_08ADF880:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    goto L_08ADF890;
L_08ADF890:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF8CC;
      }
      goto L_08ADF89C;
    }
L_08ADF89C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF8CC;
      }
      goto L_08ADF8B0;
    }
L_08ADF8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(108)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADF8CCu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADF8CCu) goto L_08ADF8CC;
    return;
L_08ADF8CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFC28;
      }
      goto L_08ADF8D4;
    }
L_08ADF8D4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ADFC28;
      }
      goto L_08ADF8DC;
    }
L_08ADF8DC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADFC28;
      }
      goto L_08ADF8EC;
    }
L_08ADF8EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADF90C;
      }
      goto L_08ADF8F8;
    }
L_08ADF8F8:
    ctx.gpr[31] = (0x08ADF900u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF900u) goto L_08ADF900;
    return;
L_08ADF900:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08ADF90C;
L_08ADF90C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08ADF918u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 622u, 0x08A534B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF918u) goto L_08ADF918;
    return;
L_08ADF918:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFC28;
      }
      goto L_08ADF920;
    }
L_08ADF920:
    ctx.gpr[31] = (0x08ADF928u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADF40C;
L_08ADF928:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] & 65535u);
      if (branch_taken) {
          goto L_08ADF944;
      }
      goto L_08ADF938;
    }
L_08ADF938:
    ctx.gpr[31] = (0x08ADF940u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF940u) goto L_08ADF940;
    return;
L_08ADF940:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADF944;
L_08ADF944:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x08ADF954u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 602u, 0x08A5338Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF954u) goto L_08ADF954;
    return;
L_08ADF954:
    ctx.gpr[20] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08ADF9A0;
      }
      goto L_08ADF96C;
    }
L_08ADF96C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(92), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08ADF974;
L_08ADF974:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
        goto L_08ADF994;
    }
    goto L_08ADF984;
L_08ADF984:
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADF998;
      }
      goto L_08ADF994;
    }
L_08ADF994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08ADF998;
L_08ADF998:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08ADF974;
    }
    goto L_08ADF9A0;
L_08ADF9A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[22]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[22] ^ ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADF9E0;
      }
      goto L_08ADF9C0;
    }
L_08ADF9C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08ADFA20;
      }
      goto L_08ADF9E0;
    }
L_08ADF9E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[22]);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint16_t>(ctx.gpr[21]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08ADFA10u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 442u, 0x08B72688u>(ctx, &aot_mem) && ctx.pc == 0x08ADFA10u) goto L_08ADFA10;
    return;
L_08ADFA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[22] + static_cast<std::uint32_t>(20));
    goto L_08ADFA20;
L_08ADFA20:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
        goto L_08ADFA70;
    }
    goto L_08ADFA38;
L_08ADFA38:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(128), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
    goto L_08ADFA40;
L_08ADFA40:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
        goto L_08ADFA60;
    }
    goto L_08ADFA50;
L_08ADFA50:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADFA64;
      }
      goto L_08ADFA60;
    }
L_08ADFA60:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08ADFA64;
L_08ADFA64:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(16)));
        goto L_08ADFA40;
    }
    goto L_08ADFA6C;
L_08ADFA6C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    goto L_08ADFA70;
L_08ADFA70:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADFAAC;
      }
      goto L_08ADFA8C;
    }
L_08ADFA8C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(104), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
        goto L_08ADFAEC;
    }
    goto L_08ADFAAC;
L_08ADFAAC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(120), static_cast<std::uint16_t>(ctx.gpr[21]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(116));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(132));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(120));
    ctx.gpr[31] = (0x08ADFADCu);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 442u, 0x08B72688u>(ctx, &aot_mem) && ctx.pc == 0x08ADFADCu) goto L_08ADFADC;
    return;
L_08ADFADC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    goto L_08ADFAEC;
L_08ADFAEC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFB3C;
      }
      goto L_08ADFAF8;
    }
L_08ADFAF8:
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[20] = (aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(104));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(96))))));
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ADFB28u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADFB28u) goto L_08ADFB28;
    return;
L_08ADFB28:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADFB3Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 347u, 0x08B11694u>(ctx, &aot_mem) && ctx.pc == 0x08ADFB3Cu) goto L_08ADFB3C;
    return;
L_08ADFB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFB54;
      }
      goto L_08ADFB48;
    }
L_08ADFB48:
    ctx.gpr[31] = (0x08ADFB50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFB50u) goto L_08ADFB50;
    return;
L_08ADFB50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADFB54;
L_08ADFB54:
    ctx.gpr[31] = (0x08ADFB5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 608u, 0x08A53400u>(ctx, &aot_mem) && ctx.pc == 0x08ADFB5Cu) goto L_08ADFB5C;
    return;
L_08ADFB5C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
        goto L_08ADFBAC;
    }
    goto L_08ADFB74;
L_08ADFB74:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(164), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_08ADFB7C;
L_08ADFB7C:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
        goto L_08ADFB9C;
    }
    goto L_08ADFB8C;
L_08ADFB8C:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADFBA0;
      }
      goto L_08ADFB9C;
    }
L_08ADFB9C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08ADFBA0;
L_08ADFBA0:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
        goto L_08ADFB7C;
    }
    goto L_08ADFBA8;
L_08ADFBA8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[5]);
    goto L_08ADFBAC;
L_08ADFBAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08ADFBE8;
      }
      goto L_08ADFBC8;
    }
L_08ADFBC8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
        goto L_08ADFC24;
    }
    goto L_08ADFBE8;
L_08ADFBE8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(156), static_cast<std::uint16_t>(ctx.gpr[19]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(152));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(148));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(168));
    ctx.gpr[31] = (0x08ADFC14u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(156));
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 442u, 0x08B72688u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC14u) goto L_08ADFC14;
    return;
L_08ADFC14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(20));
    goto L_08ADFC24;
L_08ADFC24:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
    goto L_08ADFC28;
L_08ADFC28:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADFC50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    ctx.gpr[10] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(5)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(6));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]));
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[9] = (rt.memory().aot_load_word_right(ctx.gpr[6] + static_cast<std::uint32_t>(3), ctx.gpr[9]));
    ctx.gpr[9] = (rt.memory().aot_load_word_left(ctx.gpr[6] + static_cast<std::uint32_t>(6), ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[9] << 16u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 16u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(116)));
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[4] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08ADFCE8;
      }
      goto L_08ADFCB4;
    }
L_08ADFCB4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
    goto L_08ADFCBC;
L_08ADFCBC:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    ctx.gpr[10] = (ctx.gpr[10] & 255u);
    if (ctx.gpr[10] != 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(12));
        goto L_08ADFCDC;
    }
    goto L_08ADFCCC;
L_08ADFCCC:
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADFCE0;
      }
      goto L_08ADFCDC;
    }
L_08ADFCDC:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    goto L_08ADFCE0;
L_08ADFCE0:
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(16)));
        goto L_08ADFCBC;
    }
    goto L_08ADFCE8;
L_08ADFCE8:
    if (ctx.gpr[6] == ctx.gpr[7]) {
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
        goto L_08ADFD0C;
    }
    goto L_08ADFCF0;
L_08ADFCF0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    if (ctx.gpr[8] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
        goto L_08ADFD10;
    }
    goto L_08ADFD08;
L_08ADFD08:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    goto L_08ADFD0C;
L_08ADFD0C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    goto L_08ADFD10;
L_08ADFD10:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (ctx.gpr[7] ^ ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(20)));
        goto L_08ADFD48;
    }
    goto L_08ADFD40;
L_08ADFD40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADFD48;
      }
      goto L_08ADFD48;
    }
L_08ADFD48:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADFD78;
      }
      goto L_08ADFD54;
    }
L_08ADFD54:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(60)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[7] + ctx.gpr[4]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(80))))));
    jump_target = ctx.gpr[9];
    ctx.gpr[31] = (0x08ADFD78u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADFD78u) goto L_08ADFD78;
    return;
L_08ADFD78:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADFD84:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADFD94u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(54)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD94u) goto L_08ADFD94;
    return;
L_08ADFD94:
    ctx.gpr[31] = (0x08ADFD9Cu);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD9Cu) goto L_08ADFD9C;
    return;
L_08ADFD9C:
    ctx.gpr[31] = (0x08ADFDA4u);
    ctx.gpr[4] = (0u | 199u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDA4u) goto L_08ADFDA4;
    return;
L_08ADFDA4:
    ctx.gpr[31] = (0x08ADFDACu);
    ctx.gpr[4] = (0u | 254u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDACu) goto L_08ADFDAC;
    return;
L_08ADFDAC:
    ctx.gpr[31] = (0x08ADFDB4u);
    ctx.gpr[4] = (0u | 210u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDB4u) goto L_08ADFDB4;
    return;
L_08ADFDB4:
    ctx.gpr[31] = (0x08ADFDBCu);
    ctx.gpr[4] = (0u | 228u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDBCu) goto L_08ADFDBC;
    return;
L_08ADFDBC:
    ctx.gpr[31] = (0x08ADFDC4u);
    ctx.gpr[4] = (0u | 246u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDC4u) goto L_08ADFDC4;
    return;
L_08ADFDC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (0x08ADFDD0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(294)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDD0u) goto L_08ADFDD0;
    return;
L_08ADFDD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (0x08ADFDDCu);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(296)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDDCu) goto L_08ADFDDC;
    return;
L_08ADFDDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(136)));
    ctx.gpr[31] = (0x08ADFDE8u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(298)));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDE8u) goto L_08ADFDE8;
    return;
L_08ADFDE8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADFDF4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADFE04u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 595u, 0x08AD350Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE04u) goto L_08ADFE04;
    return;
L_08ADFE04:
    ctx.gpr[31] = (0x08ADFE0Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFE0Cu) goto L_08ADFE0C;
    return;
L_08ADFE0C:
    ctx.gpr[31] = (0x08ADFE14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 599u, 0x08AD355Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE14u) goto L_08ADFE14;
    return;
L_08ADFE14:
    ctx.gpr[31] = (0x08ADFE1Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFE1Cu) goto L_08ADFE1C;
    return;
L_08ADFE1C:
    ctx.gpr[31] = (0x08ADFE24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 603u, 0x08AD35ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE24u) goto L_08ADFE24;
    return;
L_08ADFE24:
    ctx.gpr[31] = (0x08ADFE2Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFE2Cu) goto L_08ADFE2C;
    return;
L_08ADFE2C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADFE38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[19] = (2234u << 16u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(15384));
    ctx.gpr[17] = (0u | 0u);
    goto L_08ADFE68;
L_08ADFE68:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
        goto L_08ADFE80;
    }
    goto L_08ADFE70;
L_08ADFE70:
    ctx.gpr[31] = (0x08ADFE78u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE78u) goto L_08ADFE78;
    return;
L_08ADFE78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    goto L_08ADFE80;
L_08ADFE80:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFF00;
      }
      goto L_08ADFE8C;
    }
L_08ADFE8C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEA0;
      }
      goto L_08ADFE94;
    }
L_08ADFE94:
    ctx.gpr[31] = (0x08ADFE9Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE9Cu) goto L_08ADFE9C;
    return;
L_08ADFE9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08ADFEA0;
L_08ADFEA0:
    ctx.gpr[31] = (0x08ADFEA8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 45u, 0x089EC504u>(ctx, &aot_mem) && ctx.pc == 0x08ADFEA8u) goto L_08ADFEA8;
    return;
L_08ADFEA8:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEC4;
      }
      goto L_08ADFEB8;
    }
L_08ADFEB8:
    ctx.gpr[31] = (0x08ADFEC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFEC0u) goto L_08ADFEC0;
    return;
L_08ADFEC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08ADFEC4;
L_08ADFEC4:
    ctx.gpr[31] = (0x08ADFECCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 45u, 0x089EC504u>(ctx, &aot_mem) && ctx.pc == 0x08ADFECCu) goto L_08ADFECC;
    return;
L_08ADFECC:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEE8;
      }
      goto L_08ADFEDC;
    }
L_08ADFEDC:
    ctx.gpr[31] = (0x08ADFEE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFEE4u) goto L_08ADFEE4;
    return;
L_08ADFEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08ADFEE8;
L_08ADFEE8:
    ctx.gpr[31] = (0x08ADFEF0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 45u, 0x089EC504u>(ctx, &aot_mem) && ctx.pc == 0x08ADFEF0u) goto L_08ADFEF0;
    return;
L_08ADFEF0:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
      if (branch_taken) {
          goto L_08ADFE68;
      }
      goto L_08ADFF00;
    }
L_08ADFF00:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFF14;
      }
      goto L_08ADFF08;
    }
L_08ADFF08:
    ctx.gpr[31] = (0x08ADFF10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF10u) goto L_08ADFF10;
    return;
L_08ADFF10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08ADFF14;
L_08ADFF14:
    ctx.gpr[31] = (0x08ADFF1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 59u, 0x089EC5F4u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF1Cu) goto L_08ADFF1C;
    return;
L_08ADFF1C:
    ctx.gpr[31] = (0x08ADFF24u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF24u) goto L_08ADFF24;
    return;
L_08ADFF24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFF3C;
      }
      goto L_08ADFF30;
    }
L_08ADFF30:
    ctx.gpr[31] = (0x08ADFF38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 383u, 0x08B65B0Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF38u) goto L_08ADFF38;
    return;
L_08ADFF38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5876)));
    goto L_08ADFF3C;
L_08ADFF3C:
    ctx.gpr[31] = (0x08ADFF44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0122_entry, 122u, 59u, 0x089EC5F4u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF44u) goto L_08ADFF44;
    return;
L_08ADFF44:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08ADFF54u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF54u) goto L_08ADFF54;
    return;
L_08ADFF54:
    ctx.gpr[31] = (0x08ADFF5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 595u, 0x08AD350Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF5Cu) goto L_08ADFF5C;
    return;
L_08ADFF5C:
    ctx.gpr[31] = (0x08ADFF64u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF64u) goto L_08ADFF64;
    return;
L_08ADFF64:
    ctx.gpr[31] = (0x08ADFF6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 599u, 0x08AD355Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF6Cu) goto L_08ADFF6C;
    return;
L_08ADFF6C:
    ctx.gpr[31] = (0x08ADFF74u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF74u) goto L_08ADFF74;
    return;
L_08ADFF74:
    ctx.gpr[31] = (0x08ADFF7Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 603u, 0x08AD35ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF7Cu) goto L_08ADFF7C;
    return;
L_08ADFF7C:
    ctx.gpr[31] = (0x08ADFF84u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 665u, 0x08AD39F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF84u) goto L_08ADFF84;
    return;
L_08ADFF84:
    ctx.gpr[31] = (0x08ADFF8Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADCB14;
L_08ADFF8C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(9) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 26u, 0x08AE0118u>(ctx, &aot_mem); return;
      }
      goto L_08ADFF9C;
    }
L_08ADFF9C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(17456)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADFFB4:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFFC0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADCB14;
L_08ADFFC0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08ADFFE0;
      }
      goto L_08ADFFC8;
    }
L_08ADFFC8:
    ctx.gpr[31] = (0x08ADFFD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADCB64;
L_08ADFFD0:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
      if (branch_taken) {
          goto L_08ADFFE0;
      }
      goto L_08ADFFD8;
    }
L_08ADFFD8:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] & 255u);
    goto L_08ADFFE0;
L_08ADFFE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFFF8;
      }
      goto L_08ADFFE8;
    }
L_08ADFFE8:
    ctx.gpr[31] = (0x08ADFFF0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 509u, 0x08AE1970u>(ctx, &aot_mem) && ctx.pc == 0x08ADFFF0u) goto L_08ADFFF0;
    return;
L_08ADFFF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 10u, 0x08AE0058u>(ctx, &aot_mem); return;
      }
      goto L_08ADFFF8;
    }
L_08ADFFF8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0004u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADCB14;
}

void recomp_unit_0182(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0182_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_182(Runtime &runtime) {
    runtime.register_generated_unit(182u, 0x08ADC000u, 16384u, &recomp_unit_0182, &recomp_unit_0182_entry);
    runtime.register_function(0x08ADC000u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC024u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC02Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC06Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC07Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC090u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC098u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC104u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC110u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC120u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC128u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC14Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC154u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC160u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC168u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC16Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC174u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC178u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC188u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC208u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC210u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC220u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC278u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC27Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC28Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC294u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC29Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC308u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC310u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC314u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC31Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC324u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC334u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC33Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC348u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC354u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC358u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC360u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC388u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC390u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC3ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC3D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC3ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC40Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC44Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC46Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC474u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC484u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC498u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC500u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC510u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC51Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC524u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC530u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC548u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC550u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC55Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC56Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC58Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC594u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC600u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC608u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC614u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC620u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC62Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC634u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC638u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC640u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC648u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC654u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC660u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC66Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC674u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC67Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC680u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC688u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC690u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC698u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC70Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC71Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC724u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC730u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC73Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC748u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC750u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC758u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC75Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC764u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC76Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC77Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC78Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC790u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC7A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC7D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC7E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC7ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC7F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC800u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC808u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC810u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC824u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC82Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC834u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC83Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC848u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC854u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC85Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC864u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC86Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC880u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC888u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC900u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC904u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC90Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC914u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC918u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC924u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC940u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC958u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC968u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC980u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC98Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC990u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC998u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCABCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCACCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCADCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCED0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD010u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD018u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD024u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD030u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD03Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD044u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD068u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD070u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD074u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD080u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD084u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD088u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD108u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD110u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD114u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD11Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD160u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD170u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD17Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD198u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD200u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD20Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD21Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD224u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD248u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD250u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD254u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD280u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD294u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD308u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD318u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD328u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD330u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD338u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD340u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD354u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD35Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD364u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD380u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD388u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD410u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD424u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD434u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD43Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD444u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD448u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD450u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD470u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD478u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD480u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD500u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD508u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD520u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD528u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD564u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD568u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD58Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD608u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD610u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD61Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD624u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD62Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD650u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD658u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD65Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD668u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD66Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD670u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD688u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD718u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD730u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD73Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD758u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD76Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD77Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD784u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD788u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD790u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD800u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD818u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD828u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD830u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD840u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD848u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD85Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD864u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD868u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD894u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD89Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD90Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD91Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD938u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD950u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD96Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD970u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD980u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD994u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDABCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDACCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB70u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDED0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE018u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE028u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE038u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE044u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE04Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE050u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE060u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE06Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE074u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE078u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE084u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE094u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE108u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE130u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE13Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE148u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE150u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE158u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE168u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE170u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE178u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE1B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE1CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE1D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE1DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE300u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE308u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE328u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE338u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE354u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE370u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE380u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE388u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE394u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE40Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE414u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE418u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE420u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE42Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE43Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE444u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE448u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE450u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE45Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE46Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE474u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE478u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE480u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE48Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE49Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE500u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE510u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE518u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE520u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE52Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE534u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE53Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE54Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE58Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE59Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE610u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE618u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE634u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE640u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE648u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE64Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE654u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE65Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE664u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE66Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE67Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE704u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE70Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE710u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE720u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE730u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE738u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE73Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE754u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE760u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE768u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE76Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE778u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE784u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE810u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE818u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE81Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE828u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE830u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE834u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE860u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE86Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE874u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE878u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE880u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE894u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE89Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE914u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE96Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE984u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADED94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEDA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEDB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEDB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEDC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEDE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEEB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEED0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEEFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF010u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF018u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF038u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF03Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF070u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF090u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF09Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF108u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF124u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF130u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF138u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF13Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF160u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF184u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF208u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF214u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF224u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF234u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF238u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF240u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF248u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF260u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF264u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF268u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF28Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF298u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF304u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF310u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF328u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF340u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF348u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF358u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF368u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF36Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF374u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF378u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF390u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF40Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF438u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF440u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF448u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF450u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF480u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF48Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF498u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF510u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF53Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF550u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF560u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF568u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF570u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF574u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF57Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF584u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF58Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF594u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF624u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF62Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF638u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF648u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF650u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF658u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF670u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF678u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF680u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF688u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF690u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF734u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF750u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF808u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF80Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF814u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF818u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF834u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF854u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF880u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF890u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF89Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF900u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF90Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF918u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF920u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF928u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF938u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF940u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF944u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF954u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF96Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF974u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF984u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF994u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF998u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA70u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFADCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE70u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFECCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFF8u, &recomp_unit_0182, "recomp_unit_0182");
}
} // namespace psprecomp
