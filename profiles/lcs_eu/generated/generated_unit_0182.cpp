#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0182[4094] = {
    1, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 5, 0, 6, 0, 0, 0, 0,
    7, 0, 0, 0, 8, 0, 0, 0, 9, 0, 10, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 0, 13, 14, 0, 15,
    0, 16, 0, 17, 0, 18, 0, 19, 0, 20, 21, 0, 0, 0, 22, 23, 0, 0, 0, 24, 0, 0, 0, 0, 25, 0, 26, 0, 27, 0, 28, 0,
    29, 0, 30, 0, 31, 0, 32, 0, 33, 0, 34, 0, 35, 0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0,
    0, 0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 41, 0, 42, 0, 0, 0, 43, 0, 0, 0,
    44, 0, 0, 0, 45, 0, 46, 47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 49, 50, 0, 51, 0, 52, 0, 53, 0, 54,
    0, 55, 0, 56, 57, 0, 0, 0, 58, 59, 0, 0, 0, 60, 0, 0, 0, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 0, 66, 0, 67, 0,
    68, 0, 69, 0, 70, 0, 71, 0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 74, 0, 0,
    75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 77, 0, 78, 0, 0, 0, 0, 79, 0, 0, 0, 80, 0, 0, 0, 81,
    0, 82, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 85, 86, 0, 87, 0, 88, 0, 89, 0, 90, 0, 91, 0, 92,
    93, 0, 0, 0, 94, 95, 0, 0, 0, 96, 0, 0, 0, 0, 97, 0, 98, 0, 99, 0, 100, 0, 101, 0, 102, 0, 103, 0, 104, 0, 105, 0,
    106, 0, 107, 0, 0, 0, 0, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 110, 0, 0, 111, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 0, 113, 0, 114, 0, 0, 0, 115, 0, 0, 0, 116, 0, 0, 0, 117, 0, 118, 119, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 121, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 0, 0, 124, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 125, 0, 126, 0, 0, 0, 127, 0, 128, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 129, 0, 0, 130, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    131, 0, 132, 0, 0, 0, 133, 0, 134, 0, 0, 0, 135, 0, 136, 0, 137, 0, 138, 0, 0, 139, 0, 140, 0, 141, 0, 142, 0, 143, 0, 144,
    0, 145, 0, 0, 0, 0, 0, 0, 146, 0, 147, 0, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 0, 0, 0, 0, 153, 0, 154, 0, 0, 155,
    0, 0, 0, 156, 0, 157, 0, 158, 0, 159, 0, 0, 160, 0, 0, 161, 0, 162, 0, 163, 0, 164, 0, 165, 0, 166, 0, 167, 0, 0, 0, 0,
    0, 168, 0, 169, 0, 170, 0, 171, 0, 172, 0, 173, 0, 174, 0, 0, 0, 0, 0, 0, 175, 0, 176, 0, 0, 177, 0, 0, 0, 178, 0, 179,
    0, 180, 0, 181, 0, 0, 182, 0, 0, 0, 183, 0, 184, 0, 185, 0, 0, 0, 186, 0, 187, 0, 188, 0, 0, 189, 0, 190, 0, 191, 0, 192,
    0, 193, 0, 0, 194, 0, 195, 0, 0, 0, 196, 0, 197, 0, 198, 0, 199, 0, 0, 0, 200, 0, 0, 201, 202, 203, 0, 204, 0, 205, 0, 206,
    0, 207, 0, 0, 0, 0, 0, 0, 208, 0, 0, 209, 210, 0, 0, 0, 211, 0, 0, 0, 0, 0, 212, 0, 213, 0, 214, 0, 0, 0, 215, 0,
    0, 0, 0, 216, 0, 217, 0, 0, 218, 0, 0, 219, 0, 0, 0, 0, 0, 0, 0, 220, 0, 0, 221, 0, 0, 222, 0, 0, 223, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 0, 226,
    0, 227, 0, 228, 0, 229, 0, 0, 0, 230, 0, 231, 0, 232, 0, 233, 0, 0, 234, 0, 0, 0, 0, 0, 235, 0, 0, 0, 236, 0, 237, 0,
    238, 0, 0, 0, 239, 0, 0, 0, 240, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 242, 0, 0, 0, 243, 0, 0, 0, 244,
    0, 0, 0, 0, 0, 245, 0, 246, 0, 247, 0, 248, 0, 0, 0, 249, 0, 250, 0, 0, 0, 0, 251, 0, 252, 0, 0, 0, 0, 253, 0, 254,
    0, 0, 0, 0, 255, 0, 256, 0, 0, 0, 0, 257, 0, 258, 0, 259, 0, 0, 260, 0, 261, 0, 262, 0, 0, 263, 0, 264, 0, 265, 0, 0,
    266, 0, 267, 0, 268, 0, 0, 269, 0, 270, 0, 0, 0, 271, 0, 0, 272, 0, 273, 0, 274, 0, 275, 0, 0, 276, 0, 0, 0, 0, 0, 277,
    278, 0, 0, 279, 0, 280, 0, 0, 0, 281, 0, 0, 282, 283, 284, 0, 285, 0, 0, 0, 0, 286, 0, 0, 0, 0, 0, 287, 0, 0, 288, 0,
    289, 290, 0, 0, 291, 0, 292, 293, 0, 294, 0, 295, 0, 296, 0, 297, 298, 0, 0, 299, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 301,
    302, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 304, 0, 305, 0, 306, 0, 307, 0, 0, 308, 0, 0, 0, 0, 309, 0, 0, 0, 310, 0,
    0, 311, 0, 312, 0, 313, 0, 314, 0, 0, 315, 0, 0, 0, 0, 316, 0, 0, 0, 317, 0, 0, 318, 0, 319, 0, 320, 0, 321, 0, 0, 322,
    0, 0, 0, 0, 323, 0, 0, 0, 324, 0, 0, 325, 0, 326, 0, 327, 0, 328, 0, 0, 329, 0, 0, 0, 0, 330, 0, 0, 0, 331, 0, 0,
    332, 0, 333, 0, 0, 0, 334, 0, 0, 0, 335, 0, 0, 0, 336, 0, 337, 338, 0, 339, 0, 0, 340, 0, 0, 0, 0, 341, 0, 0, 0, 0,
    342, 0, 0, 0, 0, 0, 343, 0, 0, 344, 0, 0, 345, 0, 0, 346, 0, 347, 0, 0, 348, 0, 0, 349, 0, 0, 350, 0, 0, 351, 0, 0,
    0, 0, 352, 0, 0, 0, 0, 0, 353, 0, 0, 354, 0, 0, 355, 0, 0, 356, 0, 357, 0, 0, 358, 0, 0, 359, 0, 0, 360, 0, 361, 0,
    0, 0, 362, 0, 0, 0, 363, 0, 364, 365, 0, 366, 0, 367, 368, 0, 369, 0, 370, 0, 371, 0, 372, 0, 373, 0, 374, 0, 375, 376, 0, 377,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 378, 0, 0, 379, 0, 380, 0, 381, 0, 0, 0, 0, 382, 0, 383,
    0, 0, 0, 0, 384, 0, 385, 0, 0, 0, 386, 0, 0, 387, 388, 389, 0, 390, 0, 0, 0, 391, 0, 0, 0, 392, 0, 0, 0, 393, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0, 0, 0, 395, 0, 396, 0, 397, 0, 0, 0, 0, 398,
    0, 399, 0, 400, 0, 401, 0, 0, 0, 402, 0, 0, 0, 0, 403, 0, 404, 0, 0, 0, 0, 405, 0, 406, 0, 407, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 408, 0, 0, 0, 0, 409, 0, 410, 0, 0, 0, 0, 411, 0, 0, 0, 412, 0,
    413, 0, 414, 0, 0, 0, 415, 0, 0, 0, 416, 0, 0, 417, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 418, 0, 0, 0, 0, 419, 0, 420, 0, 0, 0, 0, 421, 0, 0, 422, 0, 423, 0, 0, 424, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 425, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 0, 0,
    0, 0, 427, 0, 428, 0, 0, 0, 0, 429, 0, 0, 0, 430, 0, 431, 0, 0, 432, 0, 433, 0, 434, 435, 0, 436, 0, 437, 438, 0, 439, 0,
    440, 0, 441, 0, 0, 0, 442, 0, 443, 0, 0, 0, 444, 0, 0, 445, 0, 0, 0, 0, 446, 0, 0, 0, 447, 0, 448, 0, 449, 0, 0, 450,
    0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 0, 0, 453, 0, 0, 0, 454, 0, 0, 0, 0, 0, 455, 0, 456,
    457, 0, 0, 0, 458, 0, 0, 459, 0, 0, 0, 460, 0, 0, 0, 0, 461, 0, 0, 0, 0, 0, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 463, 0, 464, 0, 0, 465, 0, 466, 0, 467, 468, 0, 0, 0, 469, 0, 470, 0, 471, 0, 0, 0,
    0, 472, 0, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 474, 0, 475, 0, 0,
    476, 0, 477, 0, 478, 479, 0, 0, 0, 480, 0, 481, 0, 482, 483, 0, 484, 0, 485, 486, 0, 487, 488, 0, 489, 490, 0, 491, 0, 0, 0, 492,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 494, 0, 0, 495, 0, 496, 0, 497, 0, 0, 0, 0, 498,
    0, 499, 0, 500, 0, 0, 0, 0, 501, 0, 0, 502, 0, 0, 0, 503, 0, 0, 0, 0, 504, 0, 0, 0, 0, 505, 0, 0, 0, 506, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 507, 0, 0, 508, 0, 0, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 511, 512, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 513, 0, 514, 0, 515, 0, 0, 516, 0, 517, 0, 518, 0, 0, 0, 519, 0, 0, 0, 0, 520, 521, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 522, 0, 523, 524, 0, 0, 0, 525, 0, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 528, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 529, 0, 0, 0, 530, 0, 0, 531, 0, 0, 0, 532, 0, 0, 0, 533, 0, 0, 534, 0, 0, 0,
    535, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 538, 0, 0, 539, 0, 0, 0, 540, 0, 0, 541, 0, 542, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 544, 0, 0, 545, 0, 546, 0, 547, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    548, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 550, 0, 551, 0, 0, 0, 552, 0, 0, 0, 0, 0, 0,
    0, 553, 0, 554, 0, 555, 0, 556, 0, 0, 0, 0, 557, 0, 558, 0, 559, 0, 560, 0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 562, 0, 0,
    0, 0, 563, 0, 0, 564, 0, 0, 0, 565, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 566, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 567, 0, 568, 0, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 571, 0,
    0, 0, 572, 0, 573, 0, 0, 0, 574, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 575, 0, 0, 0, 576, 0,
    0, 0, 0, 577, 0, 0, 578, 0, 579, 0, 580, 0, 581, 582, 0, 0, 583, 0, 0, 0, 584, 0, 585, 0, 0, 0, 586, 0, 0, 0, 587, 0,
    0, 588, 0, 0, 589, 0, 0, 0, 0, 0, 0, 590, 0, 591, 0, 0, 0, 592, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 593, 0, 0, 0,
    0, 594, 0, 0, 0, 0, 0, 0, 595, 0, 596, 0, 597, 0, 0, 0, 0, 0, 0, 0, 598, 0, 599, 0, 600, 0, 0, 0, 0, 0, 0, 0,
    601, 0, 602, 0, 603, 0, 0, 0, 0, 0, 0, 0, 604, 0, 605, 0, 606, 0, 0, 0, 0, 0, 0, 0, 607, 0, 608, 0, 609, 0, 610, 0,
    0, 0, 0, 611, 0, 612, 0, 613, 0, 614, 0, 0, 0, 0, 0, 0, 0, 0, 0, 615, 0, 0, 616, 0, 0, 617, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 618, 0, 0, 619, 0, 620, 0, 0, 0, 0, 0, 0, 0, 621, 0, 0, 0, 622, 0, 623, 624,
    0, 0, 625, 0, 626, 0, 627, 0, 628, 0, 629, 0, 0, 630, 0, 0, 0, 631, 0, 632, 0, 633, 0, 0, 634, 635, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 636, 0, 637, 0, 638, 0, 639, 0, 0, 0, 640, 0, 641, 642, 0, 0, 643, 0, 0, 0, 0, 0,
    0, 0, 0, 644, 0, 0, 645, 0, 0, 646, 0, 0, 0, 0, 647, 0, 648, 0, 0, 0, 0, 0, 649, 0, 0, 0, 0, 0, 650, 0, 651, 0,
    652, 0, 653, 0, 0, 654, 655, 0, 656, 0, 657, 0, 0, 0, 658, 659, 0, 660, 661, 0, 662, 0, 0, 0, 0, 663, 0, 0, 664, 0, 0, 0,
    0, 665, 0, 666, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 668, 0, 669, 670, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 671, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 672, 0, 673, 674, 0, 675, 0, 676, 0, 0, 677,
    0, 0, 0, 678, 0, 0, 679, 0, 680, 0, 681, 0, 682, 0, 0, 683, 0, 0, 0, 0, 0, 0, 0, 0, 684, 0, 685, 0, 686, 0, 0, 0,
    687, 0, 688, 0, 0, 689, 690, 0, 691, 0, 692, 0, 693, 0, 0, 694, 0, 695, 0, 0, 0, 696, 0, 0, 0, 0, 697, 0, 698, 0, 0, 0,
    699, 0, 700, 0, 0, 0, 701, 0, 0, 702, 703, 704, 0, 705, 0, 0, 0, 706, 0, 707, 0, 708, 0, 0, 709, 710, 0, 711, 0, 0, 712, 0,
    0, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0, 714, 0, 0, 715, 0, 0, 716, 0, 0, 0, 0, 717, 0, 0, 0, 0, 718, 0, 0, 0, 0,
    719, 0, 0, 720, 0, 0, 721, 0, 0, 722, 0, 723, 0, 724, 0, 725, 0, 0, 726, 0, 727, 0, 0, 0, 0, 0, 0, 728, 729, 0, 0, 0,
    0, 0, 730, 731, 0, 0, 732, 0, 0, 733, 0, 0, 734, 0, 735, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 736, 0, 0, 0, 0,
    737, 0, 0, 0, 738, 0, 739, 740, 0, 741, 742, 0, 0, 743, 0, 744, 0, 0, 745, 0, 746, 0, 747, 0, 748, 0, 0, 0, 0, 0, 0, 0,
    0, 749, 0, 750, 0, 751, 0, 0, 0, 0, 0, 0, 752, 0, 753, 0, 754, 0, 0, 0, 0, 0, 755, 0, 756, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 758, 0, 0, 759, 0, 0, 0, 760, 0, 761, 762, 0, 763, 0, 764,
    765, 0, 0, 0, 766, 0, 767, 0, 768, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 770, 0, 0, 771, 0,
    0, 772, 0, 773, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 0, 776, 0, 0, 0, 777, 0, 778, 0, 0,
    0, 779, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 0, 782, 0, 0, 0, 783, 0, 784, 0, 0, 0, 785,
    0, 0, 0, 0, 0, 0, 0, 0, 786, 787, 0, 0, 0, 788, 0, 789, 0, 0, 0, 0, 790, 0, 0, 0, 791, 0, 0, 0, 0, 0, 792, 0,
    0, 793, 0, 0, 794, 0, 0, 795, 0, 796, 0, 0, 797, 0, 798, 0, 0, 799, 0, 0, 800, 0, 0, 0, 801, 0, 0, 0, 0, 0, 802, 0,
    0, 803, 0, 0, 804, 0, 0, 805, 0, 806, 0, 807, 0, 0, 808, 0, 0, 809, 0, 0, 810, 0, 811, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 812, 0, 0, 0, 0, 0, 0, 813, 0, 0, 0, 814, 0, 0, 815, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 816, 817, 0, 0,
    0, 818, 0, 819, 0, 0, 0, 0, 820, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 821, 0, 0, 0, 822, 0, 0, 0, 0,
    0, 823, 0, 0, 0, 0, 824, 0, 0, 0, 825, 0, 0, 826, 0, 0, 827, 0, 0, 828, 0, 829, 0, 0, 0, 830, 0, 831, 832, 0, 0, 833,
    0, 0, 834, 0, 0, 0, 0, 835, 836, 837, 0, 838, 0, 839, 0, 840, 0, 841, 0, 842, 0, 843, 0, 844, 0, 845, 0, 846, 0, 0, 847, 0,
    0, 848, 0, 0, 0, 0, 849, 0, 850, 0, 0, 851, 0, 0, 0, 0, 852, 853, 854, 0, 855, 0, 0, 0, 0, 856, 0, 857, 0, 858, 0, 859,
    0, 860, 0, 861, 0, 0, 862, 0, 0, 0, 0, 863, 864, 865, 0, 866, 0, 867, 0, 868, 0, 869, 0, 870, 0, 871, 0, 872, 0, 873, 0, 874,
    0, 0, 875, 0, 0, 876, 0, 0, 0, 0, 877, 0, 878, 0, 0, 879, 0, 0, 0, 0, 880, 881, 882, 0, 883, 0, 884, 0, 885, 0, 886, 0,
    887, 0, 0, 888, 0, 0, 0, 0, 889, 890, 891, 0, 892, 0, 893, 0, 894, 0, 895, 0, 896, 0, 897, 0, 898, 0, 899, 0, 900, 0, 0, 901,
    0, 0, 902, 0, 0, 0, 0, 903, 0, 904, 0, 0, 905, 0, 0, 0, 0, 906, 907, 908, 0, 909, 0, 910, 0, 911, 0, 912, 0, 913, 0, 0,
    914, 0, 0, 0, 0, 915, 916, 917, 0, 918, 0, 0, 919, 0, 0, 920, 0, 921, 0, 0, 0, 0, 0, 922, 0, 0, 923, 0, 0, 924, 0, 0,
    925, 0, 926, 0, 927, 0, 928, 0, 0, 929, 0, 0, 0, 0, 930, 931, 932, 0, 933, 0, 934, 0, 935, 0, 936, 0, 937, 0, 938, 0, 939, 0,
    940, 0, 941, 0, 0, 942, 0, 0, 943, 0, 0, 0, 0, 944, 0, 945, 0, 0, 946, 0, 0, 0, 0, 947, 948, 949, 0, 950, 0, 951, 0, 952,
    0, 953, 0, 954, 0, 0, 955, 0, 0, 956, 0, 0, 0, 0, 957, 0, 958, 0, 0, 959, 0, 0, 0, 0, 960, 961, 962, 0, 963, 0, 0, 964,
    0, 965, 0, 0, 966, 0, 0, 967, 0, 0, 968, 0, 969, 0, 0, 970, 0, 971, 0, 0, 972, 0, 0, 973, 0, 0, 974, 0, 0, 0, 0, 0,
    0, 975, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 976, 0, 977, 0, 0, 978, 0, 0, 979, 0, 0, 980, 0, 981, 0, 0, 0, 982, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 983, 0, 0, 0, 0, 0, 0, 984, 0, 0, 0, 0, 0, 985, 0, 0,
    0, 986, 0, 987, 0, 0, 0, 0, 988, 0, 989, 0, 0, 990, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 991, 0, 0, 0,
    0, 0, 0, 992, 0, 0, 0, 0, 0, 993, 0, 0, 0, 994, 0, 995, 0, 0, 0, 0, 996, 0, 0, 0, 997, 0, 0, 0, 0, 0, 0, 998,
    0, 0, 0, 0, 0, 999, 0, 1000, 0, 0, 1001, 0, 0, 1002, 0, 1003, 0, 0, 1004, 0, 0, 1005, 0, 0, 1006, 0, 0, 1007, 0, 0, 1008, 0,
    0, 0, 0, 1009, 0, 1010, 0, 0, 0, 1011, 0, 1012, 0, 1013, 0, 1014, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1015, 0, 0, 1016, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1017, 0, 1018, 0, 0, 0, 0, 1019, 1020, 0, 1021, 0, 1022, 0, 0, 1023, 0, 1024, 0, 0, 0, 1025, 0, 0, 1026, 0, 0, 1027, 0, 1028, 1029,
    0, 1030, 0, 0, 1031, 0, 0, 1032, 0, 1033, 0, 1034, 0, 1035, 0, 0, 0, 0, 0, 0, 1036, 0, 0, 1037, 0, 1038, 0, 1039, 0, 0, 0, 0,
    0, 0, 1040, 0, 1041, 0, 1042, 0, 0, 0, 0, 0, 1043, 0, 1044, 0, 0, 0, 0, 0, 0, 1045, 0, 1046, 0, 0, 1047, 0, 0, 1048, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1049, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1050, 0, 1051, 0,
    1052, 0, 1053, 0, 1054, 0, 0, 0, 0, 0, 1055, 0, 0, 1056, 0, 0, 0, 1057, 0, 1058, 0, 1059, 0, 1060, 0, 1061, 0, 1062, 0, 1063, 0, 1064,
    0, 0, 0, 1065, 0, 1066, 1067, 0, 1068, 0, 1069, 0, 0, 0, 1070, 0, 0, 0, 1071, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1072, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1073, 0, 1074, 0, 1075, 0, 1076, 0, 1077, 0, 0, 0, 0, 0, 0, 1078, 0, 0, 0, 0, 0, 0, 0, 1079,
    0, 1080, 0, 0, 0, 1081, 0, 0, 1082, 0, 0, 1083, 0, 1084, 1085, 0, 0, 1086, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1087,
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
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0182[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08ADC000;
    case 2u: goto L_08ADC014;
    case 3u: goto L_08ADC020;
    case 4u: goto L_08ADC05C;
    case 5u: goto L_08ADC064;
    case 6u: goto L_08ADC06C;
    case 7u: goto L_08ADC080;
    case 8u: goto L_08ADC090;
    case 9u: goto L_08ADC0A0;
    case 10u: goto L_08ADC0A8;
    case 11u: goto L_08ADC0AC;
    case 12u: goto L_08ADC0E8;
    case 13u: goto L_08ADC0F0;
    case 14u: goto L_08ADC0F4;
    case 15u: goto L_08ADC0FC;
    case 16u: goto L_08ADC104;
    case 17u: goto L_08ADC10C;
    case 18u: goto L_08ADC114;
    case 19u: goto L_08ADC11C;
    case 20u: goto L_08ADC124;
    case 21u: goto L_08ADC128;
    case 22u: goto L_08ADC138;
    case 23u: goto L_08ADC13C;
    case 24u: goto L_08ADC14C;
    case 25u: goto L_08ADC160;
    case 26u: goto L_08ADC168;
    case 27u: goto L_08ADC170;
    case 28u: goto L_08ADC178;
    case 29u: goto L_08ADC180;
    case 30u: goto L_08ADC188;
    case 31u: goto L_08ADC190;
    case 32u: goto L_08ADC198;
    case 33u: goto L_08ADC1A0;
    case 34u: goto L_08ADC1A8;
    case 35u: goto L_08ADC1B0;
    case 36u: goto L_08ADC1D0;
    case 37u: goto L_08ADC1F8;
    case 38u: goto L_08ADC210;
    case 39u: goto L_08ADC21C;
    case 40u: goto L_08ADC250;
    case 41u: goto L_08ADC258;
    case 42u: goto L_08ADC260;
    case 43u: goto L_08ADC270;
    case 44u: goto L_08ADC280;
    case 45u: goto L_08ADC290;
    case 46u: goto L_08ADC298;
    case 47u: goto L_08ADC29C;
    case 48u: goto L_08ADC2D0;
    case 49u: goto L_08ADC2D8;
    case 50u: goto L_08ADC2DC;
    case 51u: goto L_08ADC2E4;
    case 52u: goto L_08ADC2EC;
    case 53u: goto L_08ADC2F4;
    case 54u: goto L_08ADC2FC;
    case 55u: goto L_08ADC304;
    case 56u: goto L_08ADC30C;
    case 57u: goto L_08ADC310;
    case 58u: goto L_08ADC320;
    case 59u: goto L_08ADC324;
    case 60u: goto L_08ADC334;
    case 61u: goto L_08ADC348;
    case 62u: goto L_08ADC350;
    case 63u: goto L_08ADC358;
    case 64u: goto L_08ADC360;
    case 65u: goto L_08ADC368;
    case 66u: goto L_08ADC370;
    case 67u: goto L_08ADC378;
    case 68u: goto L_08ADC380;
    case 69u: goto L_08ADC388;
    case 70u: goto L_08ADC390;
    case 71u: goto L_08ADC398;
    case 72u: goto L_08ADC3B8;
    case 73u: goto L_08ADC3E0;
    case 74u: goto L_08ADC3F4;
    case 75u: goto L_08ADC400;
    case 76u: goto L_08ADC438;
    case 77u: goto L_08ADC440;
    case 78u: goto L_08ADC448;
    case 79u: goto L_08ADC45C;
    case 80u: goto L_08ADC46C;
    case 81u: goto L_08ADC47C;
    case 82u: goto L_08ADC484;
    case 83u: goto L_08ADC488;
    case 84u: goto L_08ADC4C0;
    case 85u: goto L_08ADC4C8;
    case 86u: goto L_08ADC4CC;
    case 87u: goto L_08ADC4D4;
    case 88u: goto L_08ADC4DC;
    case 89u: goto L_08ADC4E4;
    case 90u: goto L_08ADC4EC;
    case 91u: goto L_08ADC4F4;
    case 92u: goto L_08ADC4FC;
    case 93u: goto L_08ADC500;
    case 94u: goto L_08ADC510;
    case 95u: goto L_08ADC514;
    case 96u: goto L_08ADC524;
    case 97u: goto L_08ADC538;
    case 98u: goto L_08ADC540;
    case 99u: goto L_08ADC548;
    case 100u: goto L_08ADC550;
    case 101u: goto L_08ADC558;
    case 102u: goto L_08ADC560;
    case 103u: goto L_08ADC568;
    case 104u: goto L_08ADC570;
    case 105u: goto L_08ADC578;
    case 106u: goto L_08ADC580;
    case 107u: goto L_08ADC588;
    case 108u: goto L_08ADC5A8;
    case 109u: goto L_08ADC5D0;
    case 110u: goto L_08ADC5E4;
    case 111u: goto L_08ADC5F0;
    case 112u: goto L_08ADC624;
    case 113u: goto L_08ADC62C;
    case 114u: goto L_08ADC634;
    case 115u: goto L_08ADC644;
    case 116u: goto L_08ADC654;
    case 117u: goto L_08ADC664;
    case 118u: goto L_08ADC66C;
    case 119u: goto L_08ADC670;
    case 120u: goto L_08ADC6A4;
    case 121u: goto L_08ADC6AC;
    case 122u: goto L_08ADC6B0;
    case 123u: goto L_08ADC6D8;
    case 124u: goto L_08ADC6E8;
    case 125u: goto L_08ADC744;
    case 126u: goto L_08ADC74C;
    case 127u: goto L_08ADC75C;
    case 128u: goto L_08ADC764;
    case 129u: goto L_08ADC794;
    case 130u: goto L_08ADC7A0;
    case 131u: goto L_08ADC800;
    case 132u: goto L_08ADC808;
    case 133u: goto L_08ADC818;
    case 134u: goto L_08ADC820;
    case 135u: goto L_08ADC830;
    case 136u: goto L_08ADC838;
    case 137u: goto L_08ADC840;
    case 138u: goto L_08ADC848;
    case 139u: goto L_08ADC854;
    case 140u: goto L_08ADC85C;
    case 141u: goto L_08ADC864;
    case 142u: goto L_08ADC86C;
    case 143u: goto L_08ADC874;
    case 144u: goto L_08ADC87C;
    case 145u: goto L_08ADC884;
    case 146u: goto L_08ADC8A0;
    case 147u: goto L_08ADC8A8;
    case 148u: goto L_08ADC8B0;
    case 149u: goto L_08ADC8B8;
    case 150u: goto L_08ADC8C0;
    case 151u: goto L_08ADC8C8;
    case 152u: goto L_08ADC8D0;
    case 153u: goto L_08ADC8E8;
    case 154u: goto L_08ADC8F0;
    case 155u: goto L_08ADC8FC;
    case 156u: goto L_08ADC90C;
    case 157u: goto L_08ADC914;
    case 158u: goto L_08ADC91C;
    case 159u: goto L_08ADC924;
    case 160u: goto L_08ADC930;
    case 161u: goto L_08ADC93C;
    case 162u: goto L_08ADC944;
    case 163u: goto L_08ADC94C;
    case 164u: goto L_08ADC954;
    case 165u: goto L_08ADC95C;
    case 166u: goto L_08ADC964;
    case 167u: goto L_08ADC96C;
    case 168u: goto L_08ADC984;
    case 169u: goto L_08ADC98C;
    case 170u: goto L_08ADC994;
    case 171u: goto L_08ADC99C;
    case 172u: goto L_08ADC9A4;
    case 173u: goto L_08ADC9AC;
    case 174u: goto L_08ADC9B4;
    case 175u: goto L_08ADC9D0;
    case 176u: goto L_08ADC9D8;
    case 177u: goto L_08ADC9E4;
    case 178u: goto L_08ADC9F4;
    case 179u: goto L_08ADC9FC;
    case 180u: goto L_08ADCA04;
    case 181u: goto L_08ADCA0C;
    case 182u: goto L_08ADCA18;
    case 183u: goto L_08ADCA28;
    case 184u: goto L_08ADCA30;
    case 185u: goto L_08ADCA38;
    case 186u: goto L_08ADCA48;
    case 187u: goto L_08ADCA50;
    case 188u: goto L_08ADCA58;
    case 189u: goto L_08ADCA64;
    case 190u: goto L_08ADCA6C;
    case 191u: goto L_08ADCA74;
    case 192u: goto L_08ADCA7C;
    case 193u: goto L_08ADCA84;
    case 194u: goto L_08ADCA90;
    case 195u: goto L_08ADCA98;
    case 196u: goto L_08ADCAA8;
    case 197u: goto L_08ADCAB0;
    case 198u: goto L_08ADCAB8;
    case 199u: goto L_08ADCAC0;
    case 200u: goto L_08ADCAD0;
    case 201u: goto L_08ADCADC;
    case 202u: goto L_08ADCAE0;
    case 203u: goto L_08ADCAE4;
    case 204u: goto L_08ADCAEC;
    case 205u: goto L_08ADCAF4;
    case 206u: goto L_08ADCAFC;
    case 207u: goto L_08ADCB04;
    case 208u: goto L_08ADCB20;
    case 209u: goto L_08ADCB2C;
    case 210u: goto L_08ADCB30;
    case 211u: goto L_08ADCB40;
    case 212u: goto L_08ADCB58;
    case 213u: goto L_08ADCB60;
    case 214u: goto L_08ADCB68;
    case 215u: goto L_08ADCB78;
    case 216u: goto L_08ADCB8C;
    case 217u: goto L_08ADCB94;
    case 218u: goto L_08ADCBA0;
    case 219u: goto L_08ADCBAC;
    case 220u: goto L_08ADCBCC;
    case 221u: goto L_08ADCBD8;
    case 222u: goto L_08ADCBE4;
    case 223u: goto L_08ADCBF0;
    case 224u: goto L_08ADCC34;
    case 225u: goto L_08ADCC6C;
    case 226u: goto L_08ADCC7C;
    case 227u: goto L_08ADCC84;
    case 228u: goto L_08ADCC8C;
    case 229u: goto L_08ADCC94;
    case 230u: goto L_08ADCCA4;
    case 231u: goto L_08ADCCAC;
    case 232u: goto L_08ADCCB4;
    case 233u: goto L_08ADCCBC;
    case 234u: goto L_08ADCCC8;
    case 235u: goto L_08ADCCE0;
    case 236u: goto L_08ADCCF0;
    case 237u: goto L_08ADCCF8;
    case 238u: goto L_08ADCD00;
    case 239u: goto L_08ADCD10;
    case 240u: goto L_08ADCD20;
    case 241u: goto L_08ADCD2C;
    case 242u: goto L_08ADCD5C;
    case 243u: goto L_08ADCD6C;
    case 244u: goto L_08ADCD7C;
    case 245u: goto L_08ADCD94;
    case 246u: goto L_08ADCD9C;
    case 247u: goto L_08ADCDA4;
    case 248u: goto L_08ADCDAC;
    case 249u: goto L_08ADCDBC;
    case 250u: goto L_08ADCDC4;
    case 251u: goto L_08ADCDD8;
    case 252u: goto L_08ADCDE0;
    case 253u: goto L_08ADCDF4;
    case 254u: goto L_08ADCDFC;
    case 255u: goto L_08ADCE10;
    case 256u: goto L_08ADCE18;
    case 257u: goto L_08ADCE2C;
    case 258u: goto L_08ADCE34;
    case 259u: goto L_08ADCE3C;
    case 260u: goto L_08ADCE48;
    case 261u: goto L_08ADCE50;
    case 262u: goto L_08ADCE58;
    case 263u: goto L_08ADCE64;
    case 264u: goto L_08ADCE6C;
    case 265u: goto L_08ADCE74;
    case 266u: goto L_08ADCE80;
    case 267u: goto L_08ADCE88;
    case 268u: goto L_08ADCE90;
    case 269u: goto L_08ADCE9C;
    case 270u: goto L_08ADCEA4;
    case 271u: goto L_08ADCEB4;
    case 272u: goto L_08ADCEC0;
    case 273u: goto L_08ADCEC8;
    case 274u: goto L_08ADCED0;
    case 275u: goto L_08ADCED8;
    case 276u: goto L_08ADCEE4;
    case 277u: goto L_08ADCEFC;
    case 278u: goto L_08ADCF00;
    case 279u: goto L_08ADCF0C;
    case 280u: goto L_08ADCF14;
    case 281u: goto L_08ADCF24;
    case 282u: goto L_08ADCF30;
    case 283u: goto L_08ADCF34;
    case 284u: goto L_08ADCF38;
    case 285u: goto L_08ADCF40;
    case 286u: goto L_08ADCF54;
    case 287u: goto L_08ADCF6C;
    case 288u: goto L_08ADCF78;
    case 289u: goto L_08ADCF80;
    case 290u: goto L_08ADCF84;
    case 291u: goto L_08ADCF90;
    case 292u: goto L_08ADCF98;
    case 293u: goto L_08ADCF9C;
    case 294u: goto L_08ADCFA4;
    case 295u: goto L_08ADCFAC;
    case 296u: goto L_08ADCFB4;
    case 297u: goto L_08ADCFBC;
    case 298u: goto L_08ADCFC0;
    case 299u: goto L_08ADCFCC;
    case 300u: goto L_08ADCFDC;
    case 301u: goto L_08ADCFFC;
    case 302u: goto L_08ADD000;
    case 303u: goto L_08ADD060;
    case 304u: goto L_08ADD0B0;
    case 305u: goto L_08ADD0B8;
    case 306u: goto L_08ADD0C0;
    case 307u: goto L_08ADD0C8;
    case 308u: goto L_08ADD0D4;
    case 309u: goto L_08ADD0E8;
    case 310u: goto L_08ADD0F8;
    case 311u: goto L_08ADD104;
    case 312u: goto L_08ADD10C;
    case 313u: goto L_08ADD114;
    case 314u: goto L_08ADD11C;
    case 315u: goto L_08ADD128;
    case 316u: goto L_08ADD13C;
    case 317u: goto L_08ADD14C;
    case 318u: goto L_08ADD158;
    case 319u: goto L_08ADD160;
    case 320u: goto L_08ADD168;
    case 321u: goto L_08ADD170;
    case 322u: goto L_08ADD17C;
    case 323u: goto L_08ADD190;
    case 324u: goto L_08ADD1A0;
    case 325u: goto L_08ADD1AC;
    case 326u: goto L_08ADD1B4;
    case 327u: goto L_08ADD1BC;
    case 328u: goto L_08ADD1C4;
    case 329u: goto L_08ADD1D0;
    case 330u: goto L_08ADD1E4;
    case 331u: goto L_08ADD1F4;
    case 332u: goto L_08ADD200;
    case 333u: goto L_08ADD208;
    case 334u: goto L_08ADD218;
    case 335u: goto L_08ADD228;
    case 336u: goto L_08ADD238;
    case 337u: goto L_08ADD240;
    case 338u: goto L_08ADD244;
    case 339u: goto L_08ADD24C;
    case 340u: goto L_08ADD258;
    case 341u: goto L_08ADD26C;
    case 342u: goto L_08ADD280;
    case 343u: goto L_08ADD298;
    case 344u: goto L_08ADD2A4;
    case 345u: goto L_08ADD2B0;
    case 346u: goto L_08ADD2BC;
    case 347u: goto L_08ADD2C4;
    case 348u: goto L_08ADD2D0;
    case 349u: goto L_08ADD2DC;
    case 350u: goto L_08ADD2E8;
    case 351u: goto L_08ADD2F4;
    case 352u: goto L_08ADD308;
    case 353u: goto L_08ADD320;
    case 354u: goto L_08ADD32C;
    case 355u: goto L_08ADD338;
    case 356u: goto L_08ADD344;
    case 357u: goto L_08ADD34C;
    case 358u: goto L_08ADD358;
    case 359u: goto L_08ADD364;
    case 360u: goto L_08ADD370;
    case 361u: goto L_08ADD378;
    case 362u: goto L_08ADD388;
    case 363u: goto L_08ADD398;
    case 364u: goto L_08ADD3A0;
    case 365u: goto L_08ADD3A4;
    case 366u: goto L_08ADD3AC;
    case 367u: goto L_08ADD3B4;
    case 368u: goto L_08ADD3B8;
    case 369u: goto L_08ADD3C0;
    case 370u: goto L_08ADD3C8;
    case 371u: goto L_08ADD3D0;
    case 372u: goto L_08ADD3D8;
    case 373u: goto L_08ADD3E0;
    case 374u: goto L_08ADD3E8;
    case 375u: goto L_08ADD3F0;
    case 376u: goto L_08ADD3F4;
    case 377u: goto L_08ADD3FC;
    case 378u: goto L_08ADD444;
    case 379u: goto L_08ADD450;
    case 380u: goto L_08ADD458;
    case 381u: goto L_08ADD460;
    case 382u: goto L_08ADD474;
    case 383u: goto L_08ADD47C;
    case 384u: goto L_08ADD490;
    case 385u: goto L_08ADD498;
    case 386u: goto L_08ADD4A8;
    case 387u: goto L_08ADD4B4;
    case 388u: goto L_08ADD4B8;
    case 389u: goto L_08ADD4BC;
    case 390u: goto L_08ADD4C4;
    case 391u: goto L_08ADD4D4;
    case 392u: goto L_08ADD4E4;
    case 393u: goto L_08ADD4F4;
    case 394u: goto L_08ADD540;
    case 395u: goto L_08ADD558;
    case 396u: goto L_08ADD560;
    case 397u: goto L_08ADD568;
    case 398u: goto L_08ADD57C;
    case 399u: goto L_08ADD584;
    case 400u: goto L_08ADD58C;
    case 401u: goto L_08ADD594;
    case 402u: goto L_08ADD5A4;
    case 403u: goto L_08ADD5B8;
    case 404u: goto L_08ADD5C0;
    case 405u: goto L_08ADD5D4;
    case 406u: goto L_08ADD5DC;
    case 407u: goto L_08ADD5E4;
    case 408u: goto L_08ADD638;
    case 409u: goto L_08ADD64C;
    case 410u: goto L_08ADD654;
    case 411u: goto L_08ADD668;
    case 412u: goto L_08ADD678;
    case 413u: goto L_08ADD680;
    case 414u: goto L_08ADD688;
    case 415u: goto L_08ADD698;
    case 416u: goto L_08ADD6A8;
    case 417u: goto L_08ADD6B4;
    case 418u: goto L_08ADD714;
    case 419u: goto L_08ADD728;
    case 420u: goto L_08ADD730;
    case 421u: goto L_08ADD744;
    case 422u: goto L_08ADD750;
    case 423u: goto L_08ADD758;
    case 424u: goto L_08ADD764;
    case 425u: goto L_08ADD7AC;
    case 426u: goto L_08ADD7F4;
    case 427u: goto L_08ADD808;
    case 428u: goto L_08ADD810;
    case 429u: goto L_08ADD824;
    case 430u: goto L_08ADD834;
    case 431u: goto L_08ADD83C;
    case 432u: goto L_08ADD848;
    case 433u: goto L_08ADD850;
    case 434u: goto L_08ADD858;
    case 435u: goto L_08ADD85C;
    case 436u: goto L_08ADD864;
    case 437u: goto L_08ADD86C;
    case 438u: goto L_08ADD870;
    case 439u: goto L_08ADD878;
    case 440u: goto L_08ADD880;
    case 441u: goto L_08ADD888;
    case 442u: goto L_08ADD898;
    case 443u: goto L_08ADD8A0;
    case 444u: goto L_08ADD8B0;
    case 445u: goto L_08ADD8BC;
    case 446u: goto L_08ADD8D0;
    case 447u: goto L_08ADD8E0;
    case 448u: goto L_08ADD8E8;
    case 449u: goto L_08ADD8F0;
    case 450u: goto L_08ADD8FC;
    case 451u: goto L_08ADD904;
    case 452u: goto L_08ADD934;
    case 453u: goto L_08ADD94C;
    case 454u: goto L_08ADD95C;
    case 455u: goto L_08ADD974;
    case 456u: goto L_08ADD97C;
    case 457u: goto L_08ADD980;
    case 458u: goto L_08ADD990;
    case 459u: goto L_08ADD99C;
    case 460u: goto L_08ADD9AC;
    case 461u: goto L_08ADD9C0;
    case 462u: goto L_08ADD9E0;
    case 463u: goto L_08ADDA28;
    case 464u: goto L_08ADDA30;
    case 465u: goto L_08ADDA3C;
    case 466u: goto L_08ADDA44;
    case 467u: goto L_08ADDA4C;
    case 468u: goto L_08ADDA50;
    case 469u: goto L_08ADDA60;
    case 470u: goto L_08ADDA68;
    case 471u: goto L_08ADDA70;
    case 472u: goto L_08ADDA84;
    case 473u: goto L_08ADDAA4;
    case 474u: goto L_08ADDAEC;
    case 475u: goto L_08ADDAF4;
    case 476u: goto L_08ADDB00;
    case 477u: goto L_08ADDB08;
    case 478u: goto L_08ADDB10;
    case 479u: goto L_08ADDB14;
    case 480u: goto L_08ADDB24;
    case 481u: goto L_08ADDB2C;
    case 482u: goto L_08ADDB34;
    case 483u: goto L_08ADDB38;
    case 484u: goto L_08ADDB40;
    case 485u: goto L_08ADDB48;
    case 486u: goto L_08ADDB4C;
    case 487u: goto L_08ADDB54;
    case 488u: goto L_08ADDB58;
    case 489u: goto L_08ADDB60;
    case 490u: goto L_08ADDB64;
    case 491u: goto L_08ADDB6C;
    case 492u: goto L_08ADDB7C;
    case 493u: goto L_08ADDBC4;
    case 494u: goto L_08ADDBCC;
    case 495u: goto L_08ADDBD8;
    case 496u: goto L_08ADDBE0;
    case 497u: goto L_08ADDBE8;
    case 498u: goto L_08ADDBFC;
    case 499u: goto L_08ADDC04;
    case 500u: goto L_08ADDC0C;
    case 501u: goto L_08ADDC20;
    case 502u: goto L_08ADDC2C;
    case 503u: goto L_08ADDC3C;
    case 504u: goto L_08ADDC50;
    case 505u: goto L_08ADDC64;
    case 506u: goto L_08ADDC74;
    case 507u: goto L_08ADDCB8;
    case 508u: goto L_08ADDCC4;
    case 509u: goto L_08ADDCD4;
    case 510u: goto L_08ADDD18;
    case 511u: goto L_08ADDD60;
    case 512u: goto L_08ADDD64;
    case 513u: goto L_08ADDD94;
    case 514u: goto L_08ADDD9C;
    case 515u: goto L_08ADDDA4;
    case 516u: goto L_08ADDDB0;
    case 517u: goto L_08ADDDB8;
    case 518u: goto L_08ADDDC0;
    case 519u: goto L_08ADDDD0;
    case 520u: goto L_08ADDDE4;
    case 521u: goto L_08ADDDE8;
    case 522u: goto L_08ADDE18;
    case 523u: goto L_08ADDE20;
    case 524u: goto L_08ADDE24;
    case 525u: goto L_08ADDE34;
    case 526u: goto L_08ADDE44;
    case 527u: goto L_08ADDE54;
    case 528u: goto L_08ADDE64;
    case 529u: goto L_08ADDEA8;
    case 530u: goto L_08ADDEB8;
    case 531u: goto L_08ADDEC4;
    case 532u: goto L_08ADDED4;
    case 533u: goto L_08ADDEE4;
    case 534u: goto L_08ADDEF0;
    case 535u: goto L_08ADDF00;
    case 536u: goto L_08ADDF10;
    case 537u: goto L_08ADDF54;
    case 538u: goto L_08ADDF9C;
    case 539u: goto L_08ADDFA8;
    case 540u: goto L_08ADDFB8;
    case 541u: goto L_08ADDFC4;
    case 542u: goto L_08ADDFCC;
    case 543u: goto L_08ADDFD4;
    case 544u: goto L_08ADE01C;
    case 545u: goto L_08ADE028;
    case 546u: goto L_08ADE030;
    case 547u: goto L_08ADE038;
    case 548u: goto L_08ADE080;
    case 549u: goto L_08ADE098;
    case 550u: goto L_08ADE0CC;
    case 551u: goto L_08ADE0D4;
    case 552u: goto L_08ADE0E4;
    case 553u: goto L_08ADE104;
    case 554u: goto L_08ADE10C;
    case 555u: goto L_08ADE114;
    case 556u: goto L_08ADE11C;
    case 557u: goto L_08ADE130;
    case 558u: goto L_08ADE138;
    case 559u: goto L_08ADE140;
    case 560u: goto L_08ADE148;
    case 561u: goto L_08ADE164;
    case 562u: goto L_08ADE174;
    case 563u: goto L_08ADE188;
    case 564u: goto L_08ADE194;
    case 565u: goto L_08ADE1A4;
    case 566u: goto L_08ADE1EC;
    case 567u: goto L_08ADE218;
    case 568u: goto L_08ADE220;
    case 569u: goto L_08ADE228;
    case 570u: goto L_08ADE270;
    case 571u: goto L_08ADE278;
    case 572u: goto L_08ADE288;
    case 573u: goto L_08ADE290;
    case 574u: goto L_08ADE2A0;
    case 575u: goto L_08ADE2E8;
    case 576u: goto L_08ADE2F8;
    case 577u: goto L_08ADE30C;
    case 578u: goto L_08ADE318;
    case 579u: goto L_08ADE320;
    case 580u: goto L_08ADE328;
    case 581u: goto L_08ADE330;
    case 582u: goto L_08ADE334;
    case 583u: goto L_08ADE340;
    case 584u: goto L_08ADE350;
    case 585u: goto L_08ADE358;
    case 586u: goto L_08ADE368;
    case 587u: goto L_08ADE378;
    case 588u: goto L_08ADE384;
    case 589u: goto L_08ADE390;
    case 590u: goto L_08ADE3AC;
    case 591u: goto L_08ADE3B4;
    case 592u: goto L_08ADE3C4;
    case 593u: goto L_08ADE3F0;
    case 594u: goto L_08ADE404;
    case 595u: goto L_08ADE420;
    case 596u: goto L_08ADE428;
    case 597u: goto L_08ADE430;
    case 598u: goto L_08ADE450;
    case 599u: goto L_08ADE458;
    case 600u: goto L_08ADE460;
    case 601u: goto L_08ADE480;
    case 602u: goto L_08ADE488;
    case 603u: goto L_08ADE490;
    case 604u: goto L_08ADE4B0;
    case 605u: goto L_08ADE4B8;
    case 606u: goto L_08ADE4C0;
    case 607u: goto L_08ADE4E0;
    case 608u: goto L_08ADE4E8;
    case 609u: goto L_08ADE4F0;
    case 610u: goto L_08ADE4F8;
    case 611u: goto L_08ADE50C;
    case 612u: goto L_08ADE514;
    case 613u: goto L_08ADE51C;
    case 614u: goto L_08ADE524;
    case 615u: goto L_08ADE54C;
    case 616u: goto L_08ADE558;
    case 617u: goto L_08ADE564;
    case 618u: goto L_08ADE5AC;
    case 619u: goto L_08ADE5B8;
    case 620u: goto L_08ADE5C0;
    case 621u: goto L_08ADE5E0;
    case 622u: goto L_08ADE5F0;
    case 623u: goto L_08ADE5F8;
    case 624u: goto L_08ADE5FC;
    case 625u: goto L_08ADE608;
    case 626u: goto L_08ADE610;
    case 627u: goto L_08ADE618;
    case 628u: goto L_08ADE620;
    case 629u: goto L_08ADE628;
    case 630u: goto L_08ADE634;
    case 631u: goto L_08ADE644;
    case 632u: goto L_08ADE64C;
    case 633u: goto L_08ADE654;
    case 634u: goto L_08ADE660;
    case 635u: goto L_08ADE664;
    case 636u: goto L_08ADE6A8;
    case 637u: goto L_08ADE6B0;
    case 638u: goto L_08ADE6B8;
    case 639u: goto L_08ADE6C0;
    case 640u: goto L_08ADE6D0;
    case 641u: goto L_08ADE6D8;
    case 642u: goto L_08ADE6DC;
    case 643u: goto L_08ADE6E8;
    case 644u: goto L_08ADE70C;
    case 645u: goto L_08ADE718;
    case 646u: goto L_08ADE724;
    case 647u: goto L_08ADE738;
    case 648u: goto L_08ADE740;
    case 649u: goto L_08ADE758;
    case 650u: goto L_08ADE770;
    case 651u: goto L_08ADE778;
    case 652u: goto L_08ADE780;
    case 653u: goto L_08ADE788;
    case 654u: goto L_08ADE794;
    case 655u: goto L_08ADE798;
    case 656u: goto L_08ADE7A0;
    case 657u: goto L_08ADE7A8;
    case 658u: goto L_08ADE7B8;
    case 659u: goto L_08ADE7BC;
    case 660u: goto L_08ADE7C4;
    case 661u: goto L_08ADE7C8;
    case 662u: goto L_08ADE7D0;
    case 663u: goto L_08ADE7E4;
    case 664u: goto L_08ADE7F0;
    case 665u: goto L_08ADE804;
    case 666u: goto L_08ADE80C;
    case 667u: goto L_08ADE818;
    case 668u: goto L_08ADE860;
    case 669u: goto L_08ADE868;
    case 670u: goto L_08ADE86C;
    case 671u: goto L_08ADE898;
    case 672u: goto L_08ADE8D4;
    case 673u: goto L_08ADE8DC;
    case 674u: goto L_08ADE8E0;
    case 675u: goto L_08ADE8E8;
    case 676u: goto L_08ADE8F0;
    case 677u: goto L_08ADE8FC;
    case 678u: goto L_08ADE90C;
    case 679u: goto L_08ADE918;
    case 680u: goto L_08ADE920;
    case 681u: goto L_08ADE928;
    case 682u: goto L_08ADE930;
    case 683u: goto L_08ADE93C;
    case 684u: goto L_08ADE960;
    case 685u: goto L_08ADE968;
    case 686u: goto L_08ADE970;
    case 687u: goto L_08ADE980;
    case 688u: goto L_08ADE988;
    case 689u: goto L_08ADE994;
    case 690u: goto L_08ADE998;
    case 691u: goto L_08ADE9A0;
    case 692u: goto L_08ADE9A8;
    case 693u: goto L_08ADE9B0;
    case 694u: goto L_08ADE9BC;
    case 695u: goto L_08ADE9C4;
    case 696u: goto L_08ADE9D4;
    case 697u: goto L_08ADE9E8;
    case 698u: goto L_08ADE9F0;
    case 699u: goto L_08ADEA00;
    case 700u: goto L_08ADEA08;
    case 701u: goto L_08ADEA18;
    case 702u: goto L_08ADEA24;
    case 703u: goto L_08ADEA28;
    case 704u: goto L_08ADEA2C;
    case 705u: goto L_08ADEA34;
    case 706u: goto L_08ADEA44;
    case 707u: goto L_08ADEA4C;
    case 708u: goto L_08ADEA54;
    case 709u: goto L_08ADEA60;
    case 710u: goto L_08ADEA64;
    case 711u: goto L_08ADEA6C;
    case 712u: goto L_08ADEA78;
    case 713u: goto L_08ADEA90;
    case 714u: goto L_08ADEAAC;
    case 715u: goto L_08ADEAB8;
    case 716u: goto L_08ADEAC4;
    case 717u: goto L_08ADEAD8;
    case 718u: goto L_08ADEAEC;
    case 719u: goto L_08ADEB00;
    case 720u: goto L_08ADEB0C;
    case 721u: goto L_08ADEB18;
    case 722u: goto L_08ADEB24;
    case 723u: goto L_08ADEB2C;
    case 724u: goto L_08ADEB34;
    case 725u: goto L_08ADEB3C;
    case 726u: goto L_08ADEB48;
    case 727u: goto L_08ADEB50;
    case 728u: goto L_08ADEB6C;
    case 729u: goto L_08ADEB70;
    case 730u: goto L_08ADEB88;
    case 731u: goto L_08ADEB8C;
    case 732u: goto L_08ADEB98;
    case 733u: goto L_08ADEBA4;
    case 734u: goto L_08ADEBB0;
    case 735u: goto L_08ADEBB8;
    case 736u: goto L_08ADEBEC;
    case 737u: goto L_08ADEC00;
    case 738u: goto L_08ADEC10;
    case 739u: goto L_08ADEC18;
    case 740u: goto L_08ADEC1C;
    case 741u: goto L_08ADEC24;
    case 742u: goto L_08ADEC28;
    case 743u: goto L_08ADEC34;
    case 744u: goto L_08ADEC3C;
    case 745u: goto L_08ADEC48;
    case 746u: goto L_08ADEC50;
    case 747u: goto L_08ADEC58;
    case 748u: goto L_08ADEC60;
    case 749u: goto L_08ADEC84;
    case 750u: goto L_08ADEC8C;
    case 751u: goto L_08ADEC94;
    case 752u: goto L_08ADECB0;
    case 753u: goto L_08ADECB8;
    case 754u: goto L_08ADECC0;
    case 755u: goto L_08ADECD8;
    case 756u: goto L_08ADECE0;
    case 757u: goto L_08ADEE38;
    case 758u: goto L_08ADEE44;
    case 759u: goto L_08ADEE50;
    case 760u: goto L_08ADEE60;
    case 761u: goto L_08ADEE68;
    case 762u: goto L_08ADEE6C;
    case 763u: goto L_08ADEE74;
    case 764u: goto L_08ADEE7C;
    case 765u: goto L_08ADEE80;
    case 766u: goto L_08ADEE90;
    case 767u: goto L_08ADEE98;
    case 768u: goto L_08ADEEA0;
    case 769u: goto L_08ADEED0;
    case 770u: goto L_08ADEEEC;
    case 771u: goto L_08ADEEF8;
    case 772u: goto L_08ADEF04;
    case 773u: goto L_08ADEF0C;
    case 774u: goto L_08ADEF14;
    case 775u: goto L_08ADEF40;
    case 776u: goto L_08ADEF5C;
    case 777u: goto L_08ADEF6C;
    case 778u: goto L_08ADEF74;
    case 779u: goto L_08ADEF84;
    case 780u: goto L_08ADEF8C;
    case 781u: goto L_08ADEFB8;
    case 782u: goto L_08ADEFD4;
    case 783u: goto L_08ADEFE4;
    case 784u: goto L_08ADEFEC;
    case 785u: goto L_08ADEFFC;
    case 786u: goto L_08ADF020;
    case 787u: goto L_08ADF024;
    case 788u: goto L_08ADF034;
    case 789u: goto L_08ADF03C;
    case 790u: goto L_08ADF050;
    case 791u: goto L_08ADF060;
    case 792u: goto L_08ADF078;
    case 793u: goto L_08ADF084;
    case 794u: goto L_08ADF090;
    case 795u: goto L_08ADF09C;
    case 796u: goto L_08ADF0A4;
    case 797u: goto L_08ADF0B0;
    case 798u: goto L_08ADF0B8;
    case 799u: goto L_08ADF0C4;
    case 800u: goto L_08ADF0D0;
    case 801u: goto L_08ADF0E0;
    case 802u: goto L_08ADF0F8;
    case 803u: goto L_08ADF104;
    case 804u: goto L_08ADF110;
    case 805u: goto L_08ADF11C;
    case 806u: goto L_08ADF124;
    case 807u: goto L_08ADF12C;
    case 808u: goto L_08ADF138;
    case 809u: goto L_08ADF144;
    case 810u: goto L_08ADF150;
    case 811u: goto L_08ADF158;
    case 812u: goto L_08ADF184;
    case 813u: goto L_08ADF1A0;
    case 814u: goto L_08ADF1B0;
    case 815u: goto L_08ADF1BC;
    case 816u: goto L_08ADF1F0;
    case 817u: goto L_08ADF1F4;
    case 818u: goto L_08ADF204;
    case 819u: goto L_08ADF20C;
    case 820u: goto L_08ADF220;
    case 821u: goto L_08ADF25C;
    case 822u: goto L_08ADF26C;
    case 823u: goto L_08ADF284;
    case 824u: goto L_08ADF298;
    case 825u: goto L_08ADF2A8;
    case 826u: goto L_08ADF2B4;
    case 827u: goto L_08ADF2C0;
    case 828u: goto L_08ADF2CC;
    case 829u: goto L_08ADF2D4;
    case 830u: goto L_08ADF2E4;
    case 831u: goto L_08ADF2EC;
    case 832u: goto L_08ADF2F0;
    case 833u: goto L_08ADF2FC;
    case 834u: goto L_08ADF308;
    case 835u: goto L_08ADF31C;
    case 836u: goto L_08ADF320;
    case 837u: goto L_08ADF324;
    case 838u: goto L_08ADF32C;
    case 839u: goto L_08ADF334;
    case 840u: goto L_08ADF33C;
    case 841u: goto L_08ADF344;
    case 842u: goto L_08ADF34C;
    case 843u: goto L_08ADF354;
    case 844u: goto L_08ADF35C;
    case 845u: goto L_08ADF364;
    case 846u: goto L_08ADF36C;
    case 847u: goto L_08ADF378;
    case 848u: goto L_08ADF384;
    case 849u: goto L_08ADF398;
    case 850u: goto L_08ADF3A0;
    case 851u: goto L_08ADF3AC;
    case 852u: goto L_08ADF3C0;
    case 853u: goto L_08ADF3C4;
    case 854u: goto L_08ADF3C8;
    case 855u: goto L_08ADF3D0;
    case 856u: goto L_08ADF3E4;
    case 857u: goto L_08ADF3EC;
    case 858u: goto L_08ADF3F4;
    case 859u: goto L_08ADF3FC;
    case 860u: goto L_08ADF404;
    case 861u: goto L_08ADF40C;
    case 862u: goto L_08ADF418;
    case 863u: goto L_08ADF42C;
    case 864u: goto L_08ADF430;
    case 865u: goto L_08ADF434;
    case 866u: goto L_08ADF43C;
    case 867u: goto L_08ADF444;
    case 868u: goto L_08ADF44C;
    case 869u: goto L_08ADF454;
    case 870u: goto L_08ADF45C;
    case 871u: goto L_08ADF464;
    case 872u: goto L_08ADF46C;
    case 873u: goto L_08ADF474;
    case 874u: goto L_08ADF47C;
    case 875u: goto L_08ADF488;
    case 876u: goto L_08ADF494;
    case 877u: goto L_08ADF4A8;
    case 878u: goto L_08ADF4B0;
    case 879u: goto L_08ADF4BC;
    case 880u: goto L_08ADF4D0;
    case 881u: goto L_08ADF4D4;
    case 882u: goto L_08ADF4D8;
    case 883u: goto L_08ADF4E0;
    case 884u: goto L_08ADF4E8;
    case 885u: goto L_08ADF4F0;
    case 886u: goto L_08ADF4F8;
    case 887u: goto L_08ADF500;
    case 888u: goto L_08ADF50C;
    case 889u: goto L_08ADF520;
    case 890u: goto L_08ADF524;
    case 891u: goto L_08ADF528;
    case 892u: goto L_08ADF530;
    case 893u: goto L_08ADF538;
    case 894u: goto L_08ADF540;
    case 895u: goto L_08ADF548;
    case 896u: goto L_08ADF550;
    case 897u: goto L_08ADF558;
    case 898u: goto L_08ADF560;
    case 899u: goto L_08ADF568;
    case 900u: goto L_08ADF570;
    case 901u: goto L_08ADF57C;
    case 902u: goto L_08ADF588;
    case 903u: goto L_08ADF59C;
    case 904u: goto L_08ADF5A4;
    case 905u: goto L_08ADF5B0;
    case 906u: goto L_08ADF5C4;
    case 907u: goto L_08ADF5C8;
    case 908u: goto L_08ADF5CC;
    case 909u: goto L_08ADF5D4;
    case 910u: goto L_08ADF5DC;
    case 911u: goto L_08ADF5E4;
    case 912u: goto L_08ADF5EC;
    case 913u: goto L_08ADF5F4;
    case 914u: goto L_08ADF600;
    case 915u: goto L_08ADF614;
    case 916u: goto L_08ADF618;
    case 917u: goto L_08ADF61C;
    case 918u: goto L_08ADF624;
    case 919u: goto L_08ADF630;
    case 920u: goto L_08ADF63C;
    case 921u: goto L_08ADF644;
    case 922u: goto L_08ADF65C;
    case 923u: goto L_08ADF668;
    case 924u: goto L_08ADF674;
    case 925u: goto L_08ADF680;
    case 926u: goto L_08ADF688;
    case 927u: goto L_08ADF690;
    case 928u: goto L_08ADF698;
    case 929u: goto L_08ADF6A4;
    case 930u: goto L_08ADF6B8;
    case 931u: goto L_08ADF6BC;
    case 932u: goto L_08ADF6C0;
    case 933u: goto L_08ADF6C8;
    case 934u: goto L_08ADF6D0;
    case 935u: goto L_08ADF6D8;
    case 936u: goto L_08ADF6E0;
    case 937u: goto L_08ADF6E8;
    case 938u: goto L_08ADF6F0;
    case 939u: goto L_08ADF6F8;
    case 940u: goto L_08ADF700;
    case 941u: goto L_08ADF708;
    case 942u: goto L_08ADF714;
    case 943u: goto L_08ADF720;
    case 944u: goto L_08ADF734;
    case 945u: goto L_08ADF73C;
    case 946u: goto L_08ADF748;
    case 947u: goto L_08ADF75C;
    case 948u: goto L_08ADF760;
    case 949u: goto L_08ADF764;
    case 950u: goto L_08ADF76C;
    case 951u: goto L_08ADF774;
    case 952u: goto L_08ADF77C;
    case 953u: goto L_08ADF784;
    case 954u: goto L_08ADF78C;
    case 955u: goto L_08ADF798;
    case 956u: goto L_08ADF7A4;
    case 957u: goto L_08ADF7B8;
    case 958u: goto L_08ADF7C0;
    case 959u: goto L_08ADF7CC;
    case 960u: goto L_08ADF7E0;
    case 961u: goto L_08ADF7E4;
    case 962u: goto L_08ADF7E8;
    case 963u: goto L_08ADF7F0;
    case 964u: goto L_08ADF7FC;
    case 965u: goto L_08ADF804;
    case 966u: goto L_08ADF810;
    case 967u: goto L_08ADF81C;
    case 968u: goto L_08ADF828;
    case 969u: goto L_08ADF830;
    case 970u: goto L_08ADF83C;
    case 971u: goto L_08ADF844;
    case 972u: goto L_08ADF850;
    case 973u: goto L_08ADF85C;
    case 974u: goto L_08ADF868;
    case 975u: goto L_08ADF884;
    case 976u: goto L_08ADF8B4;
    case 977u: goto L_08ADF8BC;
    case 978u: goto L_08ADF8C8;
    case 979u: goto L_08ADF8D4;
    case 980u: goto L_08ADF8E0;
    case 981u: goto L_08ADF8E8;
    case 982u: goto L_08ADF8F8;
    case 983u: goto L_08ADF940;
    case 984u: goto L_08ADF95C;
    case 985u: goto L_08ADF974;
    case 986u: goto L_08ADF984;
    case 987u: goto L_08ADF98C;
    case 988u: goto L_08ADF9A0;
    case 989u: goto L_08ADF9A8;
    case 990u: goto L_08ADF9B4;
    case 991u: goto L_08ADF9F0;
    case 992u: goto L_08ADFA0C;
    case 993u: goto L_08ADFA24;
    case 994u: goto L_08ADFA34;
    case 995u: goto L_08ADFA3C;
    case 996u: goto L_08ADFA50;
    case 997u: goto L_08ADFA60;
    case 998u: goto L_08ADFA7C;
    case 999u: goto L_08ADFA94;
    case 1000u: goto L_08ADFA9C;
    case 1001u: goto L_08ADFAA8;
    case 1002u: goto L_08ADFAB4;
    case 1003u: goto L_08ADFABC;
    case 1004u: goto L_08ADFAC8;
    case 1005u: goto L_08ADFAD4;
    case 1006u: goto L_08ADFAE0;
    case 1007u: goto L_08ADFAEC;
    case 1008u: goto L_08ADFAF8;
    case 1009u: goto L_08ADFB0C;
    case 1010u: goto L_08ADFB14;
    case 1011u: goto L_08ADFB24;
    case 1012u: goto L_08ADFB2C;
    case 1013u: goto L_08ADFB34;
    case 1014u: goto L_08ADFB3C;
    case 1015u: goto L_08ADFBB8;
    case 1016u: goto L_08ADFBC4;
    case 1017u: goto L_08ADFC04;
    case 1018u: goto L_08ADFC0C;
    case 1019u: goto L_08ADFC20;
    case 1020u: goto L_08ADFC24;
    case 1021u: goto L_08ADFC2C;
    case 1022u: goto L_08ADFC34;
    case 1023u: goto L_08ADFC40;
    case 1024u: goto L_08ADFC48;
    case 1025u: goto L_08ADFC58;
    case 1026u: goto L_08ADFC64;
    case 1027u: goto L_08ADFC70;
    case 1028u: goto L_08ADFC78;
    case 1029u: goto L_08ADFC7C;
    case 1030u: goto L_08ADFC84;
    case 1031u: goto L_08ADFC90;
    case 1032u: goto L_08ADFC9C;
    case 1033u: goto L_08ADFCA4;
    case 1034u: goto L_08ADFCAC;
    case 1035u: goto L_08ADFCB4;
    case 1036u: goto L_08ADFCD0;
    case 1037u: goto L_08ADFCDC;
    case 1038u: goto L_08ADFCE4;
    case 1039u: goto L_08ADFCEC;
    case 1040u: goto L_08ADFD08;
    case 1041u: goto L_08ADFD10;
    case 1042u: goto L_08ADFD18;
    case 1043u: goto L_08ADFD30;
    case 1044u: goto L_08ADFD38;
    case 1045u: goto L_08ADFD54;
    case 1046u: goto L_08ADFD5C;
    case 1047u: goto L_08ADFD68;
    case 1048u: goto L_08ADFD74;
    case 1049u: goto L_08ADFDA0;
    case 1050u: goto L_08ADFDF0;
    case 1051u: goto L_08ADFDF8;
    case 1052u: goto L_08ADFE00;
    case 1053u: goto L_08ADFE08;
    case 1054u: goto L_08ADFE10;
    case 1055u: goto L_08ADFE28;
    case 1056u: goto L_08ADFE34;
    case 1057u: goto L_08ADFE44;
    case 1058u: goto L_08ADFE4C;
    case 1059u: goto L_08ADFE54;
    case 1060u: goto L_08ADFE5C;
    case 1061u: goto L_08ADFE64;
    case 1062u: goto L_08ADFE6C;
    case 1063u: goto L_08ADFE74;
    case 1064u: goto L_08ADFE7C;
    case 1065u: goto L_08ADFE8C;
    case 1066u: goto L_08ADFE94;
    case 1067u: goto L_08ADFE98;
    case 1068u: goto L_08ADFEA0;
    case 1069u: goto L_08ADFEA8;
    case 1070u: goto L_08ADFEB8;
    case 1071u: goto L_08ADFEC8;
    case 1072u: goto L_08ADFEF8;
    case 1073u: goto L_08ADFF20;
    case 1074u: goto L_08ADFF28;
    case 1075u: goto L_08ADFF30;
    case 1076u: goto L_08ADFF38;
    case 1077u: goto L_08ADFF40;
    case 1078u: goto L_08ADFF5C;
    case 1079u: goto L_08ADFF7C;
    case 1080u: goto L_08ADFF84;
    case 1081u: goto L_08ADFF94;
    case 1082u: goto L_08ADFFA0;
    case 1083u: goto L_08ADFFAC;
    case 1084u: goto L_08ADFFB4;
    case 1085u: goto L_08ADFFB8;
    case 1086u: goto L_08ADFFC4;
    case 1087u: goto L_08ADFFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08ADC000:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1144)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
        goto L_08ADC020;
    }
    goto L_08ADC014;
