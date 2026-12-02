#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0187[4091] = {
    1, 0, 0, 0, 0, 0, 2, 0, 0, 3, 0, 0, 4, 0, 0, 5, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 10, 0, 0, 0, 11, 0, 0, 0, 0, 0, 12, 0, 13, 0, 14, 0, 0, 0, 15, 0, 0, 0, 16, 0, 0, 17, 0,
    18, 0, 0, 19, 0, 0, 0, 20, 21, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 23, 0, 24, 0, 0, 0, 0, 0, 25, 0, 0, 26, 0,
    0, 27, 0, 0, 28, 0, 0, 29, 0, 0, 0, 0, 0, 30, 0, 0, 31, 0, 32, 0, 33, 0, 0, 0, 34, 0, 0, 0, 0, 35, 0, 0,
    0, 0, 0, 0, 36, 0, 37, 0, 0, 0, 38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 39, 0, 0, 0, 40, 0, 41, 0, 0, 42, 43,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 44, 0, 0, 0, 45, 0, 0, 46, 0, 0, 47, 0, 0, 0, 48, 0, 0, 0, 49, 0, 50, 0,
    0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 53, 54, 0, 55, 0, 0, 0, 0, 56, 0, 57, 0, 0, 0,
    0, 58, 0, 59, 0, 0, 0, 0, 0, 0, 60, 0, 0, 61, 62, 0, 0, 63, 0, 0, 64, 0, 65, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 68, 69, 0, 0, 0, 0, 0, 0, 0, 0, 70, 0, 71, 0, 0, 0, 0, 0,
    0, 0, 72, 0, 73, 0, 0, 74, 0, 0, 75, 0, 76, 0, 0, 77, 0, 78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 79, 0, 80, 0,
    81, 0, 0, 0, 0, 82, 0, 83, 84, 0, 0, 85, 0, 86, 87, 0, 0, 88, 0, 89, 0, 90, 0, 0, 0, 0, 0, 0, 91, 0, 0, 92,
    0, 0, 0, 93, 0, 0, 0, 0, 94, 0, 0, 95, 0, 0, 96, 0, 0, 0, 0, 0, 97, 0, 0, 98, 0, 0, 0, 0, 0, 99, 0, 100,
    0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 102, 0, 0, 103, 104, 0, 105, 0, 0, 0, 0, 106, 0, 107, 0, 0, 0, 0, 108, 0, 109, 0,
    0, 0, 0, 0, 110, 0, 0, 111, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    114, 0, 115, 0, 0, 116, 0, 0, 117, 0, 0, 118, 0, 0, 119, 0, 0, 120, 0, 121, 0, 122, 0, 0, 123, 0, 0, 0, 124, 0, 125, 0,
    126, 0, 0, 0, 0, 127, 0, 128, 0, 0, 0, 0, 129, 0, 130, 0, 0, 0, 0, 0, 131, 0, 0, 132, 0, 0, 0, 133, 0, 0, 0, 134,
    0, 0, 135, 0, 136, 0, 0, 0, 0, 137, 0, 138, 0, 0, 0, 0, 139, 0, 140, 0, 0, 0, 0, 0, 141, 0, 0, 142, 143, 0, 0, 0,
    0, 0, 144, 0, 145, 0, 146, 147, 0, 0, 148, 0, 149, 0, 0, 0, 0, 0, 150, 0, 151, 0, 152, 153, 0, 0, 154, 0, 0, 155, 0, 156,
    0, 0, 157, 0, 158, 159, 160, 0, 0, 0, 0, 0, 161, 0, 162, 0, 0, 0, 163, 0, 0, 164, 0, 165, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 166, 0, 0, 0, 167, 168, 0, 0, 0, 0, 0, 169, 170, 0, 0, 171, 0, 0, 172, 0, 0, 0, 0, 173, 0, 0, 174, 175, 0,
    176, 0, 177, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 179, 0, 180, 0, 181, 0, 0, 182, 183, 184, 0, 185, 0, 186, 0,
    187, 0, 188, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 0, 0, 0, 0, 0, 0, 191, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 0, 193,
    0, 194, 0, 195, 196, 197, 0, 0, 0, 198, 0, 199, 0, 0, 0, 200, 0, 201, 0, 0, 0, 202, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 204, 0, 0, 0, 205, 0, 0, 0, 0, 0, 0, 0, 0, 206, 0, 207, 0, 208, 0, 0, 0, 209, 0, 0, 0, 210, 0, 0, 211,
    0, 0, 0, 212, 0, 213, 0, 0, 0, 214, 0, 0, 0, 215, 0, 0, 0, 0, 0, 0, 0, 0, 216, 0, 0, 0, 217, 0, 0, 0, 0, 0,
    0, 0, 218, 0, 219, 0, 220, 0, 0, 0, 221, 0, 0, 0, 222, 0, 0, 223, 0, 0, 224, 0, 0, 225, 0, 0, 0, 226, 0, 0, 0, 227,
    0, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0, 0, 231, 0, 232, 0, 0, 0, 233, 0, 0,
    0, 234, 0, 235, 0, 0, 0, 236, 0, 0, 237, 0, 238, 0, 239, 0, 0, 0, 240, 0, 0, 0, 241, 0, 0, 0, 0, 0, 0, 0, 0, 242,
    0, 0, 0, 243, 0, 0, 0, 0, 0, 0, 0, 244, 0, 245, 0, 246, 0, 247, 0, 0, 0, 248, 0, 249, 0, 0, 0, 250, 0, 251, 0, 0,
    0, 252, 0, 0, 0, 253, 0, 0, 0, 0, 0, 0, 0, 0, 254, 0, 0, 0, 255, 0, 0, 0, 0, 0, 0, 0, 256, 0, 257, 0, 258, 0,
    0, 259, 0, 0, 0, 260, 0, 261, 0, 0, 0, 0, 262, 0, 0, 263, 0, 264, 0, 0, 0, 265, 0, 0, 0, 266, 0, 0, 0, 0, 0, 0,
    0, 0, 267, 0, 0, 0, 268, 0, 0, 0, 0, 0, 0, 0, 269, 0, 270, 0, 271, 0, 272, 0, 0, 0, 273, 0, 274, 0, 0, 0, 275, 0,
    276, 0, 0, 0, 277, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 281,
    0, 282, 0, 283, 0, 0, 284, 0, 0, 0, 285, 0, 0, 286, 0, 287, 0, 0, 0, 288, 0, 0, 0, 289, 0, 0, 0, 0, 0, 0, 0, 290,
    0, 0, 0, 291, 0, 0, 0, 0, 0, 292, 0, 293, 0, 294, 0, 0, 295, 0, 0, 0, 296, 0, 0, 297, 0, 0, 298, 0, 0, 0, 299, 0,
    300, 0, 0, 0, 301, 0, 0, 0, 302, 0, 0, 0, 0, 0, 0, 0, 0, 303, 0, 0, 0, 304, 0, 0, 0, 0, 0, 0, 0, 305, 0, 306,
    0, 307, 0, 308, 0, 0, 0, 309, 0, 310, 0, 0, 0, 311, 0, 312, 0, 0, 0, 313, 0, 0, 0, 314, 0, 0, 0, 0, 0, 0, 315, 0,
    0, 0, 316, 0, 0, 0, 0, 0, 317, 0, 318, 0, 319, 0, 0, 320, 0, 0, 0, 321, 322, 0, 0, 323, 0, 0, 0, 324, 325, 0, 0, 326,
    0, 0, 0, 0, 327, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 328, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 329, 0, 330, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0, 334,
    0, 335, 0, 0, 336, 0, 337, 0, 338, 0, 339, 0, 340, 341, 0, 342, 0, 0, 0, 343, 0, 344, 0, 345, 0, 0, 0, 0, 0, 0, 0, 0,
    346, 0, 0, 347, 0, 0, 0, 348, 0, 0, 0, 349, 0, 350, 0, 0, 0, 351, 0, 0, 0, 352, 353, 0, 0, 0, 0, 354, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 355, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 356, 0, 0, 0, 357, 0, 0, 0, 358, 0, 0, 0, 0,
    0, 0, 359, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 360, 361, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 362, 0, 0, 0, 363,
    0, 0, 364, 0, 0, 0, 365, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    368, 0, 0, 0, 369, 0, 0, 0, 0, 0, 0, 370, 0, 0, 371, 0, 0, 372, 0, 0, 373, 0, 0, 374, 0, 0, 0, 375, 0, 0, 0, 376,
    0, 0, 0, 377, 0, 0, 0, 0, 0, 0, 378, 0, 0, 0, 379, 0, 0, 0, 0, 0, 380, 0, 381, 0, 382, 0, 0, 0, 383, 0, 0, 0,
    384, 0, 0, 385, 0, 386, 0, 0, 387, 0, 0, 0, 388, 389, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 391, 0, 392, 0, 0, 0, 0, 0,
    393, 0, 0, 394, 0, 0, 395, 0, 0, 396, 0, 0, 397, 0, 0, 0, 398, 0, 0, 399, 0, 400, 0, 401, 0, 0, 0, 402, 0, 0, 0, 403,
    0, 0, 0, 0, 404, 0, 405, 0, 0, 0, 406, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 407, 0, 0, 0, 408, 0, 409, 0, 0, 410, 411,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 412, 0, 0, 0, 413, 0, 0, 414, 0, 0, 0, 415, 0, 0, 0, 416, 0, 417, 0, 0, 418, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 419, 0, 0, 0, 420, 0, 421, 0, 422, 0, 0, 423, 0, 424, 0, 0, 425, 0,
    426, 0, 0, 0, 0, 427, 428, 429, 0, 0, 430, 0, 0, 431, 0, 432, 0, 0, 0, 433, 0, 0, 0, 0, 434, 0, 0, 435, 0, 0, 0, 0,
    436, 0, 437, 0, 0, 0, 0, 438, 0, 0, 0, 439, 0, 0, 0, 440, 0, 441, 0, 442, 0, 0, 443, 0, 444, 0, 0, 445, 0, 446, 0, 0,
    0, 447, 448, 0, 0, 449, 0, 0, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0, 0, 0, 0, 0, 451, 0, 452, 0, 0, 453, 0, 0, 0, 0,
    454, 0, 0, 0, 455, 0, 0, 456, 0, 0, 457, 0, 458, 0, 0, 0, 0, 459, 0, 0, 0, 0, 460, 0, 0, 0, 0, 461, 0, 0, 462, 0,
    463, 0, 0, 464, 0, 465, 0, 0, 466, 0, 467, 0, 0, 0, 468, 469, 0, 0, 0, 470, 0, 0, 0, 0, 471, 0, 0, 0, 472, 0, 473, 0,
    0, 474, 0, 475, 0, 0, 476, 0, 477, 0, 0, 0, 478, 479, 480, 0, 0, 0, 0, 0, 481, 0, 482, 0, 483, 484, 0, 0, 485, 0, 486, 0,
    0, 0, 0, 0, 487, 0, 488, 0, 489, 490, 0, 0, 491, 0, 0, 0, 0, 0, 0, 492, 0, 493, 0, 494, 0, 495, 496, 497, 0, 0, 0, 0,
    0, 498, 0, 499, 0, 0, 0, 500, 0, 0, 501, 0, 0, 0, 502, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 503, 0, 0, 0, 0, 504,
    505, 0, 0, 0, 0, 0, 506, 507, 0, 0, 508, 0, 0, 509, 0, 0, 0, 0, 510, 0, 0, 0, 0, 0, 0, 511, 512, 0, 0, 0, 0, 0,
    513, 0, 514, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 516, 0, 517, 0, 518, 0, 0, 519, 520, 521, 0, 522, 0, 0, 523,
    0, 0, 524, 0, 525, 0, 0, 0, 526, 0, 0, 0, 527, 0, 0, 0, 0, 0, 0, 0, 0, 528, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0,
    0, 530, 0, 531, 0, 532, 533, 534, 0, 0, 0, 535, 0, 536, 0, 0, 0, 537, 0, 538, 0, 0, 0, 539, 0, 0, 0, 540, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 541, 0, 0, 542, 0, 0, 0, 0, 0, 0, 0, 0, 543, 0, 0, 544, 0, 545, 0, 0, 0, 546, 0, 0, 0, 547, 0,
    0, 548, 0, 0, 0, 549, 0, 550, 0, 0, 0, 551, 0, 0, 0, 552, 0, 0, 0, 0, 0, 0, 0, 0, 553, 0, 0, 554, 0, 0, 0, 0,
    0, 0, 0, 555, 0, 556, 0, 557, 0, 0, 0, 558, 0, 0, 0, 559, 0, 0, 560, 0, 0, 561, 0, 0, 562, 0, 0, 0, 563, 0, 0, 0,
    564, 0, 0, 0, 0, 0, 0, 0, 0, 565, 0, 0, 566, 0, 0, 0, 0, 0, 0, 0, 567, 0, 0, 568, 0, 569, 0, 0, 0, 570, 0, 0,
    0, 571, 0, 572, 0, 0, 0, 573, 0, 0, 0, 574, 0, 575, 0, 576, 0, 0, 0, 577, 0, 0, 0, 578, 0, 0, 0, 0, 0, 0, 0, 0,
    579, 0, 0, 0, 580, 0, 0, 0, 0, 0, 0, 0, 581, 0, 582, 0, 583, 0, 584, 0, 0, 0, 585, 0, 586, 0, 0, 0, 587, 0, 588, 0,
    0, 0, 589, 0, 0, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 592, 0, 0, 0, 0, 0, 0, 0, 593, 0, 594, 0, 595, 0,
    0, 596, 0, 0, 0, 597, 0, 598, 0, 0, 0, 0, 599, 0, 600, 0, 601, 0, 0, 0, 602, 0, 0, 0, 603, 0, 0, 0, 0, 0, 0, 0,
    0, 604, 0, 0, 0, 605, 0, 0, 0, 0, 0, 0, 0, 606, 0, 607, 0, 608, 0, 609, 0, 0, 0, 610, 0, 611, 0, 0, 0, 612, 0, 613,
    0, 0, 0, 614, 0, 0, 0, 615, 0, 0, 0, 0, 0, 0, 0, 0, 0, 616, 0, 0, 617, 0, 0, 0, 0, 0, 0, 0, 0, 618, 0, 619,
    0, 620, 0, 0, 621, 0, 0, 0, 622, 0, 0, 623, 0, 624, 0, 0, 0, 625, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 627, 0, 0,
    0, 628, 0, 0, 0, 0, 0, 629, 0, 630, 0, 631, 0, 0, 632, 0, 0, 0, 633, 0, 0, 634, 0, 0, 0, 635, 0, 0, 0, 0, 636, 0,
    637, 0, 0, 0, 638, 0, 0, 0, 639, 0, 0, 0, 0, 0, 0, 0, 0, 640, 0, 0, 0, 641, 0, 0, 0, 0, 0, 0, 0, 642, 0, 643,
    0, 644, 0, 645, 0, 0, 0, 646, 0, 647, 0, 0, 0, 648, 0, 649, 0, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 652, 0,
    0, 0, 653, 0, 0, 0, 0, 0, 654, 0, 655, 0, 656, 0, 0, 657, 0, 0, 0, 658, 659, 0, 0, 660, 0, 0, 0, 661, 662, 0, 0, 663,
    0, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 666, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 668, 0, 669, 0, 0, 0, 0, 0, 0, 670, 0, 0, 0, 0, 0, 0, 0, 671, 0, 0, 0, 672, 673, 0, 674,
    0, 0, 675, 0, 0, 0, 676, 0, 0, 0, 0, 0, 677, 0, 678, 0, 0, 679, 0, 0, 0, 0, 680, 0, 0, 681, 0, 0, 682, 0, 0, 0,
    0, 0, 683, 684, 0, 685, 686, 0, 0, 0, 687, 0, 0, 688, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 689,
    0, 690, 0, 691, 0, 692, 0, 0, 693, 0, 694, 0, 695, 0, 696, 0, 0, 697, 0, 698, 0, 0, 699, 0, 0, 700, 0, 701, 0, 0, 0, 0,
    702, 0, 0, 0, 0, 0, 0, 0, 0, 0, 703, 0, 704, 0, 0, 0, 0, 705, 0, 706, 0, 0, 0, 707, 0, 708, 0, 0, 709, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 711, 0, 712, 0, 0, 0, 713, 0,
    714, 0, 0, 715, 0, 0, 716, 0, 0, 0, 0, 0, 717, 0, 718, 719, 0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 0,
    0, 721, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 724, 0, 0, 0, 0, 0, 0, 0, 0, 725, 0, 0, 0, 0, 0, 726, 0, 727,
    0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 0, 730, 0, 0, 731, 0, 0, 0, 0, 732, 0, 733, 0,
    0, 734, 0, 735, 0, 0, 736, 737, 0, 738, 0, 0, 0, 739, 0, 740, 0, 0, 0, 741, 0, 0, 742, 0, 0, 0, 743, 0, 0, 0, 744, 0,
    0, 0, 0, 0, 0, 0, 745, 0, 746, 0, 0, 747, 0, 748, 0, 0, 0, 749, 0, 750, 0, 751, 0, 752, 0, 753, 0, 754, 0, 755, 0, 756,
    0, 0, 0, 757, 0, 0, 0, 0, 0, 758, 0, 759, 0, 0, 0, 760, 0, 0, 761, 0, 762, 763, 0, 764, 0, 765, 766, 0, 767, 0, 0, 0,
    0, 0, 0, 0, 768, 0, 0, 769, 0, 0, 770, 0, 0, 0, 0, 771, 0, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 773, 0, 774, 0, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 776, 0, 777, 0, 778, 0, 0, 779, 0, 0, 0, 0, 780, 0, 0,
    781, 0, 0, 0, 0, 0, 782, 0, 0, 0, 0, 783, 0, 0, 0, 0, 0, 784, 0, 785, 0, 786, 0, 0, 787, 0, 0, 788, 0, 0, 789, 0,
    0, 0, 790, 0, 0, 0, 0, 791, 0, 792, 0, 0, 0, 0, 0, 0, 0, 0, 793, 0, 0, 0, 0, 794, 0, 0, 0, 0, 795, 0, 0, 0,
    0, 0, 796, 0, 797, 0, 798, 0, 0, 0, 0, 0, 0, 799, 0, 800, 0, 0, 801, 0, 802, 0, 0, 0, 0, 0, 0, 0, 803, 804, 805, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 806, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 807, 0,
    0, 0, 808, 0, 0, 0, 0, 0, 0, 809, 0, 810, 0, 811, 0, 0, 0, 0, 812, 0, 0, 0, 0, 813, 0, 0, 814, 0, 815, 0, 816, 0,
    817, 818, 0, 0, 819, 0, 820, 821, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0, 823, 0, 0, 824, 0, 0, 825, 0, 826, 827, 0, 828, 0, 0,
    829, 0, 830, 831, 832, 833, 0, 834, 0, 835, 0, 0, 836, 0, 0, 837, 0, 838, 839, 0, 840, 0, 0, 841, 0, 842, 843, 844, 845, 0, 846, 0,
    0, 0, 0, 847, 0, 0, 0, 0, 848, 0, 0, 0, 0, 0, 849, 0, 0, 850, 0, 851, 0, 0, 0, 0, 0, 0, 0, 852, 0, 0, 0, 853,
    0, 0, 0, 0, 0, 0, 0, 0, 854, 0, 0, 0, 0, 0, 855, 0, 0, 856, 0, 0, 0, 857, 0, 858, 0, 0, 0, 0, 0, 0, 0, 0,
    859, 0, 860, 0, 0, 0, 0, 0, 0, 0, 861, 0, 0, 0, 0, 0, 0, 0, 0, 0, 862, 0, 0, 863, 0, 0, 864, 0, 865, 0, 0, 866,
    0, 867, 0, 868, 0, 869, 0, 0, 0, 0, 0, 0, 0, 0, 0, 870, 871, 0, 0, 0, 0, 0, 872, 873, 0, 874, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 875, 0, 0, 0, 876, 0, 0, 0, 0, 0, 0, 0, 877, 0, 878, 0, 0, 0, 0, 0, 879, 0, 0, 880, 0, 0, 0,
    881, 0, 0, 882, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 883, 0, 0, 0, 0, 0, 884, 0,
    0, 0, 0, 0, 885, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 886, 0, 887, 0, 0, 0, 0, 0, 0, 0, 0, 888, 0, 0, 0, 0,
    0, 889, 0, 0, 0, 0, 0, 0, 890, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 891, 0, 0, 0, 892, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 893, 0, 0, 0, 0, 0, 894, 0, 895, 0, 0, 896, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 897, 0, 0, 0, 0, 0, 0, 0, 898, 0, 899, 0, 900, 0, 901, 0, 0, 0, 0, 0, 0, 0,
    902, 0, 0, 0, 0, 0, 0, 0, 903, 0, 0, 0, 0, 904, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 905, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 906, 0, 0, 0, 907, 0, 0, 0, 0, 0, 0, 0, 908, 0, 0, 0, 0, 0, 909, 0, 0, 0, 0, 910, 0, 0,
    911, 0, 0, 0, 0, 912, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 913, 0, 914, 0, 0, 0, 0, 0, 0, 0, 915, 0, 0, 0, 0,
    0, 0, 0, 916, 0, 0, 0, 0, 917, 0, 0, 0, 0, 918, 0, 0, 0, 0, 919, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 920, 0,
    0, 0, 0, 0, 921, 0, 0, 0, 0, 0, 0, 922, 0, 0, 0, 923, 0, 0, 0, 0, 0, 0, 0, 0, 924, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 925, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 926, 0, 0, 0, 0, 0, 927, 0, 0, 0, 0, 928, 0, 0, 0, 0, 0, 929, 0,
    0, 0, 0, 930, 0, 0, 0, 0, 0, 0, 0, 931, 0, 0, 0, 0, 0, 932, 0, 0, 0, 0, 933, 0, 0, 0, 0, 0, 934, 0, 0, 0,
    0, 935, 0, 0, 0, 0, 0, 936, 0, 0, 0, 0, 937, 0, 0, 0, 0, 0, 938, 0, 0, 0, 0, 0, 0, 0, 0, 939, 0, 0, 0, 0,
    0, 0, 940, 0, 0, 0, 0, 941, 0, 0, 0, 0, 0, 0, 942, 0, 0, 0, 0, 943, 0, 0, 944, 0, 0, 0, 0, 945, 0, 0, 0, 0,
    946, 0, 947, 0, 0, 0, 0, 0, 0, 0, 0, 0, 948, 0, 0, 0, 0, 0, 0, 0, 949, 0, 0, 0, 0, 950, 0, 0, 0, 0, 951, 0,
    0, 0, 0, 952, 0, 0, 0, 0, 953, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 954, 0, 0, 0, 0, 0, 955, 0, 0, 0, 0, 956,
    0, 0, 957, 0, 0, 0, 0, 958, 0, 959, 0, 0, 0, 0, 0, 0, 0, 960, 0, 0, 0, 0, 0, 0, 0, 961, 0, 0, 0, 0, 962, 0,
    0, 0, 0, 963, 0, 0, 0, 0, 964, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 965, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 966, 0, 0, 0, 0, 0, 967, 0, 0, 0, 0, 0, 968, 0, 0, 0, 0, 0, 0, 0, 0, 969, 0, 970, 0, 0,
    0, 0, 0, 0, 971, 0, 0, 0, 0, 0, 972, 0, 0, 0, 0, 0, 0, 973, 0, 0, 0, 0, 0, 0, 0, 0, 974, 0, 0, 0, 975, 0,
    0, 0, 0, 976, 0, 0, 0, 0, 0, 0, 0, 0, 977, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 978,
};
void recomp_unit_0187_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AF0000u;
        entry_id = (entry_delta < 16364u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0187[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AF0000;
    case 2u: goto L_08AF0018;
    case 3u: goto L_08AF0024;
    case 4u: goto L_08AF0030;
    case 5u: goto L_08AF003C;
    case 6u: goto L_08AF0048;
    case 7u: goto L_08AF0058;
    case 8u: goto L_08AF0068;
    case 9u: goto L_08AF0078;
    case 10u: goto L_08AF0094;
    case 11u: goto L_08AF00A4;
    case 12u: goto L_08AF00BC;
    case 13u: goto L_08AF00C4;
    case 14u: goto L_08AF00CC;
    case 15u: goto L_08AF00DC;
    case 16u: goto L_08AF00EC;
    case 17u: goto L_08AF00F8;
    case 18u: goto L_08AF0100;
    case 19u: goto L_08AF010C;
    case 20u: goto L_08AF011C;
    case 21u: goto L_08AF0120;
    case 22u: goto L_08AF013C;
    case 23u: goto L_08AF014C;
    case 24u: goto L_08AF0154;
    case 25u: goto L_08AF016C;
    case 26u: goto L_08AF0178;
    case 27u: goto L_08AF0184;
    case 28u: goto L_08AF0190;
    case 29u: goto L_08AF019C;
    case 30u: goto L_08AF01B4;
    case 31u: goto L_08AF01C0;
    case 32u: goto L_08AF01C8;
    case 33u: goto L_08AF01D0;
    case 34u: goto L_08AF01E0;
    case 35u: goto L_08AF01F4;
    case 36u: goto L_08AF0210;
    case 37u: goto L_08AF0218;
    case 38u: goto L_08AF0228;
    case 39u: goto L_08AF0254;
    case 40u: goto L_08AF0264;
    case 41u: goto L_08AF026C;
    case 42u: goto L_08AF0278;
    case 43u: goto L_08AF027C;
    case 44u: goto L_08AF02A8;
    case 45u: goto L_08AF02B8;
    case 46u: goto L_08AF02C4;
    case 47u: goto L_08AF02D0;
    case 48u: goto L_08AF02E0;
    case 49u: goto L_08AF02F0;
    case 50u: goto L_08AF02F8;
    case 51u: goto L_08AF0304;
    case 52u: goto L_08AF033C;
    case 53u: goto L_08AF0348;
    case 54u: goto L_08AF034C;
    case 55u: goto L_08AF0354;
    case 56u: goto L_08AF0368;
    case 57u: goto L_08AF0370;
    case 58u: goto L_08AF0384;
    case 59u: goto L_08AF038C;
    case 60u: goto L_08AF03A8;
    case 61u: goto L_08AF03B4;
    case 62u: goto L_08AF03B8;
    case 63u: goto L_08AF03C4;
    case 64u: goto L_08AF03D0;
    case 65u: goto L_08AF03D8;
    case 66u: goto L_08AF0400;
    case 67u: goto L_08AF0428;
    case 68u: goto L_08AF0438;
    case 69u: goto L_08AF043C;
    case 70u: goto L_08AF0460;
    case 71u: goto L_08AF0468;
    case 72u: goto L_08AF0488;
    case 73u: goto L_08AF0490;
    case 74u: goto L_08AF049C;
    case 75u: goto L_08AF04A8;
    case 76u: goto L_08AF04B0;
    case 77u: goto L_08AF04BC;
    case 78u: goto L_08AF04C4;
    case 79u: goto L_08AF04F0;
    case 80u: goto L_08AF04F8;
    case 81u: goto L_08AF0500;
    case 82u: goto L_08AF0514;
    case 83u: goto L_08AF051C;
    case 84u: goto L_08AF0520;
    case 85u: goto L_08AF052C;
    case 86u: goto L_08AF0534;
    case 87u: goto L_08AF0538;
    case 88u: goto L_08AF0544;
    case 89u: goto L_08AF054C;
    case 90u: goto L_08AF0554;
    case 91u: goto L_08AF0570;
    case 92u: goto L_08AF057C;
    case 93u: goto L_08AF058C;
    case 94u: goto L_08AF05A0;
    case 95u: goto L_08AF05AC;
    case 96u: goto L_08AF05B8;
    case 97u: goto L_08AF05D0;
    case 98u: goto L_08AF05DC;
    case 99u: goto L_08AF05F4;
    case 100u: goto L_08AF05FC;
    case 101u: goto L_08AF0614;
    case 102u: goto L_08AF0628;
    case 103u: goto L_08AF0634;
    case 104u: goto L_08AF0638;
    case 105u: goto L_08AF0640;
    case 106u: goto L_08AF0654;
    case 107u: goto L_08AF065C;
    case 108u: goto L_08AF0670;
    case 109u: goto L_08AF0678;
    case 110u: goto L_08AF0690;
    case 111u: goto L_08AF069C;
    case 112u: goto L_08AF06A8;
    case 113u: goto L_08AF06D4;
    case 114u: goto L_08AF0700;
    case 115u: goto L_08AF0708;
    case 116u: goto L_08AF0714;
    case 117u: goto L_08AF0720;
    case 118u: goto L_08AF072C;
    case 119u: goto L_08AF0738;
    case 120u: goto L_08AF0744;
    case 121u: goto L_08AF074C;
    case 122u: goto L_08AF0754;
    case 123u: goto L_08AF0760;
    case 124u: goto L_08AF0770;
    case 125u: goto L_08AF0778;
    case 126u: goto L_08AF0780;
    case 127u: goto L_08AF0794;
    case 128u: goto L_08AF079C;
    case 129u: goto L_08AF07B0;
    case 130u: goto L_08AF07B8;
    case 131u: goto L_08AF07D0;
    case 132u: goto L_08AF07DC;
    case 133u: goto L_08AF07EC;
    case 134u: goto L_08AF07FC;
    case 135u: goto L_08AF0808;
    case 136u: goto L_08AF0810;
    case 137u: goto L_08AF0824;
    case 138u: goto L_08AF082C;
    case 139u: goto L_08AF0840;
    case 140u: goto L_08AF0848;
    case 141u: goto L_08AF0860;
    case 142u: goto L_08AF086C;
    case 143u: goto L_08AF0870;
    case 144u: goto L_08AF0888;
    case 145u: goto L_08AF0890;
    case 146u: goto L_08AF0898;
    case 147u: goto L_08AF089C;
    case 148u: goto L_08AF08A8;
    case 149u: goto L_08AF08B0;
    case 150u: goto L_08AF08C8;
    case 151u: goto L_08AF08D0;
    case 152u: goto L_08AF08D8;
    case 153u: goto L_08AF08DC;
    case 154u: goto L_08AF08E8;
    case 155u: goto L_08AF08F4;
    case 156u: goto L_08AF08FC;
    case 157u: goto L_08AF0908;
    case 158u: goto L_08AF0910;
    case 159u: goto L_08AF0914;
    case 160u: goto L_08AF0918;
    case 161u: goto L_08AF0930;
    case 162u: goto L_08AF0938;
    case 163u: goto L_08AF0948;
    case 164u: goto L_08AF0954;
    case 165u: goto L_08AF095C;
    case 166u: goto L_08AF098C;
    case 167u: goto L_08AF099C;
    case 168u: goto L_08AF09A0;
    case 169u: goto L_08AF09B8;
    case 170u: goto L_08AF09BC;
    case 171u: goto L_08AF09C8;
    case 172u: goto L_08AF09D4;
    case 173u: goto L_08AF09E8;
    case 174u: goto L_08AF09F4;
    case 175u: goto L_08AF09F8;
    case 176u: goto L_08AF0A00;
    case 177u: goto L_08AF0A08;
    case 178u: goto L_08AF0A28;
    case 179u: goto L_08AF0A44;
    case 180u: goto L_08AF0A4C;
    case 181u: goto L_08AF0A54;
    case 182u: goto L_08AF0A60;
    case 183u: goto L_08AF0A64;
    case 184u: goto L_08AF0A68;
    case 185u: goto L_08AF0A70;
    case 186u: goto L_08AF0A78;
    case 187u: goto L_08AF0A80;
    case 188u: goto L_08AF0A88;
    case 189u: goto L_08AF0A98;
    case 190u: goto L_08AF0AA8;
    case 191u: goto L_08AF0ACC;
    case 192u: goto L_08AF0ADC;
    case 193u: goto L_08AF0AFC;
    case 194u: goto L_08AF0B04;
    case 195u: goto L_08AF0B0C;
    case 196u: goto L_08AF0B10;
    case 197u: goto L_08AF0B14;
    case 198u: goto L_08AF0B24;
    case 199u: goto L_08AF0B2C;
    case 200u: goto L_08AF0B3C;
    case 201u: goto L_08AF0B44;
    case 202u: goto L_08AF0B54;
    case 203u: goto L_08AF0B64;
    case 204u: goto L_08AF0B8C;
    case 205u: goto L_08AF0B9C;
    case 206u: goto L_08AF0BC0;
    case 207u: goto L_08AF0BC8;
    case 208u: goto L_08AF0BD0;
    case 209u: goto L_08AF0BE0;
    case 210u: goto L_08AF0BF0;
    case 211u: goto L_08AF0BFC;
    case 212u: goto L_08AF0C0C;
    case 213u: goto L_08AF0C14;
    case 214u: goto L_08AF0C24;
    case 215u: goto L_08AF0C34;
    case 216u: goto L_08AF0C58;
    case 217u: goto L_08AF0C68;
    case 218u: goto L_08AF0C88;
    case 219u: goto L_08AF0C90;
    case 220u: goto L_08AF0C98;
    case 221u: goto L_08AF0CA8;
    case 222u: goto L_08AF0CB8;
    case 223u: goto L_08AF0CC4;
    case 224u: goto L_08AF0CD0;
    case 225u: goto L_08AF0CDC;
    case 226u: goto L_08AF0CEC;
    case 227u: goto L_08AF0CFC;
    case 228u: goto L_08AF0D20;
    case 229u: goto L_08AF0D30;
    case 230u: goto L_08AF0D50;
    case 231u: goto L_08AF0D5C;
    case 232u: goto L_08AF0D64;
    case 233u: goto L_08AF0D74;
    case 234u: goto L_08AF0D84;
    case 235u: goto L_08AF0D8C;
    case 236u: goto L_08AF0D9C;
    case 237u: goto L_08AF0DA8;
    case 238u: goto L_08AF0DB0;
    case 239u: goto L_08AF0DB8;
    case 240u: goto L_08AF0DC8;
    case 241u: goto L_08AF0DD8;
    case 242u: goto L_08AF0DFC;
    case 243u: goto L_08AF0E0C;
    case 244u: goto L_08AF0E2C;
    case 245u: goto L_08AF0E34;
    case 246u: goto L_08AF0E3C;
    case 247u: goto L_08AF0E44;
    case 248u: goto L_08AF0E54;
    case 249u: goto L_08AF0E5C;
    case 250u: goto L_08AF0E6C;
    case 251u: goto L_08AF0E74;
    case 252u: goto L_08AF0E84;
    case 253u: goto L_08AF0E94;
    case 254u: goto L_08AF0EB8;
    case 255u: goto L_08AF0EC8;
    case 256u: goto L_08AF0EE8;
    case 257u: goto L_08AF0EF0;
    case 258u: goto L_08AF0EF8;
    case 259u: goto L_08AF0F04;
    case 260u: goto L_08AF0F14;
    case 261u: goto L_08AF0F1C;
    case 262u: goto L_08AF0F30;
    case 263u: goto L_08AF0F3C;
    case 264u: goto L_08AF0F44;
    case 265u: goto L_08AF0F54;
    case 266u: goto L_08AF0F64;
    case 267u: goto L_08AF0F88;
    case 268u: goto L_08AF0F98;
    case 269u: goto L_08AF0FB8;
    case 270u: goto L_08AF0FC0;
    case 271u: goto L_08AF0FC8;
    case 272u: goto L_08AF0FD0;
    case 273u: goto L_08AF0FE0;
    case 274u: goto L_08AF0FE8;
    case 275u: goto L_08AF0FF8;
    case 276u: goto L_08AF1000;
    case 277u: goto L_08AF1010;
    case 278u: goto L_08AF1020;
    case 279u: goto L_08AF1048;
    case 280u: goto L_08AF1058;
    case 281u: goto L_08AF107C;
    case 282u: goto L_08AF1084;
    case 283u: goto L_08AF108C;
    case 284u: goto L_08AF1098;
    case 285u: goto L_08AF10A8;
    case 286u: goto L_08AF10B4;
    case 287u: goto L_08AF10BC;
    case 288u: goto L_08AF10CC;
    case 289u: goto L_08AF10DC;
    case 290u: goto L_08AF10FC;
    case 291u: goto L_08AF110C;
    case 292u: goto L_08AF1124;
    case 293u: goto L_08AF112C;
    case 294u: goto L_08AF1134;
    case 295u: goto L_08AF1140;
    case 296u: goto L_08AF1150;
    case 297u: goto L_08AF115C;
    case 298u: goto L_08AF1168;
    case 299u: goto L_08AF1178;
    case 300u: goto L_08AF1180;
    case 301u: goto L_08AF1190;
    case 302u: goto L_08AF11A0;
    case 303u: goto L_08AF11C4;
    case 304u: goto L_08AF11D4;
    case 305u: goto L_08AF11F4;
    case 306u: goto L_08AF11FC;
    case 307u: goto L_08AF1204;
    case 308u: goto L_08AF120C;
    case 309u: goto L_08AF121C;
    case 310u: goto L_08AF1224;
    case 311u: goto L_08AF1234;
    case 312u: goto L_08AF123C;
    case 313u: goto L_08AF124C;
    case 314u: goto L_08AF125C;
    case 315u: goto L_08AF1278;
    case 316u: goto L_08AF1288;
    case 317u: goto L_08AF12A0;
    case 318u: goto L_08AF12A8;
    case 319u: goto L_08AF12B0;
    case 320u: goto L_08AF12BC;
    case 321u: goto L_08AF12CC;
    case 322u: goto L_08AF12D0;
    case 323u: goto L_08AF12DC;
    case 324u: goto L_08AF12EC;
    case 325u: goto L_08AF12F0;
    case 326u: goto L_08AF12FC;
    case 327u: goto L_08AF1310;
    case 328u: goto L_08AF1344;
    case 329u: goto L_08AF1394;
    case 330u: goto L_08AF139C;
    case 331u: goto L_08AF13A4;
    case 332u: goto L_08AF13D0;
    case 333u: goto L_08AF13F4;
    case 334u: goto L_08AF13FC;
    case 335u: goto L_08AF1404;
    case 336u: goto L_08AF1410;
    case 337u: goto L_08AF1418;
    case 338u: goto L_08AF1420;
    case 339u: goto L_08AF1428;
    case 340u: goto L_08AF1430;
    case 341u: goto L_08AF1434;
    case 342u: goto L_08AF143C;
    case 343u: goto L_08AF144C;
    case 344u: goto L_08AF1454;
    case 345u: goto L_08AF145C;
    case 346u: goto L_08AF1480;
    case 347u: goto L_08AF148C;
    case 348u: goto L_08AF149C;
    case 349u: goto L_08AF14AC;
    case 350u: goto L_08AF14B4;
    case 351u: goto L_08AF14C4;
    case 352u: goto L_08AF14D4;
    case 353u: goto L_08AF14D8;
    case 354u: goto L_08AF14EC;
    case 355u: goto L_08AF1514;
    case 356u: goto L_08AF154C;
    case 357u: goto L_08AF155C;
    case 358u: goto L_08AF156C;
    case 359u: goto L_08AF1588;
    case 360u: goto L_08AF15BC;
    case 361u: goto L_08AF15C0;
    case 362u: goto L_08AF15EC;
    case 363u: goto L_08AF15FC;
    case 364u: goto L_08AF1608;
    case 365u: goto L_08AF1618;
    case 366u: goto L_08AF1644;
    case 367u: goto L_08AF1670;
    case 368u: goto L_08AF1700;
    case 369u: goto L_08AF1710;
    case 370u: goto L_08AF172C;
    case 371u: goto L_08AF1738;
    case 372u: goto L_08AF1744;
    case 373u: goto L_08AF1750;
    case 374u: goto L_08AF175C;
    case 375u: goto L_08AF176C;
    case 376u: goto L_08AF177C;
    case 377u: goto L_08AF178C;
    case 378u: goto L_08AF17A8;
    case 379u: goto L_08AF17B8;
    case 380u: goto L_08AF17D0;
    case 381u: goto L_08AF17D8;
    case 382u: goto L_08AF17E0;
    case 383u: goto L_08AF17F0;
    case 384u: goto L_08AF1800;
    case 385u: goto L_08AF180C;
    case 386u: goto L_08AF1814;
    case 387u: goto L_08AF1820;
    case 388u: goto L_08AF1830;
    case 389u: goto L_08AF1834;
    case 390u: goto L_08AF1850;
    case 391u: goto L_08AF1860;
    case 392u: goto L_08AF1868;
    case 393u: goto L_08AF1880;
    case 394u: goto L_08AF188C;
    case 395u: goto L_08AF1898;
    case 396u: goto L_08AF18A4;
    case 397u: goto L_08AF18B0;
    case 398u: goto L_08AF18C0;
    case 399u: goto L_08AF18CC;
    case 400u: goto L_08AF18D4;
    case 401u: goto L_08AF18DC;
    case 402u: goto L_08AF18EC;
    case 403u: goto L_08AF18FC;
    case 404u: goto L_08AF1910;
    case 405u: goto L_08AF1918;
    case 406u: goto L_08AF1928;
    case 407u: goto L_08AF1954;
    case 408u: goto L_08AF1964;
    case 409u: goto L_08AF196C;
    case 410u: goto L_08AF1978;
    case 411u: goto L_08AF197C;
    case 412u: goto L_08AF19A8;
    case 413u: goto L_08AF19B8;
    case 414u: goto L_08AF19C4;
    case 415u: goto L_08AF19D4;
    case 416u: goto L_08AF19E4;
    case 417u: goto L_08AF19EC;
    case 418u: goto L_08AF19F8;
    case 419u: goto L_08AF1A38;
    case 420u: goto L_08AF1A48;
    case 421u: goto L_08AF1A50;
    case 422u: goto L_08AF1A58;
    case 423u: goto L_08AF1A64;
    case 424u: goto L_08AF1A6C;
    case 425u: goto L_08AF1A78;
    case 426u: goto L_08AF1A80;
    case 427u: goto L_08AF1A94;
    case 428u: goto L_08AF1A98;
    case 429u: goto L_08AF1A9C;
    case 430u: goto L_08AF1AA8;
    case 431u: goto L_08AF1AB4;
    case 432u: goto L_08AF1ABC;
    case 433u: goto L_08AF1ACC;
    case 434u: goto L_08AF1AE0;
    case 435u: goto L_08AF1AEC;
    case 436u: goto L_08AF1B00;
    case 437u: goto L_08AF1B08;
    case 438u: goto L_08AF1B1C;
    case 439u: goto L_08AF1B2C;
    case 440u: goto L_08AF1B3C;
    case 441u: goto L_08AF1B44;
    case 442u: goto L_08AF1B4C;
    case 443u: goto L_08AF1B58;
    case 444u: goto L_08AF1B60;
    case 445u: goto L_08AF1B6C;
    case 446u: goto L_08AF1B74;
    case 447u: goto L_08AF1B84;
    case 448u: goto L_08AF1B88;
    case 449u: goto L_08AF1B94;
    case 450u: goto L_08AF1BB8;
    case 451u: goto L_08AF1BD8;
    case 452u: goto L_08AF1BE0;
    case 453u: goto L_08AF1BEC;
    case 454u: goto L_08AF1C00;
    case 455u: goto L_08AF1C10;
    case 456u: goto L_08AF1C1C;
    case 457u: goto L_08AF1C28;
    case 458u: goto L_08AF1C30;
    case 459u: goto L_08AF1C44;
    case 460u: goto L_08AF1C58;
    case 461u: goto L_08AF1C6C;
    case 462u: goto L_08AF1C78;
    case 463u: goto L_08AF1C80;
    case 464u: goto L_08AF1C8C;
    case 465u: goto L_08AF1C94;
    case 466u: goto L_08AF1CA0;
    case 467u: goto L_08AF1CA8;
    case 468u: goto L_08AF1CB8;
    case 469u: goto L_08AF1CBC;
    case 470u: goto L_08AF1CCC;
    case 471u: goto L_08AF1CE0;
    case 472u: goto L_08AF1CF0;
    case 473u: goto L_08AF1CF8;
    case 474u: goto L_08AF1D04;
    case 475u: goto L_08AF1D0C;
    case 476u: goto L_08AF1D18;
    case 477u: goto L_08AF1D20;
    case 478u: goto L_08AF1D30;
    case 479u: goto L_08AF1D34;
    case 480u: goto L_08AF1D38;
    case 481u: goto L_08AF1D50;
    case 482u: goto L_08AF1D58;
    case 483u: goto L_08AF1D60;
    case 484u: goto L_08AF1D64;
    case 485u: goto L_08AF1D70;
    case 486u: goto L_08AF1D78;
    case 487u: goto L_08AF1D90;
    case 488u: goto L_08AF1D98;
    case 489u: goto L_08AF1DA0;
    case 490u: goto L_08AF1DA4;
    case 491u: goto L_08AF1DB0;
    case 492u: goto L_08AF1DCC;
    case 493u: goto L_08AF1DD4;
    case 494u: goto L_08AF1DDC;
    case 495u: goto L_08AF1DE4;
    case 496u: goto L_08AF1DE8;
    case 497u: goto L_08AF1DEC;
    case 498u: goto L_08AF1E04;
    case 499u: goto L_08AF1E0C;
    case 500u: goto L_08AF1E1C;
    case 501u: goto L_08AF1E28;
    case 502u: goto L_08AF1E38;
    case 503u: goto L_08AF1E68;
    case 504u: goto L_08AF1E7C;
    case 505u: goto L_08AF1E80;
    case 506u: goto L_08AF1E98;
    case 507u: goto L_08AF1E9C;
    case 508u: goto L_08AF1EA8;
    case 509u: goto L_08AF1EB4;
    case 510u: goto L_08AF1EC8;
    case 511u: goto L_08AF1EE4;
    case 512u: goto L_08AF1EE8;
    case 513u: goto L_08AF1F00;
    case 514u: goto L_08AF1F08;
    case 515u: goto L_08AF1F38;
    case 516u: goto L_08AF1F44;
    case 517u: goto L_08AF1F4C;
    case 518u: goto L_08AF1F54;
    case 519u: goto L_08AF1F60;
    case 520u: goto L_08AF1F64;
    case 521u: goto L_08AF1F68;
    case 522u: goto L_08AF1F70;
    case 523u: goto L_08AF1F7C;
    case 524u: goto L_08AF1F88;
    case 525u: goto L_08AF1F90;
    case 526u: goto L_08AF1FA0;
    case 527u: goto L_08AF1FB0;
    case 528u: goto L_08AF1FD4;
    case 529u: goto L_08AF1FE4;
    case 530u: goto L_08AF2004;
    case 531u: goto L_08AF200C;
    case 532u: goto L_08AF2014;
    case 533u: goto L_08AF2018;
    case 534u: goto L_08AF201C;
    case 535u: goto L_08AF202C;
    case 536u: goto L_08AF2034;
    case 537u: goto L_08AF2044;
    case 538u: goto L_08AF204C;
    case 539u: goto L_08AF205C;
    case 540u: goto L_08AF206C;
    case 541u: goto L_08AF2094;
    case 542u: goto L_08AF20A0;
    case 543u: goto L_08AF20C4;
    case 544u: goto L_08AF20D0;
    case 545u: goto L_08AF20D8;
    case 546u: goto L_08AF20E8;
    case 547u: goto L_08AF20F8;
    case 548u: goto L_08AF2104;
    case 549u: goto L_08AF2114;
    case 550u: goto L_08AF211C;
    case 551u: goto L_08AF212C;
    case 552u: goto L_08AF213C;
    case 553u: goto L_08AF2160;
    case 554u: goto L_08AF216C;
    case 555u: goto L_08AF218C;
    case 556u: goto L_08AF2194;
    case 557u: goto L_08AF219C;
    case 558u: goto L_08AF21AC;
    case 559u: goto L_08AF21BC;
    case 560u: goto L_08AF21C8;
    case 561u: goto L_08AF21D4;
    case 562u: goto L_08AF21E0;
    case 563u: goto L_08AF21F0;
    case 564u: goto L_08AF2200;
    case 565u: goto L_08AF2224;
    case 566u: goto L_08AF2230;
    case 567u: goto L_08AF2250;
    case 568u: goto L_08AF225C;
    case 569u: goto L_08AF2264;
    case 570u: goto L_08AF2274;
    case 571u: goto L_08AF2284;
    case 572u: goto L_08AF228C;
    case 573u: goto L_08AF229C;
    case 574u: goto L_08AF22AC;
    case 575u: goto L_08AF22B4;
    case 576u: goto L_08AF22BC;
    case 577u: goto L_08AF22CC;
    case 578u: goto L_08AF22DC;
    case 579u: goto L_08AF2300;
    case 580u: goto L_08AF2310;
    case 581u: goto L_08AF2330;
    case 582u: goto L_08AF2338;
    case 583u: goto L_08AF2340;
    case 584u: goto L_08AF2348;
    case 585u: goto L_08AF2358;
    case 586u: goto L_08AF2360;
    case 587u: goto L_08AF2370;
    case 588u: goto L_08AF2378;
    case 589u: goto L_08AF2388;
    case 590u: goto L_08AF2398;
    case 591u: goto L_08AF23BC;
    case 592u: goto L_08AF23C8;
    case 593u: goto L_08AF23E8;
    case 594u: goto L_08AF23F0;
    case 595u: goto L_08AF23F8;
    case 596u: goto L_08AF2404;
    case 597u: goto L_08AF2414;
    case 598u: goto L_08AF241C;
    case 599u: goto L_08AF2430;
    case 600u: goto L_08AF2438;
    case 601u: goto L_08AF2440;
    case 602u: goto L_08AF2450;
    case 603u: goto L_08AF2460;
    case 604u: goto L_08AF2484;
    case 605u: goto L_08AF2494;
    case 606u: goto L_08AF24B4;
    case 607u: goto L_08AF24BC;
    case 608u: goto L_08AF24C4;
    case 609u: goto L_08AF24CC;
    case 610u: goto L_08AF24DC;
    case 611u: goto L_08AF24E4;
    case 612u: goto L_08AF24F4;
    case 613u: goto L_08AF24FC;
    case 614u: goto L_08AF250C;
    case 615u: goto L_08AF251C;
    case 616u: goto L_08AF2544;
    case 617u: goto L_08AF2550;
    case 618u: goto L_08AF2574;
    case 619u: goto L_08AF257C;
    case 620u: goto L_08AF2584;
    case 621u: goto L_08AF2590;
    case 622u: goto L_08AF25A0;
    case 623u: goto L_08AF25AC;
    case 624u: goto L_08AF25B4;
    case 625u: goto L_08AF25C4;
    case 626u: goto L_08AF25D4;
    case 627u: goto L_08AF25F4;
    case 628u: goto L_08AF2604;
    case 629u: goto L_08AF261C;
    case 630u: goto L_08AF2624;
    case 631u: goto L_08AF262C;
    case 632u: goto L_08AF2638;
    case 633u: goto L_08AF2648;
    case 634u: goto L_08AF2654;
    case 635u: goto L_08AF2664;
    case 636u: goto L_08AF2678;
    case 637u: goto L_08AF2680;
    case 638u: goto L_08AF2690;
    case 639u: goto L_08AF26A0;
    case 640u: goto L_08AF26C4;
    case 641u: goto L_08AF26D4;
    case 642u: goto L_08AF26F4;
    case 643u: goto L_08AF26FC;
    case 644u: goto L_08AF2704;
    case 645u: goto L_08AF270C;
    case 646u: goto L_08AF271C;
    case 647u: goto L_08AF2724;
    case 648u: goto L_08AF2734;
    case 649u: goto L_08AF273C;
    case 650u: goto L_08AF274C;
    case 651u: goto L_08AF275C;
    case 652u: goto L_08AF2778;
    case 653u: goto L_08AF2788;
    case 654u: goto L_08AF27A0;
    case 655u: goto L_08AF27A8;
    case 656u: goto L_08AF27B0;
    case 657u: goto L_08AF27BC;
    case 658u: goto L_08AF27CC;
    case 659u: goto L_08AF27D0;
    case 660u: goto L_08AF27DC;
    case 661u: goto L_08AF27EC;
    case 662u: goto L_08AF27F0;
    case 663u: goto L_08AF27FC;
    case 664u: goto L_08AF2810;
    case 665u: goto L_08AF2844;
    case 666u: goto L_08AF2854;
    case 667u: goto L_08AF2860;
    case 668u: goto L_08AF289C;
    case 669u: goto L_08AF28A4;
    case 670u: goto L_08AF28C0;
    case 671u: goto L_08AF28E0;
    case 672u: goto L_08AF28F0;
    case 673u: goto L_08AF28F4;
    case 674u: goto L_08AF28FC;
    case 675u: goto L_08AF2908;
    case 676u: goto L_08AF2918;
    case 677u: goto L_08AF2930;
    case 678u: goto L_08AF2938;
    case 679u: goto L_08AF2944;
    case 680u: goto L_08AF2958;
    case 681u: goto L_08AF2964;
    case 682u: goto L_08AF2970;
    case 683u: goto L_08AF2988;
    case 684u: goto L_08AF298C;
    case 685u: goto L_08AF2994;
    case 686u: goto L_08AF2998;
    case 687u: goto L_08AF29A8;
    case 688u: goto L_08AF29B4;
    case 689u: goto L_08AF29FC;
    case 690u: goto L_08AF2A04;
    case 691u: goto L_08AF2A0C;
    case 692u: goto L_08AF2A14;
    case 693u: goto L_08AF2A20;
    case 694u: goto L_08AF2A28;
    case 695u: goto L_08AF2A30;
    case 696u: goto L_08AF2A38;
    case 697u: goto L_08AF2A44;
    case 698u: goto L_08AF2A4C;
    case 699u: goto L_08AF2A58;
    case 700u: goto L_08AF2A64;
    case 701u: goto L_08AF2A6C;
    case 702u: goto L_08AF2A80;
    case 703u: goto L_08AF2AA8;
    case 704u: goto L_08AF2AB0;
    case 705u: goto L_08AF2AC4;
    case 706u: goto L_08AF2ACC;
    case 707u: goto L_08AF2ADC;
    case 708u: goto L_08AF2AE4;
    case 709u: goto L_08AF2AF0;
    case 710u: goto L_08AF2B1C;
    case 711u: goto L_08AF2B60;
    case 712u: goto L_08AF2B68;
    case 713u: goto L_08AF2B78;
    case 714u: goto L_08AF2B80;
    case 715u: goto L_08AF2B8C;
    case 716u: goto L_08AF2B98;
    case 717u: goto L_08AF2BB0;
    case 718u: goto L_08AF2BB8;
    case 719u: goto L_08AF2BBC;
    case 720u: goto L_08AF2BE0;
    case 721u: goto L_08AF2C04;
    case 722u: goto L_08AF2C0C;
    case 723u: goto L_08AF2C30;
    case 724u: goto L_08AF2C38;
    case 725u: goto L_08AF2C5C;
    case 726u: goto L_08AF2C74;
    case 727u: goto L_08AF2C7C;
    case 728u: goto L_08AF2CA0;
    case 729u: goto L_08AF2CB4;
    case 730u: goto L_08AF2CD0;
    case 731u: goto L_08AF2CDC;
    case 732u: goto L_08AF2CF0;
    case 733u: goto L_08AF2CF8;
    case 734u: goto L_08AF2D04;
    case 735u: goto L_08AF2D0C;
    case 736u: goto L_08AF2D18;
    case 737u: goto L_08AF2D1C;
    case 738u: goto L_08AF2D24;
    case 739u: goto L_08AF2D34;
    case 740u: goto L_08AF2D3C;
    case 741u: goto L_08AF2D4C;
    case 742u: goto L_08AF2D58;
    case 743u: goto L_08AF2D68;
    case 744u: goto L_08AF2D78;
    case 745u: goto L_08AF2D98;
    case 746u: goto L_08AF2DA0;
    case 747u: goto L_08AF2DAC;
    case 748u: goto L_08AF2DB4;
    case 749u: goto L_08AF2DC4;
    case 750u: goto L_08AF2DCC;
    case 751u: goto L_08AF2DD4;
    case 752u: goto L_08AF2DDC;
    case 753u: goto L_08AF2DE4;
    case 754u: goto L_08AF2DEC;
    case 755u: goto L_08AF2DF4;
    case 756u: goto L_08AF2DFC;
    case 757u: goto L_08AF2E0C;
    case 758u: goto L_08AF2E24;
    case 759u: goto L_08AF2E2C;
    case 760u: goto L_08AF2E3C;
    case 761u: goto L_08AF2E48;
    case 762u: goto L_08AF2E50;
    case 763u: goto L_08AF2E54;
    case 764u: goto L_08AF2E5C;
    case 765u: goto L_08AF2E64;
    case 766u: goto L_08AF2E68;
    case 767u: goto L_08AF2E70;
    case 768u: goto L_08AF2E90;
    case 769u: goto L_08AF2E9C;
    case 770u: goto L_08AF2EA8;
    case 771u: goto L_08AF2EBC;
    case 772u: goto L_08AF2EC8;
    case 773u: goto L_08AF2F0C;
    case 774u: goto L_08AF2F14;
    case 775u: goto L_08AF2F2C;
    case 776u: goto L_08AF2F44;
    case 777u: goto L_08AF2F4C;
    case 778u: goto L_08AF2F54;
    case 779u: goto L_08AF2F60;
    case 780u: goto L_08AF2F74;
    case 781u: goto L_08AF2F80;
    case 782u: goto L_08AF2F98;
    case 783u: goto L_08AF2FAC;
    case 784u: goto L_08AF2FC4;
    case 785u: goto L_08AF2FCC;
    case 786u: goto L_08AF2FD4;
    case 787u: goto L_08AF2FE0;
    case 788u: goto L_08AF2FEC;
    case 789u: goto L_08AF2FF8;
    case 790u: goto L_08AF3008;
    case 791u: goto L_08AF301C;
    case 792u: goto L_08AF3024;
    case 793u: goto L_08AF3048;
    case 794u: goto L_08AF305C;
    case 795u: goto L_08AF3070;
    case 796u: goto L_08AF3088;
    case 797u: goto L_08AF3090;
    case 798u: goto L_08AF3098;
    case 799u: goto L_08AF30B4;
    case 800u: goto L_08AF30BC;
    case 801u: goto L_08AF30C8;
    case 802u: goto L_08AF30D0;
    case 803u: goto L_08AF30F0;
    case 804u: goto L_08AF30F4;
    case 805u: goto L_08AF30F8;
    case 806u: goto L_08AF3120;
    case 807u: goto L_08AF3178;
    case 808u: goto L_08AF3188;
    case 809u: goto L_08AF31A4;
    case 810u: goto L_08AF31AC;
    case 811u: goto L_08AF31B4;
    case 812u: goto L_08AF31C8;
    case 813u: goto L_08AF31DC;
    case 814u: goto L_08AF31E8;
    case 815u: goto L_08AF31F0;
    case 816u: goto L_08AF31F8;
    case 817u: goto L_08AF3200;
    case 818u: goto L_08AF3204;
    case 819u: goto L_08AF3210;
    case 820u: goto L_08AF3218;
    case 821u: goto L_08AF321C;
    case 822u: goto L_08AF3240;
    case 823u: goto L_08AF3248;
    case 824u: goto L_08AF3254;
    case 825u: goto L_08AF3260;
    case 826u: goto L_08AF3268;
    case 827u: goto L_08AF326C;
    case 828u: goto L_08AF3274;
    case 829u: goto L_08AF3280;
    case 830u: goto L_08AF3288;
    case 831u: goto L_08AF328C;
    case 832u: goto L_08AF3290;
    case 833u: goto L_08AF3294;
    case 834u: goto L_08AF329C;
    case 835u: goto L_08AF32A4;
    case 836u: goto L_08AF32B0;
    case 837u: goto L_08AF32BC;
    case 838u: goto L_08AF32C4;
    case 839u: goto L_08AF32C8;
    case 840u: goto L_08AF32D0;
    case 841u: goto L_08AF32DC;
    case 842u: goto L_08AF32E4;
    case 843u: goto L_08AF32E8;
    case 844u: goto L_08AF32EC;
    case 845u: goto L_08AF32F0;
    case 846u: goto L_08AF32F8;
    case 847u: goto L_08AF330C;
    case 848u: goto L_08AF3320;
    case 849u: goto L_08AF3338;
    case 850u: goto L_08AF3344;
    case 851u: goto L_08AF334C;
    case 852u: goto L_08AF336C;
    case 853u: goto L_08AF337C;
    case 854u: goto L_08AF33A0;
    case 855u: goto L_08AF33B8;
    case 856u: goto L_08AF33C4;
    case 857u: goto L_08AF33D4;
    case 858u: goto L_08AF33DC;
    case 859u: goto L_08AF3400;
    case 860u: goto L_08AF3408;
    case 861u: goto L_08AF3428;
    case 862u: goto L_08AF3450;
    case 863u: goto L_08AF345C;
    case 864u: goto L_08AF3468;
    case 865u: goto L_08AF3470;
    case 866u: goto L_08AF347C;
    case 867u: goto L_08AF3484;
    case 868u: goto L_08AF348C;
    case 869u: goto L_08AF3494;
    case 870u: goto L_08AF34BC;
    case 871u: goto L_08AF34C0;
    case 872u: goto L_08AF34D8;
    case 873u: goto L_08AF34DC;
    case 874u: goto L_08AF34E4;
    case 875u: goto L_08AF3514;
    case 876u: goto L_08AF3524;
    case 877u: goto L_08AF3544;
    case 878u: goto L_08AF354C;
    case 879u: goto L_08AF3564;
    case 880u: goto L_08AF3570;
    case 881u: goto L_08AF3580;
    case 882u: goto L_08AF358C;
    case 883u: goto L_08AF35E0;
    case 884u: goto L_08AF35F8;
    case 885u: goto L_08AF3610;
    case 886u: goto L_08AF3640;
    case 887u: goto L_08AF3648;
    case 888u: goto L_08AF366C;
    case 889u: goto L_08AF3684;
    case 890u: goto L_08AF36A0;
    case 891u: goto L_08AF36D0;
    case 892u: goto L_08AF36E0;
    case 893u: goto L_08AF374C;
    case 894u: goto L_08AF3764;
    case 895u: goto L_08AF376C;
    case 896u: goto L_08AF3778;
    case 897u: goto L_08AF37A8;
    case 898u: goto L_08AF37C8;
    case 899u: goto L_08AF37D0;
    case 900u: goto L_08AF37D8;
    case 901u: goto L_08AF37E0;
    case 902u: goto L_08AF3800;
    case 903u: goto L_08AF3820;
    case 904u: goto L_08AF3834;
    case 905u: goto L_08AF3864;
    case 906u: goto L_08AF3898;
    case 907u: goto L_08AF38A8;
    case 908u: goto L_08AF38C8;
    case 909u: goto L_08AF38E0;
    case 910u: goto L_08AF38F4;
    case 911u: goto L_08AF3900;
    case 912u: goto L_08AF3914;
    case 913u: goto L_08AF3944;
    case 914u: goto L_08AF394C;
    case 915u: goto L_08AF396C;
    case 916u: goto L_08AF398C;
    case 917u: goto L_08AF39A0;
    case 918u: goto L_08AF39B4;
    case 919u: goto L_08AF39C8;
    case 920u: goto L_08AF39F8;
    case 921u: goto L_08AF3A10;
    case 922u: goto L_08AF3A2C;
    case 923u: goto L_08AF3A3C;
    case 924u: goto L_08AF3A60;
    case 925u: goto L_08AF3A88;
    case 926u: goto L_08AF3AB4;
    case 927u: goto L_08AF3ACC;
    case 928u: goto L_08AF3AE0;
    case 929u: goto L_08AF3AF8;
    case 930u: goto L_08AF3B0C;
    case 931u: goto L_08AF3B2C;
    case 932u: goto L_08AF3B44;
    case 933u: goto L_08AF3B58;
    case 934u: goto L_08AF3B70;
    case 935u: goto L_08AF3B84;
    case 936u: goto L_08AF3B9C;
    case 937u: goto L_08AF3BB0;
    case 938u: goto L_08AF3BC8;
    case 939u: goto L_08AF3BEC;
    case 940u: goto L_08AF3C08;
    case 941u: goto L_08AF3C1C;
    case 942u: goto L_08AF3C38;
    case 943u: goto L_08AF3C4C;
    case 944u: goto L_08AF3C58;
    case 945u: goto L_08AF3C6C;
    case 946u: goto L_08AF3C80;
    case 947u: goto L_08AF3C88;
    case 948u: goto L_08AF3CB0;
    case 949u: goto L_08AF3CD0;
    case 950u: goto L_08AF3CE4;
    case 951u: goto L_08AF3CF8;
    case 952u: goto L_08AF3D0C;
    case 953u: goto L_08AF3D20;
    case 954u: goto L_08AF3D50;
    case 955u: goto L_08AF3D68;
    case 956u: goto L_08AF3D7C;
    case 957u: goto L_08AF3D88;
    case 958u: goto L_08AF3D9C;
    case 959u: goto L_08AF3DA4;
    case 960u: goto L_08AF3DC4;
    case 961u: goto L_08AF3DE4;
    case 962u: goto L_08AF3DF8;
    case 963u: goto L_08AF3E0C;
    case 964u: goto L_08AF3E20;
    case 965u: goto L_08AF3E50;
    case 966u: goto L_08AF3E98;
    case 967u: goto L_08AF3EB0;
    case 968u: goto L_08AF3EC8;
    case 969u: goto L_08AF3EEC;
    case 970u: goto L_08AF3EF4;
    case 971u: goto L_08AF3F10;
    case 972u: goto L_08AF3F28;
    case 973u: goto L_08AF3F44;
    case 974u: goto L_08AF3F68;
    case 975u: goto L_08AF3F78;
    case 976u: goto L_08AF3F8C;
    case 977u: goto L_08AF3FB0;
    case 978u: goto L_08AF3FE8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AF0000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(-22832)));
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF0018u);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 260u, 0x08AECD60u>(ctx, &aot_mem) && ctx.pc == 0x08AF0018u) goto L_08AF0018;
    return;
L_08AF0018:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[20]);
        goto L_08AF003C;
    }
    goto L_08AF0024;
L_08AF0024:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(34)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AF0000;
      }
      goto L_08AF0030;
    }
L_08AF0030:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AF003C;
      }
      goto L_08AF003C;
    }
L_08AF003C:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF00F8;
      }
      goto L_08AF0048;
    }
L_08AF0048:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[6] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF00BC;
    }
    goto L_08AF0058;
L_08AF0058:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0094;
      }
      goto L_08AF0068;
    }
L_08AF0068:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF0078u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0078u) goto L_08AF0078;
    return;
L_08AF0078:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF00EC;
      }
      goto L_08AF0094;
    }
L_08AF0094:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF00A4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF00A4u) goto L_08AF00A4;
    return;
L_08AF00A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF00EC;
      }
      goto L_08AF00BC;
    }
L_08AF00BC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF00DC;
      }
      goto L_08AF00C4;
    }
L_08AF00C4:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF00DC;
      }
      goto L_08AF00CC;
    }
L_08AF00CC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF00DC;
L_08AF00DC:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF00ECu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF00ECu) goto L_08AF00EC;
    return;
L_08AF00EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
    goto L_08AF00F8;
L_08AF00F8:
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
        goto L_08AF12F0;
    }
    goto L_08AF0100;