L_08ADC014:
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[24];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC0F4;
      }
      goto L_08ADC020;
    }
L_08ADC020:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC064;
      }
      goto L_08ADC05C;
    }
L_08ADC05C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC064;
      }
      goto L_08ADC064;
    }
L_08ADC064:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC0F4;
      }
      goto L_08ADC06C;
    }
L_08ADC06C:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[24];
      if (branch_taken) {
          goto L_08ADC0A8;
      }
      goto L_08ADC080;
    }
L_08ADC080:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08ADC0AC;
    }
    goto L_08ADC090;
L_08ADC090:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[22]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08ADC0AC;
    }
    goto L_08ADC0A0;
L_08ADC0A0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADC0F4;
      }
      goto L_08ADC0A8;
    }
L_08ADC0A8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC0AC;
L_08ADC0AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC0F0;
      }
      goto L_08ADC0E8;
    }
L_08ADC0E8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC0F0;
      }
      goto L_08ADC0F0;
    }
L_08ADC0F0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC0F4;
L_08ADC0F4:
    ctx.gpr[31] = (0x08ADC0FCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC0FCu) goto L_08ADC0FC;
    return;
L_08ADC0FC:
    ctx.gpr[31] = (0x08ADC104u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 671u, 0x08A96DBCu>(ctx, &aot_mem) && ctx.pc == 0x08ADC104u) goto L_08ADC104;
    return;