L_08AF0100:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0120;
      }
      goto L_08AF010C;
    }
L_08AF010C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
        goto L_08AF12F0;
    }
    goto L_08AF011C;
L_08AF011C:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AF0120;
L_08AF0120:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[30] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08AF013C;
L_08AF013C:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    goto L_08AF014C;
L_08AF014C:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0A00;
      }
      goto L_08AF0154;
    }
L_08AF0154:
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[7]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2792)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF016C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF0178;
    }
L_08AF0178:
    ctx.gpr[4] = (0u | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF0184;
    }
L_08AF0184:
    ctx.gpr[20] = (ctx.gpr[20] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF0190;
    }
L_08AF0190:
    ctx.gpr[20] = (ctx.gpr[20] | 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF019C;
    }
L_08AF019C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[30]) >= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF01B4;
    }
L_08AF01B4:
    ctx.gpr[30] = (0u - ctx.gpr[30]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[20] | 4u);
      if (branch_taken) {
          goto L_08AF01C8;
      }
      goto L_08AF01C0;
    }
L_08AF01C0:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[20] | 4u);
    goto L_08AF01C8;
L_08AF01C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF01D0;
    }
L_08AF01D0:
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF01E0;
    }
L_08AF01E0:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (0u | 42u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF0218;
      }
      goto L_08AF01F4;
    }
L_08AF01F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AF0210;
    }
    goto L_08AF0210;
L_08AF0210:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF0218;
    }
L_08AF0218:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF0254;
      }
      goto L_08AF0228;
    }
L_08AF0228:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF0228;
      }
      goto L_08AF0254;
    }
L_08AF0254:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AF0264;
    }
    goto L_08AF0264;
L_08AF0264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF014C;
      }
      goto L_08AF026C;
    }
L_08AF026C:
    ctx.gpr[20] = (ctx.gpr[20] | 128u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF0278;
    }
L_08AF0278:
    ctx.gpr[5] = (0u | 0u);
    goto L_08AF027C;
L_08AF027C:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF027C;
      }
      goto L_08AF02A8;
    }
L_08AF02A8:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF014C;
      }
      goto L_08AF02B8;
    }
L_08AF02B8:
    ctx.gpr[20] = (ctx.gpr[20] | 8u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF02C4;
    }
L_08AF02C4:
    ctx.gpr[20] = (ctx.gpr[20] | 64u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF02D0;
    }
L_08AF02D0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 108u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF02F0;
      }
      goto L_08AF02E0;
    }
L_08AF02E0:
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF02F0;
    }
L_08AF02F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF02F8;
    }
L_08AF02F8:
    ctx.gpr[20] = (ctx.gpr[20] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF013C;
      }
      goto L_08AF0304;
    }
L_08AF0304:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF033C;
    }
L_08AF033C:
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
      if (branch_taken) {
          goto L_08AF034C;
      }
      goto L_08AF0348;
    }
L_08AF0348:
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
    goto L_08AF034C;
L_08AF034C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF0368;
      }
      goto L_08AF0354;
    }
L_08AF0354:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF03B8;
      }
      goto L_08AF0368;
    }
L_08AF0368:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF0384;
      }
      goto L_08AF0370;
    }
L_08AF0370:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF03B4;
      }
      goto L_08AF0384;
    }
L_08AF0384:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
        goto L_08AF03A8;
    }
    goto L_08AF038C;
L_08AF038C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
      if (branch_taken) {
          goto L_08AF03B4;
      }
      goto L_08AF03A8;
    }
L_08AF03A8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    goto L_08AF03B4;
L_08AF03B4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08AF03B8;
L_08AF03B8:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[31] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF03D0;
      }
      goto L_08AF03C4;
    }
L_08AF03C4:
    ctx.gpr[4] = (0u | 45u);
    ctx.gpr[5] = (0u - ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF03D0;
L_08AF03D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF089C;
      }
      goto L_08AF03D8;
    }
L_08AF03D8:
    ctx.gpr[4] = (ctx.gpr[20] & 1u);
    ctx.gpr[5] = (ctx.gpr[20] & 132u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[5]);
    ctx.gpr[21] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[6]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[19] == ctx.gpr[4]) {
    ctx.gpr[19] = (0u | 6u);
        goto L_08AF0400;
    }
    goto L_08AF0400;
L_08AF0400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[5] = (ctx.gpr[4] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 103u);
    if (ctx.gpr[16] == ctx.gpr[4]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[7]);
        goto L_08AF043C;
    }
    goto L_08AF0428;
L_08AF0428:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[7]);
    ctx.gpr[4] = (0u | 71u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[4];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF0538;
      }
      goto L_08AF0438;
    }
L_08AF0438:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[7]);
    goto L_08AF043C;
L_08AF043C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(432), ctx.gpr[6]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22956)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22960)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF0460u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF0460u) goto L_08AF0460;
    return;
L_08AF0460:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF04BC;
      }
      goto L_08AF0468;
    }
L_08AF0468:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22956)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22960)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AF0488u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF0488u) goto L_08AF0488;
    return;
L_08AF0488:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
        goto L_08AF04A8;
    }
    goto L_08AF0490;
L_08AF0490:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[31] = (0x08AF049Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 558u, 0x08AF6AC8u>(ctx, &aot_mem) && ctx.pc == 0x08AF049Cu) goto L_08AF049C;
    return;
L_08AF049C:
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08AF04A8;
L_08AF04A8:
    ctx.gpr[31] = (0x08AF04B0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    goto L_08AF3E50;
L_08AF04B0:
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF04C4;
      }
      goto L_08AF04BC;
    }
L_08AF04BC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22948)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22952)));
    goto L_08AF04C4;
L_08AF04C4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), ctx.gpr[6]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22876)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22880)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[21] = (0u | 102u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF04F0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF04F0u) goto L_08AF04F0;
    return;
L_08AF04F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[5] = (0u | 69u);
      if (branch_taken) {
          goto L_08AF0520;
      }
      goto L_08AF04F8;
    }
L_08AF04F8:
    ctx.gpr[31] = (0x08AF0500u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AF0500u) goto L_08AF0500;
    return;
L_08AF0500:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(420)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(416)));
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF0514u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF0514u) goto L_08AF0514;
    return;
L_08AF0514:
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
        goto L_08AF0534;
    }
    goto L_08AF051C;
L_08AF051C:
    ctx.gpr[5] = (0u | 69u);
    goto L_08AF0520;
L_08AF0520:
    ctx.gpr[4] = (0u | 103u);
    if (ctx.gpr[16] == ctx.gpr[4]) {
    ctx.gpr[5] = (0u | 101u);
        goto L_08AF052C;
    }
    goto L_08AF052C;
L_08AF052C:
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[21] | 0u);
    goto L_08AF0534;
L_08AF0534:
    ctx.gpr[21] = (0u | 1u);
    goto L_08AF0538;
L_08AF0538:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[16] << 24u);
      if (branch_taken) {
          goto L_08AF0554;
      }
      goto L_08AF0544;
    }
L_08AF0544:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u | 1u);
        goto L_08AF054C;
    }
    goto L_08AF054C;
L_08AF054C:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[16] << 24u);
    goto L_08AF0554;
L_08AF0554:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(432)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 24u));
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[31] = (0x08AF0570u);
    ctx.gpr[8] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 946u, 0x08AEF5ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF0570u) goto L_08AF0570;
    return;
L_08AF0570:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF057Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AF057Cu) goto L_08AF057C;
    return;
L_08AF057C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[20] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF058C;
    }
L_08AF058C:
    ctx.gpr[6] = (ctx.gpr[21] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AF05A0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AF1344;
L_08AF05A0:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF05AC;
    }
L_08AF05AC:
    ctx.gpr[4] = (ctx.gpr[20] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
      if (branch_taken) {
          goto L_08AF05D0;
      }
      goto L_08AF05B8;
    }
L_08AF05B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1083u, 0x08AEFFE8u>(ctx, &aot_mem); return;
      }
      goto L_08AF05D0;
    }
L_08AF05D0:
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF05F4;
      }
      goto L_08AF05DC;
    }
L_08AF05DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1083u, 0x08AEFFE8u>(ctx, &aot_mem); return;
      }
      goto L_08AF05F4;
    }
L_08AF05F4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
        goto L_08AF0614;
    }
    goto L_08AF05FC;
L_08AF05FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1083u, 0x08AEFFE8u>(ctx, &aot_mem); return;
      }
      goto L_08AF0614;
    }
L_08AF0614:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1083u, 0x08AEFFE8u>(ctx, &aot_mem); return;
      }
      goto L_08AF0628;
    }
L_08AF0628:
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
      if (branch_taken) {
          goto L_08AF0638;
      }
      goto L_08AF0634;
    }
L_08AF0634:
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
    goto L_08AF0638;
L_08AF0638:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF0654;
      }
      goto L_08AF0640;
    }
L_08AF0640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF069C;
      }
      goto L_08AF0654;
    }
L_08AF0654:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF0670;
      }
      goto L_08AF065C;
    }
L_08AF065C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF069C;
      }
      goto L_08AF0670;
    }
L_08AF0670:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
        goto L_08AF0690;
    }
    goto L_08AF0678;
L_08AF0678:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08AF069C;
      }
      goto L_08AF0690;
    }
L_08AF0690:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    goto L_08AF069C;
L_08AF069C:
    ctx.gpr[31] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF0898;
      }
      goto L_08AF06A8;
    }
L_08AF06A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    ctx.gpr[31] = (0u | 2u);
    ctx.gpr[20] = (ctx.gpr[20] | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[6]);
    ctx.gpr[16] = (0u | 120u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF0898;
      }
      goto L_08AF06D4;
    }
L_08AF06D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[5] = (ctx.gpr[20] & 132u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    ctx.gpr[4] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(404)));
        goto L_08AF0700;
    }
    goto L_08AF0700;
L_08AF0700:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08AF0744;
      }
      goto L_08AF0708;
    }
L_08AF0708:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AF0714u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 384u, 0x08AED588u>(ctx, &aot_mem) && ctx.pc == 0x08AF0714u) goto L_08AF0714;
    return;
L_08AF0714:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AF0738;
      }
      goto L_08AF0720;
    }
L_08AF0720:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF0754;
      }
      goto L_08AF072C;
    }
L_08AF072C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AF0754;
      }
      goto L_08AF0738;
    }
L_08AF0738:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AF0754;
      }
      goto L_08AF0744;
    }
L_08AF0744:
    ctx.gpr[31] = (0x08AF074Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AF074Cu) goto L_08AF074C;
    return;
L_08AF074C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    goto L_08AF0754;
L_08AF0754:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF0760;
    }
L_08AF0760:
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
      if (branch_taken) {
          goto L_08AF0778;
      }
      goto L_08AF0770;
    }
L_08AF0770:
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    goto L_08AF0778;
L_08AF0778:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF0794;
      }
      goto L_08AF0780;
    }
L_08AF0780:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF07DC;
      }
      goto L_08AF0794;
    }
L_08AF0794:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF07B0;
      }
      goto L_08AF079C;
    }
L_08AF079C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF07DC;
      }
      goto L_08AF07B0;
    }
L_08AF07B0:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
        goto L_08AF07D0;
    }
    goto L_08AF07B8;
L_08AF07B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08AF07DC;
      }
      goto L_08AF07D0;
    }
L_08AF07D0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    goto L_08AF07DC;
L_08AF07DC:
    ctx.gpr[31] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF0898;
      }
      goto L_08AF07EC;
    }
L_08AF07EC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(400)));
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[20] & 1u);
      if (branch_taken) {
          goto L_08AF0808;
      }
      goto L_08AF07FC;
    }
L_08AF07FC:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.gpr[5] = (ctx.gpr[20] & 32u);
    ctx.gpr[7] = (ctx.gpr[20] & 1u);
    goto L_08AF0808;
L_08AF0808:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF0824;
      }
      goto L_08AF0810;
    }
L_08AF0810:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF0870;
      }
      goto L_08AF0824;
    }
L_08AF0824:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF0840;
      }
      goto L_08AF082C;
    }
L_08AF082C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF086C;
      }
      goto L_08AF0840;
    }
L_08AF0840:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
        goto L_08AF0860;
    }
    goto L_08AF0848;
L_08AF0848:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(424)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
      if (branch_taken) {
          goto L_08AF086C;
      }
      goto L_08AF0860;
    }
L_08AF0860:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(424), ctx.gpr[4]);
    goto L_08AF086C;
L_08AF086C:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08AF0870;
L_08AF0870:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    ctx.gpr[31] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF0898;
      }
      goto L_08AF0888;
    }
L_08AF0888:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AF0898;
      }
      goto L_08AF0890;
    }
L_08AF0890:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    ctx.gpr[20] = (ctx.gpr[20] | 2u);
    goto L_08AF0898;
L_08AF0898:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    goto L_08AF089C;
L_08AF089C:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF08B0;
      }
      goto L_08AF08A8;
    }
L_08AF08A8:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[20] = (ctx.gpr[20] & ctx.gpr[4]);
    goto L_08AF08B0;
L_08AF08B0:
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    ctx.gpr[6] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF09B8;
      }
      goto L_08AF08C8;
    }
L_08AF08C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[31]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[31]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF08F4;
      }
      goto L_08AF08D0;
    }
L_08AF08D0:
    if (static_cast<std::int32_t>(ctx.gpr[31]) >= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
        goto L_08AF0914;
    }
    goto L_08AF08D8;
L_08AF08D8:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(396)));
    goto L_08AF08DC;
L_08AF08DC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    ctx.gpr[31] = (0x08AF08E8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AF08E8u) goto L_08AF08E8;
    return;
L_08AF08E8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF08F4;
    }
L_08AF08F4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(10) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF0954;
      }
      goto L_08AF08FC;
    }
L_08AF08FC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[31]) < 3 ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(396)));
        goto L_08AF08DC;
    }
    goto L_08AF0908;
L_08AF0908:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 15u);
      if (branch_taken) {
          goto L_08AF09A0;
      }
      goto L_08AF0910;
    }
L_08AF0910:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    goto L_08AF0914;
L_08AF0914:
    ctx.gpr[6] = (ctx.gpr[20] & 1u);
    goto L_08AF0918;
L_08AF0918:
    ctx.gpr[4] = (ctx.gpr[5] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] >> 3u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF0918;
      }
      goto L_08AF0930;
    }
L_08AF0930:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
      if (branch_taken) {
          goto L_08AF09B8;
      }
      goto L_08AF0938;
    }
L_08AF0938:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 48u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
        goto L_08AF09BC;
    }
    goto L_08AF0948;
L_08AF0948:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AF09B8;
      }
      goto L_08AF0954;
    }
L_08AF0954:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (0u | 10u);
      if (branch_taken) {
          goto L_08AF098C;
      }
      goto L_08AF095C;
    }
L_08AF095C:
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF095C;
      }
      goto L_08AF098C;
    }
L_08AF098C:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF09B8;
      }
      goto L_08AF099C;
    }
L_08AF099C:
    ctx.gpr[4] = (ctx.gpr[5] & 15u);
    goto L_08AF09A0;
L_08AF09A0:
    ctx.gpr[4] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF099C;
      }
      goto L_08AF09B8;
    }
L_08AF09B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[22]);
    goto L_08AF09BC;
L_08AF09BC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[31] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
      if (branch_taken) {
          goto L_08AF09F4;
      }
      goto L_08AF09C8;
    }
L_08AF09C8:
    ctx.gpr[4] = (ctx.gpr[20] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AF09F8;
      }
      goto L_08AF09D4;
    }
L_08AF09D4:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08AF09E8u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    goto L_08AF1344;
L_08AF09E8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF09F4;
    }
L_08AF09F4:
    ctx.gpr[7] = (ctx.gpr[5] - ctx.gpr[21]);
    goto L_08AF09F8;
L_08AF09F8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF0A28;
      }
      goto L_08AF0A00;
    }
L_08AF0A00:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08AF12EC;
      }
      goto L_08AF0A08;
    }
L_08AF0A08:
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(452), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[5]);
    goto L_08AF0A28;
L_08AF0A28:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
        goto L_08AF0A44;
    }
    goto L_08AF0A44;
L_08AF0A44:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[22] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AF0A54;
      }
      goto L_08AF0A4C;
    }
L_08AF0A4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF0A64;
      }
      goto L_08AF0A54;
    }
L_08AF0A54:
    ctx.gpr[4] = (ctx.gpr[20] & 2u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
        goto L_08AF0A68;
    }
    goto L_08AF0A60;
L_08AF0A60:
    ctx.gpr[22] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    goto L_08AF0A64;
L_08AF0A64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    goto L_08AF0A68;
L_08AF0A68:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[30] - ctx.gpr[22]);
      if (branch_taken) {
          goto L_08AF0BFC;
      }
      goto L_08AF0A70;
    }
L_08AF0A70:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF0BFC;
      }
      goto L_08AF0A78;
    }
L_08AF0A78:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
      if (branch_taken) {
          goto L_08AF0B3C;
      }
      goto L_08AF0A80;
    }
L_08AF0A80:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0AFC;
    }
    goto L_08AF0A88;
L_08AF0A88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0ACC;
      }
      goto L_08AF0A98;
    }
L_08AF0A98:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AF0AA8u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0AA8u) goto L_08AF0AA8;
    return;
L_08AF0AA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0B2C;
      }
      goto L_08AF0ACC;
    }
L_08AF0ACC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0ADCu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0ADCu) goto L_08AF0ADC;
    return;
L_08AF0ADC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0B2C;
      }
      goto L_08AF0AFC;
    }
L_08AF0AFC:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0B14;
    }
    goto L_08AF0B04;
L_08AF0B04:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF0B10;
      }
      goto L_08AF0B0C;
    }
L_08AF0B0C:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AF0B10;
L_08AF0B10:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF0B14;
L_08AF0B14:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF0B24u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0B24u) goto L_08AF0B24;
    return;
L_08AF0B24:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF0B2C;
L_08AF0B2C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0A80;
      }
      goto L_08AF0B3C;
    }
L_08AF0B3C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0BC0;
    }
    goto L_08AF0B44;
L_08AF0B44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0B8C;
      }
      goto L_08AF0B54;
    }
L_08AF0B54:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AF0B64u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0B64u) goto L_08AF0B64;
    return;
L_08AF0B64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08AF0BFC;
      }
      goto L_08AF0B8C;
    }
L_08AF0B8C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0B9Cu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0B9Cu) goto L_08AF0B9C;
    return;
L_08AF0B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08AF0BFC;
      }
      goto L_08AF0BC0;
    }
L_08AF0BC0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0BE0;
      }
      goto L_08AF0BC8;
    }
L_08AF0BC8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0BE0;
      }
      goto L_08AF0BD0;
    }
L_08AF0BD0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF0BE0;
L_08AF0BE0:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF0BF0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0BF0u) goto L_08AF0BF0;
    return;
L_08AF0BF0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF0BFC;
L_08AF0BFC:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(388));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AF0CC4;
      }
      goto L_08AF0C0C;
    }
L_08AF0C0C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0C88;
    }
    goto L_08AF0C14;
L_08AF0C14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0C58;
      }
      goto L_08AF0C24;
    }
L_08AF0C24:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF0C34u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0C34u) goto L_08AF0C34;
    return;
L_08AF0C34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0D8C;
      }
      goto L_08AF0C58;
    }
L_08AF0C58:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0C68u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0C68u) goto L_08AF0C68;
    return;
L_08AF0C68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0D8C;
      }
      goto L_08AF0C88;
    }
L_08AF0C88:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0CA8;
      }
      goto L_08AF0C90;
    }
L_08AF0C90:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0CA8;
      }
      goto L_08AF0C98;
    }
L_08AF0C98:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF0CA8;
L_08AF0CA8:
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF0CB8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0CB8u) goto L_08AF0CB8;
    return;
L_08AF0CB8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0D8C;
      }
      goto L_08AF0CC4;
    }
L_08AF0CC4:
    ctx.gpr[4] = (ctx.gpr[20] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 48u);
      if (branch_taken) {
          goto L_08AF0D8C;
      }
      goto L_08AF0CD0;
    }
L_08AF0CD0:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(388), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(389), static_cast<std::uint8_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_08AF0D50;
      }
      goto L_08AF0CDC;
    }
L_08AF0CDC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0D20;
      }
      goto L_08AF0CEC;
    }
L_08AF0CEC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AF0CFCu);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0CFCu) goto L_08AF0CFC;
    return;
L_08AF0CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0D8C;
      }
      goto L_08AF0D20;
    }
L_08AF0D20:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0D30u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0D30u) goto L_08AF0D30;
    return;
L_08AF0D30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0D8C;
      }
      goto L_08AF0D50;
    }
L_08AF0D50:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0D74;
      }
      goto L_08AF0D5C;
    }
L_08AF0D5C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0D74;
      }
      goto L_08AF0D64;
    }