L_08ADC104:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08ADC128;
    }
    goto L_08ADC10C;
L_08ADC10C:
    ctx.gpr[31] = (0x08ADC114u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC114u) goto L_08ADC114;
    return;
L_08ADC114:
    ctx.gpr[31] = (0x08ADC11Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC11Cu) goto L_08ADC11C;
    return;
L_08ADC11C:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
        goto L_08ADC13C;
    }
    goto L_08ADC124;
L_08ADC124:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08ADC128;
L_08ADC128:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC14C;
      }
      goto L_08ADC138;
    }
L_08ADC138:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08ADC13C;
L_08ADC13C:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC2DC;
      }
      goto L_08ADC14C;
    }
L_08ADC14C:
    ctx.gpr[4] = (17154u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADC168;
      }
      goto L_08ADC160;
    }
L_08ADC160:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC1D0;
      }
      goto L_08ADC168;
    }
L_08ADC168:
    ctx.gpr[31] = (0x08ADC170u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC170u) goto L_08ADC170;
    return;
L_08ADC170:
    ctx.gpr[31] = (0x08ADC178u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 671u, 0x08A96DBCu>(ctx, &aot_mem) && ctx.pc == 0x08ADC178u) goto L_08ADC178;
    return;
L_08ADC178:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC188;
      }
      goto L_08ADC180;
    }