L_08AF0D64:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF0D74;
L_08AF0D74:
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF0D84u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0D84u) goto L_08AF0D84;
    return;
L_08AF0D84:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF0D8C;
L_08AF0D8C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    ctx.gpr[4] = (0u | 128u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF0F1C;
      }
      goto L_08AF0D9C;
    }
L_08AF0D9C:
    ctx.gpr[16] = (ctx.gpr[30] - ctx.gpr[22]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF0F1C;
      }
      goto L_08AF0DA8;
    }
L_08AF0DA8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
      if (branch_taken) {
          goto L_08AF0E6C;
      }
      goto L_08AF0DB0;
    }
L_08AF0DB0:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0E2C;
    }
    goto L_08AF0DB8;
L_08AF0DB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0DFC;
      }
      goto L_08AF0DC8;
    }
L_08AF0DC8:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF0DD8u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0DD8u) goto L_08AF0DD8;
    return;
L_08AF0DD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0E5C;
      }
      goto L_08AF0DFC;
    }
L_08AF0DFC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0E0Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0E0Cu) goto L_08AF0E0C;
    return;
L_08AF0E0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0E5C;
      }
      goto L_08AF0E2C;
    }
L_08AF0E2C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0E44;
    }
    goto L_08AF0E34;
L_08AF0E34:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0E44;
    }
    goto L_08AF0E3C;
L_08AF0E3C:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF0E44;
L_08AF0E44:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF0E54u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0E54u) goto L_08AF0E54;
    return;
L_08AF0E54:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF0E5C;
L_08AF0E5C:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0DB0;
      }
      goto L_08AF0E6C;
    }
L_08AF0E6C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0EE8;
    }
    goto L_08AF0E74;
L_08AF0E74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0EB8;
      }
      goto L_08AF0E84;
    }
L_08AF0E84:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF0E94u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0E94u) goto L_08AF0E94;
    return;
L_08AF0E94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0F1C;
      }
      goto L_08AF0EB8;
    }
L_08AF0EB8:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0EC8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0EC8u) goto L_08AF0EC8;
    return;
L_08AF0EC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0F1C;
      }
      goto L_08AF0EE8;
    }
L_08AF0EE8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0F04;
      }
      goto L_08AF0EF0;
    }
L_08AF0EF0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF0F04;
      }
      goto L_08AF0EF8;
    }
L_08AF0EF8:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF0F04;
L_08AF0F04:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF0F14u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0F14u) goto L_08AF0F14;
    return;
L_08AF0F14:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF0F1C;
L_08AF0F1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[7]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
      if (branch_taken) {
          goto L_08AF10B4;
      }
      goto L_08AF0F30;
    }
L_08AF0F30:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0FF8;
      }
      goto L_08AF0F3C;
    }
L_08AF0F3C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0FB8;
    }
    goto L_08AF0F44;
L_08AF0F44:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF0F88;
      }
      goto L_08AF0F54;
    }
L_08AF0F54:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF0F64u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0F64u) goto L_08AF0F64;
    return;
L_08AF0F64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0FE8;
      }
      goto L_08AF0F88;
    }
L_08AF0F88:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF0F98u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF0F98u) goto L_08AF0F98;
    return;
L_08AF0F98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF0FE8;
      }
      goto L_08AF0FB8;
    }
L_08AF0FB8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0FD0;
    }
    goto L_08AF0FC0;
L_08AF0FC0:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF0FD0;
    }
    goto L_08AF0FC8;
L_08AF0FC8:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF0FD0;
L_08AF0FD0:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF0FE0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF0FE0u) goto L_08AF0FE0;
    return;
L_08AF0FE0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF0FE8;
L_08AF0FE8:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF0F3C;
      }
      goto L_08AF0FF8;
    }
L_08AF0FF8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF107C;
    }
    goto L_08AF1000;
L_08AF1000:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF1048;
      }
      goto L_08AF1010;
    }
L_08AF1010:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF1020u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF1020u) goto L_08AF1020;
    return;
L_08AF1020:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF10B4;
      }
      goto L_08AF1048;
    }
L_08AF1048:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF1058u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF1058u) goto L_08AF1058;
    return;
L_08AF1058:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF10B4;
      }
      goto L_08AF107C;
    }
L_08AF107C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AF1098;
      }
      goto L_08AF1084;
    }
L_08AF1084:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AF1098;
      }
      goto L_08AF108C;
    }
L_08AF108C:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08AF1098;
L_08AF1098:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF10A8u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF10A8u) goto L_08AF10A8;
    return;
L_08AF10A8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF10B4;
L_08AF10B4:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF1124;
    }
    goto L_08AF10BC;
L_08AF10BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF10FC;
      }
      goto L_08AF10CC;
    }
L_08AF10CC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF10DCu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF10DCu) goto L_08AF10DC;
    return;
L_08AF10DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1150;
      }
      goto L_08AF10FC;
    }
L_08AF10FC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF110Cu);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF110Cu) goto L_08AF110C;
    return;
L_08AF110C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1150;
      }
      goto L_08AF1124;
    }
L_08AF1124:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1140;
      }
      goto L_08AF112C;
    }
L_08AF112C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1140;
      }
      goto L_08AF1134;
    }
L_08AF1134:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF1140;
L_08AF1140:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF1150u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1150u) goto L_08AF1150;
    return;
L_08AF1150:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AF12D0;
      }
      goto L_08AF115C;
    }
L_08AF115C:
    ctx.gpr[16] = (ctx.gpr[30] - ctx.gpr[22]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AF12D0;
      }
      goto L_08AF1168;
    }
L_08AF1168:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF1234;
      }
      goto L_08AF1178;
    }
L_08AF1178:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF11F4;
    }
    goto L_08AF1180;
L_08AF1180:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF11C4;
      }
      goto L_08AF1190;
    }
L_08AF1190:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AF11A0u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF11A0u) goto L_08AF11A0;
    return;
L_08AF11A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF1224;
      }
      goto L_08AF11C4;
    }
L_08AF11C4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF11D4u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF11D4u) goto L_08AF11D4;
    return;
L_08AF11D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF1224;
      }
      goto L_08AF11F4;
    }
L_08AF11F4:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF120C;
    }
    goto L_08AF11FC;
L_08AF11FC:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF120C;
    }
    goto L_08AF1204;
L_08AF1204:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF120C;
L_08AF120C:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF121Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF121Cu) goto L_08AF121C;
    return;
L_08AF121C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF1224;
L_08AF1224:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1178;
      }
      goto L_08AF1234;
    }
L_08AF1234:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF12A0;
    }
    goto L_08AF123C;
L_08AF123C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF1278;
      }
      goto L_08AF124C;
    }
L_08AF124C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AF125Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF125Cu) goto L_08AF125C;
    return;
L_08AF125C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF12CC;
      }
      goto L_08AF1278;
    }
L_08AF1278:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF1288u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF1288u) goto L_08AF1288;
    return;
L_08AF1288:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF12CC;
      }
      goto L_08AF12A0;
    }
L_08AF12A0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF12BC;
      }
      goto L_08AF12A8;
    }
L_08AF12A8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF12BC;
      }
      goto L_08AF12B0;
    }
L_08AF12B0:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF12BC;
L_08AF12BC:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF12CCu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF12CCu) goto L_08AF12CC;
    return;
L_08AF12CC:
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    goto L_08AF12D0;
L_08AF12D0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
        goto L_08AF12DC;
    }
    goto L_08AF12DC;
L_08AF12DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1083u, 0x08AEFFE8u>(ctx, &aot_mem); return;
      }
      goto L_08AF12EC;
    }
L_08AF12EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    goto L_08AF12F0;
L_08AF12F0:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1310;
      }
      goto L_08AF12FC;
    }
L_08AF12FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1310u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 1053u, 0x08AEFD0Cu>(ctx, &aot_mem) && ctx.pc == 0x08AF1310u) goto L_08AF1310;
    return;
L_08AF1310:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(492)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(496)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(500)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(504)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(508)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(512));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1344:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[29] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(15));
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] & ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[29] = (ctx.gpr[29] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF13D0;
      }
      goto L_08AF1394;
    }
L_08AF1394:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF13D0;
      }
      goto L_08AF139C;
    }
L_08AF139C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF13D0;
      }
      goto L_08AF13A4;
    }
L_08AF13A4:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(16), 0u);
    ctx.gpr[13] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[11] = (0u | 2u);
    ctx.gpr[2] = (0u | 101u);
    ctx.gpr[3] = (0u | 69u);
    ctx.gpr[12] = (0u | 46u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[14] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[6] < ctx.gpr[13] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF13F4;
      }
      goto L_08AF13D0;
    }
L_08AF13D0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[29] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF13F4:
    if (ctx.gpr[10] != 0u) {
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
        goto L_08AF143C;
    }
    goto L_08AF13FC;
L_08AF13FC:
    if (ctx.gpr[9] == ctx.gpr[11]) {
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(16), ctx.gpr[9]);
        goto L_08AF143C;
    }
    goto L_08AF1404;
L_08AF1404:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[13] + static_cast<std::uint32_t>(0))))));
    if (ctx.gpr[10] == ctx.gpr[2]) {
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
        goto L_08AF1430;
    }
    goto L_08AF1410;
L_08AF1410:
    if (ctx.gpr[10] == ctx.gpr[3]) {
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
        goto L_08AF1430;
    }
    goto L_08AF1418;
L_08AF1418:
    if (ctx.gpr[10] != ctx.gpr[12]) {
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
        goto L_08AF1434;
    }
    goto L_08AF1420;
L_08AF1420:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[14] = (ctx.gpr[13] | 0u);
      if (branch_taken) {
          goto L_08AF1430;
      }
      goto L_08AF1428;
    }
L_08AF1428:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF1430;
      }
      goto L_08AF1430;
    }
L_08AF1430:
    ctx.gpr[13] = (ctx.gpr[13] + static_cast<std::uint32_t>(1));
    goto L_08AF1434;
L_08AF1434:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[6] < ctx.gpr[13] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF13F4;
      }
      goto L_08AF143C;
    }
L_08AF143C:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(20), ctx.gpr[14]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[11];
    ctx.gpr[10] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF145C;
      }
      goto L_08AF144C;
    }
L_08AF144C:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AF1480;
      }
      goto L_08AF1454;
    }
L_08AF1454:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
      if (branch_taken) {
          goto L_08AF14D8;
      }
      goto L_08AF145C;
    }
L_08AF145C:
    ctx.gpr[2] = (ctx.gpr[5] | 0u);
    ctx.gpr[29] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1480:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(20)));
    ctx.gpr[11] = (0u | 3u);
    ctx.gpr[2] = (0u | 44u);
    goto L_08AF148C;
L_08AF148C:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF14C4;
      }
      goto L_08AF149C;
    }
L_08AF149C:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[11]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[9] = (ctx.hi);
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
        goto L_08AF14C4;
    }
    goto L_08AF14AC;
L_08AF14AC:
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
        goto L_08AF14C4;
    }
    goto L_08AF14B4;
L_08AF14B4:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    goto L_08AF14C4;
L_08AF14C4:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[3] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08AF148C;
      }
      goto L_08AF14D4;
    }
L_08AF14D4:
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    goto L_08AF14D8;
L_08AF14D8:
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[9]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AF14ECu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF14ECu) goto L_08AF14EC;
    return;
L_08AF14EC:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[29] = (ctx.gpr[30] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1514:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF156C;
      }
      goto L_08AF154C;
    }
L_08AF154C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (2232u << 16u);
      if (branch_taken) {
          goto L_08AF1618;
      }
      goto L_08AF155C;
    }
L_08AF155C:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-6336));
    ctx.gpr[20] = (2230u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF15BC;
      }
      goto L_08AF156C;
    }
L_08AF156C:
    ctx.gpr[4] = (2232u << 16u);
    ctx.gpr[16] = (2230u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6336));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-22872)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF1588u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 553u, 0x08AEA694u>(ctx, &aot_mem) && ctx.pc == 0x08AF1588u) goto L_08AF1588;
    return;
L_08AF1588:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(-22872), 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-22868), ctx.gpr[17]);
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
L_08AF15BC:
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08AF15C0;
L_08AF15C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-22868)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-22868)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-22872)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-22868), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-22872), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1608;
      }
      goto L_08AF15EC;
    }
L_08AF15EC:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF15FCu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 553u, 0x08AEA694u>(ctx, &aot_mem) && ctx.pc == 0x08AF15FCu) goto L_08AF15FC;
    return;
L_08AF15FC:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(-22868), ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-22872), 0u);
      if (branch_taken) {
          goto L_08AF1644;
      }
      goto L_08AF1608;
    }
L_08AF1608:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF15C0;
      }
      goto L_08AF1618;
    }
L_08AF1618:
    ctx.gpr[2] = (ctx.gpr[19] | 0u);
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
L_08AF1644:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF1670:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-176));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-22864));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-22848));
    ctx.gpr[6] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-2412));
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2432));
    ctx.gpr[6] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-2404));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-2384));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[30]);
    ctx.gpr[23] = (0u | 42u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    ctx.gpr[30] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[31]);
    goto L_08AF1700;
L_08AF1700:
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    ctx.gpr[21] = (0u | 37u);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[19] = (2230u << 16u);
    goto L_08AF1710;
L_08AF1710:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(-23972)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-22832)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(34));
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF172Cu);
    ctx.gpr[8] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 260u, 0x08AECD60u>(ctx, &aot_mem) && ctx.pc == 0x08AF172Cu) goto L_08AF172C;
    return;
L_08AF172C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[20]);
        goto L_08AF1750;
    }
    goto L_08AF1738;
L_08AF1738:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(34)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AF1710;
      }
      goto L_08AF1744;
    }
L_08AF1744:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[17] - ctx.gpr[20]);
      if (branch_taken) {
          goto L_08AF1750;
      }
      goto L_08AF1750;
    }
L_08AF1750:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF180C;
      }
      goto L_08AF175C;
    }
L_08AF175C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[6] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF17D0;
    }
    goto L_08AF176C;
L_08AF176C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF17A8;
      }
      goto L_08AF177C;
    }
L_08AF177C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF178Cu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF178Cu) goto L_08AF178C;
    return;
L_08AF178C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1800;
      }
      goto L_08AF17A8;
    }
L_08AF17A8:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF17B8u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF17B8u) goto L_08AF17B8;
    return;
L_08AF17B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1800;
      }
      goto L_08AF17D0;
    }
L_08AF17D0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF17F0;
      }
      goto L_08AF17D8;
    }
L_08AF17D8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF17F0;
      }
      goto L_08AF17E0;
    }
L_08AF17E0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF17F0;
L_08AF17F0:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF1800u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF1800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    goto L_08AF180C;
L_08AF180C:
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
        goto L_08AF27F0;
    }
    goto L_08AF1814;
L_08AF1814:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1834;
      }
      goto L_08AF1820;
    }
L_08AF1820:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
        goto L_08AF27F0;
    }
    goto L_08AF1830;
L_08AF1830:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AF1834;
L_08AF1834:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08AF1850;
L_08AF1850:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    goto L_08AF1860;
L_08AF1860:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1F00;
      }
      goto L_08AF1868;
    }
L_08AF1868:
    ctx.gpr[7] = (ctx.gpr[7] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[7]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-2352)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF1880:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF188C;
    }
L_08AF188C:
    ctx.gpr[4] = (0u | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF1898;
    }
L_08AF1898:
    ctx.gpr[20] = (ctx.gpr[20] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF18A4;
    }
L_08AF18A4:
    ctx.gpr[20] = (ctx.gpr[20] | 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF18B0;
    }
L_08AF18B0:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[22]) >= 0;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF18C0;
    }
L_08AF18C0:
    ctx.gpr[22] = (0u - ctx.gpr[22]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[20] | 4u);
      if (branch_taken) {
          goto L_08AF18D4;
      }
      goto L_08AF18CC;
    }
L_08AF18CC:
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[20] | 4u);
    goto L_08AF18D4;
L_08AF18D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF18DC;
    }
L_08AF18DC:
    ctx.gpr[4] = (0u | 43u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF18EC;
    }
L_08AF18EC:
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[23];
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF1918;
      }
      goto L_08AF18FC;
    }
L_08AF18FC:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AF1910;
    }
    goto L_08AF1910;
L_08AF1910:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF1918;
    }
L_08AF1918:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF1954;
      }
      goto L_08AF1928;
    }
L_08AF1928:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF1928;
      }
      goto L_08AF1954;
    }
L_08AF1954:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
    if (static_cast<std::int32_t>(ctx.gpr[5]) < 0) {
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08AF1964;
    }
    goto L_08AF1964;
L_08AF1964:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1860;
      }
      goto L_08AF196C;
    }
L_08AF196C:
    ctx.gpr[20] = (ctx.gpr[20] | 128u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF1978;
    }
L_08AF1978:
    ctx.gpr[5] = (0u | 0u);
    goto L_08AF197C;
L_08AF197C:
    ctx.gpr[4] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF197C;
      }
      goto L_08AF19A8;
    }
L_08AF19A8:
    ctx.gpr[7] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32));
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(89) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1860;
      }
      goto L_08AF19B8;
    }
L_08AF19B8:
    ctx.gpr[20] = (ctx.gpr[20] | 64u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF19C4;
    }
L_08AF19C4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 108u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF19E4;
      }
      goto L_08AF19D4;
    }
L_08AF19D4:
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[20] = (ctx.gpr[20] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF19E4;
    }
L_08AF19E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF19EC;
    }
L_08AF19EC:
    ctx.gpr[20] = (ctx.gpr[20] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1850;
      }
      goto L_08AF19F8;
    }
L_08AF19F8:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    ctx.gpr[8] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[19] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AF1F38;
      }
      goto L_08AF1A38;
    }
L_08AF1A38:
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
      if (branch_taken) {
          goto L_08AF1A50;
      }
      goto L_08AF1A48;
    }
L_08AF1A48:
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
    goto L_08AF1A50;
L_08AF1A50:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF1A64;
      }
      goto L_08AF1A58;
    }
L_08AF1A58:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1A9C;
      }
      goto L_08AF1A64;
    }
L_08AF1A64:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF1A78;
      }
      goto L_08AF1A6C;
    }
L_08AF1A6C:
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08AF1A98;
      }
      goto L_08AF1A78;
    }
L_08AF1A78:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1A94;
      }
      goto L_08AF1A80;
    }
L_08AF1A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
      if (branch_taken) {
          goto L_08AF1A98;
      }
      goto L_08AF1A94;
    }
L_08AF1A94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    goto L_08AF1A98;
L_08AF1A98:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08AF1A9C;
L_08AF1A9C:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[31] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF1AB4;
      }
      goto L_08AF1AA8;
    }
L_08AF1AA8:
    ctx.gpr[4] = (0u | 45u);
    ctx.gpr[5] = (0u - ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AF1AB4;
L_08AF1AB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF1D64;
      }
      goto L_08AF1ABC;
    }
L_08AF1ABC:
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[20] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
      if (branch_taken) {
          goto L_08AF1AE0;
      }
      goto L_08AF1ACC;
    }
L_08AF1ACC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1700;
      }
      goto L_08AF1AE0;
    }
L_08AF1AE0:
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF1B00;
      }
      goto L_08AF1AEC;
    }
L_08AF1AEC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1700;
      }
      goto L_08AF1B00;
    }
L_08AF1B00:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
        goto L_08AF1B1C;
    }
    goto L_08AF1B08;
L_08AF1B08:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF1700;
      }
      goto L_08AF1B1C;
    }
L_08AF1B1C:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1700;
      }
      goto L_08AF1B2C;
    }
L_08AF1B2C:
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
      if (branch_taken) {
          goto L_08AF1B44;
      }
      goto L_08AF1B3C;
    }
L_08AF1B3C:
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
    goto L_08AF1B44;
L_08AF1B44:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF1B58;
      }
      goto L_08AF1B4C;
    }
L_08AF1B4C:
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08AF1B88;
      }
      goto L_08AF1B58;
    }
L_08AF1B58:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF1B6C;
      }
      goto L_08AF1B60;
    }
L_08AF1B60:
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08AF1B88;
      }
      goto L_08AF1B6C;
    }
L_08AF1B6C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1B84;
      }
      goto L_08AF1B74;
    }
L_08AF1B74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 65535u);
      if (branch_taken) {
          goto L_08AF1B88;
      }
      goto L_08AF1B84;
    }
L_08AF1B84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    goto L_08AF1B88;
L_08AF1B88:
    ctx.gpr[31] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF1D60;
      }
      goto L_08AF1B94;
    }
L_08AF1B94:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (0u | 2u);
    ctx.gpr[20] = (ctx.gpr[20] | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    ctx.gpr[16] = (0u | 120u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF1D60;
      }
      goto L_08AF1BB8;
    }
L_08AF1BB8:
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    ctx.gpr[5] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[5]);
    if (ctx.gpr[21] == 0u) {
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
        goto L_08AF1BD8;
    }
    goto L_08AF1BD8;
L_08AF1BD8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08AF1C28;
      }
      goto L_08AF1BE0;
    }
L_08AF1BE0:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AF1BECu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 384u, 0x08AED588u>(ctx, &aot_mem) && ctx.pc == 0x08AF1BECu) goto L_08AF1BEC;
    return;
L_08AF1BEC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
      if (branch_taken) {
          goto L_08AF1C1C;
      }
      goto L_08AF1C00;
    }
L_08AF1C00:
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[21]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF1C44;
      }
      goto L_08AF1C10;
    }
L_08AF1C10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AF1C44;
      }
      goto L_08AF1C1C;
    }
L_08AF1C1C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08AF1C44;
      }
      goto L_08AF1C28;
    }
L_08AF1C28:
    ctx.gpr[31] = (0x08AF1C30u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AF1C30u) goto L_08AF1C30;
    return;
L_08AF1C30:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    goto L_08AF1C44;
L_08AF1C44:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[7]) < 0 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1F38;
      }
      goto L_08AF1C58;
    }
L_08AF1C58:
    ctx.gpr[20] = (ctx.gpr[20] | 16u);
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
      if (branch_taken) {
          goto L_08AF1C78;
      }
      goto L_08AF1C6C;
    }