L_08ADC180:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ADC188;
L_08ADC188:
    ctx.gpr[31] = (0x08ADC190u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC190u) goto L_08ADC190;
    return;
L_08ADC190:
    ctx.gpr[31] = (0x08ADC198u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC198u) goto L_08ADC198;
    return;
L_08ADC198:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC1D0;
      }
      goto L_08ADC1A0;
    }
L_08ADC1A0:
    ctx.gpr[31] = (0x08ADC1A8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC1A8u) goto L_08ADC1A8;
    return;
L_08ADC1A8:
    ctx.gpr[31] = (0x08ADC1B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC1B0u) goto L_08ADC1B0;
    return;
L_08ADC1B0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    goto L_08ADC1D0;
L_08ADC1D0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17124u << 16u);
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[22];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[20])) && ctx.fpr[14] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[15] - ctx.fpr[12];
      if (branch_taken) {
          goto L_08ADC260;
      }
      goto L_08ADC1F8;
    }
L_08ADC1F8:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1144)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[24];
        goto L_08ADC21C;
    }
    goto L_08ADC210;
L_08ADC210:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC2DC;
      }
      goto L_08ADC21C;
    }
L_08ADC21C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC258;
      }
      goto L_08ADC250;
    }
L_08ADC250:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08ADC258;
      }
      goto L_08ADC258;
    }
L_08ADC258:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC2DC;
      }
      goto L_08ADC260;
    }
L_08ADC260:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[24];
      if (branch_taken) {
          goto L_08ADC298;
      }
      goto L_08ADC270;
    }
L_08ADC270:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08ADC29C;
    }
    goto L_08ADC280;
L_08ADC280:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[22]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08ADC29C;
    }
    goto L_08ADC290;
L_08ADC290:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADC2DC;
      }
      goto L_08ADC298;
    }
L_08ADC298:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC29C;
L_08ADC29C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC2D8;
      }
      goto L_08ADC2D0;
    }
L_08ADC2D0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC2D8;
      }
      goto L_08ADC2D8;
    }
L_08ADC2D8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC2DC;
L_08ADC2DC:
    ctx.gpr[31] = (0x08ADC2E4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC2E4u) goto L_08ADC2E4;
    return;
L_08ADC2E4:
    ctx.gpr[31] = (0x08ADC2ECu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 675u, 0x08A96DE0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC2ECu) goto L_08ADC2EC;
    return;
L_08ADC2EC:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
        goto L_08ADC310;
    }
    goto L_08ADC2F4;
L_08ADC2F4:
    ctx.gpr[31] = (0x08ADC2FCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC2FCu) goto L_08ADC2FC;
    return;
L_08ADC2FC:
    ctx.gpr[31] = (0x08ADC304u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 856u, 0x08A9751Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC304u) goto L_08ADC304;
    return;
L_08ADC304:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
        goto L_08ADC324;
    }
    goto L_08ADC30C;
L_08ADC30C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08ADC310;
L_08ADC310:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC334;
      }
      goto L_08ADC320;
    }
L_08ADC320:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08ADC324;
L_08ADC324:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC4CC;
      }
      goto L_08ADC334;
    }
L_08ADC334:
    ctx.gpr[4] = (17154u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADC350;
      }
      goto L_08ADC348;
    }
L_08ADC348:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08ADC3B8;
      }
      goto L_08ADC350;
    }
L_08ADC350:
    ctx.gpr[31] = (0x08ADC358u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC358u) goto L_08ADC358;
    return;
L_08ADC358:
    ctx.gpr[31] = (0x08ADC360u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 675u, 0x08A96DE0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC360u) goto L_08ADC360;
    return;
L_08ADC360:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC370;
      }
      goto L_08ADC368;
    }
L_08ADC368:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ADC370;
L_08ADC370:
    ctx.gpr[31] = (0x08ADC378u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC378u) goto L_08ADC378;
    return;
L_08ADC378:
    ctx.gpr[31] = (0x08ADC380u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 856u, 0x08A9751Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC380u) goto L_08ADC380;
    return;
L_08ADC380:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC3B8;
      }
      goto L_08ADC388;
    }
L_08ADC388:
    ctx.gpr[31] = (0x08ADC390u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC390u) goto L_08ADC390;
    return;
L_08ADC390:
    ctx.gpr[31] = (0x08ADC398u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 856u, 0x08A9751Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC398u) goto L_08ADC398;
    return;
L_08ADC398:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (49408u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    goto L_08ADC3B8;
L_08ADC3B8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[14] = ctx.fpr[13] - ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
      if (branch_taken) {
          goto L_08ADC448;
      }
      goto L_08ADC3E0;
    }
L_08ADC3E0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1140)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
        goto L_08ADC400;
    }
    goto L_08ADC3F4;
L_08ADC3F4:
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[24];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC4CC;
      }
      goto L_08ADC400;
    }
L_08ADC400:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC440;
      }
      goto L_08ADC438;
    }
L_08ADC438:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC440;
      }
      goto L_08ADC440;
    }
L_08ADC440:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC4CC;
      }
      goto L_08ADC448;
    }
L_08ADC448:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[24];
      if (branch_taken) {
          goto L_08ADC484;
      }
      goto L_08ADC45C;
    }
L_08ADC45C:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08ADC488;
    }
    goto L_08ADC46C;
L_08ADC46C:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[22]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08ADC488;
    }
    goto L_08ADC47C;
L_08ADC47C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADC4CC;
      }
      goto L_08ADC484;
    }
L_08ADC484:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC488;
L_08ADC488:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC4C8;
      }
      goto L_08ADC4C0;
    }
L_08ADC4C0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC4C8;
      }
      goto L_08ADC4C8;
    }
L_08ADC4C8:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC4CC;
L_08ADC4CC:
    ctx.gpr[31] = (0x08ADC4D4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC4D4u) goto L_08ADC4D4;
    return;
L_08ADC4D4:
    ctx.gpr[31] = (0x08ADC4DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 679u, 0x08A96E04u>(ctx, &aot_mem) && ctx.pc == 0x08ADC4DCu) goto L_08ADC4DC;
    return;
L_08ADC4DC:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
        goto L_08ADC500;
    }
    goto L_08ADC4E4;
L_08ADC4E4:
    ctx.gpr[31] = (0x08ADC4ECu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC4ECu) goto L_08ADC4EC;
    return;
L_08ADC4EC:
    ctx.gpr[31] = (0x08ADC4F4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 856u, 0x08A9751Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC4F4u) goto L_08ADC4F4;
    return;
L_08ADC4F4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
        goto L_08ADC514;
    }
    goto L_08ADC4FC;
L_08ADC4FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08ADC500;
L_08ADC500:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC524;
      }
      goto L_08ADC510;
    }
L_08ADC510:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    goto L_08ADC514;
L_08ADC514:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC6B0;
      }
      goto L_08ADC524;
    }
L_08ADC524:
    ctx.gpr[4] = (17154u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADC540;
      }
      goto L_08ADC538;
    }
L_08ADC538:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC5A8;
      }
      goto L_08ADC540;
    }
L_08ADC540:
    ctx.gpr[31] = (0x08ADC548u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC548u) goto L_08ADC548;
    return;
L_08ADC548:
    ctx.gpr[31] = (0x08ADC550u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 679u, 0x08A96E04u>(ctx, &aot_mem) && ctx.pc == 0x08ADC550u) goto L_08ADC550;
    return;
L_08ADC550:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC560;
      }
      goto L_08ADC558;
    }
L_08ADC558:
    ctx.gpr[4] = (16512u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    goto L_08ADC560;
L_08ADC560:
    ctx.gpr[31] = (0x08ADC568u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC568u) goto L_08ADC568;
    return;
L_08ADC568:
    ctx.gpr[31] = (0x08ADC570u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 856u, 0x08A9751Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC570u) goto L_08ADC570;
    return;
L_08ADC570:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC5A8;
      }
      goto L_08ADC578;
    }
L_08ADC578:
    ctx.gpr[31] = (0x08ADC580u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC580u) goto L_08ADC580;
    return;
L_08ADC580:
    ctx.gpr[31] = (0x08ADC588u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 856u, 0x08A9751Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADC588u) goto L_08ADC588;
    return;
L_08ADC588:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    goto L_08ADC5A8;
L_08ADC5A8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1136)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[22];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[20])) && ctx.fpr[14] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = ctx.fpr[15] - ctx.fpr[13];
      if (branch_taken) {
          goto L_08ADC634;
      }
      goto L_08ADC5D0;
    }
L_08ADC5D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1140)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[24];
        goto L_08ADC5F0;
    }
    goto L_08ADC5E4;
L_08ADC5E4:
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1140), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC6B0;
      }
      goto L_08ADC5F0;
    }
L_08ADC5F0:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC62C;
      }
      goto L_08ADC624;
    }
L_08ADC624:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08ADC62C;
      }
      goto L_08ADC62C;
    }
L_08ADC62C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
      if (branch_taken) {
          goto L_08ADC6B0;
      }
      goto L_08ADC634;
    }
L_08ADC634:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[24] = ctx.fpr[14] + ctx.fpr[24];
      if (branch_taken) {
          goto L_08ADC66C;
      }
      goto L_08ADC644;
    }
L_08ADC644:
    ctx.set_fpu_condition((ctx.fpr[24] <= ctx.fpr[20]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08ADC670;
    }
    goto L_08ADC654;
L_08ADC654:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    if (ctx.fpu_condition()) {
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
        goto L_08ADC670;
    }
    goto L_08ADC664;
L_08ADC664:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08ADC6B0;
      }
      goto L_08ADC66C;
    }
L_08ADC66C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08ADC670;
L_08ADC670:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADC6AC;
      }
      goto L_08ADC6A4;
    }
L_08ADC6A4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC6AC;
      }
      goto L_08ADC6AC;
    }
L_08ADC6AC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    goto L_08ADC6B0;
L_08ADC6B0:
    ctx.gpr[4] = (50413u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADC6D8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 791u, 0x08967BB0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6D8u) goto L_08ADC6D8;
    return;
L_08ADC6D8:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ADC6E8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC6E8u) goto L_08ADC6E8;
    return;
L_08ADC6E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[12];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[14]));
    ctx.fpr[12] = ctx.fpr[16] - ctx.fpr[12];
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC74C;
      }
      goto L_08ADC744;
    }
L_08ADC744:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08ADC74C;
      }
      goto L_08ADC74C;
    }
L_08ADC74C:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08ADC764;
      }
      goto L_08ADC75C;
    }
L_08ADC75C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC764;
      }
      goto L_08ADC764;
    }
L_08ADC764:
    ctx.gpr[4] = (17645u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[4] = (17523u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49152u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ADC794u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 791u, 0x08967BB0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC794u) goto L_08ADC794;
    return;
L_08ADC794:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08ADC7A0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC7A0u) goto L_08ADC7A0;
    return;
L_08ADC7A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[26]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[16];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[14] = ctx.fpr[15] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1148)));
    ctx.set_fpu_condition((ctx.fpr[26] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08ADC808;
      }
      goto L_08ADC800;
    }
L_08ADC800:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_08ADC808;
      }
      goto L_08ADC808;
    }
L_08ADC808:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1148), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08ADC820;
      }
      goto L_08ADC818;
    }
L_08ADC818:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC820;
      }
      goto L_08ADC820;
    }
L_08ADC820:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1152), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADC830u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 714u, 0x08ADAD44u>(ctx, &aot_mem) && ctx.pc == 0x08ADC830u) goto L_08ADC830;
    return;
L_08ADC830:
    ctx.gpr[31] = (0x08ADC838u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADCC34;
L_08ADC838:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB68;
      }
      goto L_08ADC840;
    }
L_08ADC840:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC924;
      }
      goto L_08ADC848;
    }
L_08ADC848:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC924;
      }
      goto L_08ADC854;
    }
L_08ADC854:
    ctx.gpr[31] = (0x08ADC85Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC85Cu) goto L_08ADC85C;
    return;
L_08ADC85C:
    ctx.gpr[31] = (0x08ADC864u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 667u, 0x08A96D98u>(ctx, &aot_mem) && ctx.pc == 0x08ADC864u) goto L_08ADC864;
    return;
L_08ADC864:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[16] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADC884;
      }
      goto L_08ADC86C;
    }
L_08ADC86C:
    ctx.gpr[31] = (0x08ADC874u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC874u) goto L_08ADC874;
    return;
L_08ADC874:
    ctx.gpr[31] = (0x08ADC87Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC87Cu) goto L_08ADC87C;
    return;
L_08ADC87C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC8A0;
      }
      goto L_08ADC884;
    }
L_08ADC884:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25680), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADC914;
      }
      goto L_08ADC8A0;
    }
L_08ADC8A0:
    ctx.gpr[31] = (0x08ADC8A8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC8A8u) goto L_08ADC8A8;
    return;
L_08ADC8A8:
    ctx.gpr[31] = (0x08ADC8B0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 671u, 0x08A96DBCu>(ctx, &aot_mem) && ctx.pc == 0x08ADC8B0u) goto L_08ADC8B0;
    return;
L_08ADC8B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC8D0;
      }
      goto L_08ADC8B8;
    }
L_08ADC8B8:
    ctx.gpr[31] = (0x08ADC8C0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC8C0u) goto L_08ADC8C0;
    return;
L_08ADC8C0:
    ctx.gpr[31] = (0x08ADC8C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC8C8u) goto L_08ADC8C8;
    return;
L_08ADC8C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC8E8;
      }
      goto L_08ADC8D0;
    }
L_08ADC8D0:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25680), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ADC914;
      }
      goto L_08ADC8E8;
    }
L_08ADC8E8:
    ctx.gpr[31] = (0x08ADC8F0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC8F0u) goto L_08ADC8F0;
    return;
L_08ADC8F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC90C;
      }
      goto L_08ADC8FC;
    }
L_08ADC8FC:
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC914;
      }
      goto L_08ADC90C;
    }
L_08ADC90C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC914;
L_08ADC914:
    ctx.gpr[31] = (0x08ADC91Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADCC34;
L_08ADC91C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB68;
      }
      goto L_08ADC924;
    }
L_08ADC924:
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADCA0C;
      }
      goto L_08ADC930;
    }
L_08ADC930:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCA0C;
      }
      goto L_08ADC93C;
    }
L_08ADC93C:
    ctx.gpr[31] = (0x08ADC944u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC944u) goto L_08ADC944;
    return;
L_08ADC944:
    ctx.gpr[31] = (0x08ADC94Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 667u, 0x08A96D98u>(ctx, &aot_mem) && ctx.pc == 0x08ADC94Cu) goto L_08ADC94C;
    return;
L_08ADC94C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[16] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADC96C;
      }
      goto L_08ADC954;
    }
L_08ADC954:
    ctx.gpr[31] = (0x08ADC95Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC95Cu) goto L_08ADC95C;
    return;
L_08ADC95C:
    ctx.gpr[31] = (0x08ADC964u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC964u) goto L_08ADC964;
    return;
L_08ADC964:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC984;
      }
      goto L_08ADC96C;
    }
L_08ADC96C:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25672), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ADC9FC;
      }
      goto L_08ADC984;
    }
L_08ADC984:
    ctx.gpr[31] = (0x08ADC98Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC98Cu) goto L_08ADC98C;
    return;
L_08ADC98C:
    ctx.gpr[31] = (0x08ADC994u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 671u, 0x08A96DBCu>(ctx, &aot_mem) && ctx.pc == 0x08ADC994u) goto L_08ADC994;
    return;
L_08ADC994:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC9B4;
      }
      goto L_08ADC99C;
    }
L_08ADC99C:
    ctx.gpr[31] = (0x08ADC9A4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC9A4u) goto L_08ADC9A4;
    return;
L_08ADC9A4:
    ctx.gpr[31] = (0x08ADC9ACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 888u, 0x08A976B0u>(ctx, &aot_mem) && ctx.pc == 0x08ADC9ACu) goto L_08ADC9AC;
    return;
L_08ADC9AC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADC9D0;
      }
      goto L_08ADC9B4;
    }
L_08ADC9B4:
    ctx.gpr[4] = (16800u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25672), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADC9FC;
      }
      goto L_08ADC9D0;
    }
L_08ADC9D0:
    ctx.gpr[31] = (0x08ADC9D8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADC9D8u) goto L_08ADC9D8;
    return;
L_08ADC9D8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADC9F4;
      }
      goto L_08ADC9E4;
    }
L_08ADC9E4:
    ctx.gpr[4] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADC9FC;
      }
      goto L_08ADC9F4;
    }
L_08ADC9F4:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADC9FC;
L_08ADC9FC:
    ctx.gpr[31] = (0x08ADCA04u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADCC34;
L_08ADCA04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB68;
      }
      goto L_08ADCA0C;
    }
L_08ADCA0C:
    ctx.gpr[17] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADCA58;
      }
      goto L_08ADCA18;
    }
L_08ADCA18:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1424)));
      if (branch_taken) {
          goto L_08ADCA30;
      }
      goto L_08ADCA28;
    }
L_08ADCA28:
    ctx.gpr[31] = (0x08ADCA30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADCA30u) goto L_08ADCA30;
    return;
L_08ADCA30:
    ctx.gpr[31] = (0x08ADCA38u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-20736)));
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 434u, 0x0882BA08u>(ctx, &aot_mem) && ctx.pc == 0x08ADCA38u) goto L_08ADCA38;
    return;
L_08ADCA38:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1424)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCA50;
      }
      goto L_08ADCA48;
    }
L_08ADCA48:
    ctx.gpr[31] = (0x08ADCA50u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADCC34;
L_08ADCA50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB68;
      }
      goto L_08ADCA58;
    }
L_08ADCA58:
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[6] = (0u | 23u);
      if (branch_taken) {
          goto L_08ADCA84;
      }
      goto L_08ADCA64;
    }
L_08ADCA64:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 26u);
      if (branch_taken) {
          goto L_08ADCA84;
      }
      goto L_08ADCA6C;
    }
L_08ADCA6C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 27u);
      if (branch_taken) {
          goto L_08ADCA84;
      }
      goto L_08ADCA74;
    }
L_08ADCA74:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 24u);
      if (branch_taken) {
          goto L_08ADCA84;
      }
      goto L_08ADCA7C;
    }
L_08ADCA7C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ADCB60;
      }
      goto L_08ADCA84;
    }
L_08ADCA84:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB60;
      }
      goto L_08ADCA90;
    }
L_08ADCA90:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADCAB8;
      }
      goto L_08ADCA98;
    }
L_08ADCA98:
    ctx.gpr[19] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCAB0;
      }
      goto L_08ADCAA8;
    }
L_08ADCAA8:
    ctx.gpr[31] = (0x08ADCAB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADCAB0u) goto L_08ADCAB0;
    return;
L_08ADCAB0:
    ctx.gpr[31] = (0x08ADCAB8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 292u, 0x08A092E8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCAB8u) goto L_08ADCAB8;
    return;
L_08ADCAB8:
    ctx.gpr[31] = (0x08ADCAC0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCAC0u) goto L_08ADCAC0;
    return;
L_08ADCAC0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADCAE0;
      }
      goto L_08ADCAD0;
    }
L_08ADCAD0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADCAE4;
      }
      goto L_08ADCADC;
    }
L_08ADCADC:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADCAE0;
L_08ADCAE0:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADCAE4;
L_08ADCAE4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB04;
      }
      goto L_08ADCAEC;
    }
L_08ADCAEC:
    ctx.gpr[31] = (0x08ADCAF4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCAF4u) goto L_08ADCAF4;
    return;
L_08ADCAF4:
    ctx.gpr[31] = (0x08ADCAFCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 773u, 0x08A97190u>(ctx, &aot_mem) && ctx.pc == 0x08ADCAFCu) goto L_08ADCAFC;
    return;
L_08ADCAFC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB68;
      }
      goto L_08ADCB04;
    }
L_08ADCB04:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1380), ctx.gpr[17]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572)));
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADCB30;
      }
      goto L_08ADCB20;
    }
L_08ADCB20:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADCB2Cu);
    ctx.gpr[5] = (0u | 7u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 442u, 0x08AD9D44u>(ctx, &aot_mem) && ctx.pc == 0x08ADCB2Cu) goto L_08ADCB2C;
    return;
L_08ADCB2C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    goto L_08ADCB30;
L_08ADCB30:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08ADCB40u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADCB40u) goto L_08ADCB40;
    return;
L_08ADCB40:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1420), 0u);
    ctx.gpr[5] = (0u | 197u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADCB58u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADCB58u) goto L_08ADCB58;
    return;
L_08ADCB58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCB68;
      }
      goto L_08ADCB60;
    }
L_08ADCB60:
    ctx.gpr[31] = (0x08ADCB68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08ADCC34;
L_08ADCB68:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-29028)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCBCC;
      }
      goto L_08ADCB78;
    }
L_08ADCB78:
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCBCC;
      }
      goto L_08ADCB8C;
    }
L_08ADCB8C:
    ctx.gpr[31] = (0x08ADCB94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 540u, 0x08A96588u>(ctx, &aot_mem) && ctx.pc == 0x08ADCB94u) goto L_08ADCB94;
    return;
L_08ADCB94:
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29028), 0u);
      if (branch_taken) {
          goto L_08ADCBCC;
      }
      goto L_08ADCBA0;
    }
L_08ADCBA0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADCBACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 408u, 0x08AD9B50u>(ctx, &aot_mem) && ctx.pc == 0x08ADCBACu) goto L_08ADCBAC;
    return;
L_08ADCBAC:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(1130), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28700), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1384), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29020), 0u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(307), static_cast<std::uint8_t>(0u));
    goto L_08ADCBCC;
L_08ADCBCC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(308)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCBF0;
      }
      goto L_08ADCBD8;
    }
L_08ADCBD8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(311)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCBF0;
      }
      goto L_08ADCBE4;
    }
L_08ADCBE4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08ADCBF0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 94u, 0x088646F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCBF0u) goto L_08ADCBF0;
    return;
L_08ADCBF0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(412)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(416)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(420)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(428)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(480));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADCC34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[6] = (0u | 12u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADCC94;
      }
      goto L_08ADCC6C;
    }
L_08ADCC6C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25659)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCC8C;
      }
      goto L_08ADCC7C;
    }
L_08ADCC7C:
    ctx.gpr[31] = (0x08ADCC84u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 297u, 0x08AD9640u>(ctx, &aot_mem) && ctx.pc == 0x08ADCC84u) goto L_08ADCC84;
    return;
L_08ADCC84:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25659), static_cast<std::uint8_t>(0u));
    goto L_08ADCC8C;
L_08ADCC8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADE86C;
      }
      goto L_08ADCC94;
    }
L_08ADCC94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADCD00;
      }
      goto L_08ADCCA4;
    }
L_08ADCCA4:
    ctx.gpr[31] = (0x08ADCCACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCCACu) goto L_08ADCCAC;
    return;
L_08ADCCAC:
    ctx.gpr[31] = (0x08ADCCB4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 773u, 0x08A97190u>(ctx, &aot_mem) && ctx.pc == 0x08ADCCB4u) goto L_08ADCCB4;
    return;
L_08ADCCB4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCCF8;
      }
      goto L_08ADCCBC;
    }
L_08ADCCBC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(321)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCCF8;
      }
      goto L_08ADCCC8;
    }
L_08ADCCC8:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[18] = (0u | 10u);
    ctx.gpr[31] = (0x08ADCCE0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCCE0u) goto L_08ADCCE0;
    return;
L_08ADCCE0:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(147), static_cast<std::uint8_t>(ctx.gpr[18]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADCCF0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 442u, 0x08AD9D44u>(ctx, &aot_mem) && ctx.pc == 0x08ADCCF0u) goto L_08ADCCF0;
    return;
L_08ADCCF0:
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-28551), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08ADCCF8;
L_08ADCCF8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADCD00;
L_08ADCD00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADCD5C;
      }
      goto L_08ADCD10;
    }
L_08ADCD10:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADCD5C;
      }
      goto L_08ADCD20;
    }
L_08ADCD20:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADCD2Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 442u, 0x08AD9D44u>(ctx, &aot_mem) && ctx.pc == 0x08ADCD2Cu) goto L_08ADCD2C;
    return;
L_08ADCD2C:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-6032), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4640));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28536), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28551), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADCD5C;
L_08ADCD5C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29020)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCDA4;
      }
      goto L_08ADCD6C;
    }
L_08ADCD6C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-29016)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCD9C;
      }
      goto L_08ADCD7C;
    }
L_08ADCD7C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(321)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08ADCDAC;
      }
      goto L_08ADCD94;
    }
L_08ADCD94:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCD9C;
    }
L_08ADCD9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADE86C;
      }
      goto L_08ADCDA4;
    }
L_08ADCDA4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADE86C;
      }
      goto L_08ADCDAC;
    }
L_08ADCDAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCDBC;
    }
L_08ADCDBC:
    ctx.gpr[31] = (0x08ADCDC4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCDC4u) goto L_08ADCDC4;
    return;
L_08ADCDC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCDD8;
    }
L_08ADCDD8:
    ctx.gpr[31] = (0x08ADCDE0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCDE0u) goto L_08ADCDE0;
    return;
L_08ADCDE0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCDF4;
    }
L_08ADCDF4:
    ctx.gpr[31] = (0x08ADCDFCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCDFCu) goto L_08ADCDFC;
    return;
L_08ADCDFC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCE10;
    }
L_08ADCE10:
    ctx.gpr[31] = (0x08ADCE18u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE18u) goto L_08ADCE18;
    return;
L_08ADCE18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCE2C;
    }
L_08ADCE2C:
    ctx.gpr[31] = (0x08ADCE34u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE34u) goto L_08ADCE34;
    return;
L_08ADCE34:
    ctx.gpr[31] = (0x08ADCE3Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 659u, 0x08A96D10u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE3Cu) goto L_08ADCE3C;
    return;
L_08ADCE3C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < -4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCE48;
    }
L_08ADCE48:
    ctx.gpr[31] = (0x08ADCE50u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE50u) goto L_08ADCE50;
    return;
L_08ADCE50:
    ctx.gpr[31] = (0x08ADCE58u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 659u, 0x08A96D10u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE58u) goto L_08ADCE58;
    return;
L_08ADCE58:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCE64;
    }
L_08ADCE64:
    ctx.gpr[31] = (0x08ADCE6Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE6Cu) goto L_08ADCE6C;
    return;
L_08ADCE6C:
    ctx.gpr[31] = (0x08ADCE74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 663u, 0x08A96D54u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE74u) goto L_08ADCE74;
    return;
L_08ADCE74:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < -4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCE80;
    }
L_08ADCE80:
    ctx.gpr[31] = (0x08ADCE88u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE88u) goto L_08ADCE88;
    return;
L_08ADCE88:
    ctx.gpr[31] = (0x08ADCE90u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 663u, 0x08A96D54u>(ctx, &aot_mem) && ctx.pc == 0x08ADCE90u) goto L_08ADCE90;
    return;
L_08ADCE90:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 5 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCEA4;
      }
      goto L_08ADCE9C;
    }
L_08ADCE9C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(321), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADCEA4;
L_08ADCEA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADCEC0;
      }
      goto L_08ADCEB4;
    }
L_08ADCEB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCF00;
      }
      goto L_08ADCEC0;
    }
L_08ADCEC0:
    ctx.gpr[31] = (0x08ADCEC8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCEC8u) goto L_08ADCEC8;
    return;
L_08ADCEC8:
    ctx.gpr[31] = (0x08ADCED0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 773u, 0x08A97190u>(ctx, &aot_mem) && ctx.pc == 0x08ADCED0u) goto L_08ADCED0;
    return;
L_08ADCED0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCF00;
      }
      goto L_08ADCED8;
    }
L_08ADCED8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(321)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCF00;
      }
      goto L_08ADCEE4;
    }
L_08ADCEE4:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[22] = (0u | 10u);
    ctx.gpr[31] = (0x08ADCEFCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCEFCu) goto L_08ADCEFC;
    return;
L_08ADCEFC:
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(147), static_cast<std::uint8_t>(ctx.gpr[22]));
    goto L_08ADCF00;
L_08ADCF00:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD3C0;
      }
      goto L_08ADCF0C;
    }
L_08ADCF0C:
    ctx.gpr[31] = (0x08ADCF14u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCF14u) goto L_08ADCF14;
    return;
L_08ADCF14:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADCF34;
      }
      goto L_08ADCF24;
    }
L_08ADCF24:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADCF38;
      }
      goto L_08ADCF30;
    }
L_08ADCF30:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADCF34;
L_08ADCF34:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADCF38;
L_08ADCF38:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08ADD000;
    }
    goto L_08ADCF40;
L_08ADCF40:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 195u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADCF54u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADCF54u) goto L_08ADCF54;
    return;
L_08ADCF54:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADCFC0;
      }
      goto L_08ADCF6C;
    }
L_08ADCF6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADCF84;
      }
      goto L_08ADCF78;
    }
L_08ADCF78:
    ctx.gpr[31] = (0x08ADCF80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADCF80u) goto L_08ADCF80;
    return;
L_08ADCF80:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADCF84;
L_08ADCF84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADCF9C;
      }
      goto L_08ADCF90;
    }
L_08ADCF90:
    ctx.gpr[31] = (0x08ADCF98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADCF98u) goto L_08ADCF98;
    return;
L_08ADCF98:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADCF9C;
L_08ADCF9C:
    ctx.gpr[31] = (0x08ADCFA4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20740)));
    if (rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 292u, 0x08A092E8u>(ctx, &aot_mem) && ctx.pc == 0x08ADCFA4u) goto L_08ADCFA4;
    return;
L_08ADCFA4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCFBC;
      }
      goto L_08ADCFAC;
    }
L_08ADCFAC:
    ctx.gpr[31] = (0x08ADCFB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 313u, 0x08935904u>(ctx, &aot_mem) && ctx.pc == 0x08ADCFB4u) goto L_08ADCFB4;
    return;
L_08ADCFB4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADCFC0;
      }
      goto L_08ADCFBC;
    }
L_08ADCFBC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    goto L_08ADCFC0;
L_08ADCFC0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
    ctx.gpr[31] = (0x08ADCFCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADCFCCu) goto L_08ADCFCC;
    return;
L_08ADCFCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 4u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08ADD000;
    }
    goto L_08ADCFDC;
L_08ADCFDC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[31] = (0x08ADCFFCu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 145u, 0x08864A64u>(ctx, &aot_mem) && ctx.pc == 0x08ADCFFCu) goto L_08ADCFFC;
    return;
L_08ADCFFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08ADD000;
L_08ADD000:
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28692));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-24));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572)));
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADD0B0;
      }
      goto L_08ADD060;
    }
L_08ADD060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28476));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-24));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    goto L_08ADD0B0;
L_08ADD0B0:
    ctx.gpr[31] = (0x08ADD0B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 305u, 0x08AD96ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADD0B8u) goto L_08ADD0B8;
    return;
L_08ADD0B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD104;
      }
      goto L_08ADD0C0;
    }
L_08ADD0C0:
    ctx.gpr[31] = (0x08ADD0C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD0C8u) goto L_08ADD0C8;
    return;
L_08ADD0C8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD104;
      }
      goto L_08ADD0D4;
    }
L_08ADD0D4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD0E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD0E8u) goto L_08ADD0E8;
    return;
L_08ADD0E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD104;
      }
      goto L_08ADD0F8;
    }
L_08ADD0F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[22] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ADD104;
L_08ADD104:
    ctx.gpr[31] = (0x08ADD10Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 316u, 0x08AD9710u>(ctx, &aot_mem) && ctx.pc == 0x08ADD10Cu) goto L_08ADD10C;
    return;
L_08ADD10C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD158;
      }
      goto L_08ADD114;
    }
L_08ADD114:
    ctx.gpr[31] = (0x08ADD11Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD11Cu) goto L_08ADD11C;
    return;
L_08ADD11C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD158;
      }
      goto L_08ADD128;
    }
L_08ADD128:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD13Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD13Cu) goto L_08ADD13C;
    return;
L_08ADD13C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD158;
      }
      goto L_08ADD14C;
    }
L_08ADD14C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[22] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ADD158;
L_08ADD158:
    ctx.gpr[31] = (0x08ADD160u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 327u, 0x08AD9774u>(ctx, &aot_mem) && ctx.pc == 0x08ADD160u) goto L_08ADD160;
    return;
L_08ADD160:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD1AC;
      }
      goto L_08ADD168;
    }
L_08ADD168:
    ctx.gpr[31] = (0x08ADD170u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD170u) goto L_08ADD170;
    return;
L_08ADD170:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD1AC;
      }
      goto L_08ADD17C;
    }
L_08ADD17C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD190u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD190u) goto L_08ADD190;
    return;
L_08ADD190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD1AC;
      }
      goto L_08ADD1A0;
    }
L_08ADD1A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ADD1AC;
L_08ADD1AC:
    ctx.gpr[31] = (0x08ADD1B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 353u, 0x08AD985Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD1B4u) goto L_08ADD1B4;
    return;
L_08ADD1B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD200;
      }
      goto L_08ADD1BC;
    }
L_08ADD1BC:
    ctx.gpr[31] = (0x08ADD1C4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD1C4u) goto L_08ADD1C4;
    return;
L_08ADD1C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD200;
      }
      goto L_08ADD1D0;
    }
L_08ADD1D0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD1E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD1E4u) goto L_08ADD1E4;
    return;
L_08ADD1E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD200;
      }
      goto L_08ADD1F4;
    }
L_08ADD1F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[22] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08ADD200;
L_08ADD200:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD3B8;
      }
      goto L_08ADD208;
    }
L_08ADD208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD3B8;
      }
      goto L_08ADD218;
    }
L_08ADD218:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD24C;
      }
      goto L_08ADD228;
    }
L_08ADD228:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADD244;
      }
      goto L_08ADD238;
    }
L_08ADD238:
    ctx.gpr[31] = (0x08ADD240u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADD240u) goto L_08ADD240;
    return;
L_08ADD240:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADD244;
L_08ADD244:
    ctx.gpr[31] = (0x08ADD24Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 479u, 0x0882BC80u>(ctx, &aot_mem) && ctx.pc == 0x08ADD24Cu) goto L_08ADD24C;
    return;
L_08ADD24C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1420), 0u);
    ctx.gpr[31] = (0x08ADD258u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 492u, 0x08ADA054u>(ctx, &aot_mem) && ctx.pc == 0x08ADD258u) goto L_08ADD258;
    return;
L_08ADD258:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572)));
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADD2F4;
      }
      goto L_08ADD26C;
    }
L_08ADD26C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD280;
    }
L_08ADD280:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7928)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD298:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2A4;
    }
L_08ADD2A4:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2B0;
    }
L_08ADD2B0:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2BC;
    }
L_08ADD2BC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), 0u);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2C4;
    }
L_08ADD2C4:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2D0;
    }
L_08ADD2D0:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2DC;
    }
L_08ADD2DC:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2E8;
    }
L_08ADD2E8:
    ctx.gpr[4] = (0u | 14u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD2F4;
    }
L_08ADD2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD308;
    }
L_08ADD308:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7896)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD320:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD32C;
    }
L_08ADD32C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD338;
    }
L_08ADD338:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD344;
    }
L_08ADD344:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), 0u);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD34C;
    }
L_08ADD34C:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD358;
    }
L_08ADD358:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD364;
    }
L_08ADD364:
    ctx.gpr[4] = (0u | 14u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADD378;
      }
      goto L_08ADD370;
    }
L_08ADD370:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    goto L_08ADD378;
L_08ADD378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD3B8;
      }
      goto L_08ADD388;
    }
L_08ADD388:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADD3A4;
      }
      goto L_08ADD398;
    }
L_08ADD398:
    ctx.gpr[31] = (0x08ADD3A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADD3A0u) goto L_08ADD3A0;
    return;
L_08ADD3A0:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADD3A4;
L_08ADD3A4:
    ctx.gpr[31] = (0x08ADD3ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 424u, 0x0882B958u>(ctx, &aot_mem) && ctx.pc == 0x08ADD3ACu) goto L_08ADD3AC;
    return;
L_08ADD3AC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD3B8;
      }
      goto L_08ADD3B4;
    }
L_08ADD3B4:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    goto L_08ADD3B8;
L_08ADD3B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDC20;
      }
      goto L_08ADD3C0;
    }
L_08ADD3C0:
    ctx.gpr[31] = (0x08ADD3C8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD3C8u) goto L_08ADD3C8;
    return;
L_08ADD3C8:
    ctx.gpr[31] = (0x08ADD3D0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 713u, 0x08A96F3Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADD3D0u) goto L_08ADD3D0;
    return;
L_08ADD3D0:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1388)));
        goto L_08ADD3F4;
    }
    goto L_08ADD3D8;
L_08ADD3D8:
    ctx.gpr[31] = (0x08ADD3E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD3E0u) goto L_08ADD3E0;
    return;
L_08ADD3E0:
    ctx.gpr[31] = (0x08ADD3E8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 733u, 0x08A96FF4u>(ctx, &aot_mem) && ctx.pc == 0x08ADD3E8u) goto L_08ADD3E8;
    return;
L_08ADD3E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD490;
      }
      goto L_08ADD3F0;
    }
L_08ADD3F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1388)));
    goto L_08ADD3F4;
L_08ADD3F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD490;
      }
      goto L_08ADD3FC;
    }
L_08ADD3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 14 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 15u);
      if (branch_taken) {
          goto L_08ADD458;
      }
      goto L_08ADD444;
    }
L_08ADD444:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD490;
      }
      goto L_08ADD450;
    }
L_08ADD450:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD47C;
      }
      goto L_08ADD458;
    }
L_08ADD458:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD490;
      }
      goto L_08ADD460;
    }
L_08ADD460:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 199u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD474u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD474u) goto L_08ADD474;
    return;
L_08ADD474:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD490;
      }
      goto L_08ADD47C;
    }
L_08ADD47C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD490u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD490u) goto L_08ADD490;
    return;
L_08ADD490:
    ctx.gpr[31] = (0x08ADD498u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD498u) goto L_08ADD498;
    return;
L_08ADD498:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADD4B8;
      }
      goto L_08ADD4A8;
    }
L_08ADD4A8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADD4BC;
      }
      goto L_08ADD4B4;
    }
L_08ADD4B4:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADD4B8;
L_08ADD4B8:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADD4BC;
L_08ADD4BC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD4C4;
    }
L_08ADD4C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD4D4;
    }
L_08ADD4D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD688;
      }
      goto L_08ADD4E4;
    }
L_08ADD4E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD688;
      }
      goto L_08ADD4F4;
    }
L_08ADD4F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(42) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_08ADD5E4;
      }
      goto L_08ADD540;
    }
L_08ADD540:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7864)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD558:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD560;
    }
L_08ADD560:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD568;
    }
L_08ADD568:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 195u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD57Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD57Cu) goto L_08ADD57C;
    return;
L_08ADD57C:
    ctx.gpr[31] = (0x08ADD584u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 501u, 0x08ADA0DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD584u) goto L_08ADD584;
    return;
L_08ADD584:
    ctx.gpr[31] = (0x08ADD58Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD58Cu) goto L_08ADD58C;
    return;
L_08ADD58C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD594;
    }
L_08ADD594:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD5B8;
      }
      goto L_08ADD5A4;
    }
L_08ADD5A4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 195u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD5B8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD5B8u) goto L_08ADD5B8;
    return;
L_08ADD5B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD5C0;
    }
L_08ADD5C0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 197u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD5D4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD5D4u) goto L_08ADD5D4;
    return;
L_08ADD5D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD5DC;
    }
L_08ADD5DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD5E4;
    }
L_08ADD5E4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1388)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[5] << 5u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[8] = (ctx.gpr[6] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[7] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 28u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD654;
      }
      goto L_08ADD638;
    }
L_08ADD638:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD64Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD64Cu) goto L_08ADD64C;
    return;
L_08ADD64C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD668;
      }
      goto L_08ADD654;
    }
L_08ADD654:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 195u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD668u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD668u) goto L_08ADD668;
    return;
L_08ADD668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD680;
      }
      goto L_08ADD678;
    }
L_08ADD678:
    ctx.gpr[31] = (0x08ADD680u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD680u) goto L_08ADD680;
    return;
L_08ADD680:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD688;
    }
L_08ADD688:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD6A8;
      }
      goto L_08ADD698;
    }
L_08ADD698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD6A8;
    }
L_08ADD6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADD758;
      }
      goto L_08ADD6B4;
    }
L_08ADD6B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (2269u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20192));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD730;
      }
      goto L_08ADD714;
    }
L_08ADD714:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 198u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD728u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD728u) goto L_08ADD728;
    return;
L_08ADD728:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD750;
      }
      goto L_08ADD730;
    }
L_08ADD730:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD744u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD744u) goto L_08ADD744;
    return;
L_08ADD744:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08ADD750u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD750u) goto L_08ADD750;
    return;
L_08ADD750:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD758;
    }
L_08ADD758:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD810;
      }
      goto L_08ADD764;
    }
L_08ADD764:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 29u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD7F4;
      }
      goto L_08ADD7AC;
    }
L_08ADD7AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 30u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD810;
      }
      goto L_08ADD7F4;
    }
L_08ADD7F4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 198u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD808u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD808u) goto L_08ADD808;
    return;
L_08ADD808:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD810;
    }
L_08ADD810:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD824u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD824u) goto L_08ADD824;
    return;
L_08ADD824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADD83C;
      }
      goto L_08ADD834;
    }
L_08ADD834:
    ctx.gpr[31] = (0x08ADD83Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD83Cu) goto L_08ADD83C;
    return;
L_08ADD83C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1388)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD870;
      }
      goto L_08ADD848;
    }
L_08ADD848:
    ctx.gpr[31] = (0x08ADD850u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 316u, 0x08AD9710u>(ctx, &aot_mem) && ctx.pc == 0x08ADD850u) goto L_08ADD850;
    return;
L_08ADD850:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD85C;
      }
      goto L_08ADD858;
    }
L_08ADD858:
    ctx.gpr[20] = (0u | 1u);
    goto L_08ADD85C;
L_08ADD85C:
    ctx.gpr[31] = (0x08ADD864u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 305u, 0x08AD96ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADD864u) goto L_08ADD864;
    return;
L_08ADD864:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD870;
      }
      goto L_08ADD86C;
    }
L_08ADD86C:
    ctx.gpr[19] = (0u | 1u);
    goto L_08ADD870;
L_08ADD870:
    ctx.gpr[31] = (0x08ADD878u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD878u) goto L_08ADD878;
    return;
L_08ADD878:
    ctx.gpr[31] = (0x08ADD880u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 773u, 0x08A97190u>(ctx, &aot_mem) && ctx.pc == 0x08ADD880u) goto L_08ADD880;
    return;
L_08ADD880:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD99C;
      }
      goto L_08ADD888;
    }
L_08ADD888:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD99C;
      }
      goto L_08ADD898;
    }
L_08ADD898:
    ctx.gpr[31] = (0x08ADD8A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 121u, 0x088B0A44u>(ctx, &aot_mem) && ctx.pc == 0x08ADD8A0u) goto L_08ADD8A0;
    return;
L_08ADD8A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD904;
      }
      goto L_08ADD8B0;
    }
L_08ADD8B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADD904;
      }
      goto L_08ADD8BC;
    }
L_08ADD8BC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 197u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD8D0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD8D0u) goto L_08ADD8D0;
    return;
L_08ADD8D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD8E8;
      }
      goto L_08ADD8E0;
    }
L_08ADD8E0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
      if (branch_taken) {
          goto L_08ADD8F0;
      }
      goto L_08ADD8E8;
    }
L_08ADD8E8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
    goto L_08ADD8F0;
L_08ADD8F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08ADD8FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD8FCu) goto L_08ADD8FC;
    return;
L_08ADD8FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD99C;
      }
      goto L_08ADD904;
    }
L_08ADD904:
    ctx.gpr[5] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08ADD934u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD934u) goto L_08ADD934;
    return;
L_08ADD934:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1420), 0u);
    ctx.gpr[5] = (0u | 197u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD94Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADD94Cu) goto L_08ADD94C;
    return;
L_08ADD94C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(15) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD97C;
      }
      goto L_08ADD95C;
    }
L_08ADD95C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7696)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADD974:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADD980;
      }
      goto L_08ADD97C;
    }
L_08ADD97C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    goto L_08ADD980;
L_08ADD980:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADD99C;
      }
      goto L_08ADD990;
    }
L_08ADD990:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08ADD99Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 147u, 0x08864A90u>(ctx, &aot_mem) && ctx.pc == 0x08ADD99Cu) goto L_08ADD99C;
    return;
L_08ADD99C:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08ADD9ACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADD9ACu) goto L_08ADD9AC;
    return;
L_08ADD9AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA68;
      }
      goto L_08ADD9C0;
    }
L_08ADD9C0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25556)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(151) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA60;
      }
      goto L_08ADD9E0;
    }
L_08ADD9E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADDA50;
      }
      goto L_08ADDA28;
    }
L_08ADDA28:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 18 ? 1u : 0u);
        goto L_08ADDA44;
    }
    goto L_08ADDA30;
L_08ADDA30:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA4C;
      }
      goto L_08ADDA3C;
    }
L_08ADDA3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA50;
      }
      goto L_08ADDA44;
    }
L_08ADDA44:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDA50;
      }
      goto L_08ADDA4C;
    }
L_08ADDA4C:
    ctx.gpr[23] = (0u | 1u);
    goto L_08ADDA50;
L_08ADDA50:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25556), ctx.gpr[4]);
    goto L_08ADDA60;
L_08ADDA60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB24;
      }
      goto L_08ADDA68;
    }
L_08ADDA68:
    ctx.gpr[31] = (0x08ADDA70u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADDA70u) goto L_08ADDA70;
    return;
L_08ADDA70:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB24;
      }
      goto L_08ADDA84;
    }
L_08ADDA84:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25552)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(151) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB24;
      }
      goto L_08ADDAA4;
    }
L_08ADDAA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADDB14;
      }
      goto L_08ADDAEC;
    }
L_08ADDAEC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 18 ? 1u : 0u);
        goto L_08ADDB08;
    }
    goto L_08ADDAF4;
L_08ADDAF4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB10;
      }
      goto L_08ADDB00;
    }
L_08ADDB00:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB14;
      }
      goto L_08ADDB08;
    }
L_08ADDB08:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB14;
      }
      goto L_08ADDB10;
    }
L_08ADDB10:
    ctx.gpr[22] = (0u | 1u);
    goto L_08ADDB14;
L_08ADDB14:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25552), ctx.gpr[4]);
    goto L_08ADDB24;
L_08ADDB24:
    ctx.gpr[31] = (0x08ADDB2Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 353u, 0x08AD985Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADDB2Cu) goto L_08ADDB2C;
    return;
L_08ADDB2C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB38;
      }
      goto L_08ADDB34;
    }
L_08ADDB34:
    ctx.gpr[22] = (0u | 1u);
    goto L_08ADDB38;
L_08ADDB38:
    ctx.gpr[31] = (0x08ADDB40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 327u, 0x08AD9774u>(ctx, &aot_mem) && ctx.pc == 0x08ADDB40u) goto L_08ADDB40;
    return;
L_08ADDB40:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB4C;
      }
      goto L_08ADDB48;
    }
L_08ADDB48:
    ctx.gpr[23] = (0u | 1u);
    goto L_08ADDB4C;
L_08ADDB4C:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB58;
      }
      goto L_08ADDB54;
    }
L_08ADDB54:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    goto L_08ADDB58;
L_08ADDB58:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDB64;
      }
      goto L_08ADDB60;
    }
L_08ADDB60:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    goto L_08ADDB64;
L_08ADDB64:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDC20;
      }
      goto L_08ADDB6C;
    }