L_08AF1C6C:
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    goto L_08AF1C78;
L_08AF1C78:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF1C8C;
      }
      goto L_08AF1C80;
    }
L_08AF1C80:
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08AF1CBC;
      }
      goto L_08AF1C8C;
    }
L_08AF1C8C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF1CA0;
      }
      goto L_08AF1C94;
    }
L_08AF1C94:
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08AF1CBC;
      }
      goto L_08AF1CA0;
    }
L_08AF1CA0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1CB8;
      }
      goto L_08AF1CA8;
    }
L_08AF1CA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 65535u);
      if (branch_taken) {
          goto L_08AF1CBC;
      }
      goto L_08AF1CB8;
    }
L_08AF1CB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    goto L_08AF1CBC;
L_08AF1CBC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    ctx.gpr[31] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF1D60;
      }
      goto L_08AF1CCC;
    }
L_08AF1CCC:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[20] & 1u);
      if (branch_taken) {
          goto L_08AF1CF0;
      }
      goto L_08AF1CE0;
    }
L_08AF1CE0:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (ctx.gpr[30] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[20] & 32u);
    ctx.gpr[7] = (ctx.gpr[20] & 1u);
    goto L_08AF1CF0;
L_08AF1CF0:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 16u);
      if (branch_taken) {
          goto L_08AF1D04;
      }
      goto L_08AF1CF8;
    }
L_08AF1CF8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1D38;
      }
      goto L_08AF1D04;
    }
L_08AF1D04:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] & 64u);
      if (branch_taken) {
          goto L_08AF1D18;
      }
      goto L_08AF1D0C;
    }
L_08AF1D0C:
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
      if (branch_taken) {
          goto L_08AF1D34;
      }
      goto L_08AF1D18;
    }
L_08AF1D18:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF1D30;
      }
      goto L_08AF1D20;
    }
L_08AF1D20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 65535u);
      if (branch_taken) {
          goto L_08AF1D34;
      }
      goto L_08AF1D30;
    }
L_08AF1D30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-4)));
    goto L_08AF1D34;
L_08AF1D34:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    goto L_08AF1D38;
L_08AF1D38:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    ctx.gpr[31] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[5] | ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF1D60;
      }
      goto L_08AF1D50;
    }
L_08AF1D50:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
      if (branch_taken) {
          goto L_08AF1D60;
      }
      goto L_08AF1D58;
    }
L_08AF1D58:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    ctx.gpr[20] = (ctx.gpr[20] | 2u);
    goto L_08AF1D60;
L_08AF1D60:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    goto L_08AF1D64;
L_08AF1D64:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AF1D78;
      }
      goto L_08AF1D70;
    }
L_08AF1D70:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[20] = (ctx.gpr[20] & ctx.gpr[4]);
    goto L_08AF1D78;
L_08AF1D78:
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    ctx.gpr[6] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF1E98;
      }
      goto L_08AF1D90;
    }
L_08AF1D90:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[31]) > 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[31]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1DCC;
      }
      goto L_08AF1D98;
    }
L_08AF1D98:
    if (static_cast<std::int32_t>(ctx.gpr[31]) >= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
        goto L_08AF1DE8;
    }
    goto L_08AF1DA0;
L_08AF1DA0:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    goto L_08AF1DA4;
L_08AF1DA4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    ctx.gpr[31] = (0x08AF1DB0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 516u, 0x08AEDE40u>(ctx, &aot_mem) && ctx.pc == 0x08AF1DB0u) goto L_08AF1DB0;
    return;
L_08AF1DB0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[2]);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1F38;
      }
      goto L_08AF1DCC;
    }
L_08AF1DCC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[31]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1E28;
      }
      goto L_08AF1DD4;
    }
L_08AF1DD4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
        goto L_08AF1DA4;
    }
    goto L_08AF1DDC;
L_08AF1DDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 15u);
      if (branch_taken) {
          goto L_08AF1E80;
      }
      goto L_08AF1DE4;
    }
L_08AF1DE4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    goto L_08AF1DE8;
L_08AF1DE8:
    ctx.gpr[6] = (ctx.gpr[20] & 1u);
    goto L_08AF1DEC;
L_08AF1DEC:
    ctx.gpr[4] = (ctx.gpr[5] & 7u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] >> 3u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF1DEC;
      }
      goto L_08AF1E04;
    }
L_08AF1E04:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
      if (branch_taken) {
          goto L_08AF1E98;
      }
      goto L_08AF1E0C;
    }
L_08AF1E0C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 48u);
    if (ctx.gpr[4] == ctx.gpr[5]) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
        goto L_08AF1E9C;
    }
    goto L_08AF1E1C;
L_08AF1E1C:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AF1E98;
      }
      goto L_08AF1E28;
    }
L_08AF1E28:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (0u | 10u);
      if (branch_taken) {
          goto L_08AF1E68;
      }
      goto L_08AF1E38;
    }
L_08AF1E38:
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[5]; const std::uint32_t divisor = ctx.gpr[6]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1E38;
      }
      goto L_08AF1E68;
    }
L_08AF1E68:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
      if (branch_taken) {
          goto L_08AF1E98;
      }
      goto L_08AF1E7C;
    }
L_08AF1E7C:
    ctx.gpr[4] = (ctx.gpr[5] & 15u);
    goto L_08AF1E80;
L_08AF1E80:
    ctx.gpr[4] = (ctx.gpr[15] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AF1E7C;
      }
      goto L_08AF1E98;
    }
L_08AF1E98:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[15]);
    goto L_08AF1E9C;
L_08AF1E9C:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[31] != ctx.gpr[4];
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
      if (branch_taken) {
          goto L_08AF1EE4;
      }
      goto L_08AF1EA8;
    }
L_08AF1EA8:
    ctx.gpr[4] = (ctx.gpr[20] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[7] = (ctx.gpr[9] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AF1EE8;
      }
      goto L_08AF1EB4;
    }
L_08AF1EB4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF1EC8u);
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    goto L_08AF1344;
L_08AF1EC8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1F38;
      }
      goto L_08AF1EE4;
    }
L_08AF1EE4:
    ctx.gpr[7] = (ctx.gpr[9] - ctx.gpr[21]);
    goto L_08AF1EE8;
L_08AF1EE8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF1F38;
      }
      goto L_08AF1F00;
    }
L_08AF1F00:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
      if (branch_taken) {
          goto L_08AF27EC;
      }
      goto L_08AF1F08;
    }
L_08AF1F08:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[7]);
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[20] & 132u);
    ctx.gpr[8] = (ctx.gpr[20] & 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    ctx.gpr[19] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[8]);
    goto L_08AF1F38;
L_08AF1F38:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
        goto L_08AF1F44;
    }
    goto L_08AF1F44;
L_08AF1F44:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AF1F54;
      }
      goto L_08AF1F4C;
    }
L_08AF1F4C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (ctx.gpr[9] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF1F64;
      }
      goto L_08AF1F54;
    }
L_08AF1F54:
    ctx.gpr[4] = (ctx.gpr[20] & 2u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
        goto L_08AF1F68;
    }
    goto L_08AF1F60;
L_08AF1F60:
    ctx.gpr[7] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
    goto L_08AF1F64;
L_08AF1F64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    goto L_08AF1F68;
L_08AF1F68:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF2104;
      }
      goto L_08AF1F70;
    }
L_08AF1F70:
    ctx.gpr[19] = (ctx.gpr[22] - ctx.gpr[7]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF2104;
      }
      goto L_08AF1F7C;
    }
L_08AF1F7C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2044;
      }
      goto L_08AF1F88;
    }
L_08AF1F88:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF2004;
    }
    goto L_08AF1F90;
L_08AF1F90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF1FD4;
      }
      goto L_08AF1FA0;
    }
L_08AF1FA0:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08AF1FB0u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF1FB0u) goto L_08AF1FB0;
    return;
L_08AF1FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF2034;
      }
      goto L_08AF1FD4;
    }
L_08AF1FD4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF1FE4u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF1FE4u) goto L_08AF1FE4;
    return;
L_08AF1FE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF2034;
      }
      goto L_08AF2004;
    }
L_08AF2004:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF201C;
    }
    goto L_08AF200C;
L_08AF200C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF2018;
      }
      goto L_08AF2014;
    }
L_08AF2014:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08AF2018;
L_08AF2018:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF201C;
L_08AF201C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF202Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF202C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF2034;
L_08AF2034:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF1F88;
      }
      goto L_08AF2044;
    }
L_08AF2044:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
      if (branch_taken) {
          goto L_08AF20C4;
      }
      goto L_08AF204C;
    }
L_08AF204C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2094;
      }
      goto L_08AF205C;
    }
L_08AF205C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AF206Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF206Cu) goto L_08AF206C;
    return;
L_08AF206C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[19]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08AF2104;
      }
      goto L_08AF2094;
    }
L_08AF2094:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF20A0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF20A0u) goto L_08AF20A0;
    return;
L_08AF20A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
      if (branch_taken) {
          goto L_08AF2104;
      }
      goto L_08AF20C4;
    }
L_08AF20C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF20E8;
      }
      goto L_08AF20D0;
    }
L_08AF20D0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF20E8;
      }
      goto L_08AF20D8;
    }
L_08AF20D8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF20E8;
L_08AF20E8:
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF20F8u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF20F8:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF2104;
L_08AF2104:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AF21C8;
      }
      goto L_08AF2114;
    }
L_08AF2114:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF218C;
    }
    goto L_08AF211C;
L_08AF211C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2160;
      }
      goto L_08AF212C;
    }
L_08AF212C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF213Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF213Cu) goto L_08AF213C;
    return;
L_08AF213C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF228C;
      }
      goto L_08AF2160;
    }
L_08AF2160:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF216Cu);
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF216Cu) goto L_08AF216C;
    return;
L_08AF216C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF228C;
      }
      goto L_08AF218C;
    }
L_08AF218C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF21AC;
      }
      goto L_08AF2194;
    }
L_08AF2194:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF21AC;
      }
      goto L_08AF219C;
    }
L_08AF219C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF21AC;
L_08AF21AC:
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AF21BCu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF21BC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF228C;
      }
      goto L_08AF21C8;
    }
L_08AF21C8:
    ctx.gpr[4] = (ctx.gpr[20] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 48u);
      if (branch_taken) {
          goto L_08AF228C;
      }
      goto L_08AF21D4;
    }
L_08AF21D4:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_08AF2250;
      }
      goto L_08AF21E0;
    }
L_08AF21E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2224;
      }
      goto L_08AF21F0;
    }
L_08AF21F0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08AF2200u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2200u) goto L_08AF2200;
    return;
L_08AF2200:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF228C;
      }
      goto L_08AF2224;
    }
L_08AF2224:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF2230u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2230u) goto L_08AF2230;
    return;
L_08AF2230:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF228C;
      }
      goto L_08AF2250;
    }
L_08AF2250:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2274;
      }
      goto L_08AF225C;
    }
L_08AF225C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2274;
      }
      goto L_08AF2264;
    }
L_08AF2264:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF2274;
L_08AF2274:
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08AF2284u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF2284:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF228C;
L_08AF228C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (0u | 128u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF241C;
      }
      goto L_08AF229C;
    }
L_08AF229C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[16] = (ctx.gpr[22] - ctx.gpr[16]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF241C;
      }
      goto L_08AF22AC;
    }
L_08AF22AC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2370;
      }
      goto L_08AF22B4;
    }
L_08AF22B4:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF2330;
    }
    goto L_08AF22BC;
L_08AF22BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2300;
      }
      goto L_08AF22CC;
    }
L_08AF22CC:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF22DCu);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF22DCu) goto L_08AF22DC;
    return;
L_08AF22DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF2360;
      }
      goto L_08AF2300;
    }
L_08AF2300:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF2310u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2310u) goto L_08AF2310;
    return;
L_08AF2310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF2360;
      }
      goto L_08AF2330;
    }
L_08AF2330:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF2348;
    }
    goto L_08AF2338;
L_08AF2338:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF2348;
    }
    goto L_08AF2340;
L_08AF2340:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF2348;
L_08AF2348:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF2358u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF2358:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF2360;
L_08AF2360:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF22B4;
      }
      goto L_08AF2370;
    }
L_08AF2370:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF23E8;
    }
    goto L_08AF2378;
L_08AF2378:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF23BC;
      }
      goto L_08AF2388;
    }
L_08AF2388:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF2398u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2398u) goto L_08AF2398;
    return;
L_08AF2398:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF241C;
      }
      goto L_08AF23BC;
    }
L_08AF23BC:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF23C8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF23C8u) goto L_08AF23C8;
    return;
L_08AF23C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF241C;
      }
      goto L_08AF23E8;
    }
L_08AF23E8:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2404;
      }
      goto L_08AF23F0;
    }
L_08AF23F0:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2404;
      }
      goto L_08AF23F8;
    }
L_08AF23F8:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF2404;
L_08AF2404:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF2414u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF2414:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF241C;
L_08AF241C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[7]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF25AC;
      }
      goto L_08AF2430;
    }
L_08AF2430:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF24F4;
      }
      goto L_08AF2438;
    }
L_08AF2438:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF24B4;
    }
    goto L_08AF2440;
L_08AF2440:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2484;
      }
      goto L_08AF2450;
    }
L_08AF2450:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF2460u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2460u) goto L_08AF2460;
    return;
L_08AF2460:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF24E4;
      }
      goto L_08AF2484;
    }
L_08AF2484:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF2494u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2494u) goto L_08AF2494;
    return;
L_08AF2494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF24E4;
      }
      goto L_08AF24B4;
    }
L_08AF24B4:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF24CC;
    }
    goto L_08AF24BC;
L_08AF24BC:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF24CC;
    }
    goto L_08AF24C4;
L_08AF24C4:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF24CC;
L_08AF24CC:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF24DCu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF24DC:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF24E4;
L_08AF24E4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2438;
      }
      goto L_08AF24F4;
    }
L_08AF24F4:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF2574;
    }
    goto L_08AF24FC;
L_08AF24FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2544;
      }
      goto L_08AF250C;
    }
L_08AF250C:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF251Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF251Cu) goto L_08AF251C;
    return;
L_08AF251C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF25AC;
      }
      goto L_08AF2544;
    }
L_08AF2544:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF2550u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2550u) goto L_08AF2550;
    return;
L_08AF2550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08AF25AC;
      }
      goto L_08AF2574;
    }
L_08AF2574:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AF2590;
      }
      goto L_08AF257C;
    }
L_08AF257C:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08AF2590;
      }
      goto L_08AF2584;
    }
L_08AF2584:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    goto L_08AF2590;
L_08AF2590:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF25A0u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF25A0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF25AC;
L_08AF25AC:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF261C;
    }
    goto L_08AF25B4;
L_08AF25B4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF25F4;
      }
      goto L_08AF25C4;
    }
L_08AF25C4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF25D4u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF25D4u) goto L_08AF25D4;
    return;
L_08AF25D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF2648;
      }
      goto L_08AF25F4;
    }
L_08AF25F4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF2604u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2604u) goto L_08AF2604;
    return;
L_08AF2604:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF2648;
      }
      goto L_08AF261C;
    }
L_08AF261C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2638;
      }
      goto L_08AF2624;
    }
L_08AF2624:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2638;
      }
      goto L_08AF262C;
    }
L_08AF262C:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF2638;
L_08AF2638:
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF2648u);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF2648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
        goto L_08AF27D0;
    }
    goto L_08AF2654;
L_08AF2654:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[16] = (ctx.gpr[22] - ctx.gpr[16]);
    if (static_cast<std::int32_t>(ctx.gpr[16]) <= 0) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
        goto L_08AF27D0;
    }
    goto L_08AF2664;
L_08AF2664:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
      if (branch_taken) {
          goto L_08AF2734;
      }
      goto L_08AF2678;
    }
L_08AF2678:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF26F4;
    }
    goto L_08AF2680;
L_08AF2680:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF26C4;
      }
      goto L_08AF2690;
    }
L_08AF2690:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF26A0u);
    ctx.gpr[6] = (0u | 16u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF26A0u) goto L_08AF26A0;
    return;
L_08AF26A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF2724;
      }
      goto L_08AF26C4;
    }
L_08AF26C4:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF26D4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF26D4u) goto L_08AF26D4;
    return;
L_08AF26D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
      if (branch_taken) {
          goto L_08AF2724;
      }
      goto L_08AF26F4;
    }
L_08AF26F4:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF270C;
    }
    goto L_08AF26FC;
L_08AF26FC:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF270C;
    }
    goto L_08AF2704;
L_08AF2704:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08AF270C;
L_08AF270C:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 16u);
    ctx.gpr[31] = (0x08AF271Cu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF271C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[6] & 512u);
    goto L_08AF2724;
L_08AF2724:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 17 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2678;
      }
      goto L_08AF2734;
    }
L_08AF2734:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
        goto L_08AF27A0;
    }
    goto L_08AF273C;
L_08AF273C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08AF2778;
      }
      goto L_08AF274C;
    }
L_08AF274C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF275Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF275Cu) goto L_08AF275C;
    return;
L_08AF275C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF27CC;
      }
      goto L_08AF2778;
    }
L_08AF2778:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08AF2788u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 296u, 0x089D9784u>(ctx, &aot_mem) && ctx.pc == 0x08AF2788u) goto L_08AF2788;
    return;
L_08AF2788:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF27CC;
      }
      goto L_08AF27A0;
    }
L_08AF27A0:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF27BC;
      }
      goto L_08AF27A8;
    }
L_08AF27A8:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF27BC;
      }
      goto L_08AF27B0;
    }
L_08AF27B0:
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[20]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AF27BC;
L_08AF27BC:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF27CCu);
    ctx.gpr[7] = (0u | 0u);
    goto L_08AF1514;
L_08AF27CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    goto L_08AF27D0;
L_08AF27D0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[22]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
        goto L_08AF27DC;
    }
    goto L_08AF27DC;
L_08AF27DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF1700;
      }
      goto L_08AF27EC;
    }
L_08AF27EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    goto L_08AF27F0;
L_08AF27F0:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2810;
      }
      goto L_08AF27FC;
    }
L_08AF27FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AF2810u);
    ctx.gpr[7] = (0u | 1u);
    goto L_08AF1514;
L_08AF2810:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2844:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2AE4;
      }
      goto L_08AF2854;
    }
L_08AF2854:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08AF2860u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 41u, 0x08AF42E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF2860u) goto L_08AF2860;
    return;
L_08AF2860:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-8));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[7] = (ctx.gpr[10] & ctx.gpr[7]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22296));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (ctx.gpr[11] & ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[10] & 1u);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[2];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08AF2908;
      }
      goto L_08AF289C;
    }
L_08AF289C:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF28C0;
      }
      goto L_08AF28A4;
    }
L_08AF28A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    goto L_08AF28C0;
L_08AF28C0:
    ctx.gpr[6] = (ctx.gpr[7] | 1u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-21264)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[5] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF28F4;
      }
      goto L_08AF28E0;
    }
L_08AF28E0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[31] = (0x08AF28F0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-21260)));
    goto L_08AF2AF0;
L_08AF28F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    goto L_08AF28F4;
L_08AF28F4:
    ctx.gpr[31] = (0x08AF28FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 42u, 0x08AF42E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF28FCu) goto L_08AF28FC;
    return;
L_08AF28FC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2908:
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(4), ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[10] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF2944;
      }
      goto L_08AF2918;
    }
L_08AF2918:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[12] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[3]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[12];
    ctx.gpr[7] = (ctx.gpr[3] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF2938;
      }
      goto L_08AF2930;
    }
L_08AF2930:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (0u | 1u);
      if (branch_taken) {
          goto L_08AF2944;
      }
      goto L_08AF2938;
    }
L_08AF2938:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[3]);
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    goto L_08AF2944;
L_08AF2944:
    ctx.gpr[2] = (ctx.gpr[9] + ctx.gpr[11]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (ctx.gpr[2] & 1u);
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[9] = (ctx.gpr[7] | 1u);
        goto L_08AF2998;
    }
    goto L_08AF2958;
L_08AF2958:
    ctx.gpr[7] = (ctx.gpr[11] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF2988;
      }
      goto L_08AF2964;
    }
L_08AF2964:
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    if (ctx.gpr[11] != ctx.gpr[2]) {
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
        goto L_08AF298C;
    }
    goto L_08AF2970;
L_08AF2970:
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[2]);
    ctx.gpr[10] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF2994;
      }
      goto L_08AF2988;
    }
L_08AF2988:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(12)));
    goto L_08AF298C;
L_08AF298C:
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(12), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    goto L_08AF2994;
L_08AF2994:
    ctx.gpr[9] = (ctx.gpr[7] | 1u);
    goto L_08AF2998;
L_08AF2998:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[9] = (ctx.gpr[8] + ctx.gpr[7]);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF2ADC;
      }
      goto L_08AF29A8;
    }
L_08AF29A8:
    ctx.gpr[9] = (ctx.gpr[7] < static_cast<std::uint32_t>(512) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (ctx.gpr[7] >> 9u);
      if (branch_taken) {
          goto L_08AF29FC;
      }
      goto L_08AF29B4;
    }
L_08AF29B4:
    ctx.gpr[6] = (ctx.gpr[7] >> 3u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[7] = (ctx.gpr[10] << (ctx.gpr[7] & 31u));
    ctx.gpr[7] = (ctx.gpr[9] | ctx.gpr[7]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AF2ADC;
      }
      goto L_08AF29FC;
    }
L_08AF29FC:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(5) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2A0C;
      }
      goto L_08AF2A04;
    }
L_08AF2A04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[7] >> 3u);
      if (branch_taken) {
          goto L_08AF2A6C;
      }
      goto L_08AF2A0C;
    }
L_08AF2A0C:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(21) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2A20;
      }
      goto L_08AF2A14;
    }
L_08AF2A14:
    ctx.gpr[9] = (ctx.gpr[7] >> 6u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08AF2A6C;
      }
      goto L_08AF2A20;
    }
L_08AF2A20:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(85) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2A30;
      }
      goto L_08AF2A28;
    }
L_08AF2A28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(91));
      if (branch_taken) {
          goto L_08AF2A6C;
      }
      goto L_08AF2A30;
    }