L_08ADDB6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDC20;
      }
      goto L_08ADDB7C;
    }
L_08ADDB7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADDC04;
      }
      goto L_08ADDBC4;
    }
L_08ADDBC4:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 18 ? 1u : 0u);
        goto L_08ADDBE0;
    }
    goto L_08ADDBCC;
L_08ADDBCC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDBE8;
      }
      goto L_08ADDBD8;
    }
L_08ADDBD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDC04;
      }
      goto L_08ADDBE0;
    }
L_08ADDBE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDC04;
      }
      goto L_08ADDBE8;
    }
L_08ADDBE8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 169u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADDBFCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDBFCu) goto L_08ADDBFC;
    return;
L_08ADDBFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDC20;
      }
      goto L_08ADDC04;
    }
L_08ADDC04:
    ctx.gpr[31] = (0x08ADDC0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDC0Cu) goto L_08ADDC0C;
    return;
L_08ADDC0C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADDC20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDC20u) goto L_08ADDC20;
    return;
L_08ADDC20:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
      if (branch_taken) {
          goto L_08ADDDB8;
      }
      goto L_08ADDC2C;
    }
L_08ADDC2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDC50;
      }
      goto L_08ADDC3C;
    }
L_08ADDC3C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADDC50u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDC50u) goto L_08ADDC50;
    return;
L_08ADDC50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDCC4;
      }
      goto L_08ADDC64;
    }
L_08ADDC64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (0u | 15u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDCB8;
      }
      goto L_08ADDC74;
    }
L_08ADDC74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDDA4;
      }
      goto L_08ADDCB8;
    }
L_08ADDCB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDDA4;
      }
      goto L_08ADDCC4;
    }
L_08ADDCC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (0u | 15u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
        goto L_08ADDD64;
    }
    goto L_08ADDCD4;
L_08ADDCD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
        goto L_08ADDD64;
    }
    goto L_08ADDD18;
L_08ADDD18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 24u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDDA4;
      }
      goto L_08ADDD60;
    }
L_08ADDD60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    goto L_08ADDD64;
L_08ADDD64:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDD9C;
      }
      goto L_08ADDD94;
    }
L_08ADDD94:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
      if (branch_taken) {
          goto L_08ADDDA4;
      }
      goto L_08ADDD9C;
    }
L_08ADDD9C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
    goto L_08ADDDA4;
L_08ADDDA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADDDB8;
      }
      goto L_08ADDDB0;
    }
L_08ADDDB0:
    ctx.gpr[31] = (0x08ADDDB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDDB8u) goto L_08ADDDB8;
    return;
L_08ADDDB8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDFCC;
      }
      goto L_08ADDDC0;
    }
L_08ADDDC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 7u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
        goto L_08ADDDE8;
    }
    goto L_08ADDDD0;
L_08ADDDD0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADDDE4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDDE4u) goto L_08ADDDE4;
    return;
L_08ADDDE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    goto L_08ADDDE8;
L_08ADDDE8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDE20;
      }
      goto L_08ADDE18;
    }
L_08ADDE18:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADDE24;
      }
      goto L_08ADDE20;
    }
L_08ADDE20:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADDE24;
L_08ADDE24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ADDEB8;
      }
      goto L_08ADDE34;
    }
L_08ADDE34:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDE54;
      }
      goto L_08ADDE44;
    }
L_08ADDE44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDE54;
    }
L_08ADDE54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDE64;
    }
L_08ADDE64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(26))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDEA8;
    }
L_08ADDEA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDE54;
      }
      goto L_08ADDEB8;
    }
L_08ADDEB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADDEE4;
      }
      goto L_08ADDEC4;
    }
L_08ADDEC4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDEE4;
      }
      goto L_08ADDED4;
    }
L_08ADDED4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDEE4;
    }
L_08ADDEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08ADDF00;
      }
      goto L_08ADDEF0;
    }
L_08ADDEF0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(7));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDF00;
    }
L_08ADDF00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDF10;
    }
L_08ADDF10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(26))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDF54;
    }
L_08ADDF54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(26))))));
    ctx.gpr[5] = (0u | 24u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDF9C;
    }
L_08ADDF9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADDFB8;
      }
      goto L_08ADDFA8;
    }
L_08ADDFA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADDF00;
      }
      goto L_08ADDFB8;
    }
L_08ADDFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADDFCC;
      }
      goto L_08ADDFC4;
    }
L_08ADDFC4:
    ctx.gpr[31] = (0x08ADDFCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADDFCCu) goto L_08ADDFCC;
    return;
L_08ADDFCC:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADDFD4;
    }
L_08ADDFD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[5] = (0u | 9u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
        goto L_08ADE038;
    }
    goto L_08ADE01C;
L_08ADE01C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(311)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
        goto L_08ADE038;
    }
    goto L_08ADE028;
L_08ADE028:
    ctx.gpr[31] = (0x08ADE030u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 275u, 0x08AD94ACu>(ctx, &aot_mem) && ctx.pc == 0x08ADE030u) goto L_08ADE030;
    return;
L_08ADE030:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE038;
    }
L_08ADE038:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(41) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2));
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE080;
    }
L_08ADE080:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7632)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADE098:
    ctx.gpr[5] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(312), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1388), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08ADE0CCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE0CCu) goto L_08ADE0CC;
    return;
L_08ADE0CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1420), 0u);
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE0D4;
    }
L_08ADE0D4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[31] = (0x08ADE0E4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 94u, 0x088646F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE0E4u) goto L_08ADE0E4;
    return;
L_08ADE0E4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[31] = (0x08ADE104u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 266u, 0x089C11D8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE104u) goto L_08ADE104;
    return;
L_08ADE104:
    ctx.gpr[31] = (0x08ADE10Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 877u, 0x08AD3820u>(ctx, &aot_mem) && ctx.pc == 0x08ADE10Cu) goto L_08ADE10C;
    return;
L_08ADE10C:
    ctx.gpr[31] = (0x08ADE114u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 878u, 0x08AD3828u>(ctx, &aot_mem) && ctx.pc == 0x08ADE114u) goto L_08ADE114;
    return;
L_08ADE114:
    ctx.gpr[31] = (0x08ADE11Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 77u, 0x08A54684u>(ctx, &aot_mem) && ctx.pc == 0x08ADE11Cu) goto L_08ADE11C;
    return;
L_08ADE11C:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4640));
    ctx.gpr[31] = (0x08ADE130u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8512));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 451u, 0x08AD9DECu>(ctx, &aot_mem) && ctx.pc == 0x08ADE130u) goto L_08ADE130;
    return;
L_08ADE130:
    ctx.gpr[31] = (0x08ADE138u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0146_entry, 146u, 216u, 0x08A4CE28u>(ctx, &aot_mem) && ctx.pc == 0x08ADE138u) goto L_08ADE138;
    return;
L_08ADE138:
    ctx.gpr[31] = (0x08ADE140u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 194u, 0x08A54EFCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE140u) goto L_08ADE140;
    return;
L_08ADE140:
    ctx.gpr[31] = (0x08ADE148u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 333u, 0x089C16A4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE148u) goto L_08ADE148;
    return;
L_08ADE148:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-25600)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25600), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[31] = (0x08ADE164u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 187u, 0x08864D38u>(ctx, &aot_mem) && ctx.pc == 0x08ADE164u) goto L_08ADE164;
    return;
L_08ADE164:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE174u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1396), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE174u) goto L_08ADE174;
    return;
L_08ADE174:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    ctx.gpr[31] = (0x08ADE188u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 492u, 0x08ADA054u>(ctx, &aot_mem) && ctx.pc == 0x08ADE188u) goto L_08ADE188;
    return;
L_08ADE188:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE194;
    }
L_08ADE194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADE220;
      }
      goto L_08ADE1A4;
    }
L_08ADE1A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE218;
      }
      goto L_08ADE1EC;
    }
L_08ADE1EC:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4640));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28536), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (2229u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28551), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADE220;
      }
      goto L_08ADE218;
    }
L_08ADE218:
    ctx.gpr[31] = (0x08ADE220u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 121u, 0x088B0A44u>(ctx, &aot_mem) && ctx.pc == 0x08ADE220u) goto L_08ADE220;
    return;
L_08ADE220:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE3AC;
      }
      goto L_08ADE228;
    }
L_08ADE228:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[31] = (0x08ADE270u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8504));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 422u, 0x08AED798u>(ctx, &aot_mem) && ctx.pc == 0x08ADE270u) goto L_08ADE270;
    return;
L_08ADE270:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE290;
      }
      goto L_08ADE278;
    }
L_08ADE278:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE288u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1396), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE288u) goto L_08ADE288;
    return;
L_08ADE288:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE390;
      }
      goto L_08ADE290;
    }
L_08ADE290:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE2A0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1396), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE2A0u) goto L_08ADE2A0;
    return;
L_08ADE2A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19))))));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADE334;
      }
      goto L_08ADE2E8;
    }
L_08ADE2E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1396)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE30C;
      }
      goto L_08ADE2F8;
    }
L_08ADE2F8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25659), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
      if (branch_taken) {
          goto L_08ADE334;
      }
      goto L_08ADE30C;
    }
L_08ADE30C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE328;
      }
      goto L_08ADE318;
    }
L_08ADE318:
    ctx.gpr[31] = (0x08ADE320u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 300u, 0x08AD9668u>(ctx, &aot_mem) && ctx.pc == 0x08ADE320u) goto L_08ADE320;
    return;
L_08ADE320:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE330;
      }
      goto L_08ADE328;
    }
L_08ADE328:
    ctx.gpr[31] = (0x08ADE330u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 303u, 0x08AD9690u>(ctx, &aot_mem) && ctx.pc == 0x08ADE330u) goto L_08ADE330;
    return;
L_08ADE330:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
    goto L_08ADE334;
L_08ADE334:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE390;
      }
      goto L_08ADE340;
    }
L_08ADE340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 9u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE368;
      }
      goto L_08ADE350;
    }
L_08ADE350:
    ctx.gpr[31] = (0x08ADE358u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 272u, 0x08AD946Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE358u) goto L_08ADE358;
    return;
L_08ADE358:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2229u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28551), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADE390;
      }
      goto L_08ADE368;
    }
L_08ADE368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE390;
      }
      goto L_08ADE378;
    }
L_08ADE378:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE390;
      }
      goto L_08ADE384;
    }
L_08ADE384:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
    ctx.gpr[31] = (0x08ADE390u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 300u, 0x08AD9668u>(ctx, &aot_mem) && ctx.pc == 0x08ADE390u) goto L_08ADE390;
    return;
L_08ADE390:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1408), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    ctx.gpr[31] = (0x08ADE3ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 492u, 0x08ADA054u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3ACu) goto L_08ADE3AC;
    return;
L_08ADE3AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE3B4;
    }
L_08ADE3B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE3C4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1396), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE3C4u) goto L_08ADE3C4;
    return;
L_08ADE3C4:
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ADE3F0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 145u, 0x08864A64u>(ctx, &aot_mem) && ctx.pc == 0x08ADE3F0u) goto L_08ADE3F0;
    return;
L_08ADE3F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), 0u);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27516)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1408), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE404;
    }
L_08ADE404:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25572), 0u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-29024), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE420u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 629u, 0x08ADA8ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADE420u) goto L_08ADE420;
    return;
L_08ADE420:
    ctx.gpr[31] = (0x08ADE428u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 671u, 0x08ADAAD4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE428u) goto L_08ADE428;
    return;
L_08ADE428:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE430;
    }
L_08ADE430:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-29024), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE450u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 629u, 0x08ADA8ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADE450u) goto L_08ADE450;
    return;
L_08ADE450:
    ctx.gpr[31] = (0x08ADE458u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 671u, 0x08ADAAD4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE458u) goto L_08ADE458;
    return;
L_08ADE458:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE460;
    }
L_08ADE460:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-29024), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE480u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 629u, 0x08ADA8ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADE480u) goto L_08ADE480;
    return;
L_08ADE480:
    ctx.gpr[31] = (0x08ADE488u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 671u, 0x08ADAAD4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE488u) goto L_08ADE488;
    return;
L_08ADE488:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE490;
    }
L_08ADE490:
    ctx.gpr[4] = (0u | 3u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-29024), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE4B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 629u, 0x08ADA8ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADE4B0u) goto L_08ADE4B0;
    return;
L_08ADE4B0:
    ctx.gpr[31] = (0x08ADE4B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 671u, 0x08ADAAD4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE4B8u) goto L_08ADE4B8;
    return;
L_08ADE4B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE4C0;
    }
L_08ADE4C0:
    ctx.gpr[4] = (0u | 4u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-29024), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADE4E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 629u, 0x08ADA8ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADE4E0u) goto L_08ADE4E0;
    return;
L_08ADE4E0:
    ctx.gpr[31] = (0x08ADE4E8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 671u, 0x08ADAAD4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE4E8u) goto L_08ADE4E8;
    return;
L_08ADE4E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE4F0;
    }
L_08ADE4F0:
    ctx.gpr[31] = (0x08ADE4F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 272u, 0x08AD946Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE4F8u) goto L_08ADE4F8;
    return;
L_08ADE4F8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-28551), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE50C;
    }
L_08ADE50C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADE86C;
      }
      goto L_08ADE514;
    }
L_08ADE514:
    ctx.gpr[31] = (0x08ADE51Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 593u, 0x08ADA6A4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE51Cu) goto L_08ADE51C;
    return;
L_08ADE51C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE610;
      }
      goto L_08ADE524;
    }
L_08ADE524:
    ctx.gpr[4] = (0u | 288u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25624), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25654), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25572)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE558;
      }
      goto L_08ADE54C;
    }
L_08ADE54C:
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25620), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ADE564;
      }
      goto L_08ADE558;
    }
L_08ADE558:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25620), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADE564;
L_08ADE564:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25652), 0u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (2227u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(22176), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-25604), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 96u);
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-25608), ctx.gpr[5]);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25599), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25600), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[18] = (0u | 2u);
    ctx.gpr[31] = (0x08ADE5ACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5ACu) goto L_08ADE5AC;
    return;
L_08ADE5AC:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(130), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[31] = (0x08ADE5B8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5B8u) goto L_08ADE5B8;
    return;
L_08ADE5B8:
    ctx.gpr[31] = (0x08ADE5C0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 609u, 0x08AD6E44u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5C0u) goto L_08ADE5C0;
    return;
L_08ADE5C0:
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(25523), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1396), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADE5E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 492u, 0x08ADA054u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5E0u) goto L_08ADE5E0;
    return;
L_08ADE5E0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADE5FC;
      }
      goto L_08ADE5F0;
    }
L_08ADE5F0:
    ctx.gpr[31] = (0x08ADE5F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08ADE5F8u) goto L_08ADE5F8;
    return;
L_08ADE5F8:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADE5FC;
L_08ADE5FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    ctx.gpr[31] = (0x08ADE608u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 38u, 0x0883822Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE608u) goto L_08ADE608;
    return;
L_08ADE608:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
    goto L_08ADE610;
L_08ADE610:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE620;
      }
      goto L_08ADE618;
    }
L_08ADE618:
    ctx.gpr[31] = (0x08ADE620u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 492u, 0x08ADA054u>(ctx, &aot_mem) && ctx.pc == 0x08ADE620u) goto L_08ADE620;
    return;
L_08ADE620:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE868;
      }
      goto L_08ADE628;
    }
L_08ADE628:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
        goto L_08ADE664;
    }
    goto L_08ADE634;
L_08ADE634:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE64C;
      }
      goto L_08ADE644;
    }
L_08ADE644:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
      if (branch_taken) {
          goto L_08ADE654;
      }
      goto L_08ADE64C;
    }
L_08ADE64C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
    goto L_08ADE654;
L_08ADE654:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08ADE660u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 672u, 0x08ADAADCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE660u) goto L_08ADE660;
    return;
L_08ADE660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    goto L_08ADE664;
L_08ADE664:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 34u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 17u);
      if (branch_taken) {
          goto L_08ADE7D0;
      }
      goto L_08ADE6A8;
    }
L_08ADE6A8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 7u);
      if (branch_taken) {
          goto L_08ADE6C0;
      }
      goto L_08ADE6B0;
    }
L_08ADE6B0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE778;
      }
      goto L_08ADE6B8;
    }
L_08ADE6B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE80C;
      }
      goto L_08ADE6C0;
    }
L_08ADE6C0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADE6DC;
      }
      goto L_08ADE6D0;
    }
L_08ADE6D0:
    ctx.gpr[31] = (0x08ADE6D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08ADE6D8u) goto L_08ADE6D8;
    return;
L_08ADE6D8:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADE6DC;
L_08ADE6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    ctx.gpr[31] = (0x08ADE6E8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 38u, 0x0883822Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE6E8u) goto L_08ADE6E8;
    return;
L_08ADE6E8:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[5] = (0u | 196u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADE70Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE70Cu) goto L_08ADE70C;
    return;
L_08ADE70C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADE724;
      }
      goto L_08ADE718;
    }
L_08ADE718:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(-25599), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADE724;
L_08ADE724:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE740;
      }
      goto L_08ADE738;
    }
L_08ADE738:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599), static_cast<std::uint8_t>(0u));
    goto L_08ADE740;
L_08ADE740:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[31] = (0x08ADE758u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 191u, 0x08864D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE758u) goto L_08ADE758;
    return;
L_08ADE758:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ADE770u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 145u, 0x08864A64u>(ctx, &aot_mem) && ctx.pc == 0x08ADE770u) goto L_08ADE770;
    return;
L_08ADE770:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE80C;
      }
      goto L_08ADE778;
    }
L_08ADE778:
    ctx.gpr[31] = (0x08ADE780u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE780u) goto L_08ADE780;
    return;
L_08ADE780:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[21]) >= 0;
    ctx.gpr[17] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(130)));
      if (branch_taken) {
          goto L_08ADE7A8;
      }
      goto L_08ADE788;
    }
L_08ADE788:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-2));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08ADE798;
      }
      goto L_08ADE794;
    }
L_08ADE794:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    goto L_08ADE798;
L_08ADE798:
    ctx.gpr[31] = (0x08ADE7A0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE7A0u) goto L_08ADE7A0;
    return;
L_08ADE7A0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(130), static_cast<std::uint16_t>(ctx.gpr[17]));
      if (branch_taken) {
          goto L_08ADE7C8;
      }
      goto L_08ADE7A8;
    }
L_08ADE7A8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE7BC;
      }
      goto L_08ADE7B8;
    }
L_08ADE7B8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-4));
    goto L_08ADE7BC;
L_08ADE7BC:
    ctx.gpr[31] = (0x08ADE7C4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADE7C4u) goto L_08ADE7C4;
    return;
L_08ADE7C4:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(130), static_cast<std::uint16_t>(ctx.gpr[17]));
    goto L_08ADE7C8;
L_08ADE7C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE80C;
      }
      goto L_08ADE7D0;
    }
L_08ADE7D0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25652)));
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[5]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25652), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADE7F0;
      }
      goto L_08ADE7E4;
    }
L_08ADE7E4:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25652), ctx.gpr[4]);
    goto L_08ADE7F0;
L_08ADE7F0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25652)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE80C;
      }
      goto L_08ADE804;
    }
L_08ADE804:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25652), 0u);
    goto L_08ADE80C;
L_08ADE80C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADE818u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 545u, 0x08ADA3A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADE818u) goto L_08ADE818;
    return;
L_08ADE818:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 33u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADE868;
      }
      goto L_08ADE860;
    }
L_08ADE860:
    ctx.gpr[31] = (0x08ADE868u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 501u, 0x08ADA0DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADE868u) goto L_08ADE868;
    return;
L_08ADE868:
    ctx.gpr[2] = (0u | 0u);
    goto L_08ADE86C;
L_08ADE86C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADE898:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25645)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADE8E0;
      }
      goto L_08ADE8D4;
    }
L_08ADE8D4:
    ctx.gpr[31] = (0x08ADE8DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 121u, 0x088B0A44u>(ctx, &aot_mem) && ctx.pc == 0x08ADE8DCu) goto L_08ADE8DC;
    return;
L_08ADE8DC:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25645), static_cast<std::uint8_t>(0u));
    goto L_08ADE8E0;
L_08ADE8E0:
    ctx.gpr[31] = (0x08ADE8E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 393u, 0x089C198Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE8E8u) goto L_08ADE8E8;
    return;
L_08ADE8E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADE8FC;
      }
      goto L_08ADE8F0;
    }
L_08ADE8F0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25647)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE928;
      }
      goto L_08ADE8FC;
    }
L_08ADE8FC:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(27644)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE920;
      }
      goto L_08ADE90C;
    }
L_08ADE90C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADE930;
      }
      goto L_08ADE918;
    }
L_08ADE918:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE93C;
      }
      goto L_08ADE920;
    }
L_08ADE920:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEEA0;
      }
      goto L_08ADE928;
    }
L_08ADE928:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEEA0;
      }
      goto L_08ADE930;
    }
L_08ADE930:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-25646)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE920;
      }
      goto L_08ADE93C;
    }
L_08ADE93C:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[19] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(305)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4640));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1131)));
    ctx.gpr[19] = (0u < ctx.gpr[19] ? 1u : 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1132)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADE980;
      }
      goto L_08ADE960;
    }
L_08ADE960:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE980;
      }
      goto L_08ADE968;
    }
L_08ADE968:
    ctx.gpr[31] = (0x08ADE970u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 292u, 0x08AD95F4u>(ctx, &aot_mem) && ctx.pc == 0x08ADE970u) goto L_08ADE970;
    return;
L_08ADE970:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1132), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1131), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1132)));
    goto L_08ADE980;
L_08ADE980:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE998;
      }
      goto L_08ADE988;
    }
L_08ADE988:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1131)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE998;
      }
      goto L_08ADE994;
    }
L_08ADE994:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1132), static_cast<std::uint8_t>(0u));
    goto L_08ADE998;
L_08ADE998:
    ctx.gpr[31] = (0x08ADE9A0u);
    ctx.gpr[20] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE9A0u) goto L_08ADE9A0;
    return;
L_08ADE9A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE9D4;
      }
      goto L_08ADE9A8;
    }
L_08ADE9A8:
    ctx.gpr[31] = (0x08ADE9B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE9B0u) goto L_08ADE9B0;
    return;
L_08ADE9B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1332)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE9D4;
      }
      goto L_08ADE9BC;
    }
L_08ADE9BC:
    ctx.gpr[31] = (0x08ADE9C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 198u, 0x089D596Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADE9C4u) goto L_08ADE9C4;
    return;
L_08ADE9C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(1332)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(836)));
    ctx.gpr[20] = (ctx.gpr[4] ^ 2u);
    ctx.gpr[20] = (ctx.gpr[20] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    goto L_08ADE9D4;
L_08ADE9D4:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(13152));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(117)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADE9F0;
      }
      goto L_08ADE9E8;
    }
L_08ADE9E8:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADE9F0;
    }
L_08ADE9F0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25658)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADEA00;
    }
L_08ADEA00:
    ctx.gpr[31] = (0x08ADEA08u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADEA08u) goto L_08ADEA08;
    return;
L_08ADEA08:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(34))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADEA28;
      }
      goto L_08ADEA18;
    }
L_08ADEA18:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(84))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADEA2C;
      }
      goto L_08ADEA24;
    }
L_08ADEA24:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADEA28;
L_08ADEA28:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADEA2C;
L_08ADEA2C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25647)));
        goto L_08ADEA64;
    }
    goto L_08ADEA34;
L_08ADEA34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 11u);
      if (branch_taken) {
          goto L_08ADEA60;
      }
      goto L_08ADEA44;
    }
L_08ADEA44:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 10u);
      if (branch_taken) {
          goto L_08ADEA60;
      }
      goto L_08ADEA4C;
    }
L_08ADEA4C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADEA60;
      }
      goto L_08ADEA54;
    }
L_08ADEA54:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25660)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEA78;
      }
      goto L_08ADEA60;
    }
L_08ADEA60:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25647)));
    goto L_08ADEA64;