L_08AF2A30:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] < static_cast<std::uint32_t>(341) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2A44;
      }
      goto L_08AF2A38;
    }
L_08AF2A38:
    ctx.gpr[9] = (ctx.gpr[7] >> 12u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(110));
      if (branch_taken) {
          goto L_08AF2A6C;
      }
      goto L_08AF2A44;
    }
L_08AF2A44:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[10] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08AF2A58;
      }
      goto L_08AF2A4C;
    }
L_08AF2A4C:
    ctx.gpr[9] = (ctx.gpr[7] >> 15u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(119));
      if (branch_taken) {
          goto L_08AF2A6C;
      }
      goto L_08AF2A58;
    }
L_08AF2A58:
    ctx.gpr[10] = (ctx.gpr[10] < static_cast<std::uint32_t>(1365) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (0u | 126u);
      if (branch_taken) {
          goto L_08AF2A6C;
      }
      goto L_08AF2A64;
    }
L_08AF2A64:
    ctx.gpr[9] = (ctx.gpr[7] >> 18u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(124));
    goto L_08AF2A6C;
L_08AF2A6C:
    ctx.gpr[11] = (ctx.gpr[9] << 3u);
    ctx.gpr[11] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AF2AA8;
      }
      goto L_08AF2A80;
    }
L_08AF2A80:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[9] << (ctx.gpr[6] & 31u));
    ctx.gpr[6] = (ctx.gpr[7] | ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AF2ACC;
      }
      goto L_08AF2AA8;
    }
L_08AF2AA8:
    if (ctx.gpr[10] == ctx.gpr[11]) {
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(12)));
        goto L_08AF2ACC;
    }
    goto L_08AF2AB0;
L_08AF2AB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(12)));
        goto L_08AF2ACC;
    }
    goto L_08AF2AC4;
L_08AF2AC4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[10] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AF2AA8;
      }
      goto L_08AF2ACC;
    }
L_08AF2ACC:
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(12), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[11] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[10] + static_cast<std::uint32_t>(12), ctx.gpr[8]);
    goto L_08AF2ADC;
L_08AF2ADC:
    ctx.gpr[31] = (0x08AF2AE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 42u, 0x08AF42E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2AE4u) goto L_08AF2AE4;
    return;
L_08AF2AE4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2AF0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2B1Cu);
    ctx.gpr[20] = (0u | 4096u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 41u, 0x08AF42E0u>(ctx, &aot_mem) && ctx.pc == 0x08AF2B1Cu) goto L_08AF2B1C;
    return;
L_08AF2B1C:
    ctx.gpr[17] = (2230u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-22296));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-4));
    ctx.gpr[19] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4096));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-17));
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[20]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[4] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[4] << 12u);
    ctx.gpr[18] = (0u + ctx.gpr[18]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 4096 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AF2C30;
      }
      goto L_08AF2B60;
    }
L_08AF2B60:
    ctx.gpr[31] = (0x08AF2B68u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 28u, 0x08AF4218u>(ctx, &aot_mem) && ctx.pc == 0x08AF2B68u) goto L_08AF2B68;
    return;
L_08AF2B68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[5] = (0u - ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AF2C04;
      }
      goto L_08AF2B78;
    }
L_08AF2B78:
    ctx.gpr[31] = (0x08AF2B80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 28u, 0x08AF4218u>(ctx, &aot_mem) && ctx.pc == 0x08AF2B80u) goto L_08AF2B80;
    return;
L_08AF2B80:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AF2BBC;
      }
      goto L_08AF2B8C;
    }
L_08AF2B8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF2B98u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 28u, 0x08AF4218u>(ctx, &aot_mem) && ctx.pc == 0x08AF2B98u) goto L_08AF2B98;
    return;
L_08AF2B98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[17]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF2C5C;
      }
      goto L_08AF2BB0;
    }
L_08AF2BB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2C74;
      }
      goto L_08AF2BB8;
    }
L_08AF2BB8:
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[18]);
    goto L_08AF2BBC;
L_08AF2BBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-21244)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[18]);
    ctx.gpr[31] = (0x08AF2BE0u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-21244), ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 42u, 0x08AF42E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2BE0u) goto L_08AF2BE0;
    return;
L_08AF2BE0:
    ctx.gpr[2] = (0u | 1u);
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
L_08AF2C04:
    ctx.gpr[31] = (0x08AF2C0Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 42u, 0x08AF42E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C0Cu) goto L_08AF2C0C;
    return;
L_08AF2C0C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF2C30:
    ctx.gpr[31] = (0x08AF2C38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 42u, 0x08AF42E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C38u) goto L_08AF2C38;
    return;
L_08AF2C38:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF2C5C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-21256)));
    ctx.gpr[7] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(-21244), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] | 1u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    goto L_08AF2C74;
L_08AF2C74:
    ctx.gpr[31] = (0x08AF2C7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 42u, 0x08AF42E8u>(ctx, &aot_mem) && ctx.pc == 0x08AF2C7Cu) goto L_08AF2C7C;
    return;
L_08AF2C7C:
    ctx.gpr[2] = (0u | 0u);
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
L_08AF2CA0:
    ctx.gpr[10] = (2230u << 16u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-24984));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    goto L_08AF2CB4;
L_08AF2CB4:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[2] & 8u);
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08AF2CB4;
      }
      goto L_08AF2CD0;
    }
L_08AF2CD0:
    ctx.gpr[2] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    ctx.gpr[2] = (0u | 43u);
      if (branch_taken) {
          goto L_08AF2CF0;
      }
      goto L_08AF2CDC;
    }
L_08AF2CDC:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08AF2D04;
      }
      goto L_08AF2CF0;
    }
L_08AF2CF0:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08AF2D04;
      }
      goto L_08AF2CF8;
    }
L_08AF2CF8:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[3] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[3] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[3] | 0u);
    goto L_08AF2D04;
L_08AF2D04:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u | 48u);
      if (branch_taken) {
          goto L_08AF2D1C;
      }
      goto L_08AF2D0C;
    }
L_08AF2D0C:
    ctx.gpr[2] = (0u | 16u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF2D4C;
      }
      goto L_08AF2D18;
    }
L_08AF2D18:
    ctx.gpr[2] = (0u | 48u);
    goto L_08AF2D1C;
L_08AF2D1C:
    { const bool branch_taken = ctx.gpr[11] != ctx.gpr[2];
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF2D4C;
      }
      goto L_08AF2D24;
    }
L_08AF2D24:
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[12] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[12];
    ctx.gpr[12] = (0u | 88u);
      if (branch_taken) {
          goto L_08AF2D3C;
      }
      goto L_08AF2D34;
    }
L_08AF2D34:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[12];
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF2D4C;
      }
      goto L_08AF2D3C;
    }
L_08AF2D3C:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(1))))));
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (0u | 16u);
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
    goto L_08AF2D4C;
L_08AF2D4C:
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08AF2D68;
      }
      goto L_08AF2D58;
    }
L_08AF2D58:
    ctx.gpr[7] = (0u | 10u);
    ctx.gpr[2] = (0u | 48u);
    if (ctx.gpr[11] == ctx.gpr[2]) {
    ctx.gpr[7] = (0u | 8u);
        goto L_08AF2D68;
    }
    goto L_08AF2D68;
L_08AF2D68:
    ctx.gpr[12] = (32768u << 16u);
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[12] = (32768u << 16u);
        goto L_08AF2D78;
    }
    goto L_08AF2D78;
L_08AF2D78:
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[13] = (ctx.hi);
    // nop
    // nop
    { const std::uint32_t dividend = ctx.gpr[12]; const std::uint32_t divisor = ctx.gpr[7]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[12] = (ctx.lo);
    goto L_08AF2D98;
L_08AF2D98:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 3u);
      if (branch_taken) {
          goto L_08AF2DAC;
      }
      goto L_08AF2DA0;
    }
L_08AF2DA0:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2DCC;
      }
      goto L_08AF2DAC;
    }
L_08AF2DAC:
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[15] = (ctx.gpr[14] | 0u);
      if (branch_taken) {
          goto L_08AF2E24;
      }
      goto L_08AF2DB4;
    }
L_08AF2DB4:
    ctx.gpr[14] = (0u | 87u);
    ctx.gpr[15] = (ctx.gpr[15] & 1u);
    if (ctx.gpr[15] != 0u) {
    ctx.gpr[14] = (0u | 55u);
        goto L_08AF2DC4;
    }
    goto L_08AF2DC4;
L_08AF2DC4:
    ctx.gpr[11] = (ctx.gpr[11] - ctx.gpr[14]);
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[11]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    goto L_08AF2DCC;
L_08AF2DCC:
    { const bool branch_taken = ctx.gpr[14] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2E24;
      }
      goto L_08AF2DD4;
    }
L_08AF2DD4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[2] = (ctx.gpr[12] < ctx.gpr[3] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2DF4;
      }
      goto L_08AF2DDC;
    }
L_08AF2DDC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2DF4;
      }
      goto L_08AF2DE4;
    }
L_08AF2DE4:
    { const bool branch_taken = ctx.gpr[3] != ctx.gpr[12];
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[11]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF2DFC;
      }
      goto L_08AF2DEC;
    }
L_08AF2DEC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2DFC;
      }
      goto L_08AF2DF4;
    }
L_08AF2DF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF2E0C;
      }
      goto L_08AF2DFC;
    }
L_08AF2DFC:
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[3])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[7])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[3] = (ctx.lo);
    ctx.gpr[3] = (ctx.gpr[3] + ctx.gpr[11]);
    goto L_08AF2E0C;
L_08AF2E0C:
    ctx.gpr[11] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[14] = (ctx.gpr[10] + ctx.gpr[11]);
    ctx.gpr[14] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[14] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[15] = (ctx.gpr[14] & 4u);
      if (branch_taken) {
          goto L_08AF2D98;
      }
      goto L_08AF2E24;
    }
L_08AF2E24:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08AF2E48;
      }
      goto L_08AF2E2C;
    }
L_08AF2E2C:
    ctx.gpr[3] = (32768u << 16u);
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[9] != 0u) {
    ctx.gpr[3] = (32768u << 16u);
        goto L_08AF2E3C;
    }
    goto L_08AF2E3C;
L_08AF2E3C:
    ctx.gpr[7] = (0u | 34u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08AF2E54;
      }
      goto L_08AF2E48;
    }
L_08AF2E48:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF2E54;
      }
      goto L_08AF2E50;
    }
L_08AF2E50:
    ctx.gpr[3] = (0u - ctx.gpr[3]);
    goto L_08AF2E54;
L_08AF2E54:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08AF2E68;
      }
      goto L_08AF2E5C;
    }
L_08AF2E5C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
        goto L_08AF2E64;
    }
    goto L_08AF2E64;
L_08AF2E64:
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08AF2E68;
L_08AF2E68:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[3] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2E70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2E90u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    goto L_08AF2CA0;
L_08AF2E90:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2E9C:
    ctx.gpr[2] = (2230u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-22828));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2EA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[4] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AF2EBCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-23972)));
    goto L_08AF2E9C;
L_08AF2EBC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF2EC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 20u));
    ctx.gpr[18] = (ctx.gpr[6] & 2047u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-1023));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[18]) < 20 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF2FEC;
      }
      goto L_08AF2F0C;
    }
L_08AF2F0C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) >= 0;
    ctx.gpr[4] = (16u << 16u);
      if (branch_taken) {
          goto L_08AF2F80;
      }
      goto L_08AF2F14;
    }
L_08AF2F14:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22772)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22776)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF2F2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF2F2Cu) goto L_08AF2F2C;
    return;
L_08AF2F2C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22664)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF2F44u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF2F44u) goto L_08AF2F44;
    return;
L_08AF2F44:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
        goto L_08AF30F8;
    }
    goto L_08AF2F4C;
L_08AF2F4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    ctx.gpr[4] = (32768u << 16u);
      if (branch_taken) {
          goto L_08AF2F60;
      }
      goto L_08AF2F54;
    }
L_08AF2F54:
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF30F4;
      }
      goto L_08AF2F60;
    }
L_08AF2F60:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    if (ctx.gpr[4] == 0u) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
        goto L_08AF30F8;
    }
    goto L_08AF2F74;
L_08AF2F74:
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (49136u << 16u);
      if (branch_taken) {
          goto L_08AF30F4;
      }
      goto L_08AF2F80;
    }
L_08AF2F80:
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> (ctx.gpr[18] & 31u)));
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF3098;
      }
      goto L_08AF2F98;
    }
L_08AF2F98:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22772)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22776)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF2FACu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF2FACu) goto L_08AF2FAC;
    return;
L_08AF2FAC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22664)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF2FC4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF2FC4u) goto L_08AF2FC4;
    return;
L_08AF2FC4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
        goto L_08AF30F8;
    }
    goto L_08AF2FCC;
L_08AF2FCC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[19] = (~(ctx.gpr[19] | 0u));
      if (branch_taken) {
          goto L_08AF2FE0;
      }
      goto L_08AF2FD4;
    }
L_08AF2FD4:
    ctx.gpr[4] = (16u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> (ctx.gpr[18] & 31u)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    goto L_08AF2FE0;
L_08AF2FE0:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AF30F4;
      }
      goto L_08AF2FEC;
    }
L_08AF2FEC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 52 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(-20));
      if (branch_taken) {
          goto L_08AF3048;
      }
      goto L_08AF2FF8;
    }
L_08AF2FF8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[6] = (0u | 1024u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF3024;
      }
      goto L_08AF3008;
    }
L_08AF3008:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF301Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF301Cu) goto L_08AF301C;
    return;
L_08AF301C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08AF3024;
L_08AF3024:
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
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
L_08AF3048:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[19] = (ctx.gpr[4] >> (ctx.gpr[19] & 31u));
    ctx.gpr[4] = (ctx.gpr[17] & ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF3098;
      }
      goto L_08AF305C;
    }
L_08AF305C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22772)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22776)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3070u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3070u) goto L_08AF3070;
    return;
L_08AF3070:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22664)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3088u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF3088u) goto L_08AF3088;
    return;
L_08AF3088:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AF30B4;
      }
      goto L_08AF3090;
    }
L_08AF3090:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08AF30F8;
      }
      goto L_08AF3098;
    }
L_08AF3098:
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
L_08AF30B4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) >= 0;
    ctx.gpr[19] = (~(ctx.gpr[19] | 0u));
      if (branch_taken) {
          goto L_08AF30F0;
      }
      goto L_08AF30BC;
    }
L_08AF30BC:
    ctx.gpr[4] = (0u | 20u);
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[4] = (0u | 52u);
      if (branch_taken) {
          goto L_08AF30D0;
      }
      goto L_08AF30C8;
    }
L_08AF30C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AF30F0;
      }
      goto L_08AF30D0;
    }
L_08AF30D0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[18]);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[17] = (ctx.gpr[6] << (ctx.gpr[4] & 31u));
    ctx.gpr[17] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
        goto L_08AF30F0;
    }
    goto L_08AF30F0;
L_08AF30F0:
    ctx.gpr[17] = (ctx.gpr[17] & ctx.gpr[19]);
    goto L_08AF30F4;
L_08AF30F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    goto L_08AF30F8;
L_08AF30F8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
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
L_08AF3120:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[14] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[8] = (32768u << 16u);
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[12] = (32768u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[12] = (ctx.gpr[13] & ctx.gpr[12]);
    ctx.gpr[14] = (ctx.gpr[14] & ctx.gpr[8]);
    ctx.gpr[13] = (ctx.gpr[13] ^ ctx.gpr[12]);
    ctx.gpr[3] = (ctx.gpr[5] | 0u);
    ctx.gpr[15] = (ctx.gpr[14] | ctx.gpr[11]);
    ctx.gpr[9] = (ctx.gpr[7] | 0u);
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[15] == 0u;
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AF31B4;
      }
      goto L_08AF3178;
    }
L_08AF3178:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF31B4;
      }
      goto L_08AF3188;
    }
L_08AF3188:
    ctx.gpr[4] = (ctx.gpr[11] | ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] >> 31u);
    ctx.gpr[4] = (ctx.gpr[14] | ctx.gpr[4]);
    ctx.gpr[5] = (32752u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[13]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF31B4;
      }
      goto L_08AF31A4;
    }
L_08AF31A4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[14]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF31E8;
      }
      goto L_08AF31AC;
    }
L_08AF31AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (16u << 16u);
      if (branch_taken) {
          goto L_08AF3204;
      }
      goto L_08AF31B4;
    }
L_08AF31B4:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF31C8u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF31C8u) goto L_08AF31C8;
    return;
L_08AF31C8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF31DCu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AF31DCu) goto L_08AF31DC;
    return;
L_08AF31DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF31E8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3580;
      }
      goto L_08AF31F0;
    }
L_08AF31F0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3580;
      }
      goto L_08AF31F8;
    }
L_08AF31F8:
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[11];
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
      if (branch_taken) {
          goto L_08AF321C;
      }
      goto L_08AF3200;
    }
L_08AF3200:
    ctx.gpr[4] = (16u << 16u);
    goto L_08AF3204;
L_08AF3204:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3240;
      }
      goto L_08AF3210;
    }
L_08AF3210:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> 20u));
      if (branch_taken) {
          goto L_08AF328C;
      }
      goto L_08AF3218;
    }
L_08AF3218:
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
    goto L_08AF321C;
L_08AF321C:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22760));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3240:
    { const bool branch_taken = ctx.gpr[13] != 0u;
    ctx.gpr[5] = (ctx.gpr[13] << 11u);
      if (branch_taken) {
          goto L_08AF326C;
      }
      goto L_08AF3248;
    }
L_08AF3248:
    ctx.gpr[5] = (ctx.gpr[10] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1043));
      if (branch_taken) {
          goto L_08AF3290;
      }
      goto L_08AF3254;
    }
L_08AF3254:
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF3254;
      }
      goto L_08AF3260;
    }
L_08AF3260:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3294;
      }
      goto L_08AF3268;
    }
L_08AF3268:
    ctx.gpr[5] = (ctx.gpr[13] << 11u);
    goto L_08AF326C;
L_08AF326C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1022));
      if (branch_taken) {
          goto L_08AF3290;
      }
      goto L_08AF3274;
    }
L_08AF3274:
    ctx.gpr[5] = (ctx.gpr[5] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF3274;
      }
      goto L_08AF3280;
    }
L_08AF3280:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3294;
      }
      goto L_08AF3288;
    }
L_08AF3288:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> 20u));
    goto L_08AF328C;
L_08AF328C:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1023));
    goto L_08AF3290;
L_08AF3290:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[14]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    goto L_08AF3294;
L_08AF3294:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 20u));
      if (branch_taken) {
          goto L_08AF32E8;
      }
      goto L_08AF329C;
    }
L_08AF329C:
    { const bool branch_taken = ctx.gpr[14] != 0u;
    ctx.gpr[7] = (ctx.gpr[14] << 11u);
      if (branch_taken) {
          goto L_08AF32C8;
      }
      goto L_08AF32A4;
    }
L_08AF32A4:
    ctx.gpr[7] = (ctx.gpr[11] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1043));
      if (branch_taken) {
          goto L_08AF32EC;
      }
      goto L_08AF32B0;
    }
L_08AF32B0:
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF32B0;
      }
      goto L_08AF32BC;
    }
L_08AF32BC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < -1022 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF32F0;
      }
      goto L_08AF32C4;
    }
L_08AF32C4:
    ctx.gpr[7] = (ctx.gpr[14] << 11u);
    goto L_08AF32C8;
L_08AF32C8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) <= 0;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1022));
      if (branch_taken) {
          goto L_08AF32EC;
      }
      goto L_08AF32D0;
    }
L_08AF32D0:
    ctx.gpr[7] = (ctx.gpr[7] << 1u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) > 0;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF32D0;
      }
      goto L_08AF32DC;
    }
L_08AF32DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < -1022 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF32F0;
      }
      goto L_08AF32E4;
    }
L_08AF32E4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[14]) >> 20u));
    goto L_08AF32E8;
L_08AF32E8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1023));
    goto L_08AF32EC;
L_08AF32EC:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < -1022 ? 1u : 0u);
    goto L_08AF32F0;
L_08AF32F0:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < -1022 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF330C;
      }
      goto L_08AF32F8;
    }
L_08AF32F8:
    ctx.gpr[8] = (16u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[13] = (ctx.gpr[13] & ctx.gpr[8]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[13] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AF3344;
      }
      goto L_08AF330C;
    }
L_08AF330C:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1022));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[6]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 32u);
      if (branch_taken) {
          goto L_08AF3338;
      }
      goto L_08AF3320;
    }
L_08AF3320:
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[8]);
    ctx.gpr[13] = (ctx.gpr[13] << (ctx.gpr[8] & 31u));
    ctx.gpr[9] = (ctx.gpr[10] >> (ctx.gpr[9] & 31u));
    ctx.gpr[13] = (ctx.gpr[13] | ctx.gpr[9]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[10] << (ctx.gpr[8] & 31u));
      if (branch_taken) {
          goto L_08AF3344;
      }
      goto L_08AF3338;
    }
L_08AF3338:
    ctx.gpr[13] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[13] = (ctx.gpr[10] << (ctx.gpr[13] & 31u));
    ctx.gpr[10] = (0u | 0u);
    goto L_08AF3344;
L_08AF3344:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1022));
      if (branch_taken) {
          goto L_08AF336C;
      }
      goto L_08AF334C;
    }
L_08AF334C:
    ctx.gpr[8] = (16u << 16u);
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
    ctx.gpr[14] = (ctx.gpr[14] & ctx.gpr[8]);
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[4]);
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF33B8;
      }
      goto L_08AF336C;
    }
L_08AF336C:
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[9] = (0u | 32u);
      if (branch_taken) {
          goto L_08AF33A0;
      }
      goto L_08AF337C;
    }
L_08AF337C:
    ctx.gpr[9] = (ctx.gpr[9] - ctx.gpr[8]);
    ctx.gpr[14] = (ctx.gpr[14] << (ctx.gpr[8] & 31u));
    ctx.gpr[9] = (ctx.gpr[11] >> (ctx.gpr[9] & 31u));
    ctx.gpr[14] = (ctx.gpr[14] | ctx.gpr[9]);
    ctx.gpr[11] = (ctx.gpr[11] << (ctx.gpr[8] & 31u));
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF33B8;
      }
      goto L_08AF33A0;
    }