L_08ADEA64:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEA78;
      }
      goto L_08ADEA6C;
    }
L_08ADEA6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-25646)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADEA78;
    }
L_08ADEA78:
    ctx.gpr[21] = (2230u << 16u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-7915));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 169u);
    ctx.gpr[31] = (0x08ADEA90u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 139u, 0x088649FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADEA90u) goto L_08ADEA90;
    return;
L_08ADEA90:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(305)));
    ctx.gpr[22] = (2233u << 16u);
    ctx.gpr[20] = (0u | 1u);
    ctx.gpr[23] = (0u | 1u);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-26272));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (0u | 14u);
      if (branch_taken) {
          goto L_08ADEAB8;
      }
      goto L_08ADEAAC;
    }
L_08ADEAAC:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08ADEAB8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 151u, 0x08864AD0u>(ctx, &aot_mem) && ctx.pc == 0x08ADEAB8u) goto L_08ADEAB8;
    return;
L_08ADEAB8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[30]);
    ctx.gpr[31] = (0x08ADEAC4u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 94u, 0x088646F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADEAC4u) goto L_08ADEAC4;
    return;
L_08ADEAC4:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25604)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08ADEAD8u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 110u, 0x088647F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADEAD8u) goto L_08ADEAD8;
    return;
L_08ADEAD8:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25608)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08ADEAECu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 106u, 0x088647C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADEAECu) goto L_08ADEAEC;
    return;
L_08ADEAEC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[30] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8496));
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[31] = (0x08ADEB00u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26576));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 838u, 0x08AA3F6Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADEB00u) goto L_08ADEB00;
    return;
L_08ADEB00:
    ctx.gpr[5] = (ctx.gpr[2] >> 10u);
    ctx.gpr[31] = (0x08ADEB0Cu);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 559u, 0x08AD6A34u>(ctx, &aot_mem) && ctx.pc == 0x08ADEB0Cu) goto L_08ADEB0C;
    return;
L_08ADEB0C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(296)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
      if (branch_taken) {
          goto L_08ADEB2C;
      }
      goto L_08ADEB18;
    }
L_08ADEB18:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(297)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08ADEB2C;
      }
      goto L_08ADEB24;
    }
L_08ADEB24:
    ctx.gpr[31] = (0x08ADEB2Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0116_entry, 116u, 131u, 0x089D5468u>(ctx, &aot_mem) && ctx.pc == 0x08ADEB2Cu) goto L_08ADEB2C;
    return;
L_08ADEB2C:
    ctx.gpr[31] = (0x08ADEB34u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0111_entry, 111u, 393u, 0x089C198Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADEB34u) goto L_08ADEB34;
    return;
L_08ADEB34:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[22] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADEB70;
      }
      goto L_08ADEB3C;
    }
L_08ADEB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(-28696)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEB70;
      }
      goto L_08ADEB48;
    }
L_08ADEB48:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEB6C;
      }
      goto L_08ADEB50;
    }
L_08ADEB50:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(24));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADEB6Cu);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADEB6Cu) goto L_08ADEB6C;
    return;
L_08ADEB6C:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(-28696), 0u);
    goto L_08ADEB70;
L_08ADEB70:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(305)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-25647)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08ADEB8C;
      }
      goto L_08ADEB88;
    }
L_08ADEB88:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(0u));
    goto L_08ADEB8C;
L_08ADEB8C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(-25646)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08ADEBA4;
      }
      goto L_08ADEB98;
    }
L_08ADEB98:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), 0u);
    ctx.gpr[31] = (0x08ADEBA4u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(ctx.gpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 762u, 0x0891B770u>(ctx, &aot_mem) && ctx.pc == 0x08ADEBA4u) goto L_08ADEBA4;
    return;
L_08ADEBA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(305)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEC50;
      }
      goto L_08ADEBB0;
    }
L_08ADEBB0:
    ctx.gpr[31] = (0x08ADEBB8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 649u, 0x08AD7240u>(ctx, &aot_mem) && ctx.pc == 0x08ADEBB8u) goto L_08ADEBB8;
    return;
L_08ADEBB8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25668), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-25672), static_cast<std::uint8_t>(ctx.gpr[20]));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25664), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (17174u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[31] = (0x08ADEBECu);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-25676), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 671u, 0x08ADAAD4u>(ctx, &aot_mem) && ctx.pc == 0x08ADEBECu) goto L_08ADEBEC;
    return;
L_08ADEBEC:
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-29016), 0u);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08ADEC28;
      }
      goto L_08ADEC00;
    }
L_08ADEC00:
    ctx.gpr[20] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEC1C;
      }
      goto L_08ADEC10;
    }
L_08ADEC10:
    ctx.gpr[31] = (0x08ADEC18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADEC18u) goto L_08ADEC18;
    return;
L_08ADEC18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-20736)));
    goto L_08ADEC1C;
L_08ADEC1C:
    ctx.gpr[31] = (0x08ADEC24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 479u, 0x0882BC80u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC24u) goto L_08ADEC24;
    return;
L_08ADEC24:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    goto L_08ADEC28;
L_08ADEC28:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADEC3C;
      }
      goto L_08ADEC34;
    }
L_08ADEC34:
    ctx.gpr[31] = (0x08ADEC3Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 147u, 0x08864A90u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC3Cu) goto L_08ADEC3C;
    return;
L_08ADEC3C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08ADEC48u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 151u, 0x08864AD0u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC48u) goto L_08ADEC48;
    return;
L_08ADEC48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADEC50;
    }
L_08ADEC50:
    ctx.gpr[31] = (0x08ADEC58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 762u, 0x0891B770u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC58u) goto L_08ADEC58;
    return;
L_08ADEC58:
    ctx.gpr[31] = (0x08ADEC60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC60u) goto L_08ADEC60;
    return;
L_08ADEC60:
    ctx.gpr[20] = (2233u << 16u);
    ctx.gpr[21] = (ctx.gpr[20] + static_cast<std::uint32_t>(-4976));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08ADEC84u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 414u, 0x08A7F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC84u) goto L_08ADEC84;
    return;
L_08ADEC84:
    ctx.gpr[31] = (0x08ADEC8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADEC8Cu) goto L_08ADEC8C;
    return;
L_08ADEC8C:
    ctx.gpr[31] = (0x08ADEC94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADEC94u) goto L_08ADEC94;
    return;
L_08ADEC94:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08ADECB0u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0158_entry, 158u, 414u, 0x08A7F3A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADECB0u) goto L_08ADECB0;
    return;
L_08ADECB0:
    ctx.gpr[31] = (0x08ADECB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADECB8u) goto L_08ADECB8;
    return;
L_08ADECB8:
    ctx.gpr[31] = (0x08ADECC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 539u, 0x08AB2F98u>(ctx, &aot_mem) && ctx.pc == 0x08ADECC0u) goto L_08ADECC0;
    return;
L_08ADECC0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 480u);
    ctx.gpr[7] = (0u | 272u);
    ctx.gpr[31] = (0x08ADECD8u);
    ctx.gpr[8] = (0u | 512u);
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 2u, 0x08AB4014u>(ctx, &aot_mem) && ctx.pc == 0x08ADECD8u) goto L_08ADECD8;
    return;
L_08ADECD8:
    ctx.gpr[31] = (0x08ADECE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 552u, 0x08AB3028u>(ctx, &aot_mem) && ctx.pc == 0x08ADECE0u) goto L_08ADECE0;
    return;
L_08ADECE0:
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (16896u << 16u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (ctx.gpr[5] >> 8u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (49928u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (17152u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[5] >> 8u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (17664u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (17664u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] >> 8u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (ctx.gpr[7] >> 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (17920u << 16u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (19456u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(28928));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (19712u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30592));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[7] = (2229u << 16u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[9] = (54272u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[9] = (54528u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[9]);
    ctx.gpr[8] = (ctx.gpr[8] << 10u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[7] = (5376u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[6] = (ctx.gpr[6] << 10u);
    ctx.gpr[7] = (5632u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08ADEE38u);
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-4976), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0171_entry, 171u, 571u, 0x08AB332Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADEE38u) goto L_08ADEE38;
    return;
L_08ADEE38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[30];
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADEE44;
    }
L_08ADEE44:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADEE50;
    }
L_08ADEE50:
    ctx.gpr[20] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE6C;
      }
      goto L_08ADEE60;
    }
L_08ADEE60:
    ctx.gpr[31] = (0x08ADEE68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADEE68u) goto L_08ADEE68;
    return;
L_08ADEE68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-20736)));
    goto L_08ADEE6C;
L_08ADEE6C:
    ctx.gpr[31] = (0x08ADEE74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 424u, 0x0882B958u>(ctx, &aot_mem) && ctx.pc == 0x08ADEE74u) goto L_08ADEE74;
    return;
L_08ADEE74:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEE80;
      }
      goto L_08ADEE7C;
    }
L_08ADEE7C:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1424), static_cast<std::uint8_t>(0u));
    goto L_08ADEE80;
L_08ADEE80:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(305)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADEE98;
      }
      goto L_08ADEE90;
    }
L_08ADEE90:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(306), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADEE98;
L_08ADEE98:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(-25647), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(-25646), static_cast<std::uint8_t>(0u));
    goto L_08ADEEA0;
L_08ADEEA0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADEED0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADEF0C;
      }
      goto L_08ADEEEC;
    }
L_08ADEEEC:
    ctx.gpr[4] = (17279u << 16u);
    ctx.gpr[31] = (0x08ADEEF8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 231u, 0x08A551BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADEEF8u) goto L_08ADEEF8;
    return;
L_08ADEEF8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2229u << 16u);
      if (branch_taken) {
          goto L_08ADEF14;
      }
      goto L_08ADEF04;
    }
L_08ADEF04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADEF74;
      }
      goto L_08ADEF0C;
    }
L_08ADEF0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF20C;
      }
      goto L_08ADEF14;
    }
L_08ADEF14:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (2229u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADEF40u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08ADEF40u) goto L_08ADEF40;
    return;
L_08ADEF40:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ADEF5Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADEF5Cu) goto L_08ADEF5C;
    return;
L_08ADEF5C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ADEF6Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08ADEF6Cu) goto L_08ADEF6C;
    return;
L_08ADEF6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF204;
      }
      goto L_08ADEF74;
    }
L_08ADEF74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADF150;
      }
      goto L_08ADEF84;
    }
L_08ADEF84:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2229u << 16u);
      if (branch_taken) {
          goto L_08ADEFEC;
      }
      goto L_08ADEF8C;
    }
L_08ADEF8C:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (2229u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADEFB8u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08ADEFB8u) goto L_08ADEFB8;
    return;
L_08ADEFB8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ADEFD4u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADEFD4u) goto L_08ADEFD4;
    return;
L_08ADEFD4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ADEFE4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08ADEFE4u) goto L_08ADEFE4;
    return;
L_08ADEFE4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF024;
      }
      goto L_08ADEFEC;
    }
L_08ADEFEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF024;
      }
      goto L_08ADEFFC;
    }
L_08ADEFFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1396)));
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(310), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08ADF020u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADF884;
L_08ADF020:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), ctx.gpr[17]);
    goto L_08ADF024;
L_08ADF024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 11u);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF034;
    }
L_08ADF034:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF03C;
    }
L_08ADF03C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25572)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08ADF0D0;
      }
      goto L_08ADF050;
    }
L_08ADF050:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF060;
    }
L_08ADF060:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7464)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF078:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF084;
    }
L_08ADF084:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF090;
    }
L_08ADF090:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF09C;
    }
L_08ADF09C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), 0u);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF0A4;
    }
L_08ADF0A4:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF0B0;
    }
L_08ADF0B0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF0B8;
    }
L_08ADF0B8:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF0C4;
    }
L_08ADF0C4:
    ctx.gpr[4] = (0u | 14u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF0D0;
    }
L_08ADF0D0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (ctx.gpr[4] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF0E0;
    }
L_08ADF0E0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7432)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF0F8:
    ctx.gpr[4] = (0u | 7u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF104;
    }
L_08ADF104:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF110;
    }
L_08ADF110:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF11C;
    }
L_08ADF11C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), 0u);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF124;
    }
L_08ADF124:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF12C;
    }
L_08ADF12C:
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF138;
    }
L_08ADF138:
    ctx.gpr[4] = (0u | 14u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF144;
    }
L_08ADF144:
    ctx.gpr[4] = (0u | 3u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1380), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF150;
    }
L_08ADF150:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2229u << 16u);
      if (branch_taken) {
          goto L_08ADF1B0;
      }
      goto L_08ADF158;
    }
L_08ADF158:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (2229u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08ADF184u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08ADF184u) goto L_08ADF184;
    return;
L_08ADF184:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ADF1A0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADF1A0u) goto L_08ADF1A0;
    return;
L_08ADF1A0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ADF1B0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08ADF1B0u) goto L_08ADF1B0;
    return;
L_08ADF1B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF1F4;
      }
      goto L_08ADF1BC;
    }
L_08ADF1BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADF1F4;
      }
      goto L_08ADF1F0;
    }
L_08ADF1F0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1384), ctx.gpr[4]);
    goto L_08ADF1F4;
L_08ADF1F4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(310), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08ADF204u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADF884;
L_08ADF204:
    ctx.gpr[31] = (0x08ADF20Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 562u, 0x08AD6A88u>(ctx, &aot_mem) && ctx.pc == 0x08ADF20Cu) goto L_08ADF20C;
    return;
L_08ADF20C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF220:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 477u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1364), ctx.gpr[17]);
    ctx.gpr[4] = (0u | 233u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1368), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1424)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08ADF844;
      }
      goto L_08ADF25C;
    }
L_08ADF25C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-3));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(15) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF804;
      }
      goto L_08ADF26C;
    }
L_08ADF26C:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7400)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADF284:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF298u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF298u) goto L_08ADF298;
    return;
L_08ADF298:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF2A8u);
    ctx.gpr[5] = (0u | 7u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF2A8u) goto L_08ADF2A8;
    return;
L_08ADF2A8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF2B4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF2B4u) goto L_08ADF2B4;
    return;
L_08ADF2B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF2C0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF2C0u) goto L_08ADF2C0;
    return;
L_08ADF2C0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF2CCu);
    ctx.gpr[5] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF2CCu) goto L_08ADF2CC;
    return;
L_08ADF2CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF868;
      }
      goto L_08ADF2D4;
    }
L_08ADF2D4:
    ctx.gpr[18] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[19] = (0u | 14u);
      if (branch_taken) {
          goto L_08ADF2F0;
      }
      goto L_08ADF2E4;
    }
L_08ADF2E4:
    ctx.gpr[31] = (0x08ADF2ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF2ECu) goto L_08ADF2EC;
    return;
L_08ADF2EC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08ADF2F0;
L_08ADF2F0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF31C;
      }
      goto L_08ADF2FC;
    }
L_08ADF2FC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF320;
    }
    goto L_08ADF308;
L_08ADF308:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF324;
      }
      goto L_08ADF31C;
    }
L_08ADF31C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF320;
L_08ADF320:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF324;
L_08ADF324:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF3D0;
      }
      goto L_08ADF32C;
    }
L_08ADF32C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
        goto L_08ADF344;
    }
    goto L_08ADF334;
L_08ADF334:
    ctx.gpr[31] = (0x08ADF33Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF33Cu) goto L_08ADF33C;
    return;
L_08ADF33C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    goto L_08ADF344;
L_08ADF344:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF3D0;
      }
      goto L_08ADF34C;
    }
L_08ADF34C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3164)));
        goto L_08ADF364;
    }
    goto L_08ADF354;
L_08ADF354:
    ctx.gpr[31] = (0x08ADF35Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF35Cu) goto L_08ADF35C;
    return;
L_08ADF35C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3164)));
    goto L_08ADF364;
L_08ADF364:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF3C0;
      }
      goto L_08ADF36C;
    }
L_08ADF36C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF398;
      }
      goto L_08ADF378;
    }
L_08ADF378:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF398;
      }
      goto L_08ADF384;
    }
L_08ADF384:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-25060));
    if (ctx.gpr[8] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF3C4;
    }
    goto L_08ADF398;
L_08ADF398:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08ADF3C8;
    }
    goto L_08ADF3A0;
L_08ADF3A0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08ADF3C8;
    }
    goto L_08ADF3AC;
L_08ADF3AC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-25068));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF3C8;
      }
      goto L_08ADF3C0;
    }
L_08ADF3C0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF3C4;
L_08ADF3C4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF3C8;
L_08ADF3C8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF3EC;
      }
      goto L_08ADF3D0;
    }
L_08ADF3D0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF3E4u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF3E4u) goto L_08ADF3E4;
    return;
L_08ADF3E4:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    goto L_08ADF3EC;
L_08ADF3EC:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
        goto L_08ADF404;
    }
    goto L_08ADF3F4;
L_08ADF3F4:
    ctx.gpr[31] = (0x08ADF3FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF3FCu) goto L_08ADF3FC;
    return;
L_08ADF3FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    goto L_08ADF404;
L_08ADF404:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF42C;
      }
      goto L_08ADF40C;
    }
L_08ADF40C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF430;
    }
    goto L_08ADF418;
L_08ADF418:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF434;
      }
      goto L_08ADF42C;
    }
L_08ADF42C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF430;
L_08ADF430:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF434;
L_08ADF434:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4E0;
      }
      goto L_08ADF43C;
    }
L_08ADF43C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
        goto L_08ADF454;
    }
    goto L_08ADF444;
L_08ADF444:
    ctx.gpr[31] = (0x08ADF44Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF44Cu) goto L_08ADF44C;
    return;
L_08ADF44C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    goto L_08ADF454;
L_08ADF454:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4E0;
      }
      goto L_08ADF45C;
    }
L_08ADF45C:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3164)));
        goto L_08ADF474;
    }
    goto L_08ADF464;
L_08ADF464:
    ctx.gpr[31] = (0x08ADF46Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF46Cu) goto L_08ADF46C;
    return;
L_08ADF46C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3164)));
    goto L_08ADF474;
L_08ADF474:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF4D0;
      }
      goto L_08ADF47C;
    }
L_08ADF47C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4A8;
      }
      goto L_08ADF488;
    }
L_08ADF488:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF4A8;
      }
      goto L_08ADF494;
    }
L_08ADF494:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-25060));
    if (ctx.gpr[8] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF4D4;
    }
    goto L_08ADF4A8;
L_08ADF4A8:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08ADF4D8;
    }
    goto L_08ADF4B0;
L_08ADF4B0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08ADF4D8;
    }
    goto L_08ADF4BC;
L_08ADF4BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-25068));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF4D8;
      }
      goto L_08ADF4D0;
    }
L_08ADF4D0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF4D4;
L_08ADF4D4:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF4D8;
L_08ADF4D8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF630;
      }
      goto L_08ADF4E0;
    }
L_08ADF4E0:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
        goto L_08ADF4F8;
    }
    goto L_08ADF4E8;
L_08ADF4E8:
    ctx.gpr[31] = (0x08ADF4F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF4F0u) goto L_08ADF4F0;
    return;
L_08ADF4F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    goto L_08ADF4F8;
L_08ADF4F8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF520;
      }
      goto L_08ADF500;
    }
L_08ADF500:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF524;
    }
    goto L_08ADF50C;
L_08ADF50C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF528;
      }
      goto L_08ADF520;
    }
L_08ADF520:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF524;
L_08ADF524:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF528;
L_08ADF528:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF5D4;
      }
      goto L_08ADF530;
    }
L_08ADF530:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
        goto L_08ADF548;
    }
    goto L_08ADF538;
L_08ADF538:
    ctx.gpr[31] = (0x08ADF540u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF540u) goto L_08ADF540;
    return;
L_08ADF540:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    goto L_08ADF548;
L_08ADF548:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF5D4;
      }
      goto L_08ADF550;
    }
L_08ADF550:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3164)));
        goto L_08ADF568;
    }
    goto L_08ADF558;
L_08ADF558:
    ctx.gpr[31] = (0x08ADF560u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF560u) goto L_08ADF560;
    return;
L_08ADF560:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(3164)));
    goto L_08ADF568;
L_08ADF568:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF5C4;
      }
      goto L_08ADF570;
    }
L_08ADF570:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF59C;
      }
      goto L_08ADF57C;
    }
L_08ADF57C:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF59C;
      }
      goto L_08ADF588;
    }
L_08ADF588:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-25060));
    if (ctx.gpr[8] == ctx.gpr[7]) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF5C8;
    }
    goto L_08ADF59C;
L_08ADF59C:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08ADF5CC;
    }
    goto L_08ADF5A4;
L_08ADF5A4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
        goto L_08ADF5CC;
    }
    goto L_08ADF5B0;
L_08ADF5B0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-25068));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF5CC;
      }
      goto L_08ADF5C4;
    }
L_08ADF5C4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF5C8;
L_08ADF5C8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF5CC;
L_08ADF5CC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF630;
      }
      goto L_08ADF5D4;
    }
L_08ADF5D4:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
        goto L_08ADF5EC;
    }
    goto L_08ADF5DC;
L_08ADF5DC:
    ctx.gpr[31] = (0x08ADF5E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF5E4u) goto L_08ADF5E4;
    return;
L_08ADF5E4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(18))))));
    goto L_08ADF5EC;
L_08ADF5EC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF614;
      }
      goto L_08ADF5F4;
    }
L_08ADF5F4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (0u | 1u);
        goto L_08ADF618;
    }
    goto L_08ADF600;
L_08ADF600:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (2209u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADF61C;
      }
      goto L_08ADF614;
    }
L_08ADF614:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADF618;
L_08ADF618:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADF61C;
L_08ADF61C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF644;
      }
      goto L_08ADF624;
    }
L_08ADF624:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ADF644;
      }
      goto L_08ADF630;
    }
L_08ADF630:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF63Cu);
    ctx.gpr[5] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF63Cu) goto L_08ADF63C;
    return;
L_08ADF63C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF65C;
      }
      goto L_08ADF644;
    }
L_08ADF644:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1368)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1364), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1368), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(1372), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADF65C;
L_08ADF65C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF668u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF668u) goto L_08ADF668;
    return;
L_08ADF668:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ADF7FC;
      }
      goto L_08ADF674;
    }
L_08ADF674:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
        goto L_08ADF690;
    }
    goto L_08ADF680;
L_08ADF680:
    ctx.gpr[31] = (0x08ADF688u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF688u) goto L_08ADF688;
    return;
L_08ADF688:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    goto L_08ADF690;
L_08ADF690:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF6B8;
      }
      goto L_08ADF698;
    }
L_08ADF698:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08ADF6BC;
    }
    goto L_08ADF6A4;
L_08ADF6A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-26392));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADF6C0;
      }
      goto L_08ADF6B8;
    }
L_08ADF6B8:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADF6BC;
L_08ADF6BC:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08ADF6C0;
L_08ADF6C0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF76C;
      }
      goto L_08ADF6C8;
    }
L_08ADF6C8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
        goto L_08ADF6E0;
    }
    goto L_08ADF6D0;
L_08ADF6D0:
    ctx.gpr[31] = (0x08ADF6D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF6D8u) goto L_08ADF6D8;
    return;
L_08ADF6D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    goto L_08ADF6E0;
L_08ADF6E0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF76C;
      }
      goto L_08ADF6E8;
    }
L_08ADF6E8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
        goto L_08ADF700;
    }
    goto L_08ADF6F0;
L_08ADF6F0:
    ctx.gpr[31] = (0x08ADF6F8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF6F8u) goto L_08ADF6F8;
    return;
L_08ADF6F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
    goto L_08ADF700;
L_08ADF700:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF75C;
      }
      goto L_08ADF708;
    }
L_08ADF708:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF734;
      }
      goto L_08ADF714;
    }
L_08ADF714:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF734;
      }
      goto L_08ADF720;
    }
L_08ADF720:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-25060));
    if (ctx.gpr[8] == ctx.gpr[7]) {
    ctx.gpr[5] = (0u | 1u);
        goto L_08ADF760;
    }
    goto L_08ADF734;
L_08ADF734:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08ADF764;
    }
    goto L_08ADF73C;