L_08AF33A0:
    ctx.gpr[14] = (ctx.gpr[8] + static_cast<std::uint32_t>(-32));
    ctx.gpr[14] = (ctx.gpr[11] << (ctx.gpr[14] & 31u));
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[10] < static_cast<std::uint32_t>(0) ? 1u : 0u);
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    ctx.gpr[2] = (ctx.gpr[10] | 0u);
    goto L_08AF33B8;
L_08AF33B8:
    ctx.gpr[3] = (ctx.gpr[6] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[6] = (ctx.gpr[3] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF345C;
      }
      goto L_08AF33C4;
    }
L_08AF33C4:
    ctx.gpr[3] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[3] != 0u) {
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
        goto L_08AF33D4;
    }
    goto L_08AF33D4;
L_08AF33D4:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) >= 0;
    ctx.gpr[9] = (ctx.gpr[8] | ctx.gpr[2]);
      if (branch_taken) {
          goto L_08AF3400;
      }
      goto L_08AF33DC;
    }
L_08AF33DC:
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[13]);
    ctx.gpr[8] = (ctx.gpr[10] >> 31u);
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF3450;
      }
      goto L_08AF3400;
    }
L_08AF3400:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[13] = (ctx.gpr[8] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08AF3428;
      }
      goto L_08AF3408;
    }
L_08AF3408:
    ctx.gpr[8] = (ctx.gpr[2] >> 31u);
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[8]);
    ctx.gpr[10] = (ctx.gpr[2] + ctx.gpr[2]);
    ctx.gpr[8] = (ctx.gpr[10] < ctx.gpr[11] ? 1u : 0u);
    ctx.gpr[3] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[9] = (ctx.gpr[13] - ctx.gpr[14]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[10] - ctx.gpr[11]);
      if (branch_taken) {
          goto L_08AF3450;
      }
      goto L_08AF3428;
    }
L_08AF3428:
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22760));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3450:
    ctx.gpr[15] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[15] != 0u;
    ctx.gpr[6] = (ctx.gpr[3] | 0u);
      if (branch_taken) {
          goto L_08AF33C4;
      }
      goto L_08AF345C;
    }
L_08AF345C:
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    if (ctx.gpr[8] != 0u) {
    ctx.gpr[6] = (ctx.gpr[9] + static_cast<std::uint32_t>(-1));
        goto L_08AF3468;
    }
    goto L_08AF3468;
L_08AF3468:
    if (static_cast<std::int32_t>(ctx.gpr[6]) < 0) {
    ctx.gpr[6] = (ctx.gpr[13] | ctx.gpr[10]);
        goto L_08AF347C;
    }
    goto L_08AF3470;
L_08AF3470:
    ctx.gpr[13] = (ctx.gpr[6] | 0u);
    ctx.gpr[10] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[13] | ctx.gpr[10]);
    goto L_08AF347C;
L_08AF347C:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3494;
      }
      goto L_08AF3484;
    }
L_08AF3484:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[13]);
        goto L_08AF34C0;
    }
    goto L_08AF348C;
L_08AF348C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF34DC;
      }
      goto L_08AF3494;
    }
L_08AF3494:
    ctx.gpr[4] = (ctx.gpr[12] >> 31u);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-22760));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF34BC:
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[13]);
    goto L_08AF34C0;
L_08AF34C0:
    ctx.gpr[6] = (ctx.gpr[10] >> 31u);
    ctx.gpr[13] = (ctx.gpr[13] + ctx.gpr[6]);
    ctx.gpr[10] = (ctx.gpr[10] + ctx.gpr[10]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[13]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08AF34BC;
      }
      goto L_08AF34D8;
    }
L_08AF34D8:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < -1022 ? 1u : 0u);
    goto L_08AF34DC;
L_08AF34DC:
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1022));
        goto L_08AF3514;
    }
    goto L_08AF34E4;
L_08AF34E4:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1023));
    ctx.gpr[4] = (ctx.gpr[13] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] << 20u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[12]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[10]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3514:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 32 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AF3544;
      }
      goto L_08AF3524;
    }
L_08AF3524:
    ctx.gpr[4] = (0u | 32u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[13] << (ctx.gpr[4] & 31u));
    ctx.gpr[10] = (ctx.gpr[10] >> (ctx.gpr[5] & 31u));
    ctx.gpr[13] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> (ctx.gpr[5] & 31u)));
    ctx.gpr[10] = (ctx.gpr[10] | ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[13] | ctx.gpr[12]);
      if (branch_taken) {
          goto L_08AF3570;
      }
      goto L_08AF3544;
    }
L_08AF3544:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 32u);
      if (branch_taken) {
          goto L_08AF3564;
      }
      goto L_08AF354C;
    }
L_08AF354C:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[13] << (ctx.gpr[4] & 31u));
    ctx.gpr[10] = (ctx.gpr[10] >> (ctx.gpr[5] & 31u));
    ctx.gpr[10] = (ctx.gpr[4] | ctx.gpr[10]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[13] = (ctx.gpr[12] | ctx.gpr[12]);
      if (branch_taken) {
          goto L_08AF3570;
      }
      goto L_08AF3564;
    }
L_08AF3564:
    ctx.gpr[10] = (ctx.gpr[5] + static_cast<std::uint32_t>(-32));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> (ctx.gpr[10] & 31u)));
    ctx.gpr[13] = (ctx.gpr[12] | ctx.gpr[12]);
    goto L_08AF3570;
L_08AF3570:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[13]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[10]);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08AF3580;
L_08AF3580:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF358C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    ctx.gpr[18] = (16u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[18]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF36D0;
      }
      goto L_08AF35E0;
    }
L_08AF35E0:
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[8] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[9]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF3640;
      }
      goto L_08AF35F8;
    }
L_08AF35F8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22620)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22624)));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[31] = (0x08AF3610u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22664)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AF3610u) goto L_08AF3610;
    return;
L_08AF3610:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3640:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[8]) < 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF3684;
      }
      goto L_08AF3648;
    }
L_08AF3648:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22724)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22728)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-54));
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF366Cu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF366Cu) goto L_08AF366C;
    return;
L_08AF366C:
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08AF36D0;
      }
      goto L_08AF3684;
    }
L_08AF3684:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22664)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08AF36A0u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AF36A0u) goto L_08AF36A0;
    return;
L_08AF36A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF36D0:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (16u << 16u);
      if (branch_taken) {
          goto L_08AF376C;
      }
      goto L_08AF36E0;
    }
L_08AF36E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 20u));
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (9u << 16u);
    ctx.gpr[16] = (ctx.gpr[8] & ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24420));
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1023));
    ctx.gpr[4] = (16368u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 20u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22764)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22768)));
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[31] = (0x08AF374Cu);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF374Cu) goto L_08AF374C;
    return;
L_08AF374C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF37A8;
      }
      goto L_08AF3764;
    }
L_08AF3764:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF39F8;
      }
      goto L_08AF376C;
    }
L_08AF376C:
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08AF3778u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3778u) goto L_08AF3778;
    return;
L_08AF3778:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF37A8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22664)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF37C8u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 526u, 0x08AF68BCu>(ctx, &aot_mem) && ctx.pc == 0x08AF37C8u) goto L_08AF37C8;
    return;
L_08AF37C8:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
        goto L_08AF3898;
    }
    goto L_08AF37D0;
L_08AF37D0:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[3] = (ctx.gpr[17] | 0u);
        goto L_08AF3864;
    }
    goto L_08AF37D8;
L_08AF37D8:
    ctx.gpr[31] = (0x08AF37E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AF37E0u) goto L_08AF37E0;
    return;
L_08AF37E0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22740)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22744)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3800u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3800u) goto L_08AF3800;
    return;
L_08AF3800:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22732)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22736)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3820u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3820u) goto L_08AF3820;
    return;
L_08AF3820:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3834u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3834u) goto L_08AF3834;
    return;
L_08AF3834:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3864:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3898:
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF38A8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF38A8u) goto L_08AF38A8;
    return;
L_08AF38A8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22612)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22616)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF38C8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF38C8u) goto L_08AF38C8;
    return;
L_08AF38C8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22604)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22608)));
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF38E0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF38E0u) goto L_08AF38E0;
    return;
L_08AF38E0:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF38F4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF38F4u) goto L_08AF38F4;
    return;
L_08AF38F4:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF3944;
      }
      goto L_08AF3900;
    }
L_08AF3900:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF3914u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3914u) goto L_08AF3914;
    return;
L_08AF3914:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3944:
    ctx.gpr[31] = (0x08AF394Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AF394Cu) goto L_08AF394C;
    return;
L_08AF394C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22740)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22744)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF396Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF396Cu) goto L_08AF396C;
    return;
L_08AF396C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22732)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22736)));
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF398Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF398Cu) goto L_08AF398C;
    return;
L_08AF398C:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF39A0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF39A0u) goto L_08AF39A0;
    return;
L_08AF39A0:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF39B4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF39B4u) goto L_08AF39B4;
    return;
L_08AF39B4:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF39C8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF39C8u) goto L_08AF39C8;
    return;
L_08AF39C8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF39F8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22596)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22600)));
    ctx.gpr[19] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF3A10u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A10u) goto L_08AF3A10;
    return;
L_08AF3A10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3A2Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A2Cu) goto L_08AF3A2C;
    return;
L_08AF3A2C:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3A3Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A3Cu) goto L_08AF3A3C;
    return;
L_08AF3A3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF3A60u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A60u) goto L_08AF3A60;
    return;
L_08AF3A60:
    ctx.gpr[4] = (6u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5242));
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[30] = (ctx.gpr[19] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AF3A88u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3A88u) goto L_08AF3A88;
    return;
L_08AF3A88:
    ctx.gpr[4] = (7u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-18351));
    ctx.gpr[19] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22676)));
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22680)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3AB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3AB4u) goto L_08AF3AB4;
    return;
L_08AF3AB4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22692)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22696)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3ACCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3ACCu) goto L_08AF3ACC;
    return;
L_08AF3ACC:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3AE0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3AE0u) goto L_08AF3AE0;
    return;
L_08AF3AE0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22708)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22712)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3AF8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3AF8u) goto L_08AF3AF8;
    return;
L_08AF3AF8:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3B0Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B0Cu) goto L_08AF3B0C;
    return;
L_08AF3B0C:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22668)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF3B2Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22672)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B2Cu) goto L_08AF3B2C;
    return;
L_08AF3B2C:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22684)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3B44u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22688)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B44u) goto L_08AF3B44;
    return;
L_08AF3B44:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3B58u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B58u) goto L_08AF3B58;
    return;
L_08AF3B58:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22700)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3B70u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22704)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B70u) goto L_08AF3B70;
    return;
L_08AF3B70:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3B84u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B84u) goto L_08AF3B84;
    return;
L_08AF3B84:
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22716)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3B9Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22720)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3B9Cu) goto L_08AF3B9C;
    return;
L_08AF3B9C:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3BB0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3BB0u) goto L_08AF3BB0;
    return;
L_08AF3BB0:
    ctx.gpr[19] = (ctx.gpr[30] | ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3BC8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3BC8u) goto L_08AF3BC8;
    return;
L_08AF3BC8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08AF3D50;
      }
      goto L_08AF3BEC;
    }
L_08AF3BEC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22604)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22608)));
    ctx.gpr[30] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF3C08u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C08u) goto L_08AF3C08;
    return;
L_08AF3C08:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3C1Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C1Cu) goto L_08AF3C1C;
    return;
L_08AF3C1C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AF3C38u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C38u) goto L_08AF3C38;
    return;
L_08AF3C38:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF3C4Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3C4Cu) goto L_08AF3C4C;
    return;
L_08AF3C4C:
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[30] != 0u;
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF3C88;
      }
      goto L_08AF3C58;
    }
L_08AF3C58:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF3C6Cu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3C6Cu) goto L_08AF3C6C;
    return;
L_08AF3C6C:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF3C80u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3C80u) goto L_08AF3C80;
    return;
L_08AF3C80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3D20;
      }
      goto L_08AF3C88;
    }
L_08AF3C88:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22740)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22744)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3CB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3CB0u) goto L_08AF3CB0;
    return;
L_08AF3CB0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22732)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22736)));
    ctx.gpr[21] = (ctx.gpr[3] | 0u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3CD0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3CD0u) goto L_08AF3CD0;
    return;
L_08AF3CD0:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AF3CE4u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3CE4u) goto L_08AF3CE4;
    return;
L_08AF3CE4:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF3CF8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3CF8u) goto L_08AF3CF8;
    return;
L_08AF3CF8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (0x08AF3D0Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3D0Cu) goto L_08AF3D0C;
    return;
L_08AF3D0C:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3D20u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3D20u) goto L_08AF3D20;
    return;
L_08AF3D20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3D50:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[22] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AF3D68u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3D68u) goto L_08AF3D68;
    return;
L_08AF3D68:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF3D7Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3D7Cu) goto L_08AF3D7C;
    return;
L_08AF3D7C:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AF3DA4;
      }
      goto L_08AF3D88;
    }
L_08AF3D88:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AF3D9Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3D9Cu) goto L_08AF3D9C;
    return;
L_08AF3D9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AF3E20;
      }
      goto L_08AF3DA4;
    }
L_08AF3DA4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22740)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22744)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3DC4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3DC4u) goto L_08AF3DC4;
    return;
L_08AF3DC4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22732)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22736)));
    ctx.gpr[23] = (ctx.gpr[3] | 0u);
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3DE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3DE4u) goto L_08AF3DE4;
    return;
L_08AF3DE4:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AF3DF8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3DF8u) goto L_08AF3DF8;
    return;
L_08AF3DF8:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AF3E0Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3E0Cu) goto L_08AF3E0C;
    return;
L_08AF3E0C:
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08AF3E20u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 443u, 0x08AF62ACu>(ctx, &aot_mem) && ctx.pc == 0x08AF3E20u) goto L_08AF3E20;
    return;
L_08AF3E20:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AF3E50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[8] = (16u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AF3F68;
      }
      goto L_08AF3E98;
    }
L_08AF3E98:
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[7] & ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF3EEC;
      }
      goto L_08AF3EB0;
    }
L_08AF3EB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22620)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22624)));
    ctx.gpr[6] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[31] = (0x08AF3EC8u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-22664)));
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AF3EC8u) goto L_08AF3EC8;
    return;
L_08AF3EC8:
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
L_08AF3EEC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[7]) < 0;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AF3F28;
      }
      goto L_08AF3EF4;
    }
L_08AF3EF4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22724)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22728)));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-54));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AF3F10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 448u, 0x08AF6320u>(ctx, &aot_mem) && ctx.pc == 0x08AF3F10u) goto L_08AF3F10;
    return;
L_08AF3F10:
    ctx.gpr[17] = (ctx.gpr[3] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
      if (branch_taken) {
          goto L_08AF3F68;
      }
      goto L_08AF3F28;
    }
L_08AF3F28:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22660)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-22664)));
    ctx.gpr[5] = (ctx.gpr[9] | 0u);
    ctx.gpr[7] = (ctx.gpr[9] | 0u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08AF3F44u);
    ctx.gpr[6] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 493u, 0x08AF6698u>(ctx, &aot_mem) && ctx.pc == 0x08AF3F44u) goto L_08AF3F44;
    return;
L_08AF3F44:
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
L_08AF3F68:
    ctx.gpr[4] = (32752u << 16u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 20u));
      if (branch_taken) {
          goto L_08AF3FB0;
      }
      goto L_08AF3F78;
    }
L_08AF3F78:
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AF3F8Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 438u, 0x08AF6244u>(ctx, &aot_mem) && ctx.pc == 0x08AF3F8Cu) goto L_08AF3F8C;
    return;
L_08AF3F8C:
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
L_08AF3FB0:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1023));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[6] = (16u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[8] = (0u | 1023u);
    ctx.gpr[6] = (ctx.gpr[7] & ctx.gpr[6]);
    ctx.gpr[7] = (ctx.gpr[8] - ctx.gpr[5]);
    ctx.gpr[7] = (ctx.gpr[7] << 20u);
    ctx.gpr[18] = (ctx.gpr[6] | ctx.gpr[7]);
    ctx.gpr[31] = (0x08AF3FE8u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 530u, 0x08AF6918u>(ctx, &aot_mem) && ctx.pc == 0x08AF3FE8u) goto L_08AF3FE8;
    return;
L_08AF3FE8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (2230u << 16u);
    ctx.pc = 0x08AF4000u; return;
}

void recomp_unit_0187(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0187_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_187(Runtime &runtime) {
    runtime.register_generated_unit(187u, 0x08AF0000u, 16384u, &recomp_unit_0187, &recomp_unit_0187_entry);
    runtime.register_function(0x08AF0000u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0018u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0024u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0030u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF003Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0048u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0058u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0068u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0078u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0094u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF00F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0100u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF010Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF011Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0120u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF013Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF014Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0154u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF016Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0178u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0184u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0190u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF019Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF01F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0210u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0218u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0228u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0254u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0264u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF026Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0278u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF027Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF02F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0304u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF033Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0348u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF034Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0354u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0368u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0370u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0384u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF038Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF03D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0400u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0428u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0438u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF043Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0460u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0468u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0488u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0490u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF049Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF04F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0500u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0514u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF051Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0520u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF052Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0534u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0538u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0544u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF054Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0554u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0570u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF057Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF058Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF05FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0614u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0628u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0634u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0638u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0640u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0654u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF065Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0670u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0678u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0690u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF069Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF06D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0700u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0708u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0714u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0720u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF072Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0738u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0744u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF074Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0754u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0760u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0770u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0778u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0780u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0794u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF079Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF07FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0808u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0810u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0824u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF082Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0840u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0848u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0860u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF086Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0870u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0888u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0890u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0898u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF089Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF08FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0908u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0910u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0914u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0918u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0930u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0938u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0948u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0954u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF095Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF098Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF099Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF09F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0A98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0AA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0ACCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0ADCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0AFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0B9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0BFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0C98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0CFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0D9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DD8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0DFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0E94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EE8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0EF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0F98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FC0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FE8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF0FF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1000u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1010u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1020u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1048u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1058u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF107Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1084u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF108Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1098u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF10FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF110Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1124u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF112Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1134u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1140u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1150u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF115Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1168u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1178u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1180u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1190u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF11FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1204u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF120Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF121Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1224u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1234u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF123Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF124Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF125Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1278u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1288u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF12FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1310u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1344u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1394u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF139Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF13FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1404u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1410u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1418u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1420u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1428u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1430u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1434u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF143Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF144Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1454u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF145Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1480u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF148Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF149Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF14ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1514u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF154Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF155Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF156Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1588u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF15FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1608u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1618u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1644u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1670u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1700u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1710u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF172Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1738u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1744u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1750u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF175Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF176Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF177Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF178Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF17F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1800u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF180Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1814u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1820u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1830u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1834u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1850u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1860u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1868u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1880u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF188Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1898u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF18FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1910u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1918u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1928u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1954u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1964u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF196Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1978u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF197Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF19F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A48u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1A9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1ABCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1ACCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1AECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1B94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BD8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1BECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1C94u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CCCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1CF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1D98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DCCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DE8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1DECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1E9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1EE8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F00u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1F90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF1FE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2004u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF200Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2014u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2018u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF201Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF202Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2034u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2044u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF204Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF205Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF206Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2094u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF20F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2104u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2114u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF211Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF212Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF213Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2160u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF216Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF218Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2194u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF219Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF21F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2200u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2224u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2230u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2250u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF225Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2264u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2274u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2284u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF228Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF229Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF22DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2300u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2310u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2330u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2338u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2340u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2348u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2358u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2360u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2370u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2378u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2388u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2398u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF23F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2404u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2414u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF241Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2430u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2438u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2440u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2450u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2460u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2484u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2494u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF24FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF250Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF251Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2544u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2550u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2574u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF257Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2584u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2590u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF25F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2604u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF261Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2624u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF262Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2638u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2648u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2654u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2664u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2678u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2680u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2690u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF26FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2704u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF270Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF271Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2724u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2734u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF273Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF274Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF275Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2778u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2788u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27CCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF27FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2810u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2844u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2854u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2860u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF289Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF28FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2908u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2918u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2930u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2938u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2944u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2958u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2964u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2970u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2988u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF298Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2994u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2998u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF29A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF29B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF29FCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2A80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2ACCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2ADCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2AF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2B98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BB8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2BE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C30u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2C7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CF0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2CF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D04u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D18u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D34u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2D98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DA0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DCCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DDCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2DFCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E24u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E48u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E5Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E64u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E90u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2E9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EA8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EBCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2EC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F14u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F54u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F74u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2F98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FCCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FD4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF2FF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3008u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF301Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3024u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3048u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF305Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3070u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3088u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3090u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3098u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF30F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3120u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3178u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3188u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31ACu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF31F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3200u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3204u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3210u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3218u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF321Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3240u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3248u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3254u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3260u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3268u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF326Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3274u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3280u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3288u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF328Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3290u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3294u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF329Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32A4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32B0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32E8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32ECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32F0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF32F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF330Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3320u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3338u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3344u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF334Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF336Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF337Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33B8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33C4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33D4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF33DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3400u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3408u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3428u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3450u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF345Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3468u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3470u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF347Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3484u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF348Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3494u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34BCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34C0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34DCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF34E4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3514u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3524u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3544u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF354Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3564u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3570u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3580u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF358Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF35F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3610u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3640u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3648u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF366Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3684u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF36E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF374Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3764u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF376Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3778u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37D0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37D8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF37E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3800u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3820u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3834u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3864u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3898u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38A8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38E0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF38F4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3900u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3914u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3944u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF394Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF396Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF398Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39A0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39B4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39C8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF39F8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A3Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A60u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3A88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AB4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3ACCu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AE0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3AF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B2Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B70u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B84u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3B9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3BECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C08u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C1Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C38u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C4Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C58u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C6Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C80u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3C88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CD0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3CF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D7Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D88u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3D9Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DA4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DC4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DE4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3DF8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E0Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E20u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E50u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3E98u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3EB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3EC8u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3EECu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3EF4u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F10u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F28u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F44u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F68u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F78u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3F8Cu, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FB0u, &recomp_unit_0187, "recomp_unit_0187");
    runtime.register_function(0x08AF3FE8u, &recomp_unit_0187, "recomp_unit_0187");
}
} // namespace psprecomp