L_08ADF73C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
        goto L_08ADF764;
    }
    goto L_08ADF748;
L_08ADF748:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (2209u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-25068));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADF764;
      }
      goto L_08ADF75C;
    }
L_08ADF75C:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADF760;
L_08ADF760:
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    goto L_08ADF764;
L_08ADF764:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF7F0;
      }
      goto L_08ADF76C;
    }
L_08ADF76C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
        goto L_08ADF784;
    }
    goto L_08ADF774;
L_08ADF774:
    ctx.gpr[31] = (0x08ADF77Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 528u, 0x08AFA58Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF77Cu) goto L_08ADF77C;
    return;
L_08ADF77C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(-20740)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3164)));
    goto L_08ADF784;
L_08ADF784:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADF7E0;
      }
      goto L_08ADF78C;
    }
L_08ADF78C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF7B8;
      }
      goto L_08ADF798;
    }
L_08ADF798:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF7B8;
      }
      goto L_08ADF7A4;
    }
L_08ADF7A4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (2209u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-25060));
    if (ctx.gpr[8] == ctx.gpr[7]) {
    ctx.gpr[6] = (0u | 1u);
        goto L_08ADF7E4;
    }
    goto L_08ADF7B8;
L_08ADF7B8:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
        goto L_08ADF7E8;
    }
    goto L_08ADF7C0;
L_08ADF7C0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(16))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
        goto L_08ADF7E8;
    }
    goto L_08ADF7CC;
L_08ADF7CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (2209u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-25068));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08ADF7E8;
      }
      goto L_08ADF7E0;
    }
L_08ADF7E0:
    ctx.gpr[6] = (0u | 1u);
    goto L_08ADF7E4;
L_08ADF7E4:
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    goto L_08ADF7E8;
L_08ADF7E8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF7FC;
      }
      goto L_08ADF7F0;
    }
L_08ADF7F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF7FCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF7FCu) goto L_08ADF7FC;
    return;
L_08ADF7FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF868;
      }
      goto L_08ADF804;
    }
L_08ADF804:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF810u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF810u) goto L_08ADF810;
    return;
L_08ADF810:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF81Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF81Cu) goto L_08ADF81C;
    return;
L_08ADF81C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF828u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF828u) goto L_08ADF828;
    return;
L_08ADF828:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF868;
      }
      goto L_08ADF830;
    }
L_08ADF830:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF83Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF83Cu) goto L_08ADF83C;
    return;
L_08ADF83C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADF868;
      }
      goto L_08ADF844;
    }
L_08ADF844:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF850u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF850u) goto L_08ADF850;
    return;
L_08ADF850:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF85Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF85Cu) goto L_08ADF85C;
    return;
L_08ADF85C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADF868u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 109u, 0x08AD8730u>(ctx, &aot_mem) && ctx.pc == 0x08ADF868u) goto L_08ADF868;
    return;
L_08ADF868:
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
L_08ADF884:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-672));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(624), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(628), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(632), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(636), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(640), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(644), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(648), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADF8B4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 878u, 0x08AD3828u>(ctx, &aot_mem) && ctx.pc == 0x08ADF8B4u) goto L_08ADF8B4;
    return;
L_08ADF8B4:
    ctx.gpr[31] = (0x08ADF8BCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 77u, 0x08A54684u>(ctx, &aot_mem) && ctx.pc == 0x08ADF8BCu) goto L_08ADF8BC;
    return;
L_08ADF8BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1412)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 12u);
      if (branch_taken) {
          goto L_08ADF8E8;
      }
      goto L_08ADF8C8;
    }
L_08ADF8C8:
    ctx.gpr[4] = (0u | 6u);
    ctx.gpr[31] = (0x08ADF8D4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF8D4u) goto L_08ADF8D4;
    return;
L_08ADF8D4:
    ctx.gpr[4] = (0u | 8u);
    ctx.gpr[31] = (0x08ADF8E0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADF8E0u) goto L_08ADF8E0;
    return;
L_08ADF8E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFA50;
      }
      goto L_08ADF8E8;
    }
L_08ADF8E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 255u);
      if (branch_taken) {
          goto L_08ADF9A8;
      }
      goto L_08ADF8F8;
    }
L_08ADF8F8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    ctx.gpr[19] = (2229u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[18] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(1168));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08ADF940u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADF940u) goto L_08ADF940;
    return;
L_08ADF940:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08ADF95Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08ADF95Cu) goto L_08ADF95C;
    return;
L_08ADF95C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[31] = (0x08ADF974u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 638u, 0x088B7E4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF974u) goto L_08ADF974;
    return;
L_08ADF974:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADF98C;
      }
      goto L_08ADF984;
    }
L_08ADF984:
    ctx.gpr[31] = (0x08ADF98Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 867u, 0x08AE3E1Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF98Cu) goto L_08ADF98C;
    return;
L_08ADF98C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08ADF9A0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 638u, 0x088B7E4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADF9A0u) goto L_08ADF9A0;
    return;
L_08ADF9A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFA50;
      }
      goto L_08ADF9A8;
    }
L_08ADF9A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(310)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (2229u << 16u);
      if (branch_taken) {
          goto L_08ADFA50;
      }
      goto L_08ADF9B4;
    }
L_08ADF9B4:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[18] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27216)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(1168));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08ADF9F0u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADF9F0u) goto L_08ADF9F0;
    return;
L_08ADF9F0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x08ADFA0Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08ADFA0Cu) goto L_08ADFA0C;
    return;
L_08ADFA0C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-48));
    ctx.gpr[31] = (0x08ADFA24u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 638u, 0x088B7E4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFA24u) goto L_08ADFA24;
    return;
L_08ADFA24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADFA3C;
      }
      goto L_08ADFA34;
    }
L_08ADFA34:
    ctx.gpr[31] = (0x08ADFA3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 867u, 0x08AE3E1Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFA3Cu) goto L_08ADFA3C;
    return;
L_08ADFA3C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFA50u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 638u, 0x088B7E4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFA50u) goto L_08ADFA50;
    return;
L_08ADFA50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFA9C;
      }
      goto L_08ADFA60;
    }
L_08ADFA60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1412), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 255 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFA9C;
      }
      goto L_08ADFA7C;
    }
L_08ADFA7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFA9C;
      }
      goto L_08ADFA94;
    }
L_08ADFA94:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    goto L_08ADFA9C;
L_08ADFA9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADFABC;
      }
      goto L_08ADFAA8;
    }
L_08ADFAA8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFABC;
      }
      goto L_08ADFAB4;
    }
L_08ADFAB4:
    ctx.gpr[31] = (0x08ADFABCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 231u, 0x08AE526Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFABCu) goto L_08ADFABC;
    return;
L_08ADFABC:
    ctx.gpr[4] = (0u | 10u);
    ctx.gpr[31] = (0x08ADFAC8u);
    ctx.gpr[5] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFAC8u) goto L_08ADFAC8;
    return;
L_08ADFAC8:
    ctx.gpr[4] = (0u | 11u);
    ctx.gpr[31] = (0x08ADFAD4u);
    ctx.gpr[5] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFAD4u) goto L_08ADFAD4;
    return;
L_08ADFAD4:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08ADFAE0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFAE0u) goto L_08ADFAE0;
    return;
L_08ADFAE0:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[31] = (0x08ADFAECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFAECu) goto L_08ADFAEC;
    return;
L_08ADFAEC:
    ctx.gpr[4] = (0u | 12u);
    ctx.gpr[31] = (0x08ADFAF8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFAF8u) goto L_08ADFAF8;
    return;
L_08ADFAF8:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-26272));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(297)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFB2C;
      }
      goto L_08ADFB0C;
    }
L_08ADFB0C:
    ctx.gpr[31] = (0x08ADFB14u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADFDA0;
L_08ADFB14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 7u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1424)));
        goto L_08ADFB34;
    }
    goto L_08ADFB24;
L_08ADFB24:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFD54;
      }
      goto L_08ADFB2C;
    }
L_08ADFB2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFD74;
      }
      goto L_08ADFB34;
    }
L_08ADFB34:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFD54;
      }
      goto L_08ADFB3C;
    }
L_08ADFB3C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1148)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(1152)));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[31] = (0x08ADFBB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 786u, 0x08967AC0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFBB8u) goto L_08ADFBB8;
    return;
L_08ADFBB8:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[31] = (0x08ADFBC4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 796u, 0x08967C70u>(ctx, &aot_mem) && ctx.pc == 0x08ADFBC4u) goto L_08ADFBC4;
    return;
L_08ADFBC4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (16840u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[17] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(13756)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08ADFC04u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 213u, 0x088716A8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC04u) goto L_08ADFC04;
    return;
L_08ADFC04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
      if (branch_taken) {
          goto L_08ADFC24;
      }
      goto L_08ADFC0C;
    }
L_08ADFC0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(13756)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08ADFC20u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 315u, 0x08871DA8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC20u) goto L_08ADFC20;
    return;
L_08ADFC20:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08ADFC24;
L_08ADFC24:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFC48;
      }
      goto L_08ADFC2C;
    }
L_08ADFC2C:
    ctx.gpr[31] = (0x08ADFC34u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 192u, 0x088714F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC34u) goto L_08ADFC34;
    return;
L_08ADFC34:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADFC40u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 22u, 0x08A54364u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC40u) goto L_08ADFC40;
    return;
L_08ADFC40:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFC9C;
      }
      goto L_08ADFC48;
    }
L_08ADFC48:
    ctx.gpr[19] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2227u << 16u);
      if (branch_taken) {
          goto L_08ADFC84;
      }
      goto L_08ADFC58;
    }
L_08ADFC58:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFC64u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC64u) goto L_08ADFC64;
    return;
L_08ADFC64:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFC7C;
      }
      goto L_08ADFC70;
    }
L_08ADFC70:
    ctx.gpr[31] = (0x08ADFC78u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFC78u) goto L_08ADFC78;
    return;
L_08ADFC78:
    ctx.gpr[18] = (ctx.gpr[17] | 0u);
    goto L_08ADFC7C;
L_08ADFC7C:
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(24636), ctx.gpr[18]);
    ctx.gpr[5] = (2227u << 16u);
    goto L_08ADFC84;
L_08ADFC84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08ADFC90u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8468));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC90u) goto L_08ADFC90;
    return;
L_08ADFC90:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADFC9Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 22u, 0x08A54364u>(ctx, &aot_mem) && ctx.pc == 0x08ADFC9Cu) goto L_08ADFC9C;
    return;
L_08ADFC9C:
    ctx.gpr[31] = (0x08ADFCA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 204u, 0x08A54FE8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFCA4u) goto L_08ADFCA4;
    return;
L_08ADFCA4:
    ctx.gpr[31] = (0x08ADFCACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08ADFCACu) goto L_08ADFCAC;
    return;
L_08ADFCAC:
    ctx.gpr[31] = (0x08ADFCB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 221u, 0x08A55100u>(ctx, &aot_mem) && ctx.pc == 0x08ADFCB4u) goto L_08ADFCB4;
    return;
L_08ADFCB4:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08ADFCD0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08ADFCD0u) goto L_08ADFCD0;
    return;
L_08ADFCD0:
    ctx.gpr[4] = (17392u << 16u);
    ctx.gpr[31] = (0x08ADFCDCu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 214u, 0x08A5509Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFCDCu) goto L_08ADFCDC;
    return;
L_08ADFCDC:
    ctx.gpr[31] = (0x08ADFCE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 224u, 0x08A55150u>(ctx, &aot_mem) && ctx.pc == 0x08ADFCE4u) goto L_08ADFCE4;
    return;
L_08ADFCE4:
    ctx.gpr[31] = (0x08ADFCECu);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFCECu) goto L_08ADFCEC;
    return;
L_08ADFCEC:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFD08u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFD08u) goto L_08ADFD08;
    return;
L_08ADFD08:
    ctx.gpr[31] = (0x08ADFD10u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFD10u) goto L_08ADFD10;
    return;
L_08ADFD10:
    ctx.gpr[31] = (0x08ADFD18u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD18u) goto L_08ADFD18;
    return;
L_08ADFD18:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08ADFD30u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFD30u) goto L_08ADFD30;
    return;
L_08ADFD30:
    ctx.gpr[31] = (0x08ADFD38u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD38u) goto L_08ADFD38;
    return;
L_08ADFD38:
    ctx.gpr[6] = (16768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (17258u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFD54u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD54u) goto L_08ADFD54;
    return;
L_08ADFD54:
    ctx.gpr[31] = (0x08ADFD5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 194u, 0x08A54EFCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFD5Cu) goto L_08ADFD5C;
    return;
L_08ADFD5C:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08ADFD68u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD68u) goto L_08ADFD68;
    return;
L_08ADFD68:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[31] = (0x08ADFD74u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08ADFD74u) goto L_08ADFD74;
    return;
L_08ADFD74:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(632)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(636)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(640)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(644)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(648)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(672));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADFDA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-224));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADFDF0u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 221u, 0x08A55100u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDF0u) goto L_08ADFDF0;
    return;
L_08ADFDF0:
    ctx.gpr[31] = (0x08ADFDF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08ADFDF8u) goto L_08ADFDF8;
    return;
L_08ADFDF8:
    ctx.gpr[31] = (0x08ADFE00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08ADFE00u) goto L_08ADFE00;
    return;
L_08ADFE00:
    ctx.gpr[31] = (0x08ADFE08u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 203u, 0x08A54FCCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE08u) goto L_08ADFE08;
    return;
L_08ADFE08:
    ctx.gpr[31] = (0x08ADFE10u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 223u, 0x08A5513Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE10u) goto L_08ADFE10;
    return;
L_08ADFE10:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADFE28u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 214u, 0x08A5509Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE28u) goto L_08ADFE28;
    return;
L_08ADFE28:
    ctx.gpr[4] = (16672u << 16u);
    ctx.gpr[31] = (0x08ADFE34u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 209u, 0x08A5505Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE34u) goto L_08ADFE34;
    return;
L_08ADFE34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 14u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08ADFE7C;
      }
      goto L_08ADFE44;
    }
L_08ADFE44:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADFE6C;
      }
      goto L_08ADFE4C;
    }
L_08ADFE4C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADFEA8;
      }
      goto L_08ADFE54;
    }
L_08ADFE54:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEA8;
      }
      goto L_08ADFE5C;
    }
L_08ADFE5C:
    ctx.gpr[31] = (0x08ADFE64u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 779u, 0x08AE37CCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE64u) goto L_08ADFE64;
    return;
L_08ADFE64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEA8;
      }
      goto L_08ADFE6C;
    }
L_08ADFE6C:
    ctx.gpr[31] = (0x08ADFE74u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 124u, 0x08AE4A6Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE74u) goto L_08ADFE74;
    return;
L_08ADFE74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEA8;
      }
      goto L_08ADFE7C;
    }
L_08ADFE7C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08ADFE98;
      }
      goto L_08ADFE8C;
    }
L_08ADFE8C:
    ctx.gpr[31] = (0x08ADFE94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 535u, 0x08AFA5ECu>(ctx, &aot_mem) && ctx.pc == 0x08ADFE94u) goto L_08ADFE94;
    return;
L_08ADFE94:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08ADFE98;
L_08ADFE98:
    ctx.gpr[31] = (0x08ADFEA0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20736)));
    if (rt.invoke_chained_direct<&recomp_unit_0009_entry, 9u, 475u, 0x0882BC2Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADFEA0u) goto L_08ADFEA0;
    return;
L_08ADFEA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFEA8;
      }
      goto L_08ADFEA8;
    }
L_08ADFEA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (0u | 255u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        (void)rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 3u, 0x08AE0014u>(ctx, &aot_mem); return;
    }
    goto L_08ADFEB8;
L_08ADFEB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        (void)rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 3u, 0x08AE0014u>(ctx, &aot_mem); return;
    }
    goto L_08ADFEC8;
L_08ADFEC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1396)));
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        (void)rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 3u, 0x08AE0014u>(ctx, &aot_mem); return;
    }
    goto L_08ADFEF8;
L_08ADFEF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[16] = (0u | 255u);
    ctx.gpr[4] = (ctx.gpr[16] - ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[8] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFF20u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF20u) goto L_08ADFF20;
    return;
L_08ADFF20:
    ctx.gpr[31] = (0x08ADFF28u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 236u, 0x08A55248u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF28u) goto L_08ADFF28;
    return;
L_08ADFF28:
    ctx.gpr[31] = (0x08ADFF30u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF30u) goto L_08ADFF30;
    return;
L_08ADFF30:
    ctx.gpr[31] = (0x08ADFF38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF38u) goto L_08ADFF38;
    return;
L_08ADFF38:
    ctx.gpr[31] = (0x08ADFF40u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF40u) goto L_08ADFF40;
    return;
L_08ADFF40:
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16332u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08ADFF5Cu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF5Cu) goto L_08ADFF5C;
    return;
L_08ADFF5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[16] - ctx.gpr[5]);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[5] = (0u | 174u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFF7Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFF7Cu) goto L_08ADFF7C;
    return;
L_08ADFF7C:
    ctx.gpr[31] = (0x08ADFF84u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08ADFF84u) goto L_08ADFF84;
    return;
L_08ADFF84:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1396)));
        goto L_08ADFFC4;
    }
    goto L_08ADFF94;
L_08ADFF94:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08ADFFA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08ADFFA0u) goto L_08ADFFA0;
    return;
L_08ADFFA0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADFFB8;
      }
      goto L_08ADFFAC;
    }
L_08ADFFAC:
    ctx.gpr[31] = (0x08ADFFB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADFFB4u) goto L_08ADFFB4;
    return;
L_08ADFFB4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08ADFFB8;
L_08ADFFB8:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1396)));
    goto L_08ADFFC4;
L_08ADFFC4:
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5748));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADFFF4u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADFFF4u) goto L_08ADFFF4;
    return;
L_08ADFFF4:
    ctx.gpr[6] = (16752u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08AE0000u; return;
}

void recomp_unit_0182(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0182_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_182(Runtime &runtime) {
    runtime.register_generated_unit(182u, 0x08ADC000u, 16384u, &recomp_unit_0182, &recomp_unit_0182_entry);
    runtime.register_function(0x08ADC000u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC014u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC020u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC05Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC064u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC06Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC080u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC090u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC0FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC104u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC10Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC114u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC11Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC124u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC128u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC138u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC13Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC14Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC160u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC168u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC170u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC178u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC180u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC188u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC190u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC198u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC1F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC210u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC21Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC250u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC258u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC260u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC270u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC280u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC290u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC298u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC29Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC2FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC304u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC30Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC310u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC324u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC334u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC348u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC350u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC358u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC360u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC368u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC370u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC378u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC380u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC388u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC390u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC398u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC3B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC3E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC3F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC400u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC438u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC440u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC448u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC45Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC46Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC47Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC484u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC488u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC4FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC500u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC510u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC514u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC524u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC538u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC540u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC548u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC550u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC558u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC560u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC568u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC570u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC578u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC580u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC588u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC5F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC624u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC62Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC634u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC644u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC654u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC664u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC66Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC670u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC6E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC744u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC74Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC75Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC764u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC794u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC7A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC800u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC808u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC818u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC820u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC830u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC838u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC840u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC848u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC854u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC85Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC864u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC86Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC874u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC87Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC884u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC8FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC90Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC914u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC91Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC924u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC930u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC93Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC944u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC94Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC954u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC95Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC964u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC96Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC984u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC98Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC994u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC99Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADC9FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCA98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCADCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCAFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCB94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCBF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCC94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCCF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCD9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCDFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCE9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCED0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCED8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCEFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCF9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFBCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADCFFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD000u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD060u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD0F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD104u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD10Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD114u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD11Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD128u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD13Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD14Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD158u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD160u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD168u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD170u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD17Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD190u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD1F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD200u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD208u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD218u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD228u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD238u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD240u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD244u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD24Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD258u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD26Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD280u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD298u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD2F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD308u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD32Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD338u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD344u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD34Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD358u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD364u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD370u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD378u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD388u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD398u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD3FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD444u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD450u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD458u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD460u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD474u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD47Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD490u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD498u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD4F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD540u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD558u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD560u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD568u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD57Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD584u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD58Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD594u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD5E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD638u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD64Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD654u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD668u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD678u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD680u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD688u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD698u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD6B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD714u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD728u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD730u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD744u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD750u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD758u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD764u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD7F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD808u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD810u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD824u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD834u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD83Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD848u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD850u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD858u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD85Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD864u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD86Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD870u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD878u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD880u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD888u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD898u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD8FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD904u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD934u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD94Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD95Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD974u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD97Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD980u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD990u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD99Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADD9E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA70u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDA84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDAF4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDB7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDBFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDC74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDCD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDD9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDDE8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDE64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDED4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDEF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDF9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFCCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADDFD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE01Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE028u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE030u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE038u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE080u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE098u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE0E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE104u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE10Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE114u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE11Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE130u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE138u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE140u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE148u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE164u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE174u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE188u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE194u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE1A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE1ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE218u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE220u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE228u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE270u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE278u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE288u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE290u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE2F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE30Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE318u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE328u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE330u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE334u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE340u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE350u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE358u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE368u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE378u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE384u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE390u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE3F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE404u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE420u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE428u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE430u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE450u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE458u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE460u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE480u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE488u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE490u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE4F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE50Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE514u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE51Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE524u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE54Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE558u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE564u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE5FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE608u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE610u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE618u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE620u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE628u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE634u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE644u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE64Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE654u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE660u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE664u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE6E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE70Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE718u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE724u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE738u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE740u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE758u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE770u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE778u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE780u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE788u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE794u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE798u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE7F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE804u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE80Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE818u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE860u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE868u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE86Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE898u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE8FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE90Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE918u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE920u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE928u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE930u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE93Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE960u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE968u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE970u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE980u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE988u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE994u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE998u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADE9F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEA90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEAECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB70u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB88u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEB98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEBECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC1Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEC94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECB0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECC0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECD8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADECE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE80u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEE98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEEA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEED0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEEECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEEF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEF8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADEFFCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF020u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF024u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF034u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF03Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF050u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF060u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF078u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF084u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF090u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF09Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF0F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF104u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF110u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF11Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF124u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF12Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF138u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF144u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF150u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF158u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF184u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF1F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF204u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF20Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF220u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF25Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF26Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF284u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF298u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF2FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF308u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF31Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF320u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF324u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF32Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF334u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF33Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF344u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF34Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF354u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF35Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF364u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF36Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF378u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF384u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF398u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3ACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF3FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF404u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF40Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF418u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF42Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF430u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF434u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF43Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF444u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF44Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF454u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF45Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF464u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF46Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF474u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF47Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF488u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF494u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF4F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF500u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF50Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF520u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF524u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF528u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF530u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF538u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF540u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF548u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF550u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF558u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF560u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF568u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF570u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF57Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF588u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF59Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5B0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5C4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5DCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5ECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF5F4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF600u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF614u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF618u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF61Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF624u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF630u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF63Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF644u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF65Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF668u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF674u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF680u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF688u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF690u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF698u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6D0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6D8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF6F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF700u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF708u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF714u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF720u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF734u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF73Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF748u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF75Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF760u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF764u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF76Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF774u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF77Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF784u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF78Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF798u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7A4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7B8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7C0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7CCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7E4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF7FCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF804u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF810u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF81Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF828u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF830u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF83Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF844u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF850u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF85Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF868u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF884u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8BCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8C8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8D4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8E0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8E8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF8F8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF940u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF95Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF974u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF984u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF98Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9A0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9A8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9B4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADF9F0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA50u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA60u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFA9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFABCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAD4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAE0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFAF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB14u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFB3Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFBC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC04u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC0Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC24u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC2Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC48u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC58u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC70u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC78u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC90u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFC9Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCA4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCD0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCDCu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCE4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFCECu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD18u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD68u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFD74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDF0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFDF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE00u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE08u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE10u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE34u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE44u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE4Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE54u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE64u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE6Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE74u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE8Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFE98u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEA8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEC8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFEF8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF20u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF28u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF30u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF38u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF40u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF5Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF7Cu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF84u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFF94u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFA0u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFACu, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFB4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFB8u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFC4u, &recomp_unit_0182, "recomp_unit_0182");
    runtime.register_function(0x08ADFFF4u, &recomp_unit_0182, "recomp_unit_0182");
}
} // namespace psprecomp
