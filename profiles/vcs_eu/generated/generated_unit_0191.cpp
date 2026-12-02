#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0191[4096] = {
    1, 0, 0, 2, 0, 3, 0, 4, 0, 5, 0, 6, 0, 0, 0, 0, 0, 7, 0, 0, 8, 0, 0, 9, 0, 0, 0, 10, 0, 0, 11, 0,
    0, 12, 0, 13, 0, 14, 0, 0, 0, 0, 0, 15, 0, 16, 0, 0, 17, 0, 0, 0, 0, 0, 18, 0, 19, 0, 0, 0, 0, 20, 0, 0,
    0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 23, 0, 24, 0, 0, 0, 0, 25, 0, 26, 0, 27, 28,
    0, 0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 0, 0, 31, 0, 32, 0, 0, 0, 0, 0, 0, 0, 0, 33, 0, 0, 0, 34, 0, 0, 35,
    0, 0, 0, 0, 0, 0, 0, 36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 0, 0, 0, 0, 0, 38, 0, 39, 0, 0, 0, 0, 40,
    41, 0, 0, 0, 0, 0, 0, 42, 0, 43, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 46, 0, 0, 0, 0, 0, 0, 47, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 0, 50, 0, 0, 51, 0, 0, 0, 52, 0, 0, 0, 53, 0, 54, 0, 0,
    0, 0, 55, 0, 0, 0, 0, 56, 0, 0, 0, 0, 0, 0, 57, 58, 0, 59, 0, 0, 0, 0, 0, 0, 0, 60, 0, 0, 0, 61, 0, 0,
    0, 0, 0, 0, 0, 0, 62, 0, 0, 63, 0, 0, 0, 0, 0, 64, 0, 0, 0, 65, 0, 0, 0, 0, 0, 0, 66, 67, 0, 0, 0, 0,
    0, 0, 0, 68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 69, 0, 0, 0, 70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73,
    0, 0, 0, 0, 74, 0, 0, 75, 0, 76, 0, 0, 0, 0, 77, 0, 78, 0, 0, 0, 79, 0, 80, 81, 0, 0, 0, 0, 0, 82, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 84, 0, 85, 0, 0, 86, 0, 87, 0, 0, 88, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 89, 0, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 91, 0, 0, 0, 92, 0, 93, 0, 94, 0, 0, 0, 95, 0, 96, 97, 0, 0, 0, 0, 0, 98, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 99, 0, 0, 0, 100, 0, 0, 101, 0, 102, 0, 103, 0, 104, 0, 0, 105, 0, 0, 0, 106, 0, 107, 0, 0, 0, 108, 0, 109,
    0, 0, 0, 0, 110, 0, 0, 111, 0, 112, 0, 113, 0, 114, 0, 0, 115, 0, 0, 116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122,
    123, 0, 0, 124, 0, 0, 0, 125, 0, 0, 0, 0, 0, 0, 0, 126, 0, 0, 0, 127, 0, 128, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0,
    130, 0, 0, 0, 0, 0, 0, 0, 131, 0, 132, 0, 0, 133, 0, 134, 0, 135, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 137, 0, 138, 0, 0, 0, 139, 0, 140, 0, 141, 0, 0, 0, 142, 0, 0, 0, 143, 0, 0, 144, 0, 0, 0, 145, 0, 0,
    146, 0, 0, 147, 0, 148, 149, 0, 150, 0, 151, 0, 0, 0, 152, 0, 153, 0, 154, 0, 0, 0, 155, 0, 156, 0, 0, 0, 0, 157, 0, 158,
    0, 159, 0, 160, 0, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 0, 164, 0, 0, 0, 0, 0,
    0, 165, 0, 0, 0, 166, 0, 167, 0, 168, 0, 0, 169, 0, 0, 0, 170, 0, 0, 171, 0, 0, 172, 0, 0, 0, 173, 0, 0, 174, 0, 0,
    0, 175, 0, 0, 0, 0, 0, 0, 176, 0, 177, 0, 0, 0, 0, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0, 180, 0,
    0, 0, 181, 0, 182, 0, 0, 183, 0, 184, 0, 185, 0, 186, 0, 187, 188, 0, 0, 189, 0, 0, 190, 191, 0, 0, 192, 0, 193, 0, 0, 0,
    194, 0, 0, 195, 0, 0, 196, 0, 0, 0, 0, 0, 197, 0, 0, 198, 0, 0, 199, 0, 0, 200, 0, 0, 0, 201, 0, 0, 0, 202, 0, 203,
    0, 0, 204, 0, 0, 205, 0, 0, 0, 206, 0, 207, 0, 208, 0, 0, 0, 209, 0, 0, 210, 0, 0, 211, 0, 212, 0, 213, 0, 0, 214, 0,
    215, 0, 0, 216, 0, 0, 0, 217, 0, 218, 0, 0, 0, 219, 0, 220, 0, 221, 0, 222, 0, 223, 0, 0, 224, 0, 0, 0, 0, 0, 225, 0,
    0, 226, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 227, 0, 0, 0, 0, 0, 0, 0, 228, 0, 0, 0, 0, 229, 0, 0, 230, 0, 231, 0,
    0, 0, 0, 232, 0, 233, 0, 234, 235, 0, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 237, 0, 0, 238, 0, 239, 0,
    0, 240, 0, 0, 241, 0, 0, 0, 0, 242, 0, 243, 244, 0, 0, 0, 0, 0, 245, 0, 246, 0, 0, 247, 0, 248, 0, 249, 250, 0, 251, 0,
    0, 252, 0, 0, 253, 0, 254, 255, 0, 256, 0, 0, 0, 257, 0, 0, 258, 0, 259, 260, 0, 0, 261, 0, 0, 0, 262, 0, 0, 263, 0, 264,
    265, 0, 0, 266, 0, 267, 0, 0, 268, 0, 269, 0, 0, 0, 270, 0, 271, 0, 272, 0, 0, 0, 0, 0, 0, 273, 0, 0, 274, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 0, 0, 276, 0, 0, 0, 277, 0, 278,
    0, 279, 0, 0, 0, 280, 0, 0, 0, 281, 0, 282, 0, 283, 0, 0, 0, 284, 0, 285, 286, 0, 287, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 288, 0, 289, 290, 0, 291, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 294, 295, 0, 296, 0,
    0, 0, 297, 0, 0, 298, 0, 0, 299, 0, 0, 300, 0, 301, 0, 302, 0, 303, 0, 304, 0, 0, 305, 0, 306, 0, 307, 0, 308, 0, 309, 0,
    310, 0, 311, 0, 312, 0, 313, 0, 314, 0, 315, 316, 0, 317, 0, 0, 0, 318, 0, 319, 0, 320, 0, 0, 321, 322, 0, 323, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 324, 0, 0, 0, 325, 0, 326, 0, 327, 0, 0, 0, 0, 328, 0, 329, 0, 330, 0, 331, 0, 332, 0, 333, 0, 334,
    0, 335, 0, 336, 0, 337, 0, 338, 0, 339, 0, 0, 340, 0, 0, 0, 341, 0, 0, 0, 342, 0, 0, 0, 0, 0, 0, 343, 0, 344, 0, 345,
    346, 0, 0, 0, 0, 0, 347, 0, 0, 0, 0, 0, 0, 348, 0, 0, 349, 0, 0, 350, 0, 351, 0, 352, 353, 0, 354, 0, 0, 0, 0, 0,
    0, 0, 0, 355, 0, 0, 356, 0, 357, 0, 358, 0, 359, 0, 360, 0, 361, 0, 362, 0, 0, 363, 0, 0, 364, 0, 365, 0, 366, 0, 367, 0,
    368, 0, 0, 369, 0, 370, 0, 0, 371, 0, 0, 0, 372, 0, 0, 373, 0, 374, 0, 375, 0, 0, 376, 0, 377, 378, 0, 0, 0, 0, 379, 0,
    0, 380, 0, 381, 0, 382, 0, 383, 384, 0, 385, 0, 0, 0, 0, 0, 0, 0, 386, 0, 0, 0, 387, 0, 0, 0, 388, 0, 0, 0, 0, 0,
    0, 0, 389, 0, 0, 0, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 391, 0, 0, 0, 0, 0, 0, 0, 0, 392, 0,
    393, 0, 394, 0, 395, 396, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 0, 0, 0, 0, 0, 399,
    0, 400, 0, 0, 0, 0, 0, 401, 0, 0, 0, 0, 402, 0, 403, 0, 404, 0, 0, 0, 0, 405, 0, 0, 0, 0, 406, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 407, 0, 408, 0, 409, 0, 0, 0, 410, 0, 0, 0, 0, 0, 0, 0, 0, 0, 411, 0, 412, 0, 413, 0, 0, 0,
    0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 415, 0, 0, 0, 0, 0, 0, 0, 416, 0, 0, 417, 418, 0, 0, 0, 419, 0, 0, 0,
    0, 420, 0, 0, 421, 0, 0, 0, 422, 0, 0, 0, 0, 423, 0, 0, 424, 0, 0, 0, 425, 0, 426, 0, 427, 0, 0, 0, 0, 0, 0, 0,
    428, 0, 429, 0, 0, 0, 0, 0, 0, 0, 430, 0, 0, 431, 0, 432, 433, 0, 0, 0, 434, 0, 0, 0, 0, 435, 0, 0, 436, 0, 0, 0,
    437, 0, 0, 0, 0, 438, 0, 0, 439, 0, 0, 0, 440, 0, 441, 442, 0, 0, 0, 0, 443, 0, 0, 444, 0, 445, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 0, 447, 0, 448, 0, 0, 0, 0, 0, 0, 0, 449, 0, 450, 0, 0, 451, 0, 0, 0, 0, 0,
    452, 0, 0, 0, 0, 0, 453, 0, 0, 0, 0, 0, 0, 0, 454, 455, 0, 456, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 457, 0, 458, 0,
    0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 460, 0, 461, 0, 462, 0, 463, 0, 0, 0, 0, 464, 0, 465, 466, 0,
    0, 0, 467, 0, 0, 0, 468, 0, 469, 0, 470, 0, 471, 0, 472, 0, 0, 0, 473, 0, 474, 0, 475, 476, 0, 477, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 479, 0, 0,
    0, 0, 480, 0, 481, 482, 0, 0, 483, 484, 0, 485, 0, 0, 0, 0, 0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 487, 0, 0, 488, 0, 489,
    0, 490, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 491, 0, 0, 492, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 493, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 494, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 0, 496, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 498, 0, 499, 0, 500, 0, 0, 0, 0, 501, 0, 0, 0, 0, 502, 0, 0, 0, 503, 0, 0, 0,
    504, 505, 0, 0, 0, 0, 0, 506, 0, 507, 0, 508, 0, 0, 0, 509, 0, 510, 0, 0, 0, 0, 0, 511, 0, 512, 0, 0, 0, 0, 0, 513,
    0, 514, 0, 0, 0, 515, 0, 0, 516, 0, 517, 0, 518, 0, 519, 0, 520, 0, 521, 0, 0, 522, 0, 0, 523, 0, 524, 0, 525, 0, 526, 0,
    527, 0, 0, 528, 0, 529, 0, 530, 531, 0, 532, 0, 0, 0, 0, 0, 0, 533, 0, 534, 0, 0, 535, 0, 536, 0, 0, 0, 537, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 538, 0, 539, 0, 540, 0, 541, 0, 0, 542, 0, 0, 543, 0, 0, 544, 0, 0, 545, 0, 546, 0, 0, 0,
    0, 547, 0, 0, 548, 0, 549, 0, 0, 0, 0, 0, 550, 0, 0, 0, 0, 0, 551, 0, 0, 0, 552, 0, 0, 553, 0, 554, 0, 0, 555, 0,
    556, 0, 0, 0, 0, 0, 557, 0, 0, 558, 559, 0, 560, 0, 0, 0, 0, 0, 0, 0, 0, 561, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0,
    563, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0, 0, 566, 0, 567, 0, 568, 0, 569, 0, 570, 571, 0,
    572, 0, 573, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 574, 0, 0, 0, 0, 0, 0, 575, 0, 576, 0, 577, 0, 0,
    0, 578, 0, 579, 580, 0, 0, 0, 0, 0, 581, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 582, 0, 0, 0, 583,
    0, 584, 0, 585, 586, 0, 0, 0, 0, 0, 0, 0, 587, 0, 0, 0, 588, 0, 0, 589, 0, 590, 0, 591, 0, 0, 0, 592, 0, 0, 593, 0,
    0, 594, 0, 0, 0, 0, 595, 0, 596, 0, 0, 0, 597, 0, 0, 598, 0, 599, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0,
    0, 0, 0, 601, 0, 0, 0, 0, 0, 602, 603, 0, 604, 0, 0, 0, 605, 0, 0, 0, 0, 606, 607, 0, 608, 0, 0, 0, 0, 0, 0, 0,
    609, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 611, 0, 0, 612, 0, 613, 0, 0, 614, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0, 0, 616,
    0, 0, 0, 0, 617, 0, 0, 0, 0, 618, 619, 0, 0, 620, 621, 0, 0, 0, 622, 0, 623, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0,
    0, 0, 625, 0, 0, 626, 0, 0, 627, 0, 0, 628, 0, 0, 629, 0, 630, 0, 631, 0, 632, 0, 633, 0, 634, 0, 0, 635, 0, 0, 636, 0,
    0, 637, 0, 638, 0, 639, 0, 640, 0, 641, 0, 0, 642, 0, 643, 0, 644, 0, 0, 645, 0, 646, 0, 0, 0, 647, 0, 0, 648, 0, 0, 0,
    0, 649, 0, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 652, 0, 0, 0, 653, 0, 0, 654, 0, 0, 0, 0, 655, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 656, 0, 0, 0, 0, 657, 0, 0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 0, 0, 660, 0, 0, 0, 661,
    0, 662, 0, 663, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    665, 0, 666, 0, 667, 0, 668, 0, 669, 0, 670, 0, 671, 0, 672, 0, 0, 673, 0, 0, 0, 0, 0, 674, 675, 0, 0, 0, 0, 0, 0, 0,
    0, 676, 0, 0, 0, 0, 677, 0, 678, 679, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 680, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 681, 0, 682, 0, 0, 0, 0, 0, 683, 0, 0, 0, 0, 0, 0, 0, 684, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 685, 0, 0, 0, 0, 0, 0, 686, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 687, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 688, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 689,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 690, 0, 0, 0, 0, 0, 0, 0, 691, 0, 0, 0, 0, 0, 0, 0, 692, 0, 0, 0, 0, 0, 0, 0, 0, 693, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 694, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 695, 0, 0, 0, 0, 0, 0, 0, 0, 696,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 699, 0, 700, 0, 0, 0, 0, 0,
    0, 0, 0, 701, 0, 0, 0, 0, 702, 0, 0, 0, 703, 0, 704, 0, 0, 0, 705, 0, 706, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 708, 0, 709, 0, 710, 0, 711, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 713, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 716, 0, 0, 717, 0, 718, 719, 0, 0,
    0, 0, 0, 0, 0, 720, 0, 721, 0, 0, 0, 0, 0, 0, 722, 0, 723, 0, 0, 724, 0, 725, 0, 0, 0, 0, 726, 0, 727, 0, 728, 0,
    0, 0, 729, 0, 0, 730, 0, 731, 0, 732, 0, 0, 733, 734, 0, 735, 0, 0, 0, 736, 0, 0, 737, 0, 0, 0, 738, 0, 0, 0, 0, 0,
    739, 0, 0, 740, 0, 741, 742, 0, 0, 0, 743, 0, 0, 744, 0, 745, 0, 0, 0, 0, 746, 0, 0, 0, 0, 747, 0, 0, 0, 0, 0, 748,
    0, 0, 749, 0, 0, 750, 0, 751, 0, 0, 752, 0, 0, 0, 753, 0, 0, 0, 0, 754, 0, 755, 0, 756, 0, 0, 757, 0, 758, 0, 0, 0,
    0, 0, 0, 759, 0, 0, 0, 0, 0, 760, 0, 761, 0, 762, 0, 763, 0, 0, 764, 0, 0, 0, 765, 0, 0, 766, 0, 0, 767, 0, 768, 769,
    0, 0, 0, 770, 0, 0, 771, 0, 772, 0, 0, 0, 0, 773, 0, 774, 0, 0, 775, 0, 776, 777, 0, 0, 0, 778, 0, 0, 779, 0, 780, 0,
    0, 781, 0, 782, 783, 0, 0, 0, 784, 0, 0, 785, 0, 786, 0, 0, 787, 0, 788, 789, 0, 0, 0, 790, 0, 0, 791, 0, 792, 0, 793, 0,
    0, 0, 794, 0, 0, 795, 0, 796, 797, 0, 0, 0, 798, 0, 0, 799, 0, 800, 0, 0, 801, 0, 802, 803, 0, 0, 0, 804, 0, 0, 805, 0,
    806, 0, 0, 807, 0, 808, 809, 0, 0, 0, 810, 0, 0, 811, 0, 812, 0, 0, 813, 0, 814, 0, 0, 815, 0, 816, 817, 0, 0, 0, 818, 0,
    0, 819, 0, 820, 0, 0, 821, 0, 822, 823, 0, 0, 0, 824, 0, 0, 825, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 826,
    0, 827, 0, 828, 0, 829, 0, 0, 0, 0, 830, 0, 831, 0, 0, 832, 0, 833, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 0, 0, 835, 0,
    0, 836, 837, 0, 838, 0, 0, 839, 0, 840, 0, 0, 841, 0, 842, 0, 0, 843, 0, 0, 844, 0, 0, 845, 0, 0, 0, 846, 0, 0, 847, 0,
    848, 849, 0, 0, 0, 850, 0, 0, 851, 0, 852, 0, 0, 853, 0, 854, 855, 0, 0, 0, 856, 0, 0, 857, 0, 858, 0, 0, 0, 0, 859, 0,
    0, 860, 0, 0, 861, 0, 862, 0, 863, 0, 0, 0, 864, 0, 0, 865, 0, 866, 867, 0, 0, 0, 868, 0, 0, 869, 0, 870, 0, 0, 0, 871,
    0, 0, 872, 0, 873, 874, 0, 0, 0, 875, 0, 0, 876, 0, 877, 0, 878, 0, 879, 0, 0, 880, 0, 881, 882, 0, 0, 0, 883, 0, 0, 884,
    0, 885, 0, 0, 886, 0, 887, 888, 0, 0, 0, 889, 0, 0, 890, 0, 891, 0, 0, 892, 0, 893, 894, 0, 0, 0, 895, 0, 0, 896, 0, 897,
    0, 898, 0, 0, 0, 899, 0, 0, 900, 0, 901, 902, 0, 0, 0, 903, 0, 0, 904, 0, 905, 0, 0, 0, 906, 0, 0, 907, 0, 908, 909, 0,
    0, 0, 910, 0, 0, 911, 0, 912, 0, 913, 0, 914, 0, 0, 915, 0, 916, 917, 0, 0, 0, 918, 0, 0, 919, 0, 920, 0, 0, 921, 0, 922,
    923, 0, 0, 0, 924, 0, 0, 925, 0, 926, 0, 0, 927, 0, 928, 929, 0, 0, 0, 930, 0, 0, 931, 0, 932, 0, 0, 0, 0, 933, 0, 0,
    0, 0, 0, 0, 934, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 935, 0, 0, 936, 0, 937, 938, 0, 0, 939, 0, 0, 940, 0, 941, 0,
    0, 942, 0, 0, 943, 0, 944, 0, 945, 0, 946, 0, 0, 0, 947, 0, 0, 948, 0, 949, 0, 950, 0, 951, 0, 952, 0, 0, 0, 953, 0, 0,
    954, 0, 955, 0, 956, 0, 957, 0, 958, 0, 0, 0, 959, 0, 0, 960, 0, 961, 0, 962, 0, 963, 0, 964, 0, 0, 0, 965, 0, 0, 966, 0,
    967, 0, 968, 0, 0, 969, 0, 0, 970, 0, 971, 0, 972, 0, 973, 0, 0, 0, 974, 0, 0, 975, 0, 976, 0, 977, 0, 978, 0, 979, 0, 0,
    0, 980, 0, 0, 981, 0, 982, 0, 983, 0, 984, 0, 985, 0, 0, 0, 986, 0, 0, 987, 0, 988, 0, 989, 0, 990, 0, 991, 0, 0, 0, 992,
    0, 0, 993, 994, 0, 0, 995, 0, 0, 996, 0, 0, 997, 0, 0, 998, 0, 0, 999, 0, 1000, 0, 1001, 0, 0, 1002, 0, 0, 1003, 0, 1004, 0,
    0, 1005, 0, 0, 1006, 0, 0, 0, 1007, 1008, 0, 1009, 1010, 0, 0, 1011, 0, 1012, 0, 0, 0, 1013, 0, 0, 0, 1014, 0, 1015, 0, 0, 0, 0,
    1016, 0, 0, 0, 0, 1017, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1018, 0, 0, 0, 0, 0, 0, 1019, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1020, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1021, 0, 0, 0, 0, 0, 1022, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1023,
};
void recomp_unit_0191_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B00000u;
        entry_id = (entry_delta < 16384u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0191[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B00000;
    case 2u: goto L_08B0000C;
    case 3u: goto L_08B00014;
    case 4u: goto L_08B0001C;
    case 5u: goto L_08B00024;
    case 6u: goto L_08B0002C;
    case 7u: goto L_08B00044;
    case 8u: goto L_08B00050;
    case 9u: goto L_08B0005C;
    case 10u: goto L_08B0006C;
    case 11u: goto L_08B00078;
    case 12u: goto L_08B00084;
    case 13u: goto L_08B0008C;
    case 14u: goto L_08B00094;
    case 15u: goto L_08B000AC;
    case 16u: goto L_08B000B4;
    case 17u: goto L_08B000C0;
    case 18u: goto L_08B000D8;
    case 19u: goto L_08B000E0;
    case 20u: goto L_08B000F4;
    case 21u: goto L_08B00118;
    case 22u: goto L_08B00140;
    case 23u: goto L_08B0014C;
    case 24u: goto L_08B00154;
    case 25u: goto L_08B00168;
    case 26u: goto L_08B00170;
    case 27u: goto L_08B00178;
    case 28u: goto L_08B0017C;
    case 29u: goto L_08B00190;
    case 30u: goto L_08B001A4;
    case 31u: goto L_08B001B4;
    case 32u: goto L_08B001BC;
    case 33u: goto L_08B001E0;
    case 34u: goto L_08B001F0;
    case 35u: goto L_08B001FC;
    case 36u: goto L_08B0021C;
    case 37u: goto L_08B00244;
    case 38u: goto L_08B00260;
    case 39u: goto L_08B00268;
    case 40u: goto L_08B0027C;
    case 41u: goto L_08B00280;
    case 42u: goto L_08B0029C;
    case 43u: goto L_08B002A4;
    case 44u: goto L_08B002AC;
    case 45u: goto L_08B002D4;
    case 46u: goto L_08B002DC;
    case 47u: goto L_08B002F8;
    case 48u: goto L_08B00320;
    case 49u: goto L_08B0032C;
    case 50u: goto L_08B00340;
    case 51u: goto L_08B0034C;
    case 52u: goto L_08B0035C;
    case 53u: goto L_08B0036C;
    case 54u: goto L_08B00374;
    case 55u: goto L_08B00388;
    case 56u: goto L_08B0039C;
    case 57u: goto L_08B003B8;
    case 58u: goto L_08B003BC;
    case 59u: goto L_08B003C4;
    case 60u: goto L_08B003E4;
    case 61u: goto L_08B003F4;
    case 62u: goto L_08B00418;
    case 63u: goto L_08B00424;
    case 64u: goto L_08B0043C;
    case 65u: goto L_08B0044C;
    case 66u: goto L_08B00468;
    case 67u: goto L_08B0046C;
    case 68u: goto L_08B0048C;
    case 69u: goto L_08B004B4;
    case 70u: goto L_08B004C4;
    case 71u: goto L_08B00538;
    case 72u: goto L_08B00540;
    case 73u: goto L_08B0057C;
    case 74u: goto L_08B00590;
    case 75u: goto L_08B0059C;
    case 76u: goto L_08B005A4;
    case 77u: goto L_08B005B8;
    case 78u: goto L_08B005C0;
    case 79u: goto L_08B005D0;
    case 80u: goto L_08B005D8;
    case 81u: goto L_08B005DC;
    case 82u: goto L_08B005F4;
    case 83u: goto L_08B00620;
    case 84u: goto L_08B00630;
    case 85u: goto L_08B00638;
    case 86u: goto L_08B00644;
    case 87u: goto L_08B0064C;
    case 88u: goto L_08B00658;
    case 89u: goto L_08B006CC;
    case 90u: goto L_08B006D4;
    case 91u: goto L_08B00710;
    case 92u: goto L_08B00720;
    case 93u: goto L_08B00728;
    case 94u: goto L_08B00730;
    case 95u: goto L_08B00740;
    case 96u: goto L_08B00748;
    case 97u: goto L_08B0074C;
    case 98u: goto L_08B00764;
    case 99u: goto L_08B0078C;
    case 100u: goto L_08B0079C;
    case 101u: goto L_08B007A8;
    case 102u: goto L_08B007B0;
    case 103u: goto L_08B007B8;
    case 104u: goto L_08B007C0;
    case 105u: goto L_08B007CC;
    case 106u: goto L_08B007DC;
    case 107u: goto L_08B007E4;
    case 108u: goto L_08B007F4;
    case 109u: goto L_08B007FC;
    case 110u: goto L_08B00810;
    case 111u: goto L_08B0081C;
    case 112u: goto L_08B00824;
    case 113u: goto L_08B0082C;
    case 114u: goto L_08B00834;
    case 115u: goto L_08B00840;
    case 116u: goto L_08B0084C;
    case 117u: goto L_08B00854;
    case 118u: goto L_08B0085C;
    case 119u: goto L_08B00864;
    case 120u: goto L_08B0086C;
    case 121u: goto L_08B00874;
    case 122u: goto L_08B0087C;
    case 123u: goto L_08B00880;
    case 124u: goto L_08B0088C;
    case 125u: goto L_08B0089C;
    case 126u: goto L_08B008BC;
    case 127u: goto L_08B008CC;
    case 128u: goto L_08B008D4;
    case 129u: goto L_08B008E8;
    case 130u: goto L_08B00900;
    case 131u: goto L_08B00920;
    case 132u: goto L_08B00928;
    case 133u: goto L_08B00934;
    case 134u: goto L_08B0093C;
    case 135u: goto L_08B00944;
    case 136u: goto L_08B00958;
    case 137u: goto L_08B00990;
    case 138u: goto L_08B00998;
    case 139u: goto L_08B009A8;
    case 140u: goto L_08B009B0;
    case 141u: goto L_08B009B8;
    case 142u: goto L_08B009C8;
    case 143u: goto L_08B009D8;
    case 144u: goto L_08B009E4;
    case 145u: goto L_08B009F4;
    case 146u: goto L_08B00A00;
    case 147u: goto L_08B00A0C;
    case 148u: goto L_08B00A14;
    case 149u: goto L_08B00A18;
    case 150u: goto L_08B00A20;
    case 151u: goto L_08B00A28;
    case 152u: goto L_08B00A38;
    case 153u: goto L_08B00A40;
    case 154u: goto L_08B00A48;
    case 155u: goto L_08B00A58;
    case 156u: goto L_08B00A60;
    case 157u: goto L_08B00A74;
    case 158u: goto L_08B00A7C;
    case 159u: goto L_08B00A84;
    case 160u: goto L_08B00A8C;
    case 161u: goto L_08B00A98;
    case 162u: goto L_08B00AA8;
    case 163u: goto L_08B00AD4;
    case 164u: goto L_08B00AE8;
    case 165u: goto L_08B00B04;
    case 166u: goto L_08B00B14;
    case 167u: goto L_08B00B1C;
    case 168u: goto L_08B00B24;
    case 169u: goto L_08B00B30;
    case 170u: goto L_08B00B40;
    case 171u: goto L_08B00B4C;
    case 172u: goto L_08B00B58;
    case 173u: goto L_08B00B68;
    case 174u: goto L_08B00B74;
    case 175u: goto L_08B00B84;
    case 176u: goto L_08B00BA0;
    case 177u: goto L_08B00BA8;
    case 178u: goto L_08B00BBC;
    case 179u: goto L_08B00BF0;
    case 180u: goto L_08B00BF8;
    case 181u: goto L_08B00C08;
    case 182u: goto L_08B00C10;
    case 183u: goto L_08B00C1C;
    case 184u: goto L_08B00C24;
    case 185u: goto L_08B00C2C;
    case 186u: goto L_08B00C34;
    case 187u: goto L_08B00C3C;
    case 188u: goto L_08B00C40;
    case 189u: goto L_08B00C4C;
    case 190u: goto L_08B00C58;
    case 191u: goto L_08B00C5C;
    case 192u: goto L_08B00C68;
    case 193u: goto L_08B00C70;
    case 194u: goto L_08B00C80;
    case 195u: goto L_08B00C8C;
    case 196u: goto L_08B00C98;
    case 197u: goto L_08B00CB0;
    case 198u: goto L_08B00CBC;
    case 199u: goto L_08B00CC8;
    case 200u: goto L_08B00CD4;
    case 201u: goto L_08B00CE4;
    case 202u: goto L_08B00CF4;
    case 203u: goto L_08B00CFC;
    case 204u: goto L_08B00D08;
    case 205u: goto L_08B00D14;
    case 206u: goto L_08B00D24;
    case 207u: goto L_08B00D2C;
    case 208u: goto L_08B00D34;
    case 209u: goto L_08B00D44;
    case 210u: goto L_08B00D50;
    case 211u: goto L_08B00D5C;
    case 212u: goto L_08B00D64;
    case 213u: goto L_08B00D6C;
    case 214u: goto L_08B00D78;
    case 215u: goto L_08B00D80;
    case 216u: goto L_08B00D8C;
    case 217u: goto L_08B00D9C;
    case 218u: goto L_08B00DA4;
    case 219u: goto L_08B00DB4;
    case 220u: goto L_08B00DBC;
    case 221u: goto L_08B00DC4;
    case 222u: goto L_08B00DCC;
    case 223u: goto L_08B00DD4;
    case 224u: goto L_08B00DE0;
    case 225u: goto L_08B00DF8;
    case 226u: goto L_08B00E04;
    case 227u: goto L_08B00E30;
    case 228u: goto L_08B00E50;
    case 229u: goto L_08B00E64;
    case 230u: goto L_08B00E70;
    case 231u: goto L_08B00E78;
    case 232u: goto L_08B00E8C;
    case 233u: goto L_08B00E94;
    case 234u: goto L_08B00E9C;
    case 235u: goto L_08B00EA0;
    case 236u: goto L_08B00EB8;
    case 237u: goto L_08B00EE4;
    case 238u: goto L_08B00EF0;
    case 239u: goto L_08B00EF8;
    case 240u: goto L_08B00F04;
    case 241u: goto L_08B00F10;
    case 242u: goto L_08B00F24;
    case 243u: goto L_08B00F2C;
    case 244u: goto L_08B00F30;
    case 245u: goto L_08B00F48;
    case 246u: goto L_08B00F50;
    case 247u: goto L_08B00F5C;
    case 248u: goto L_08B00F64;
    case 249u: goto L_08B00F6C;
    case 250u: goto L_08B00F70;
    case 251u: goto L_08B00F78;
    case 252u: goto L_08B00F84;
    case 253u: goto L_08B00F90;
    case 254u: goto L_08B00F98;
    case 255u: goto L_08B00F9C;
    case 256u: goto L_08B00FA4;
    case 257u: goto L_08B00FB4;
    case 258u: goto L_08B00FC0;
    case 259u: goto L_08B00FC8;
    case 260u: goto L_08B00FCC;
    case 261u: goto L_08B00FD8;
    case 262u: goto L_08B00FE8;
    case 263u: goto L_08B00FF4;
    case 264u: goto L_08B00FFC;
    case 265u: goto L_08B01000;
    case 266u: goto L_08B0100C;
    case 267u: goto L_08B01014;
    case 268u: goto L_08B01020;
    case 269u: goto L_08B01028;
    case 270u: goto L_08B01038;
    case 271u: goto L_08B01040;
    case 272u: goto L_08B01048;
    case 273u: goto L_08B01064;
    case 274u: goto L_08B01070;
    case 275u: goto L_08B010D4;
    case 276u: goto L_08B010E4;
    case 277u: goto L_08B010F4;
    case 278u: goto L_08B010FC;
    case 279u: goto L_08B01104;
    case 280u: goto L_08B01114;
    case 281u: goto L_08B01124;
    case 282u: goto L_08B0112C;
    case 283u: goto L_08B01134;
    case 284u: goto L_08B01144;
    case 285u: goto L_08B0114C;
    case 286u: goto L_08B01150;
    case 287u: goto L_08B01158;
    case 288u: goto L_08B01188;
    case 289u: goto L_08B01190;
    case 290u: goto L_08B01194;
    case 291u: goto L_08B0119C;
    case 292u: goto L_08B011C8;
    case 293u: goto L_08B011E4;
    case 294u: goto L_08B011EC;
    case 295u: goto L_08B011F0;
    case 296u: goto L_08B011F8;
    case 297u: goto L_08B01208;
    case 298u: goto L_08B01214;
    case 299u: goto L_08B01220;
    case 300u: goto L_08B0122C;
    case 301u: goto L_08B01234;
    case 302u: goto L_08B0123C;
    case 303u: goto L_08B01244;
    case 304u: goto L_08B0124C;
    case 305u: goto L_08B01258;
    case 306u: goto L_08B01260;
    case 307u: goto L_08B01268;
    case 308u: goto L_08B01270;
    case 309u: goto L_08B01278;
    case 310u: goto L_08B01280;
    case 311u: goto L_08B01288;
    case 312u: goto L_08B01290;
    case 313u: goto L_08B01298;
    case 314u: goto L_08B012A0;
    case 315u: goto L_08B012A8;
    case 316u: goto L_08B012AC;
    case 317u: goto L_08B012B4;
    case 318u: goto L_08B012C4;
    case 319u: goto L_08B012CC;
    case 320u: goto L_08B012D4;
    case 321u: goto L_08B012E0;
    case 322u: goto L_08B012E4;
    case 323u: goto L_08B012EC;
    case 324u: goto L_08B01318;
    case 325u: goto L_08B01328;
    case 326u: goto L_08B01330;
    case 327u: goto L_08B01338;
    case 328u: goto L_08B0134C;
    case 329u: goto L_08B01354;
    case 330u: goto L_08B0135C;
    case 331u: goto L_08B01364;
    case 332u: goto L_08B0136C;
    case 333u: goto L_08B01374;
    case 334u: goto L_08B0137C;
    case 335u: goto L_08B01384;
    case 336u: goto L_08B0138C;
    case 337u: goto L_08B01394;
    case 338u: goto L_08B0139C;
    case 339u: goto L_08B013A4;
    case 340u: goto L_08B013B0;
    case 341u: goto L_08B013C0;
    case 342u: goto L_08B013D0;
    case 343u: goto L_08B013EC;
    case 344u: goto L_08B013F4;
    case 345u: goto L_08B013FC;
    case 346u: goto L_08B01400;
    case 347u: goto L_08B01418;
    case 348u: goto L_08B01434;
    case 349u: goto L_08B01440;
    case 350u: goto L_08B0144C;
    case 351u: goto L_08B01454;
    case 352u: goto L_08B0145C;
    case 353u: goto L_08B01460;
    case 354u: goto L_08B01468;
    case 355u: goto L_08B0148C;
    case 356u: goto L_08B01498;
    case 357u: goto L_08B014A0;
    case 358u: goto L_08B014A8;
    case 359u: goto L_08B014B0;
    case 360u: goto L_08B014B8;
    case 361u: goto L_08B014C0;
    case 362u: goto L_08B014C8;
    case 363u: goto L_08B014D4;
    case 364u: goto L_08B014E0;
    case 365u: goto L_08B014E8;
    case 366u: goto L_08B014F0;
    case 367u: goto L_08B014F8;
    case 368u: goto L_08B01500;
    case 369u: goto L_08B0150C;
    case 370u: goto L_08B01514;
    case 371u: goto L_08B01520;
    case 372u: goto L_08B01530;
    case 373u: goto L_08B0153C;
    case 374u: goto L_08B01544;
    case 375u: goto L_08B0154C;
    case 376u: goto L_08B01558;
    case 377u: goto L_08B01560;
    case 378u: goto L_08B01564;
    case 379u: goto L_08B01578;
    case 380u: goto L_08B01584;
    case 381u: goto L_08B0158C;
    case 382u: goto L_08B01594;
    case 383u: goto L_08B0159C;
    case 384u: goto L_08B015A0;
    case 385u: goto L_08B015A8;
    case 386u: goto L_08B015C8;
    case 387u: goto L_08B015D8;
    case 388u: goto L_08B015E8;
    case 389u: goto L_08B01608;
    case 390u: goto L_08B01624;
    case 391u: goto L_08B01654;
    case 392u: goto L_08B01678;
    case 393u: goto L_08B01680;
    case 394u: goto L_08B01688;
    case 395u: goto L_08B01690;
    case 396u: goto L_08B01694;
    case 397u: goto L_08B0169C;
    case 398u: goto L_08B016DC;
    case 399u: goto L_08B016FC;
    case 400u: goto L_08B01704;
    case 401u: goto L_08B0171C;
    case 402u: goto L_08B01730;
    case 403u: goto L_08B01738;
    case 404u: goto L_08B01740;
    case 405u: goto L_08B01754;
    case 406u: goto L_08B01768;
    case 407u: goto L_08B01798;
    case 408u: goto L_08B017A0;
    case 409u: goto L_08B017A8;
    case 410u: goto L_08B017B8;
    case 411u: goto L_08B017E0;
    case 412u: goto L_08B017E8;
    case 413u: goto L_08B017F0;
    case 414u: goto L_08B01810;
    case 415u: goto L_08B01830;
    case 416u: goto L_08B01850;
    case 417u: goto L_08B0185C;
    case 418u: goto L_08B01860;
    case 419u: goto L_08B01870;
    case 420u: goto L_08B01884;
    case 421u: goto L_08B01890;
    case 422u: goto L_08B018A0;
    case 423u: goto L_08B018B4;
    case 424u: goto L_08B018C0;
    case 425u: goto L_08B018D0;
    case 426u: goto L_08B018D8;
    case 427u: goto L_08B018E0;
    case 428u: goto L_08B01900;
    case 429u: goto L_08B01908;
    case 430u: goto L_08B01928;
    case 431u: goto L_08B01934;
    case 432u: goto L_08B0193C;
    case 433u: goto L_08B01940;
    case 434u: goto L_08B01950;
    case 435u: goto L_08B01964;
    case 436u: goto L_08B01970;
    case 437u: goto L_08B01980;
    case 438u: goto L_08B01994;
    case 439u: goto L_08B019A0;
    case 440u: goto L_08B019B0;
    case 441u: goto L_08B019B8;
    case 442u: goto L_08B019BC;
    case 443u: goto L_08B019D0;
    case 444u: goto L_08B019DC;
    case 445u: goto L_08B019E4;
    case 446u: goto L_08B01A14;
    case 447u: goto L_08B01A2C;
    case 448u: goto L_08B01A34;
    case 449u: goto L_08B01A54;
    case 450u: goto L_08B01A5C;
    case 451u: goto L_08B01A68;
    case 452u: goto L_08B01A80;
    case 453u: goto L_08B01A98;
    case 454u: goto L_08B01AB8;
    case 455u: goto L_08B01ABC;
    case 456u: goto L_08B01AC4;
    case 457u: goto L_08B01AF0;
    case 458u: goto L_08B01AF8;
    case 459u: goto L_08B01B10;
    case 460u: goto L_08B01B40;
    case 461u: goto L_08B01B48;
    case 462u: goto L_08B01B50;
    case 463u: goto L_08B01B58;
    case 464u: goto L_08B01B6C;
    case 465u: goto L_08B01B74;
    case 466u: goto L_08B01B78;
    case 467u: goto L_08B01B88;
    case 468u: goto L_08B01B98;
    case 469u: goto L_08B01BA0;
    case 470u: goto L_08B01BA8;
    case 471u: goto L_08B01BB0;
    case 472u: goto L_08B01BB8;
    case 473u: goto L_08B01BC8;
    case 474u: goto L_08B01BD0;
    case 475u: goto L_08B01BD8;
    case 476u: goto L_08B01BDC;
    case 477u: goto L_08B01BE4;
    case 478u: goto L_08B01C24;
    case 479u: goto L_08B01C74;
    case 480u: goto L_08B01C88;
    case 481u: goto L_08B01C90;
    case 482u: goto L_08B01C94;
    case 483u: goto L_08B01CA0;
    case 484u: goto L_08B01CA4;
    case 485u: goto L_08B01CAC;
    case 486u: goto L_08B01CD0;
    case 487u: goto L_08B01CE8;
    case 488u: goto L_08B01CF4;
    case 489u: goto L_08B01CFC;
    case 490u: goto L_08B01D04;
    case 491u: goto L_08B01D94;
    case 492u: goto L_08B01DA0;
    case 493u: goto L_08B01DEC;
    case 494u: goto L_08B01E24;
    case 495u: goto L_08B01E54;
    case 496u: goto L_08B01E60;
    case 497u: goto L_08B01E88;
    case 498u: goto L_08B01EA8;
    case 499u: goto L_08B01EB0;
    case 500u: goto L_08B01EB8;
    case 501u: goto L_08B01ECC;
    case 502u: goto L_08B01EE0;
    case 503u: goto L_08B01EF0;
    case 504u: goto L_08B01F00;
    case 505u: goto L_08B01F04;
    case 506u: goto L_08B01F1C;
    case 507u: goto L_08B01F24;
    case 508u: goto L_08B01F2C;
    case 509u: goto L_08B01F3C;
    case 510u: goto L_08B01F44;
    case 511u: goto L_08B01F5C;
    case 512u: goto L_08B01F64;
    case 513u: goto L_08B01F7C;
    case 514u: goto L_08B01F84;
    case 515u: goto L_08B01F94;
    case 516u: goto L_08B01FA0;
    case 517u: goto L_08B01FA8;
    case 518u: goto L_08B01FB0;
    case 519u: goto L_08B01FB8;
    case 520u: goto L_08B01FC0;
    case 521u: goto L_08B01FC8;
    case 522u: goto L_08B01FD4;
    case 523u: goto L_08B01FE0;
    case 524u: goto L_08B01FE8;
    case 525u: goto L_08B01FF0;
    case 526u: goto L_08B01FF8;
    case 527u: goto L_08B02000;
    case 528u: goto L_08B0200C;
    case 529u: goto L_08B02014;
    case 530u: goto L_08B0201C;
    case 531u: goto L_08B02020;
    case 532u: goto L_08B02028;
    case 533u: goto L_08B02044;
    case 534u: goto L_08B0204C;
    case 535u: goto L_08B02058;
    case 536u: goto L_08B02060;
    case 537u: goto L_08B02070;
    case 538u: goto L_08B020A0;
    case 539u: goto L_08B020A8;
    case 540u: goto L_08B020B0;
    case 541u: goto L_08B020B8;
    case 542u: goto L_08B020C4;
    case 543u: goto L_08B020D0;
    case 544u: goto L_08B020DC;
    case 545u: goto L_08B020E8;
    case 546u: goto L_08B020F0;
    case 547u: goto L_08B02104;
    case 548u: goto L_08B02110;
    case 549u: goto L_08B02118;
    case 550u: goto L_08B02130;
    case 551u: goto L_08B02148;
    case 552u: goto L_08B02158;
    case 553u: goto L_08B02164;
    case 554u: goto L_08B0216C;
    case 555u: goto L_08B02178;
    case 556u: goto L_08B02180;
    case 557u: goto L_08B02198;
    case 558u: goto L_08B021A4;
    case 559u: goto L_08B021A8;
    case 560u: goto L_08B021B0;
    case 561u: goto L_08B021D4;
    case 562u: goto L_08B021E0;
    case 563u: goto L_08B02200;
    case 564u: goto L_08B0221C;
    case 565u: goto L_08B02238;
    case 566u: goto L_08B02254;
    case 567u: goto L_08B0225C;
    case 568u: goto L_08B02264;
    case 569u: goto L_08B0226C;
    case 570u: goto L_08B02274;
    case 571u: goto L_08B02278;
    case 572u: goto L_08B02280;
    case 573u: goto L_08B02288;
    case 574u: goto L_08B022C8;
    case 575u: goto L_08B022E4;
    case 576u: goto L_08B022EC;
    case 577u: goto L_08B022F4;
    case 578u: goto L_08B02304;
    case 579u: goto L_08B0230C;
    case 580u: goto L_08B02310;
    case 581u: goto L_08B02328;
    case 582u: goto L_08B0236C;
    case 583u: goto L_08B0237C;
    case 584u: goto L_08B02384;
    case 585u: goto L_08B0238C;
    case 586u: goto L_08B02390;
    case 587u: goto L_08B023B0;
    case 588u: goto L_08B023C0;
    case 589u: goto L_08B023CC;
    case 590u: goto L_08B023D4;
    case 591u: goto L_08B023DC;
    case 592u: goto L_08B023EC;
    case 593u: goto L_08B023F8;
    case 594u: goto L_08B02404;
    case 595u: goto L_08B02418;
    case 596u: goto L_08B02420;
    case 597u: goto L_08B02430;
    case 598u: goto L_08B0243C;
    case 599u: goto L_08B02444;
    case 600u: goto L_08B02470;
    case 601u: goto L_08B0248C;
    case 602u: goto L_08B024A4;
    case 603u: goto L_08B024A8;
    case 604u: goto L_08B024B0;
    case 605u: goto L_08B024C0;
    case 606u: goto L_08B024D4;
    case 607u: goto L_08B024D8;
    case 608u: goto L_08B024E0;
    case 609u: goto L_08B02500;
    case 610u: goto L_08B02518;
    case 611u: goto L_08B0252C;
    case 612u: goto L_08B02538;
    case 613u: goto L_08B02540;
    case 614u: goto L_08B0254C;
    case 615u: goto L_08B02564;
    case 616u: goto L_08B0257C;
    case 617u: goto L_08B02590;
    case 618u: goto L_08B025A4;
    case 619u: goto L_08B025A8;
    case 620u: goto L_08B025B4;
    case 621u: goto L_08B025B8;
    case 622u: goto L_08B025C8;
    case 623u: goto L_08B025D0;
    case 624u: goto L_08B025E8;
    case 625u: goto L_08B02608;
    case 626u: goto L_08B02614;
    case 627u: goto L_08B02620;
    case 628u: goto L_08B0262C;
    case 629u: goto L_08B02638;
    case 630u: goto L_08B02640;
    case 631u: goto L_08B02648;
    case 632u: goto L_08B02650;
    case 633u: goto L_08B02658;
    case 634u: goto L_08B02660;
    case 635u: goto L_08B0266C;
    case 636u: goto L_08B02678;
    case 637u: goto L_08B02684;
    case 638u: goto L_08B0268C;
    case 639u: goto L_08B02694;
    case 640u: goto L_08B0269C;
    case 641u: goto L_08B026A4;
    case 642u: goto L_08B026B0;
    case 643u: goto L_08B026B8;
    case 644u: goto L_08B026C0;
    case 645u: goto L_08B026CC;
    case 646u: goto L_08B026D4;
    case 647u: goto L_08B026E4;
    case 648u: goto L_08B026F0;
    case 649u: goto L_08B02704;
    case 650u: goto L_08B02714;
    case 651u: goto L_08B02724;
    case 652u: goto L_08B02734;
    case 653u: goto L_08B02744;
    case 654u: goto L_08B02750;
    case 655u: goto L_08B02764;
    case 656u: goto L_08B02790;
    case 657u: goto L_08B027A4;
    case 658u: goto L_08B027B8;
    case 659u: goto L_08B027DC;
    case 660u: goto L_08B027EC;
    case 661u: goto L_08B027FC;
    case 662u: goto L_08B02804;
    case 663u: goto L_08B0280C;
    case 664u: goto L_08B0283C;
    case 665u: goto L_08B02880;
    case 666u: goto L_08B02888;
    case 667u: goto L_08B02890;
    case 668u: goto L_08B02898;
    case 669u: goto L_08B028A0;
    case 670u: goto L_08B028A8;
    case 671u: goto L_08B028B0;
    case 672u: goto L_08B028B8;
    case 673u: goto L_08B028C4;
    case 674u: goto L_08B028DC;
    case 675u: goto L_08B028E0;
    case 676u: goto L_08B02904;
    case 677u: goto L_08B02918;
    case 678u: goto L_08B02920;
    case 679u: goto L_08B02924;
    case 680u: goto L_08B02984;
    case 681u: goto L_08B029B0;
    case 682u: goto L_08B029B8;
    case 683u: goto L_08B029D0;
    case 684u: goto L_08B029F0;
    case 685u: goto L_08B02A2C;
    case 686u: goto L_08B02A48;
    case 687u: goto L_08B02A90;
    case 688u: goto L_08B02B04;
    case 689u: goto L_08B02B7C;
    case 690u: goto L_08B02C04;
    case 691u: goto L_08B02C24;
    case 692u: goto L_08B02C44;
    case 693u: goto L_08B02C68;
    case 694u: goto L_08B02C94;
    case 695u: goto L_08B02CD8;
    case 696u: goto L_08B02CFC;
    case 697u: goto L_08B02D30;
    case 698u: goto L_08B02D58;
    case 699u: goto L_08B02D60;
    case 700u: goto L_08B02D68;
    case 701u: goto L_08B02D8C;
    case 702u: goto L_08B02DA0;
    case 703u: goto L_08B02DB0;
    case 704u: goto L_08B02DB8;
    case 705u: goto L_08B02DC8;
    case 706u: goto L_08B02DD0;
    case 707u: goto L_08B02DD8;
    case 708u: goto L_08B02E08;
    case 709u: goto L_08B02E10;
    case 710u: goto L_08B02E18;
    case 711u: goto L_08B02E20;
    case 712u: goto L_08B02E50;
    case 713u: goto L_08B02E58;
    case 714u: goto L_08B02E88;
    case 715u: goto L_08B02EA8;
    case 716u: goto L_08B02EDC;
    case 717u: goto L_08B02EE8;
    case 718u: goto L_08B02EF0;
    case 719u: goto L_08B02EF4;
    case 720u: goto L_08B02F14;
    case 721u: goto L_08B02F1C;
    case 722u: goto L_08B02F38;
    case 723u: goto L_08B02F40;
    case 724u: goto L_08B02F4C;
    case 725u: goto L_08B02F54;
    case 726u: goto L_08B02F68;
    case 727u: goto L_08B02F70;
    case 728u: goto L_08B02F78;
    case 729u: goto L_08B02F88;
    case 730u: goto L_08B02F94;
    case 731u: goto L_08B02F9C;
    case 732u: goto L_08B02FA4;
    case 733u: goto L_08B02FB0;
    case 734u: goto L_08B02FB4;
    case 735u: goto L_08B02FBC;
    case 736u: goto L_08B02FCC;
    case 737u: goto L_08B02FD8;
    case 738u: goto L_08B02FE8;
    case 739u: goto L_08B03000;
    case 740u: goto L_08B0300C;
    case 741u: goto L_08B03014;
    case 742u: goto L_08B03018;
    case 743u: goto L_08B03028;
    case 744u: goto L_08B03034;
    case 745u: goto L_08B0303C;
    case 746u: goto L_08B03050;
    case 747u: goto L_08B03064;
    case 748u: goto L_08B0307C;
    case 749u: goto L_08B03088;
    case 750u: goto L_08B03094;
    case 751u: goto L_08B0309C;
    case 752u: goto L_08B030A8;
    case 753u: goto L_08B030B8;
    case 754u: goto L_08B030CC;
    case 755u: goto L_08B030D4;
    case 756u: goto L_08B030DC;
    case 757u: goto L_08B030E8;
    case 758u: goto L_08B030F0;
    case 759u: goto L_08B0310C;
    case 760u: goto L_08B03124;
    case 761u: goto L_08B0312C;
    case 762u: goto L_08B03134;
    case 763u: goto L_08B0313C;
    case 764u: goto L_08B03148;
    case 765u: goto L_08B03158;
    case 766u: goto L_08B03164;
    case 767u: goto L_08B03170;
    case 768u: goto L_08B03178;
    case 769u: goto L_08B0317C;
    case 770u: goto L_08B0318C;
    case 771u: goto L_08B03198;
    case 772u: goto L_08B031A0;
    case 773u: goto L_08B031B4;
    case 774u: goto L_08B031BC;
    case 775u: goto L_08B031C8;
    case 776u: goto L_08B031D0;
    case 777u: goto L_08B031D4;
    case 778u: goto L_08B031E4;
    case 779u: goto L_08B031F0;
    case 780u: goto L_08B031F8;
    case 781u: goto L_08B03204;
    case 782u: goto L_08B0320C;
    case 783u: goto L_08B03210;
    case 784u: goto L_08B03220;
    case 785u: goto L_08B0322C;
    case 786u: goto L_08B03234;
    case 787u: goto L_08B03240;
    case 788u: goto L_08B03248;
    case 789u: goto L_08B0324C;
    case 790u: goto L_08B0325C;
    case 791u: goto L_08B03268;
    case 792u: goto L_08B03270;
    case 793u: goto L_08B03278;
    case 794u: goto L_08B03288;
    case 795u: goto L_08B03294;
    case 796u: goto L_08B0329C;
    case 797u: goto L_08B032A0;
    case 798u: goto L_08B032B0;
    case 799u: goto L_08B032BC;
    case 800u: goto L_08B032C4;
    case 801u: goto L_08B032D0;
    case 802u: goto L_08B032D8;
    case 803u: goto L_08B032DC;
    case 804u: goto L_08B032EC;
    case 805u: goto L_08B032F8;
    case 806u: goto L_08B03300;
    case 807u: goto L_08B0330C;
    case 808u: goto L_08B03314;
    case 809u: goto L_08B03318;
    case 810u: goto L_08B03328;
    case 811u: goto L_08B03334;
    case 812u: goto L_08B0333C;
    case 813u: goto L_08B03348;
    case 814u: goto L_08B03350;
    case 815u: goto L_08B0335C;
    case 816u: goto L_08B03364;
    case 817u: goto L_08B03368;
    case 818u: goto L_08B03378;
    case 819u: goto L_08B03384;
    case 820u: goto L_08B0338C;
    case 821u: goto L_08B03398;
    case 822u: goto L_08B033A0;
    case 823u: goto L_08B033A4;
    case 824u: goto L_08B033B4;
    case 825u: goto L_08B033C0;
    case 826u: goto L_08B033FC;
    case 827u: goto L_08B03404;
    case 828u: goto L_08B0340C;
    case 829u: goto L_08B03414;
    case 830u: goto L_08B03428;
    case 831u: goto L_08B03430;
    case 832u: goto L_08B0343C;
    case 833u: goto L_08B03444;
    case 834u: goto L_08B0345C;
    case 835u: goto L_08B03478;
    case 836u: goto L_08B03484;
    case 837u: goto L_08B03488;
    case 838u: goto L_08B03490;
    case 839u: goto L_08B0349C;
    case 840u: goto L_08B034A4;
    case 841u: goto L_08B034B0;
    case 842u: goto L_08B034B8;
    case 843u: goto L_08B034C4;
    case 844u: goto L_08B034D0;
    case 845u: goto L_08B034DC;
    case 846u: goto L_08B034EC;
    case 847u: goto L_08B034F8;
    case 848u: goto L_08B03500;
    case 849u: goto L_08B03504;
    case 850u: goto L_08B03514;
    case 851u: goto L_08B03520;
    case 852u: goto L_08B03528;
    case 853u: goto L_08B03534;
    case 854u: goto L_08B0353C;
    case 855u: goto L_08B03540;
    case 856u: goto L_08B03550;
    case 857u: goto L_08B0355C;
    case 858u: goto L_08B03564;
    case 859u: goto L_08B03578;
    case 860u: goto L_08B03584;
    case 861u: goto L_08B03590;
    case 862u: goto L_08B03598;
    case 863u: goto L_08B035A0;
    case 864u: goto L_08B035B0;
    case 865u: goto L_08B035BC;
    case 866u: goto L_08B035C4;
    case 867u: goto L_08B035C8;
    case 868u: goto L_08B035D8;
    case 869u: goto L_08B035E4;
    case 870u: goto L_08B035EC;
    case 871u: goto L_08B035FC;
    case 872u: goto L_08B03608;
    case 873u: goto L_08B03610;
    case 874u: goto L_08B03614;
    case 875u: goto L_08B03624;
    case 876u: goto L_08B03630;
    case 877u: goto L_08B03638;
    case 878u: goto L_08B03640;
    case 879u: goto L_08B03648;
    case 880u: goto L_08B03654;
    case 881u: goto L_08B0365C;
    case 882u: goto L_08B03660;
    case 883u: goto L_08B03670;
    case 884u: goto L_08B0367C;
    case 885u: goto L_08B03684;
    case 886u: goto L_08B03690;
    case 887u: goto L_08B03698;
    case 888u: goto L_08B0369C;
    case 889u: goto L_08B036AC;
    case 890u: goto L_08B036B8;
    case 891u: goto L_08B036C0;
    case 892u: goto L_08B036CC;
    case 893u: goto L_08B036D4;
    case 894u: goto L_08B036D8;
    case 895u: goto L_08B036E8;
    case 896u: goto L_08B036F4;
    case 897u: goto L_08B036FC;
    case 898u: goto L_08B03704;
    case 899u: goto L_08B03714;
    case 900u: goto L_08B03720;
    case 901u: goto L_08B03728;
    case 902u: goto L_08B0372C;
    case 903u: goto L_08B0373C;
    case 904u: goto L_08B03748;
    case 905u: goto L_08B03750;
    case 906u: goto L_08B03760;
    case 907u: goto L_08B0376C;
    case 908u: goto L_08B03774;
    case 909u: goto L_08B03778;
    case 910u: goto L_08B03788;
    case 911u: goto L_08B03794;
    case 912u: goto L_08B0379C;
    case 913u: goto L_08B037A4;
    case 914u: goto L_08B037AC;
    case 915u: goto L_08B037B8;
    case 916u: goto L_08B037C0;
    case 917u: goto L_08B037C4;
    case 918u: goto L_08B037D4;
    case 919u: goto L_08B037E0;
    case 920u: goto L_08B037E8;
    case 921u: goto L_08B037F4;
    case 922u: goto L_08B037FC;
    case 923u: goto L_08B03800;
    case 924u: goto L_08B03810;
    case 925u: goto L_08B0381C;
    case 926u: goto L_08B03824;
    case 927u: goto L_08B03830;
    case 928u: goto L_08B03838;
    case 929u: goto L_08B0383C;
    case 930u: goto L_08B0384C;
    case 931u: goto L_08B03858;
    case 932u: goto L_08B03860;
    case 933u: goto L_08B03874;
    case 934u: goto L_08B03890;
    case 935u: goto L_08B038C0;
    case 936u: goto L_08B038CC;
    case 937u: goto L_08B038D4;
    case 938u: goto L_08B038D8;
    case 939u: goto L_08B038E4;
    case 940u: goto L_08B038F0;
    case 941u: goto L_08B038F8;
    case 942u: goto L_08B03904;
    case 943u: goto L_08B03910;
    case 944u: goto L_08B03918;
    case 945u: goto L_08B03920;
    case 946u: goto L_08B03928;
    case 947u: goto L_08B03938;
    case 948u: goto L_08B03944;
    case 949u: goto L_08B0394C;
    case 950u: goto L_08B03954;
    case 951u: goto L_08B0395C;
    case 952u: goto L_08B03964;
    case 953u: goto L_08B03974;
    case 954u: goto L_08B03980;
    case 955u: goto L_08B03988;
    case 956u: goto L_08B03990;
    case 957u: goto L_08B03998;
    case 958u: goto L_08B039A0;
    case 959u: goto L_08B039B0;
    case 960u: goto L_08B039BC;
    case 961u: goto L_08B039C4;
    case 962u: goto L_08B039CC;
    case 963u: goto L_08B039D4;
    case 964u: goto L_08B039DC;
    case 965u: goto L_08B039EC;
    case 966u: goto L_08B039F8;
    case 967u: goto L_08B03A00;
    case 968u: goto L_08B03A08;
    case 969u: goto L_08B03A14;
    case 970u: goto L_08B03A20;
    case 971u: goto L_08B03A28;
    case 972u: goto L_08B03A30;
    case 973u: goto L_08B03A38;
    case 974u: goto L_08B03A48;
    case 975u: goto L_08B03A54;
    case 976u: goto L_08B03A5C;
    case 977u: goto L_08B03A64;
    case 978u: goto L_08B03A6C;
    case 979u: goto L_08B03A74;
    case 980u: goto L_08B03A84;
    case 981u: goto L_08B03A90;
    case 982u: goto L_08B03A98;
    case 983u: goto L_08B03AA0;
    case 984u: goto L_08B03AA8;
    case 985u: goto L_08B03AB0;
    case 986u: goto L_08B03AC0;
    case 987u: goto L_08B03ACC;
    case 988u: goto L_08B03AD4;
    case 989u: goto L_08B03ADC;
    case 990u: goto L_08B03AE4;
    case 991u: goto L_08B03AEC;
    case 992u: goto L_08B03AFC;
    case 993u: goto L_08B03B08;
    case 994u: goto L_08B03B0C;
    case 995u: goto L_08B03B18;
    case 996u: goto L_08B03B24;
    case 997u: goto L_08B03B30;
    case 998u: goto L_08B03B3C;
    case 999u: goto L_08B03B48;
    case 1000u: goto L_08B03B50;
    case 1001u: goto L_08B03B58;
    case 1002u: goto L_08B03B64;
    case 1003u: goto L_08B03B70;
    case 1004u: goto L_08B03B78;
    case 1005u: goto L_08B03B84;
    case 1006u: goto L_08B03B90;
    case 1007u: goto L_08B03BA0;
    case 1008u: goto L_08B03BA4;
    case 1009u: goto L_08B03BAC;
    case 1010u: goto L_08B03BB0;
    case 1011u: goto L_08B03BBC;
    case 1012u: goto L_08B03BC4;
    case 1013u: goto L_08B03BD4;
    case 1014u: goto L_08B03BE4;
    case 1015u: goto L_08B03BEC;
    case 1016u: goto L_08B03C00;
    case 1017u: goto L_08B03C14;
    case 1018u: goto L_08B03C88;
    case 1019u: goto L_08B03CA4;
    case 1020u: goto L_08B03DF8;
    case 1021u: goto L_08B03E4C;
    case 1022u: goto L_08B03E64;
    case 1023u: goto L_08B03FFC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B00000:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B00050;
      }
      goto L_08B0000C;
    }
L_08B0000C:
    ctx.gpr[31] = (0x08B00014u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00014u) goto L_08B00014;
    return;
L_08B00014:
    ctx.gpr[31] = (0x08B0001Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0001Cu) goto L_08B0001C;
    return;
L_08B0001C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B00050;
      }
      goto L_08B00024;
    }
L_08B00024:
    ctx.gpr[31] = (0x08B0002Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0002Cu) goto L_08B0002C;
    return;
L_08B0002C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 58u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00050;
      }
      goto L_08B00044;
    }
L_08B00044:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B00050u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 232u, 0x08ADCCB4u>(ctx, &aot_mem) && ctx.pc == 0x08B00050u) goto L_08B00050;
    return;
L_08B00050:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0005Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0005Cu) goto L_08B0005C;
    return;
L_08B0005C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 44u);
    ctx.gpr[31] = (0x08B0006Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 553u, 0x08A36480u>(ctx, &aot_mem) && ctx.pc == 0x08B0006Cu) goto L_08B0006C;
    return;
L_08B0006C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00078u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00078u) goto L_08B00078;
    return;
L_08B00078:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B000E0;
      }
      goto L_08B00084;
    }
L_08B00084:
    ctx.gpr[31] = (0x08B0008Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0008Cu) goto L_08B0008C;
    return;
L_08B0008C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B000B4;
      }
      goto L_08B00094;
    }
L_08B00094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B000ACu);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B000ACu) goto L_08B000AC;
    return;
L_08B000AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B000D8;
      }
      goto L_08B000B4;
    }
L_08B000B4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B000C0u);
    ctx.gpr[5] = (0u | 57u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 222u, 0x08910CCCu>(ctx, &aot_mem) && ctx.pc == 0x08B000C0u) goto L_08B000C0;
    return;
L_08B000C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(76), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B000D8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0081_entry, 81u, 83u, 0x0894844Cu>(ctx, &aot_mem) && ctx.pc == 0x08B000D8u) goto L_08B000D8;
    return;
L_08B000D8:
    ctx.gpr[31] = (0x08B000E0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 854u, 0x0890B608u>(ctx, &aot_mem) && ctx.pc == 0x08B000E0u) goto L_08B000E0;
    return;
L_08B000E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 934u, 0x08AFFFECu>(ctx, &aot_mem); return;
      }
      goto L_08B000F4;
    }
L_08B000F4:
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
L_08B00118:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00178;
      }
      goto L_08B00140;
    }
L_08B00140:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0014Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0014Cu) goto L_08B0014C;
    return;
L_08B0014C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00170;
      }
      goto L_08B00154;
    }
L_08B00154:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00140;
      }
      goto L_08B00168;
    }
L_08B00168:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00178;
      }
      goto L_08B00170;
    }
L_08B00170:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0017C;
      }
      goto L_08B00178;
    }
L_08B00178:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0017C;
L_08B0017C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00190:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B001B4;
      }
      goto L_08B001A4;
    }
L_08B001A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B001B4;
L_08B001B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B001BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B001F0;
      }
      goto L_08B001E0;
    }
L_08B001E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B001F0;
L_08B001F0:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(548));
    ctx.gpr[31] = (0x08B001FCu);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(552));
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 507u, 0x08AA205Cu>(ctx, &aot_mem) && ctx.pc == 0x08B001FCu) goto L_08B001FC;
    return;
L_08B001FC:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(896), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(896))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(897), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0021C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B00244u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x08B00244u) goto L_08B00244;
    return;
L_08B00244:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B00260u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 193u, 0x08AF8A48u>(ctx, &aot_mem) && ctx.pc == 0x08B00260u) goto L_08B00260;
    return;
L_08B00260:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00280;
      }
      goto L_08B00268;
    }
L_08B00268:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B00280;
      }
      goto L_08B0027C;
    }
L_08B0027C:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B00280;
L_08B00280:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.fpr[0] = ctx.fpr[0] - ctx.fpr[20];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0029C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B002A4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B002AC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) ^ 0x80000000u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B002D4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B002DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(666)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (16773u << 16u);
      if (branch_taken) {
          goto L_08B003E4;
      }
      goto L_08B002F8;
    }
L_08B002F8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.gpr[5] = (ctx.gpr[5] | 21845u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[5] = (20224u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B0032C;
      }
      goto L_08B00320;
    }
L_08B00320:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B00340;
      }
      goto L_08B0032C;
    }
L_08B0032C:
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.gpr[5] = (32768u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    goto L_08B00340;
L_08B00340:
    ctx.gpr[7] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0035C;
      }
      goto L_08B0034C;
    }
L_08B0034C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(666), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(666)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
      if (branch_taken) {
          goto L_08B0036C;
      }
      goto L_08B0035C;
    }
L_08B0035C:
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(666), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(666)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    goto L_08B0036C;
L_08B0036C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B003BC;
      }
      goto L_08B00374;
    }
L_08B00374:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(1653))))));
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[5] = (ctx.gpr[5] & 7u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B003BC;
      }
      goto L_08B00388;
    }
L_08B00388:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-512));
    ctx.gpr[7] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B003BC;
      }
      goto L_08B0039C;
    }
L_08B0039C:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[31] = (0x08B003B8u);
    ctx.gpr[6] = (0u | 29u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 571u, 0x08A06314u>(ctx, &aot_mem) && ctx.pc == 0x08B003B8u) goto L_08B003B8;
    return;
L_08B003B8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(666)));
    goto L_08B003BC;
L_08B003BC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    // nop
      if (branch_taken) {
          goto L_08B003E4;
      }
      goto L_08B003C4;
    }
L_08B003C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(668)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(328));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B003E4u);
    ctx.gpr[6] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B003E4u) goto L_08B003E4;
    return;
L_08B003E4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B003F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[7] = (ctx.gpr[7] | 2u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[8] = (2179u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B00418u);
    ctx.gpr[5] = (ctx.gpr[8] + static_cast<std::uint32_t>(912));
    if (rt.invoke_chained_direct<&recomp_unit_0091_entry, 91u, 667u, 0x089731A0u>(ctx, &aot_mem) && ctx.pc == 0x08B00418u) goto L_08B00418;
    return;
L_08B00418:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00424:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B0044C;
      }
      goto L_08B0043C;
    }
L_08B0043C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    goto L_08B0044C;
L_08B0044C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(204)));
    ctx.gpr[5] = (ctx.gpr[5] & 16u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0046C;
      }
      goto L_08B00468;
    }
L_08B00468:
    ctx.gpr[7] = (0u | 0u);
    goto L_08B0046C;
L_08B0046C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[7] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[5]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0048C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[7] = (0u | 6u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B004C4;
      }
      goto L_08B004B4;
    }
L_08B004B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (48716u << 16u);
      if (branch_taken) {
          goto L_08B00540;
      }
      goto L_08B004C4;
    }
L_08B004C4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (48291u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (48588u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08B00538u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00538u) goto L_08B00538;
    return;
L_08B00538:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0057C;
      }
      goto L_08B00540;
    }
L_08B00540:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[15] = ctx.fpr[16] - ctx.fpr[18];
    ctx.gpr[31] = (0x08B0057Cu);
    ctx.fpr[16] = ctx.fpr[19] - ctx.fpr[0];
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0057Cu) goto L_08B0057C;
    return;
L_08B0057C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B005D8;
      }
      goto L_08B00590;
    }
L_08B00590:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0059Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0059Cu) goto L_08B0059C;
    return;
L_08B0059C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B005C0;
      }
      goto L_08B005A4;
    }
L_08B005A4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00590;
      }
      goto L_08B005B8;
    }
L_08B005B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B005D8;
      }
      goto L_08B005C0;
    }
L_08B005C0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B005D0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B005D0u) goto L_08B005D0;
    return;
L_08B005D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B005DC;
      }
      goto L_08B005D8;
    }
L_08B005D8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B005DC;
L_08B005DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B005F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[6] = (ctx.gpr[7] & 2u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B00638;
      }
      goto L_08B00620;
    }
L_08B00620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B00658;
      }
      goto L_08B00630;
    }
L_08B00630:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
      if (branch_taken) {
          goto L_08B0064C;
      }
      goto L_08B00638;
    }
L_08B00638:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00644u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B0048C;
L_08B00644:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0074C;
      }
      goto L_08B0064C;
    }
L_08B0064C:
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (48716u << 16u);
      if (branch_taken) {
          goto L_08B006D4;
      }
      goto L_08B00658;
    }
L_08B00658:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (48291u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (48588u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (0x08B006CCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B006CCu) goto L_08B006CC;
    return;
L_08B006CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00710;
      }
      goto L_08B006D4;
    }
L_08B006D4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(52)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[17] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[15] = ctx.fpr[16] - ctx.fpr[18];
    ctx.gpr[31] = (0x08B00710u);
    ctx.fpr[16] = ctx.fpr[19] - ctx.fpr[0];
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00710u) goto L_08B00710;
    return;
L_08B00710:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B00748;
      }
      goto L_08B00720;
    }
L_08B00720:
    ctx.gpr[31] = (0x08B00728u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00728u) goto L_08B00728;
    return;
L_08B00728:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00748;
      }
      goto L_08B00730;
    }
L_08B00730:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B00740u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B00740u) goto L_08B00740;
    return;
L_08B00740:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B0074C;
      }
      goto L_08B00748;
    }
L_08B00748:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B0074C;
L_08B0074C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00764:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[7] = (0u | 3u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B007FC;
      }
      goto L_08B0078C;
    }
L_08B0078C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B007F4;
      }
      goto L_08B0079C;
    }
L_08B0079C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B007A8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B007A8u) goto L_08B007A8;
    return;
L_08B007A8:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B007E4;
      }
      goto L_08B007B0;
    }
L_08B007B0:
    ctx.gpr[31] = (0x08B007B8u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B007B8u) goto L_08B007B8;
    return;
L_08B007B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B007CC;
      }
      goto L_08B007C0;
    }
L_08B007C0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B007CCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B007CCu) goto L_08B007CC;
    return;
L_08B007CC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B007DCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B007DCu) goto L_08B007DC;
    return;
L_08B007DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B008E8;
      }
      goto L_08B007E4;
    }
L_08B007E4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0079C;
      }
      goto L_08B007F4;
    }
L_08B007F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B008E8;
      }
      goto L_08B007FC;
    }
L_08B007FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B008E8;
      }
      goto L_08B00810;
    }
L_08B00810:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0081Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0081Cu) goto L_08B0081C;
    return;
L_08B0081C:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B008D4;
      }
      goto L_08B00824;
    }
L_08B00824:
    ctx.gpr[31] = (0x08B0082Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B0082Cu) goto L_08B0082C;
    return;
L_08B0082C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00840;
      }
      goto L_08B00834;
    }
L_08B00834:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B00840u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B00840u) goto L_08B00840;
    return;
L_08B00840:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B0085C;
      }
      goto L_08B0084C;
    }
L_08B0084C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B0087C;
      }
      goto L_08B00854;
    }
L_08B00854:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 8u);
      if (branch_taken) {
          goto L_08B00880;
      }
      goto L_08B0085C;
    }
L_08B0085C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B00874;
      }
      goto L_08B00864;
    }
L_08B00864:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0087C;
      }
      goto L_08B0086C;
    }
L_08B0086C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 9u);
      if (branch_taken) {
          goto L_08B00880;
      }
      goto L_08B00874;
    }
L_08B00874:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 11u);
      if (branch_taken) {
          goto L_08B00880;
      }
      goto L_08B0087C;
    }
L_08B0087C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08B00880;
L_08B00880:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B008BC;
      }
      goto L_08B0088C;
    }
L_08B0088C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B0089Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x08B0089Cu) goto L_08B0089C;
    return;
L_08B0089C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (~(ctx.gpr[4] | 0u));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(564)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(564), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B008BC;
L_08B008BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B008CCu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B008CCu) goto L_08B008CC;
    return;
L_08B008CC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B008E8;
      }
      goto L_08B008D4;
    }
L_08B008D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00810;
      }
      goto L_08B008E8;
    }
L_08B008E8:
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
L_08B00900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B00928;
      }
      goto L_08B00920;
    }
L_08B00920:
    ctx.gpr[31] = (0x08B00928u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(900));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 452u, 0x08A93398u>(ctx, &aot_mem) && ctx.pc == 0x08B00928u) goto L_08B00928;
    return;
L_08B00928:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(900), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B00944;
      }
      goto L_08B00934;
    }
L_08B00934:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00944;
      }
      goto L_08B0093C;
    }
L_08B0093C:
    ctx.gpr[31] = (0x08B00944u);
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(900));
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00944u) goto L_08B00944;
    return;
L_08B00944:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00958:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B00990u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00990u) goto L_08B00990;
    return;
L_08B00990:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B00A7C;
      }
      goto L_08B00998;
    }
L_08B00998:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 207u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B00A28;
      }
      goto L_08B009A8;
    }
L_08B009A8:
    ctx.gpr[31] = (0x08B009B0u);
    ctx.gpr[4] = (0u | 349u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08B009B0u) goto L_08B009B0;
    return;
L_08B009B0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00A28;
      }
      goto L_08B009B8;
    }
L_08B009B8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00A18;
      }
      goto L_08B009C8;
    }
L_08B009C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[31] = (0x08B009D8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 645u, 0x08947678u>(ctx, &aot_mem) && ctx.pc == 0x08B009D8u) goto L_08B009D8;
    return;
L_08B009D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-129));
      if (branch_taken) {
          goto L_08B00A00;
      }
      goto L_08B009E4;
    }
L_08B009E4:
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[6] = (0u | 5u);
    ctx.gpr[31] = (0x08B009F4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B009F4u) goto L_08B009F4;
    return;
L_08B009F4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[4] & ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B00A14;
      }
      goto L_08B00A00;
    }
L_08B00A00:
    ctx.gpr[5] = (0u | 21u);
    ctx.gpr[31] = (0x08B00A0Cu);
    ctx.gpr[6] = (0u | 5u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 53u, 0x089082C8u>(ctx, &aot_mem) && ctx.pc == 0x08B00A0Cu) goto L_08B00A0C;
    return;
L_08B00A0C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[17] = (ctx.gpr[4] & ctx.gpr[17]);
    goto L_08B00A14;
L_08B00A14:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[17]));
    goto L_08B00A18;
L_08B00A18:
    ctx.gpr[31] = (0x08B00A20u);
    ctx.gpr[4] = (0u | 349u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08B00A20u) goto L_08B00A20;
    return;
L_08B00A20:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00A7C;
      }
      goto L_08B00A28;
    }
L_08B00A28:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1000));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B00A7C;
      }
      goto L_08B00A38;
    }
L_08B00A38:
    ctx.gpr[31] = (0x08B00A40u);
    ctx.gpr[4] = (0u | 333u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08B00A40u) goto L_08B00A40;
    return;
L_08B00A40:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00A7C;
      }
      goto L_08B00A48;
    }
L_08B00A48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[31] = (0x08B00A58u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0080_entry, 80u, 645u, 0x08947678u>(ctx, &aot_mem) && ctx.pc == 0x08B00A58u) goto L_08B00A58;
    return;
L_08B00A58:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00A74;
      }
      goto L_08B00A60;
    }
L_08B00A60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B00A74u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0069_entry, 69u, 600u, 0x0891B7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B00A74u) goto L_08B00A74;
    return;
L_08B00A74:
    ctx.gpr[31] = (0x08B00A7Cu);
    ctx.gpr[4] = (0u | 333u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 688u, 0x08AD3B60u>(ctx, &aot_mem) && ctx.pc == 0x08B00A7Cu) goto L_08B00A7C;
    return;
L_08B00A7C:
    ctx.gpr[31] = (0x08B00A84u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 195u, 0x08910B38u>(ctx, &aot_mem) && ctx.pc == 0x08B00A84u) goto L_08B00A84;
    return;
L_08B00A84:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00A98;
      }
      goto L_08B00A8C;
    }
L_08B00A8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[31] = (0x08B00A98u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B00A98u) goto L_08B00A98;
    return;
L_08B00A98:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00AA8u);
    ctx.gpr[6] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 116u, 0x089A8E04u>(ctx, &aot_mem) && ctx.pc == 0x08B00AA8u) goto L_08B00AA8;
    return;
L_08B00AA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(563)));
    ctx.gpr[4] = (~(ctx.gpr[4] | 0u));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(564)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(564), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00AD4u);
    ctx.gpr[5] = (0u | 0u);
    goto L_08B00900;
L_08B00AD4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00AE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B00B1C;
      }
      goto L_08B00B04;
    }
L_08B00B04:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(612)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B00B24;
      }
      goto L_08B00B14;
    }
L_08B00B14:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B00BA8;
      }
      goto L_08B00B1C;
    }
L_08B00B1C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_08B00BA8;
      }
      goto L_08B00B24;
    }
L_08B00B24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00B30u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 702u, 0x089CAAA8u>(ctx, &aot_mem) && ctx.pc == 0x08B00B30u) goto L_08B00B30;
    return;
L_08B00B30:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00B40u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08B00B40u) goto L_08B00B40;
    return;
L_08B00B40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00B4Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 209u, 0x08910BDCu>(ctx, &aot_mem) && ctx.pc == 0x08B00B4Cu) goto L_08B00B4C;
    return;
L_08B00B4C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00B58u);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B00B58u) goto L_08B00B58;
    return;
L_08B00B58:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00B68u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 363u, 0x089B5A34u>(ctx, &aot_mem) && ctx.pc == 0x08B00B68u) goto L_08B00B68;
    return;
L_08B00B68:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00B74u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08B00900;
L_08B00B74:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00BA0;
      }
      goto L_08B00B84;
    }
L_08B00B84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (65528u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(456));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B00BA0;
L_08B00BA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_08B00BA8;
      }
      goto L_08B00BA8;
    }
L_08B00BA8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00BBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B00BF0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00BF0u) goto L_08B00BF0;
    return;
L_08B00BF0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00C10;
      }
      goto L_08B00BF8;
    }
L_08B00BF8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (0u | 226u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B00C3C;
      }
      goto L_08B00C08;
    }
L_08B00C08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (0u | 183u);
      if (branch_taken) {
          goto L_08B00C24;
      }
      goto L_08B00C10;
    }
L_08B00C10:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00C1Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00C1Cu) goto L_08B00C1C;
    return;
L_08B00C1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00E04;
      }
      goto L_08B00C24;
    }
L_08B00C24:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-959));
      if (branch_taken) {
          goto L_08B00C3C;
      }
      goto L_08B00C2C;
    }
L_08B00C2C:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-937));
      if (branch_taken) {
          goto L_08B00C3C;
      }
      goto L_08B00C34;
    }
L_08B00C34:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B00C40;
      }
      goto L_08B00C3C;
    }
L_08B00C3C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08B00C40;
L_08B00C40:
    ctx.gpr[7] = (0u | 228u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B00C58;
      }
      goto L_08B00C4C;
    }
L_08B00C4C:
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-989));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B00C5C;
      }
      goto L_08B00C58;
    }
L_08B00C58:
    ctx.gpr[6] = (0u | 1u);
    goto L_08B00C5C;
L_08B00C5C:
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00C8C;
      }
      goto L_08B00C68;
    }
L_08B00C68:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00C8C;
      }
      goto L_08B00C70;
    }
L_08B00C70:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00C80u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B00C80u) goto L_08B00C80;
    return;
L_08B00C80:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
      if (branch_taken) {
          goto L_08B00DBC;
      }
      goto L_08B00C8C;
    }
L_08B00C8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00C98u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0113_entry, 113u, 702u, 0x089CAAA8u>(ctx, &aot_mem) && ctx.pc == 0x08B00C98u) goto L_08B00C98;
    return;
L_08B00C98:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00CB0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B00CB0u) goto L_08B00CB0;
    return;
L_08B00CB0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B00CBCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 171u, 0x08910A24u>(ctx, &aot_mem) && ctx.pc == 0x08B00CBCu) goto L_08B00CBC;
    return;
L_08B00CBC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B00CC8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 209u, 0x08910BDCu>(ctx, &aot_mem) && ctx.pc == 0x08B00CC8u) goto L_08B00CC8;
    return;
L_08B00CC8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08B00CD4u);
    ctx.gpr[5] = (0u | 55u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 240u, 0x08908D60u>(ctx, &aot_mem) && ctx.pc == 0x08B00CD4u) goto L_08B00CD4;
    return;
L_08B00CD4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00CE4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 363u, 0x089B5A34u>(ctx, &aot_mem) && ctx.pc == 0x08B00CE4u) goto L_08B00CE4;
    return;
L_08B00CE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(1360)));
    ctx.gpr[20] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    ctx.gpr[5] = (0u | 5u);
      if (branch_taken) {
          goto L_08B00CFC;
      }
      goto L_08B00CF4;
    }
L_08B00CF4:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B00DB4;
      }
      goto L_08B00CFC;
    }
L_08B00CFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00D34;
      }
      goto L_08B00D08;
    }
L_08B00D08:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B00D34;
      }
      goto L_08B00D14;
    }
L_08B00D14:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00D24u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B00D24u) goto L_08B00D24;
    return;
L_08B00D24:
    ctx.gpr[31] = (0x08B00D2Cu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 880u, 0x089C7B98u>(ctx, &aot_mem) && ctx.pc == 0x08B00D2Cu) goto L_08B00D2C;
    return;
L_08B00D2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00DB4;
      }
      goto L_08B00D34;
    }
L_08B00D34:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (0u | 5u);
      if (branch_taken) {
          goto L_08B00DB4;
      }
      goto L_08B00D44;
    }
L_08B00D44:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00D50u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00D50u) goto L_08B00D50;
    return;
L_08B00D50:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B00DA4;
      }
      goto L_08B00D5C;
    }
L_08B00D5C:
    ctx.gpr[31] = (0x08B00D64u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00D64u) goto L_08B00D64;
    return;
L_08B00D64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00DA4;
      }
      goto L_08B00D6C;
    }
L_08B00D6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(1360)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08B00D80;
      }
      goto L_08B00D78;
    }
L_08B00D78:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08B00DA4;
      }
      goto L_08B00D80;
    }
L_08B00D80:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[23] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08B00DA4;
      }
      goto L_08B00D8C;
    }
L_08B00D8C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00D9Cu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 698u, 0x08AFF370u>(ctx, &aot_mem) && ctx.pc == 0x08B00D9Cu) goto L_08B00D9C;
    return;
L_08B00D9C:
    ctx.gpr[31] = (0x08B00DA4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 880u, 0x089C7B98u>(ctx, &aot_mem) && ctx.pc == 0x08B00DA4u) goto L_08B00DA4;
    return;
L_08B00DA4:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00D44;
      }
      goto L_08B00DB4;
    }
L_08B00DB4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    goto L_08B00DBC;
L_08B00DBC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B00DF8;
      }
      goto L_08B00DC4;
    }
L_08B00DC4:
    ctx.gpr[31] = (0x08B00DCCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00DCCu) goto L_08B00DCC;
    return;
L_08B00DCC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00DF8;
      }
      goto L_08B00DD4;
    }
L_08B00DD4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00DE0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00DE0u) goto L_08B00DE0;
    return;
L_08B00DE0:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(456));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (65528u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B00DF8;
L_08B00DF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B00E04u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00E04u) goto L_08B00E04;
    return;
L_08B00E04:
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
L_08B00E30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B00E9C;
      }
      goto L_08B00E50;
    }
L_08B00E50:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00E8C;
      }
      goto L_08B00E64;
    }
L_08B00E64:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00E70u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00E70u) goto L_08B00E70;
    return;
L_08B00E70:
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08B00E94;
      }
      goto L_08B00E78;
    }
L_08B00E78:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00E64;
      }
      goto L_08B00E8C;
    }
L_08B00E8C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B00EA0;
      }
      goto L_08B00E94;
    }
L_08B00E94:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B00EA0;
      }
      goto L_08B00E9C;
    }
L_08B00E9C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B00EA0;
L_08B00EA0:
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
L_08B00EB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(565)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B00F24;
      }
      goto L_08B00EE4;
    }
L_08B00EE4:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00EF0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00EF0u) goto L_08B00EF0;
    return;
L_08B00EF0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00F10;
      }
      goto L_08B00EF8;
    }
L_08B00EF8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B00F04u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B00F04u) goto L_08B00F04;
    return;
L_08B00F04:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    // nop
      if (branch_taken) {
          goto L_08B00F2C;
      }
      goto L_08B00F10;
    }
L_08B00F10:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B00EE4;
      }
      goto L_08B00F24;
    }
L_08B00F24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B00F30;
      }
      goto L_08B00F2C;
    }
L_08B00F2C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B00F30;
L_08B00F30:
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
L_08B00F48:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00F64;
      }
      goto L_08B00F50;
    }
L_08B00F50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B00F6C;
      }
      goto L_08B00F5C;
    }
L_08B00F5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B00F70;
      }
      goto L_08B00F64;
    }
L_08B00F64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B00F70;
      }
      goto L_08B00F6C;
    }
L_08B00F6C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B00F70;
L_08B00F70:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00F78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00F98;
      }
      goto L_08B00F84;
    }
L_08B00F84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B00F98;
      }
      goto L_08B00F90;
    }
L_08B00F90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B00F9C;
      }
      goto L_08B00F98;
    }
L_08B00F98:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B00F9C;
L_08B00F9C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00FA4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B00FB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 43u, 0x089404E8u>(ctx, &aot_mem) && ctx.pc == 0x08B00FB4u) goto L_08B00FB4;
    return;
L_08B00FB4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00FC8;
      }
      goto L_08B00FC0;
    }
L_08B00FC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1048)));
      if (branch_taken) {
          goto L_08B00FCC;
      }
      goto L_08B00FC8;
    }
L_08B00FC8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B00FCC;
L_08B00FCC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B00FD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B00FE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 43u, 0x089404E8u>(ctx, &aot_mem) && ctx.pc == 0x08B00FE8u) goto L_08B00FE8;
    return;
L_08B00FE8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B00FFC;
      }
      goto L_08B00FF4;
    }
L_08B00FF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1044)));
      if (branch_taken) {
          goto L_08B01000;
      }
      goto L_08B00FFC;
    }
L_08B00FFC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B01000;
L_08B01000:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0100C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01014:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[7] = (0u | 3u);
      if (branch_taken) {
          goto L_08B01038;
      }
      goto L_08B01020;
    }
L_08B01020:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08B01048;
      }
      goto L_08B01028;
    }
L_08B01028:
    ctx.gpr[4] = (49036u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B01064;
      }
      goto L_08B01038;
    }
L_08B01038:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B01048;
      }
      goto L_08B01040;
    }
L_08B01040:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08B01064;
      }
      goto L_08B01048;
    }
L_08B01048:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    goto L_08B01064;
L_08B01064:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    jump_target = ctx.gpr[31];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01070:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B010E4;
      }
      goto L_08B010D4;
    }
L_08B010D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B01104;
      }
      goto L_08B010E4;
    }
L_08B010E4:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B010FC;
      }
      goto L_08B010F4;
    }
L_08B010F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01150;
      }
      goto L_08B010FC;
    }
L_08B010FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B01150;
      }
      goto L_08B01104;
    }
L_08B01104:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01134;
      }
      goto L_08B01114;
    }
L_08B01114:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0112C;
      }
      goto L_08B01124;
    }
L_08B01124:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01150;
      }
      goto L_08B0112C;
    }
L_08B0112C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01150;
      }
      goto L_08B01134;
    }
L_08B01134:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0114C;
      }
      goto L_08B01144;
    }
L_08B01144:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08B01150;
      }
      goto L_08B0114C;
    }
L_08B0114C:
    ctx.gpr[2] = (0u | 2u);
    goto L_08B01150;
L_08B01150:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01158:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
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
    ctx.gpr[4] = (48998u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 26214u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01190;
      }
      goto L_08B01188;
    }
L_08B01188:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01194;
      }
      goto L_08B01190;
    }
L_08B01190:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B01194;
L_08B01194:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0119C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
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
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (48972u << 16u);
      if (branch_taken) {
          goto L_08B011E4;
      }
      goto L_08B011C8;
    }
L_08B011C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B011EC;
      }
      goto L_08B011E4;
    }
L_08B011E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B011F0;
      }
      goto L_08B011EC;
    }
L_08B011EC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B011F0;
L_08B011F0:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B011F8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 195 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 268u);
      if (branch_taken) {
          goto L_08B01270;
      }
      goto L_08B01208;
    }
L_08B01208:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -933 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 192 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B01244;
      }
      goto L_08B01214;
    }
L_08B01214:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -991 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -935 ? 1u : 0u);
        goto L_08B01234;
    }
    goto L_08B01220;
L_08B01220:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -992 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B0122C;
    }
L_08B0122C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B012AC;
      }
      goto L_08B01234;
    }
L_08B01234:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0122C;
      }
      goto L_08B0123C;
    }
L_08B0123C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B012AC;
      }
      goto L_08B01244;
    }
L_08B01244:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 193 ? 1u : 0u);
        goto L_08B01260;
    }
    goto L_08B0124C;
L_08B0124C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 191 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01258;
    }
L_08B01258:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0122C;
      }
      goto L_08B01260;
    }
L_08B01260:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01268;
    }
L_08B01268:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0122C;
      }
      goto L_08B01270;
    }
L_08B01270:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 244u);
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01278;
    }
L_08B01278:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 234u);
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01280;
    }
L_08B01280:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 227u);
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01288;
    }
L_08B01288:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 219u);
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01290;
    }
L_08B01290:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 207u);
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B01298;
    }
L_08B01298:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 204u);
      if (branch_taken) {
          goto L_08B0123C;
      }
      goto L_08B012A0;
    }
L_08B012A0:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0122C;
      }
      goto L_08B012A8;
    }
L_08B012A8:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B012AC;
L_08B012AC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B012B4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 226 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 183u);
      if (branch_taken) {
          goto L_08B012D4;
      }
      goto L_08B012C4;
    }
L_08B012C4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B012E0;
      }
      goto L_08B012CC;
    }
L_08B012CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B012E4;
      }
      goto L_08B012D4;
    }
L_08B012D4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 228 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B012CC;
      }
      goto L_08B012E0;
    }
L_08B012E0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B012E4;
L_08B012E4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B012EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[6] & 64u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B01330;
      }
      goto L_08B01318;
    }
L_08B01318:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B01338;
      }
      goto L_08B01328;
    }
L_08B01328:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0136C;
      }
      goto L_08B01330;
    }
L_08B01330:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01400;
      }
      goto L_08B01338;
    }
L_08B01338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0136C;
      }
      goto L_08B0134C;
    }
L_08B0134C:
    ctx.gpr[31] = (0x08B01354u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01354u) goto L_08B01354;
    return;
L_08B01354:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B0136C;
      }
      goto L_08B0135C;
    }
L_08B0135C:
    ctx.gpr[31] = (0x08B01364u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x08B01364u) goto L_08B01364;
    return;
L_08B01364:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B01384;
      }
      goto L_08B0136C;
    }
L_08B0136C:
    ctx.gpr[31] = (0x08B01374u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01374u) goto L_08B01374;
    return;
L_08B01374:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0138C;
      }
      goto L_08B0137C;
    }
L_08B0137C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B013B0;
      }
      goto L_08B01384;
    }
L_08B01384:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01400;
      }
      goto L_08B0138C;
    }
L_08B0138C:
    ctx.gpr[31] = (0x08B01394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01394u) goto L_08B01394;
    return;
L_08B01394:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08B013B0;
      }
      goto L_08B0139C;
    }
L_08B0139C:
    ctx.gpr[31] = (0x08B013A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08B013A4u) goto L_08B013A4;
    return;
L_08B013A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(2120)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B013F4;
      }
      goto L_08B013B0;
    }
L_08B013B0:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B013EC;
      }
      goto L_08B013C0;
    }
L_08B013C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B013EC;
      }
      goto L_08B013D0;
    }
L_08B013D0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (17274u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B013FC;
      }
      goto L_08B013EC;
    }
L_08B013EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01400;
      }
      goto L_08B013F4;
    }
L_08B013F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01400;
      }
      goto L_08B013FC;
    }
L_08B013FC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B01400;
L_08B01400:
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
L_08B01418:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (ctx.gpr[5] & 2048u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0145C;
      }
      goto L_08B01434;
    }
L_08B01434:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(556))))));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0144C;
      }
      goto L_08B01440;
    }
L_08B01440:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(557))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B01454;
      }
      goto L_08B0144C;
    }
L_08B0144C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01460;
      }
      goto L_08B01454;
    }
L_08B01454:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01460;
      }
      goto L_08B0145C;
    }
L_08B0145C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B01460;
L_08B01460:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01468:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(680)));
    ctx.gpr[6] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B014C0;
      }
      goto L_08B0148C;
    }
L_08B0148C:
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 4u);
      if (branch_taken) {
          goto L_08B014C0;
      }
      goto L_08B01498;
    }
L_08B01498:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 9u);
      if (branch_taken) {
          goto L_08B014C0;
      }
      goto L_08B014A0;
    }
L_08B014A0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B014C0;
      }
      goto L_08B014A8;
    }
L_08B014A8:
    ctx.gpr[31] = (0x08B014B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B014B0u) goto L_08B014B0;
    return;
L_08B014B0:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(680)));
        goto L_08B014C8;
    }
    goto L_08B014B8;
L_08B014B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B014D4;
      }
      goto L_08B014C0;
    }
L_08B014C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01564;
      }
      goto L_08B014C8;
    }
L_08B014C8:
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B014E8;
      }
      goto L_08B014D4;
    }
L_08B014D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B014F0;
      }
      goto L_08B014E0;
    }
L_08B014E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01560;
      }
      goto L_08B014E8;
    }
L_08B014E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01564;
      }
      goto L_08B014F0;
    }
L_08B014F0:
    ctx.gpr[31] = (0x08B014F8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B014F8u) goto L_08B014F8;
    return;
L_08B014F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01560;
      }
      goto L_08B01500;
    }
L_08B01500:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B01560;
      }
      goto L_08B0150C;
    }
L_08B0150C:
    ctx.gpr[31] = (0x08B01514u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 696u, 0x0890EF94u>(ctx, &aot_mem) && ctx.pc == 0x08B01514u) goto L_08B01514;
    return;
L_08B01514:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B01530;
      }
      goto L_08B01520;
    }
L_08B01520:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(680)));
    ctx.gpr[5] = (0u | 7u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B01544;
      }
      goto L_08B01530;
    }
L_08B01530:
    ctx.gpr[4] = (0u | 1u);
    if (ctx.gpr[16] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(680)));
        goto L_08B0154C;
    }
    goto L_08B0153C;
L_08B0153C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01560;
      }
      goto L_08B01544;
    }
L_08B01544:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01564;
      }
      goto L_08B0154C;
    }
L_08B0154C:
    ctx.gpr[5] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B01560;
      }
      goto L_08B01558;
    }
L_08B01558:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01564;
      }
      goto L_08B01560;
    }
L_08B01560:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B01564;
L_08B01564:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01578:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(680)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01594;
      }
      goto L_08B01584;
    }
L_08B01584:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 9u);
      if (branch_taken) {
          goto L_08B01594;
      }
      goto L_08B0158C;
    }
L_08B0158C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0159C;
      }
      goto L_08B01594;
    }
L_08B01594:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B015A0;
      }
      goto L_08B0159C;
    }
L_08B0159C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B015A0;
L_08B015A0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B015A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B01624;
      }
      goto L_08B015C8;
    }
L_08B015C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B01624;
      }
      goto L_08B015D8;
    }
L_08B015D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B01624;
      }
      goto L_08B015E8;
    }
L_08B015E8:
    ctx.gpr[5] = (15820u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[5] = (48588u << 16u);
      if (branch_taken) {
          goto L_08B01624;
      }
      goto L_08B01608;
    }
L_08B01608:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01688;
      }
      goto L_08B01624;
    }
L_08B01624:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (15651u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 55051u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01680;
      }
      goto L_08B01654;
    }
L_08B01654:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01690;
      }
      goto L_08B01678;
    }
L_08B01678:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01694;
      }
      goto L_08B01680;
    }
L_08B01680:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01694;
      }
      goto L_08B01688;
    }
L_08B01688:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01694;
      }
      goto L_08B01690;
    }
L_08B01690:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B01694;
L_08B01694:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B0169C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (512u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B016FC;
      }
      goto L_08B016DC;
    }
L_08B016DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (1024u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0171C;
      }
      goto L_08B016FC;
    }
L_08B016FC:
    ctx.gpr[31] = (0x08B01704u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0021C;
L_08B01704:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01738;
      }
      goto L_08B0171C;
    }
L_08B0171C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01740;
      }
      goto L_08B01730;
    }
L_08B01730:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(636)));
      if (branch_taken) {
          goto L_08B01754;
      }
      goto L_08B01738;
    }
L_08B01738:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B01740;
    }
L_08B01740:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(636)));
    goto L_08B01754;
L_08B01754:
    ctx.gpr[4] = (ctx.gpr[4] & 64u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B017A8;
      }
      goto L_08B01768;
    }
L_08B01768:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B017A0;
      }
      goto L_08B01798;
    }
L_08B01798:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B017A0;
    }
L_08B017A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B017A8;
    }
L_08B017A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B017E8;
      }
      goto L_08B017B8;
    }
L_08B017B8:
    ctx.gpr[4] = (15820u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (15267u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[5] | 55050u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B017F0;
      }
      goto L_08B017E0;
    }
L_08B017E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B018E0;
      }
      goto L_08B017E8;
    }
L_08B017E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B017F0;
    }
L_08B017F0:
    ctx.gpr[5] = (48588u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B018E0;
      }
      goto L_08B01810;
    }
L_08B01810:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B018D8;
      }
      goto L_08B01830;
    }
L_08B01830:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (15605u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0185C;
      }
      goto L_08B01850;
    }
L_08B01850:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B01860;
      }
      goto L_08B0185C;
    }
L_08B0185C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    goto L_08B01860;
L_08B01860:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B018D8;
      }
      goto L_08B01870;
    }
L_08B01870:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
        goto L_08B01890;
    }
    goto L_08B01884;
L_08B01884:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B01890;
      }
      goto L_08B01890;
    }
L_08B01890:
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B018D8;
      }
      goto L_08B018A0;
    }
L_08B018A0:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
        goto L_08B018C0;
    }
    goto L_08B018B4;
L_08B018B4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B018C0;
      }
      goto L_08B018C0;
    }
L_08B018C0:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B018D8;
      }
      goto L_08B018D0;
    }
L_08B018D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B018D8;
    }
L_08B018D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B018E0;
    }
L_08B018E0:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01908;
      }
      goto L_08B01900;
    }
L_08B01900:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01934;
      }
      goto L_08B01908;
    }
L_08B01908:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (15605u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49807u);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B0193C;
      }
      goto L_08B01928;
    }
L_08B01928:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B01940;
      }
      goto L_08B01934;
    }
L_08B01934:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B0193C;
    }
L_08B0193C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    goto L_08B01940;
L_08B01940:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B019B0;
      }
      goto L_08B01950;
    }
L_08B01950:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
        goto L_08B01970;
    }
    goto L_08B01964;
L_08B01964:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B01970;
      }
      goto L_08B01970;
    }
L_08B01970:
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B019B0;
      }
      goto L_08B01980;
    }
L_08B01980:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[13]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
        goto L_08B019A0;
    }
    goto L_08B01994;
L_08B01994:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B019A0;
      }
      goto L_08B019A0;
    }
L_08B019A0:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B019B8;
      }
      goto L_08B019B0;
    }
L_08B019B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B019BC;
      }
      goto L_08B019B8;
    }
L_08B019B8:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B019BC;
L_08B019BC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B019D0:
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(558)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (0u | 65535u);
      if (branch_taken) {
          goto L_08B01A2C;
      }
      goto L_08B019DC;
    }
L_08B019DC:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (16968u << 16u);
      if (branch_taken) {
          goto L_08B01A2C;
      }
      goto L_08B019E4;
    }
L_08B019E4:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7708)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[6] = (17530u << 16u);
    ctx.gpr[7] = (20224u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01A34;
      }
      goto L_08B01A14;
    }
L_08B01A14:
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B01A54;
      }
      goto L_08B01A2C;
    }
L_08B01A2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01ABC;
      }
      goto L_08B01A34;
    }
L_08B01A34:
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[6] = (32768u << 16u);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[12];
    ctx.fpr[16] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[16]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    goto L_08B01A54;
L_08B01A54:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01A68;
      }
      goto L_08B01A5C;
    }
L_08B01A5C:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(558), static_cast<std::uint16_t>(0u));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(700), 0u);
      if (branch_taken) {
          goto L_08B01ABC;
      }
      goto L_08B01A68;
    }
L_08B01A68:
    ctx.fpr[16] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[16] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01A98;
      }
      goto L_08B01A80;
    }
L_08B01A80:
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B01AB8;
      }
      goto L_08B01A98;
    }
L_08B01A98:
    ctx.fpr[14] = ctx.fpr[15] / ctx.fpr[14];
    ctx.gpr[6] = (32768u << 16u);
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[7] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    goto L_08B01AB8;
L_08B01AB8:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(558), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08B01ABC;
L_08B01ABC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01AC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (16025u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B01B50;
      }
      goto L_08B01AF0;
    }
L_08B01AF0:
    ctx.gpr[31] = (0x08B01AF8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B0021C;
L_08B01AF8:
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01B48;
      }
      goto L_08B01B10;
    }
L_08B01B10:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01B6C;
      }
      goto L_08B01B40;
    }
L_08B01B40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (16128u << 16u);
      if (branch_taken) {
          goto L_08B01B58;
      }
      goto L_08B01B48;
    }
L_08B01B48:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01B78;
      }
      goto L_08B01B50;
    }
L_08B01B50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01B78;
      }
      goto L_08B01B58;
    }
L_08B01B58:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01B74;
      }
      goto L_08B01B6C;
    }
L_08B01B6C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01B78;
      }
      goto L_08B01B74;
    }
L_08B01B74:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B01B78;
L_08B01B78:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01B88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    ctx.gpr[6] = (0u | 6u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01BD0;
      }
      goto L_08B01B98;
    }
L_08B01B98:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 2u);
      if (branch_taken) {
          goto L_08B01BD0;
      }
      goto L_08B01BA0;
    }
L_08B01BA0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 9u);
      if (branch_taken) {
          goto L_08B01BD0;
      }
      goto L_08B01BA8;
    }
L_08B01BA8:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 8u);
      if (branch_taken) {
          goto L_08B01BD0;
      }
      goto L_08B01BB0;
    }
L_08B01BB0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B01BD0;
      }
      goto L_08B01BB8;
    }
L_08B01BB8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (0u | 170u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B01BD8;
      }
      goto L_08B01BC8;
    }
L_08B01BC8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01BDC;
      }
      goto L_08B01BD0;
    }
L_08B01BD0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B01BDC;
      }
      goto L_08B01BD8;
    }
L_08B01BD8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B01BDC;
L_08B01BDC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01BE4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-304));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(852)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[17]);
    ctx.gpr[7] = (0u | 8u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B01D04;
      }
      goto L_08B01C24;
    }
L_08B01C24:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[14])) && ctx.fpr[13] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08B01C90;
      }
      goto L_08B01C74;
    }
L_08B01C74:
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
        goto L_08B01C94;
    }
    goto L_08B01C88;
L_08B01C88:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08B01CA4;
      }
      goto L_08B01C90;
    }
L_08B01C90:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B01C94;
L_08B01C94:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08B01CA0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B01CA0u) goto L_08B01CA0;
    return;
L_08B01CA0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08B01CA4;
L_08B01CA4:
    ctx.gpr[31] = (0x08B01CACu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 921u, 0x0885FA00u>(ctx, &aot_mem) && ctx.pc == 0x08B01CACu) goto L_08B01CAC;
    return;
L_08B01CAC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B01CD0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 613u, 0x08AFED08u>(ctx, &aot_mem) && ctx.pc == 0x08B01CD0u) goto L_08B01CD0;
    return;
L_08B01CD0:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01E60;
      }
      goto L_08B01CE8;
    }
L_08B01CE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01E60;
      }
      goto L_08B01CF4;
    }
L_08B01CF4:
    ctx.gpr[31] = (0x08B01CFCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B01CFCu) goto L_08B01CFC;
    return;
L_08B01CFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01E60;
      }
      goto L_08B01D04;
    }
L_08B01D04:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B01DA0;
      }
      goto L_08B01D94;
    }
L_08B01D94:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[12];
    goto L_08B01DA0;
L_08B01DA0:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B01DECu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01DECu) goto L_08B01DEC;
    return;
L_08B01DEC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B01E24u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01E24u) goto L_08B01E24;
    return;
L_08B01E24:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B01E54u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01E54u) goto L_08B01E54;
    return;
L_08B01E54:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08B01E60u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B01E60u) goto L_08B01E60;
    return;
L_08B01E60:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(288)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(292)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(304));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01E88:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B01F04;
      }
      goto L_08B01EA8;
    }
L_08B01EA8:
    ctx.gpr[31] = (0x08B01EB0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B02590;
L_08B01EB0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B01F04;
      }
      goto L_08B01EB8;
    }
L_08B01EB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B01F04;
      }
      goto L_08B01ECC;
    }
L_08B01ECC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B01EF0;
      }
      goto L_08B01EE0;
    }
L_08B01EE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B01EF0;
L_08B01EF0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(629))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B01F04;
      }
      goto L_08B01F00;
    }
L_08B01F00:
    ctx.gpr[17] = (0u | 1u);
    goto L_08B01F04;
L_08B01F04:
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
L_08B01F1C:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(856)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01F24:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01F2C:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[6] & 1u);
      if (branch_taken) {
          goto L_08B01F5C;
      }
      goto L_08B01F3C;
    }
L_08B01F3C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B01F7C;
      }
      goto L_08B01F44;
    }
L_08B01F44:
    ctx.gpr[5] = (ctx.gpr[6] | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5472)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5472), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B01F7C;
      }
      goto L_08B01F5C;
    }
L_08B01F5C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01F7C;
      }
      goto L_08B01F64;
    }
L_08B01F64:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5472)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(5472), ctx.gpr[4]);
    goto L_08B01F7C;
L_08B01F7C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B01F84:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 218 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 246 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B01FC0;
      }
      goto L_08B01F94;
    }
L_08B01F94:
    ctx.gpr[5] = (0u | 207u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 204u);
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B01FA0;
    }
L_08B01FA0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 193u);
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B01FA8;
    }
L_08B01FA8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 191u);
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B01FB0;
    }
L_08B01FB0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B01FB8;
    }
L_08B01FB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B02020;
      }
      goto L_08B01FC0;
    }
L_08B01FC0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 268 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B01FF8;
      }
      goto L_08B01FC8;
    }
L_08B01FC8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 234 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 235 ? 1u : 0u);
        goto L_08B01FE8;
    }
    goto L_08B01FD4;
L_08B01FD4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 220 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01FB8;
      }
      goto L_08B01FE0;
    }
L_08B01FE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B01FE8;
    }
L_08B01FE8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01FB8;
      }
      goto L_08B01FF0;
    }
L_08B01FF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B01FF8;
    }
L_08B01FF8:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 269 ? 1u : 0u);
        goto L_08B02014;
    }
    goto L_08B02000;
L_08B02000:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 247 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01FB8;
      }
      goto L_08B0200C;
    }
L_08B0200C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0201C;
      }
      goto L_08B02014;
    }
L_08B02014:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B01FB8;
      }
      goto L_08B0201C;
    }
L_08B0201C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B02020;
L_08B02020:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02028:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(368)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0204C;
      }
      goto L_08B02044;
    }
L_08B02044:
    ctx.gpr[31] = (0x08B0204Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 11u, 0x08A0C140u>(ctx, &aot_mem) && ctx.pc == 0x08B0204Cu) goto L_08B0204C;
    return;
L_08B0204C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(372)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02060;
      }
      goto L_08B02058;
    }
L_08B02058:
    ctx.gpr[31] = (0x08B02060u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 11u, 0x08A0C140u>(ctx, &aot_mem) && ctx.pc == 0x08B02060u) goto L_08B02060;
    return;
L_08B02060:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02070:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (17302u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(636)));
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(596)));
      if (branch_taken) {
          goto L_08B020A8;
      }
      goto L_08B020A0;
    }
L_08B020A0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08B020A8;
      }
      goto L_08B020A8;
    }
L_08B020A8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B020B8;
      }
      goto L_08B020B0;
    }
L_08B020B0:
    ctx.gpr[31] = (0x08B020B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0114_entry, 114u, 668u, 0x089CFCC8u>(ctx, &aot_mem) && ctx.pc == 0x08B020B8u) goto L_08B020B8;
    return;
L_08B020B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B020F0;
      }
      goto L_08B020C4;
    }
L_08B020C4:
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(944));
    ctx.gpr[31] = (0x08B020D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 418u, 0x08B0DD50u>(ctx, &aot_mem) && ctx.pc == 0x08B020D0u) goto L_08B020D0;
    return;
L_08B020D0:
    ctx.gpr[4] = (ctx.gpr[2] < static_cast<std::uint32_t>(225) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B020E8;
      }
      goto L_08B020DC;
    }
L_08B020DC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B020E8u);
    ctx.gpr[5] = (0u | 215u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 414u, 0x08B0DD2Cu>(ctx, &aot_mem) && ctx.pc == 0x08B020E8u) goto L_08B020E8;
    return;
L_08B020E8:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(1752), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08B020F0;
L_08B020F0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02104:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 2u);
      if (branch_taken) {
          goto L_08B02118;
      }
      goto L_08B02110;
    }
L_08B02110:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B02180;
      }
      goto L_08B02118;
    }
L_08B02118:
    ctx.gpr[4] = (17036u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B0216C;
      }
      goto L_08B02130;
    }
L_08B02130:
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02164;
      }
      goto L_08B02148;
    }
L_08B02148:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02178;
      }
      goto L_08B02158;
    }
L_08B02158:
    ctx.gpr[4] = (49024u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B021A8;
      }
      goto L_08B02164;
    }
L_08B02164:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = ctx.fpr[12] - ctx.fpr[13];
      if (branch_taken) {
          goto L_08B021A8;
      }
      goto L_08B0216C;
    }
L_08B0216C:
    ctx.gpr[4] = (49024u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B021A8;
      }
      goto L_08B02178;
    }
L_08B02178:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = ctx.fpr[12] + ctx.fpr[13];
      if (branch_taken) {
          goto L_08B021A8;
      }
      goto L_08B02180;
    }
L_08B02180:
    ctx.gpr[4] = (17056u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B021A4;
      }
      goto L_08B02198;
    }
L_08B02198:
    ctx.gpr[4] = (49024u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B021A8;
      }
      goto L_08B021A4;
    }
L_08B021A4:
    ctx.fpr[0] = ctx.fpr[12] - ctx.fpr[13];
    goto L_08B021A8;
L_08B021A8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B021B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (2224u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4156));
    ctx.gpr[7] = (ctx.gpr[7] | 64u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B021D4u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[7]));
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 248u, 0x0881DCCCu>(ctx, &aot_mem) && ctx.pc == 0x08B021D4u) goto L_08B021D4;
    return;
L_08B021D4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B021E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0226C;
      }
      goto L_08B02200;
    }
L_08B02200:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (512u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B02264;
      }
      goto L_08B0221C;
    }
L_08B0221C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (1024u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0225C;
      }
      goto L_08B02238;
    }
L_08B02238:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (2048u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02274;
      }
      goto L_08B02254;
    }
L_08B02254:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 4u);
      if (branch_taken) {
          goto L_08B02278;
      }
      goto L_08B0225C;
    }
L_08B0225C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_08B02278;
      }
      goto L_08B02264;
    }
L_08B02264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 3u);
      if (branch_taken) {
          goto L_08B02278;
      }
      goto L_08B0226C;
    }
L_08B0226C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08B02278;
      }
      goto L_08B02274;
    }
L_08B02274:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B02278;
L_08B02278:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02280:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02288:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[18]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[18] = (ctx.gpr[6] & 255u);
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B022EC;
      }
      goto L_08B022C8;
    }
L_08B022C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[22] = std::bit_cast<float>(0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    { const bool branch_taken = 0u != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B022F4;
      }
      goto L_08B022E4;
    }
L_08B022E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B02310;
      }
      goto L_08B022EC;
    }
L_08B022EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02444;
      }
      goto L_08B022F4;
    }
L_08B022F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08B02310;
      }
      goto L_08B02304;
    }
L_08B02304:
    ctx.gpr[31] = (0x08B0230Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B0230Cu) goto L_08B0230C;
    return;
L_08B0230C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    goto L_08B02310;
L_08B02310:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B02328u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 939u, 0x0885FF48u>(ctx, &aot_mem) && ctx.pc == 0x08B02328u) goto L_08B02328;
    return;
L_08B02328:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[24];
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[24];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[22])) && ctx.fpr[12] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[15];
      if (branch_taken) {
          goto L_08B02384;
      }
      goto L_08B0236C;
    }
L_08B0236C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[13]) || std::isnan(ctx.fpr[22])) && ctx.fpr[13] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02384;
      }
      goto L_08B0237C;
    }
L_08B0237C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08B02390;
      }
      goto L_08B02384;
    }
L_08B02384:
    ctx.gpr[31] = (0x08B0238Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B0238Cu) goto L_08B0238C;
    return;
L_08B0238C:
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) ^ 0x80000000u);
    goto L_08B02390;
L_08B02390:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.gpr[4] = (16384u << 16u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[22])) && ctx.fpr[20] == ctx.fpr[22]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = !ctx.fpu_condition();
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
      if (branch_taken) {
          goto L_08B023C0;
      }
      goto L_08B023B0;
    }
L_08B023B0:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[22])) && ctx.fpr[12] == ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B023D4;
      }
      goto L_08B023C0;
    }
L_08B023C0:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08B023CCu);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08B023CCu) goto L_08B023CC;
    return;
L_08B023CC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08B023D4;
      }
      goto L_08B023D4;
    }
L_08B023D4:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B023EC;
      }
      goto L_08B023DC;
    }
L_08B023DC:
    ctx.gpr[4] = (16457u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[26] = ctx.fpr[24] + ctx.fpr[26];
    goto L_08B023EC;
L_08B023EC:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B023F8u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 917u, 0x0885F9B0u>(ctx, &aot_mem) && ctx.pc == 0x08B023F8u) goto L_08B023F8;
    return;
L_08B023F8:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08B02404u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 925u, 0x0885FC3Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02404u) goto L_08B02404;
    return;
L_08B02404:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[31] = (0x08B02418u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 4u, 0x08860094u>(ctx, &aot_mem) && ctx.pc == 0x08B02418u) goto L_08B02418;
    return;
L_08B02418:
    ctx.gpr[31] = (0x08B02420u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 936u, 0x0885FF14u>(ctx, &aot_mem) && ctx.pc == 0x08B02420u) goto L_08B02420;
    return;
L_08B02420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02444;
      }
      goto L_08B02430;
    }
L_08B02430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02444;
      }
      goto L_08B0243C;
    }
L_08B0243C:
    ctx.gpr[31] = (0x08B02444u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08B02444u) goto L_08B02444;
    return;
L_08B02444:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02470:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(352)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[6] = (ctx.gpr[6] & 16384u);
    ctx.gpr[6] = (0u < ctx.gpr[6] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08B024A8;
      }
      goto L_08B0248C;
    }
L_08B0248C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B024A8;
      }
      goto L_08B024A4;
    }
L_08B024A4:
    ctx.gpr[5] = (0u | 1u);
    goto L_08B024A8;
L_08B024A8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] & 255u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B024B0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[6] = (ctx.gpr[5] & 4u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B024D4;
      }
      goto L_08B024C0;
    }
L_08B024C0:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[5]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B024D8;
      }
      goto L_08B024D4;
    }
L_08B024D4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B024D8;
L_08B024D8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B024E0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02518;
      }
      goto L_08B02500;
    }
L_08B02500:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(160));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B02518u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02518u) goto L_08B02518;
    return;
L_08B02518:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0257C;
      }
      goto L_08B0252C;
    }
L_08B0252C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B02538u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02538u) goto L_08B02538;
    return;
L_08B02538:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02564;
      }
      goto L_08B02540;
    }
L_08B02540:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0254Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0254Cu) goto L_08B0254C;
    return;
L_08B0254C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(160));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B02564u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02564u) goto L_08B02564;
    return;
L_08B02564:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[17] = (ctx.gpr[17] & 65535u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B0252C;
      }
      goto L_08B0257C;
    }
L_08B0257C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02590:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(565)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B025C8;
      }
      goto L_08B025A4;
    }
L_08B025A4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(904));
    goto L_08B025A8;
L_08B025A8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B025B8;
      }
      goto L_08B025B4;
    }
L_08B025B4:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    goto L_08B025B8;
L_08B025B8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B025A8;
      }
      goto L_08B025C8;
    }
L_08B025C8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B025D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B025E8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B025E8u) goto L_08B025E8;
    return;
L_08B025E8:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[17] = (0u | 9u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -956 ? 1u : 0u);
    ctx.gpr[6] = (ctx.hi);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(695), static_cast<std::uint8_t>(ctx.gpr[6]));
      if (branch_taken) {
          goto L_08B02660;
      }
      goto L_08B02608;
    }
L_08B02608:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -972 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -970 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B02648;
      }
      goto L_08B02614;
    }
L_08B02614:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -999 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-984));
      if (branch_taken) {
          goto L_08B02638;
      }
      goto L_08B02620;
    }
L_08B02620:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -1000 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B0262C;
    }
L_08B0262C:
    ctx.gpr[4] = (0u | 9u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(695), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B026E4;
      }
      goto L_08B02638;
    }
L_08B02638:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0262C;
      }
      goto L_08B02640;
    }
L_08B02640:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B02648;
    }
L_08B02648:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -957 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B0262C;
      }
      goto L_08B02650;
    }
L_08B02650:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0262C;
      }
      goto L_08B02658;
    }
L_08B02658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B02660;
    }
L_08B02660:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 231 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 275 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B0269C;
      }
      goto L_08B0266C;
    }
L_08B0266C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < -942 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 174u);
      if (branch_taken) {
          goto L_08B0268C;
      }
      goto L_08B02678;
    }
L_08B02678:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -943 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0262C;
      }
      goto L_08B02684;
    }
L_08B02684:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B0268C;
    }
L_08B0268C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B0262C;
      }
      goto L_08B02694;
    }
L_08B02694:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B0269C;
    }
L_08B0269C:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 276 ? 1u : 0u);
        goto L_08B026B8;
    }
    goto L_08B026A4;
L_08B026A4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 233 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B026C0;
      }
      goto L_08B026B0;
    }
L_08B026B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B026B8;
    }
L_08B026B8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B026CC;
      }
      goto L_08B026C0;
    }
L_08B026C0:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(695), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B026E4;
      }
      goto L_08B026CC;
    }
L_08B026CC:
    ctx.gpr[31] = (0x08B026D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08B026D4u) goto L_08B026D4;
    return;
L_08B026D4:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[17]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(695), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B026E4;
L_08B026E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B02750;
      }
      goto L_08B026F0;
    }
L_08B026F0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08B02714;
      }
      goto L_08B02704;
    }
L_08B02704:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B02714;
L_08B02714:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(644));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(25))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B02750;
      }
      goto L_08B02724;
    }
L_08B02724:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B02744;
      }
      goto L_08B02734;
    }
L_08B02734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B02744;
L_08B02744:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(644));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(25))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(695), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B02750;
L_08B02750:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02764:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(900)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B028B0;
      }
      goto L_08B02790;
    }
L_08B02790:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 80u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B028A8;
      }
      goto L_08B027A4;
    }
L_08B027A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u | 64u);
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B028A8;
      }
      goto L_08B027B8;
    }
L_08B027B8:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B028A0;
      }
      goto L_08B027DC;
    }
L_08B027DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B02898;
      }
      goto L_08B027EC;
    }
L_08B027EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B02898;
      }
      goto L_08B027FC;
    }
L_08B027FC:
    ctx.gpr[31] = (0x08B02804u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02804u) goto L_08B02804;
    return;
L_08B02804:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02890;
      }
      goto L_08B0280C;
    }
L_08B0280C:
    ctx.gpr[4] = (14545u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46871u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08B02888;
      }
      goto L_08B0283C;
    }
L_08B0283C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[4] = (15395u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 55050u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B028B8;
      }
      goto L_08B02880;
    }
L_08B02880:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B028C4;
      }
      goto L_08B02888;
    }
L_08B02888:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B02890;
    }
L_08B02890:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B02898;
    }
L_08B02898:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B028A0;
    }
L_08B028A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B028A8;
    }
L_08B028A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B028B0;
    }
L_08B028B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B028B8;
    }
L_08B028B8:
    ctx.gpr[4] = (16320u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[20] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[20] = fs * ft; }
    goto L_08B028C4;
L_08B028C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B028DC;
    }
L_08B028DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    goto L_08B028E0;
L_08B028E0:
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[4] = (ctx.gpr[4] ^ 58u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
        goto L_08B02924;
    }
    goto L_08B02904;
L_08B02904:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08B02918u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 751u, 0x0890F43Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02918u) goto L_08B02918;
    return;
L_08B02918:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029B8;
      }
      goto L_08B02920;
    }
L_08B02920:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    goto L_08B02924;
L_08B02924:
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(1784)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    ctx.fpr[14] = ctx.fpr[12] + ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B029B8;
      }
      goto L_08B02984;
    }
L_08B02984:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B029B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 650u, 0x08A6719Cu>(ctx, &aot_mem) && ctx.pc == 0x08B029B0u) goto L_08B029B0;
    return;
L_08B029B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B029D0;
      }
      goto L_08B029B8;
    }
L_08B029B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(1914)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
        goto L_08B028E0;
    }
    goto L_08B029D0;
L_08B029D0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B029F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-288));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] & 496u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(272), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B02A90;
      }
      goto L_08B02A2C;
    }
L_08B02A2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 48u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B02A48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 396u, 0x08B419E8u>(ctx, &aot_mem) && ctx.pc == 0x08B02A48u) goto L_08B02A48;
    return;
L_08B02A48:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-16385));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] << 14u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (65535u << 16u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32767));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 15u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B02A90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0153_entry, 153u, 179u, 0x08A69498u>(ctx, &aot_mem) && ctx.pc == 0x08B02A90u) goto L_08B02A90;
    return;
L_08B02A90:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 3u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = -vfpu_s[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (16204u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[5]);
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(320));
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
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02C68;
      }
      goto L_08B02B04;
    }
L_08B02B04:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02C68;
      }
      goto L_08B02B7C;
    }
L_08B02B7C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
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
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::fabs(std::sqrt(vfpu_s[i]));
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[14] - ctx.fpr[13];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02C68;
      }
      goto L_08B02C04;
    }
L_08B02C04:
    ctx.gpr[4] = (16179u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] | 13107u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (16025u << 16u);
      if (branch_taken) {
          goto L_08B02C44;
      }
      goto L_08B02C24;
    }
L_08B02C24:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_08B02C44;
L_08B02C44:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 1u, 3u>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[31] = (0x08B02C68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02C68u) goto L_08B02C68;
    return;
L_08B02C68:
    ctx.gpr[4] = (17402u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B02CD8;
    }
    goto L_08B02C94;
L_08B02C94:
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; vfpu_value[0u] = 1.0f;
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 1u, 1u, 3u>();
    ctx.execute_vfpu_vcmp_ct<28u, 32u, 1u, 3u>();
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<28u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = 1.0f / std::sqrt(vfpu_s[i]);
      ctx.write_vfpu_vector_with_destination_prefix_ct<28u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<1u, 1u, 28u, 3u>();
    ctx.execute_vfpu_vcmov_ct<1u, 0u, 3u, 0u, false>();
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<1u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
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
      const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B02CD8;
L_08B02CD8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[14])) && ctx.fpr[12] == ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B02E88;
      }
      goto L_08B02CFC;
    }
L_08B02CFC:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (0u | 87u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[31] = (0x08B02D30u);
    ctx.gpr[11] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0062_entry, 62u, 716u, 0x088FF060u>(ctx, &aot_mem) && ctx.pc == 0x08B02D30u) goto L_08B02D30;
    return;
L_08B02D30:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(48));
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
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 496u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B02D60;
      }
      goto L_08B02D58;
    }
L_08B02D58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08B02D60;
      }
      goto L_08B02D60;
    }
L_08B02D60:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02D8C;
      }
      goto L_08B02D68;
    }
L_08B02D68:
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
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
    goto L_08B02D8C;
L_08B02D8C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08B02DA0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 639u, 0x08A6706Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02DA0u) goto L_08B02DA0;
    return;
L_08B02DA0:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B02DB0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 659u, 0x08A672ECu>(ctx, &aot_mem) && ctx.pc == 0x08B02DB0u) goto L_08B02DB0;
    return;
L_08B02DB0:
    ctx.gpr[31] = (0x08B02DB8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B021E0;
L_08B02DB8:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_08B02E10;
      }
      goto L_08B02DC8;
    }
L_08B02DC8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) <= 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B02E88;
      }
      goto L_08B02DD0;
    }
L_08B02DD0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02E20;
      }
      goto L_08B02DD8;
    }
L_08B02DD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[16] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    jump_target = ctx.gpr[10];
    ctx.gpr[31] = (0x08B02E08u);
    ctx.gpr[9] = (0u | 42u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02E08u) goto L_08B02E08;
    return;
L_08B02E08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02E88;
      }
      goto L_08B02E10;
    }
L_08B02E10:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B02E58;
      }
      goto L_08B02E18;
    }
L_08B02E18:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02E88;
      }
      goto L_08B02E20;
    }
L_08B02E20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    jump_target = ctx.gpr[10];
    ctx.gpr[31] = (0x08B02E50u);
    ctx.gpr[9] = (0u | 42u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02E50u) goto L_08B02E50;
    return;
L_08B02E50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02E88;
      }
      goto L_08B02E58;
    }
L_08B02E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.gpr[16] & 65535u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    jump_target = ctx.gpr[10];
    ctx.gpr[31] = (0x08B02E88u);
    ctx.gpr[9] = (0u | 42u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02E88u) goto L_08B02E88;
    return;
L_08B02E88:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(252)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(256)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(260)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(264)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(268)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(272)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B02EA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(614))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 1u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B02EF4;
      }
      goto L_08B02EDC;
    }
L_08B02EDC:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 5u);
      if (branch_taken) {
          goto L_08B02EF0;
      }
      goto L_08B02EE8;
    }
L_08B02EE8:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B02EF4;
      }
      goto L_08B02EF0;
    }
L_08B02EF0:
    ctx.gpr[19] = (0u | 1u);
    goto L_08B02EF4;
L_08B02EF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[19] = (ctx.gpr[19] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(304));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B02F14u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02F14u) goto L_08B02F14;
    return;
L_08B02F14:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03444;
      }
      goto L_08B02F1C;
    }
L_08B02F1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(288));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B02F38u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B02F38u) goto L_08B02F38;
    return;
L_08B02F38:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03444;
      }
      goto L_08B02F40;
    }
L_08B02F40:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B02F4Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B01468;
L_08B02F4C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0333C;
      }
      goto L_08B02F54;
    }
L_08B02F54:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_08B02F70;
      }
      goto L_08B02F68;
    }
L_08B02F68:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B03270;
      }
      goto L_08B02F70;
    }
L_08B02F70:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03234;
      }
      goto L_08B02F78;
    }
L_08B02F78:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B031F8;
      }
      goto L_08B02F88;
    }
L_08B02F88:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08B02FB4;
      }
      goto L_08B02F94;
    }
L_08B02F94:
    ctx.gpr[31] = (0x08B02F9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 315u, 0x0890D44Cu>(ctx, &aot_mem) && ctx.pc == 0x08B02F9Cu) goto L_08B02F9C;
    return;
L_08B02F9C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B02FB4;
      }
      goto L_08B02FA4;
    }
L_08B02FA4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(620))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B02FB4;
      }
      goto L_08B02FB0;
    }
L_08B02FB0:
    ctx.gpr[18] = (0u | 1u);
    goto L_08B02FB4;
L_08B02FB4:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03000;
      }
      goto L_08B02FBC;
    }
L_08B02FBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B030F0;
      }
      goto L_08B02FCC;
    }
L_08B02FCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B030F0;
      }
      goto L_08B02FD8;
    }
L_08B02FD8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B030F0;
      }
      goto L_08B02FE8;
    }
L_08B02FE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[5] = (0u | 55u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(2228));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B030F0;
      }
      goto L_08B03000;
    }
L_08B03000:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03018;
    }
    goto L_08B0300C;
L_08B0300C:
    ctx.gpr[31] = (0x08B03014u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03014u) goto L_08B03014;
    return;
L_08B03014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03018;
L_08B03018:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03028u);
    ctx.gpr[7] = (0u | 63u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03028u) goto L_08B03028;
    return;
L_08B03028:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03034u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03034u) goto L_08B03034;
    return;
L_08B03034:
    ctx.gpr[31] = (0x08B0303Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B0303Cu) goto L_08B0303C;
    return;
L_08B0303C:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03050u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B03050u) goto L_08B03050;
    return;
L_08B03050:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B030A8;
      }
      goto L_08B03064;
    }
L_08B03064:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B0307Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0192_entry, 192u, 8u, 0x08B04190u>(ctx, &aot_mem) && ctx.pc == 0x08B0307Cu) goto L_08B0307C;
    return;
L_08B0307C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B030A8;
      }
      goto L_08B03088;
    }
L_08B03088:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B030A8;
      }
      goto L_08B03094;
    }
L_08B03094:
    ctx.gpr[31] = (0x08B0309Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    if (rt.invoke_chained_direct<&recomp_unit_0105_entry, 105u, 479u, 0x089AA8F0u>(ctx, &aot_mem) && ctx.pc == 0x08B0309Cu) goto L_08B0309C;
    return;
L_08B0309C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08B030A8u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 151u, 0x08A34A48u>(ctx, &aot_mem) && ctx.pc == 0x08B030A8u) goto L_08B030A8;
    return;
L_08B030A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B030E8;
      }
      goto L_08B030B8;
    }
L_08B030B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B030CCu);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0106_entry, 106u, 610u, 0x089AE82Cu>(ctx, &aot_mem) && ctx.pc == 0x08B030CCu) goto L_08B030CC;
    return;
L_08B030CC:
    ctx.gpr[31] = (0x08B030D4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 319u, 0x0890D46Cu>(ctx, &aot_mem) && ctx.pc == 0x08B030D4u) goto L_08B030D4;
    return;
L_08B030D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B030E8;
      }
      goto L_08B030DC;
    }
L_08B030DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    ctx.gpr[31] = (0x08B030E8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 175u, 0x089B495Cu>(ctx, &aot_mem) && ctx.pc == 0x08B030E8u) goto L_08B030E8;
    return;
L_08B030E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03874;
      }
      goto L_08B030F0;
    }
L_08B030F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & 256u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03164;
      }
      goto L_08B0310C;
    }
L_08B0310C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(92)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(312));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08B03124u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B03124u) goto L_08B03124;
    return;
L_08B03124:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B031BC;
      }
      goto L_08B0312C;
    }
L_08B0312C:
    ctx.gpr[31] = (0x08B03134u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B01418;
L_08B03134:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B031BC;
      }
      goto L_08B0313C;
    }
L_08B0313C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B031BC;
      }
      goto L_08B03148;
    }
L_08B03148:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[5] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B031BC;
      }
      goto L_08B03158;
    }
L_08B03158:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B031BC;
      }
      goto L_08B03164;
    }
L_08B03164:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B0317C;
    }
    goto L_08B03170;
L_08B03170:
    ctx.gpr[31] = (0x08B03178u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03178u) goto L_08B03178;
    return;
L_08B03178:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B0317C;
L_08B0317C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B0318Cu);
    ctx.gpr[7] = (0u | 77u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0318Cu) goto L_08B0318C;
    return;
L_08B0318C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03198u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03198u) goto L_08B03198;
    return;
L_08B03198:
    ctx.gpr[31] = (0x08B031A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B031A0u) goto L_08B031A0;
    return;
L_08B031A0:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B031B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B031B4u) goto L_08B031B4;
    return;
L_08B031B4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03874;
      }
      goto L_08B031BC;
    }
L_08B031BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B031D4;
    }
    goto L_08B031C8;
L_08B031C8:
    ctx.gpr[31] = (0x08B031D0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B031D0u) goto L_08B031D0;
    return;
L_08B031D0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B031D4;
L_08B031D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B031E4u);
    ctx.gpr[7] = (0u | 67u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B031E4u) goto L_08B031E4;
    return;
L_08B031E4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B031F0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B031F0u) goto L_08B031F0;
    return;
L_08B031F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033FC;
      }
      goto L_08B031F8;
    }
L_08B031F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03210;
    }
    goto L_08B03204;
L_08B03204:
    ctx.gpr[31] = (0x08B0320Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B0320Cu) goto L_08B0320C;
    return;
L_08B0320C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03210;
L_08B03210:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B03220u);
    ctx.gpr[7] = (0u | 182u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03220u) goto L_08B03220;
    return;
L_08B03220:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0322Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B0322Cu) goto L_08B0322C;
    return;
L_08B0322C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033FC;
      }
      goto L_08B03234;
    }
L_08B03234:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B0324C;
    }
    goto L_08B03240;
L_08B03240:
    ctx.gpr[31] = (0x08B03248u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03248u) goto L_08B03248;
    return;
L_08B03248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B0324C;
L_08B0324C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B0325Cu);
    ctx.gpr[7] = (0u | 174u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0325Cu) goto L_08B0325C;
    return;
L_08B0325C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03268u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03268u) goto L_08B03268;
    return;
L_08B03268:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033FC;
      }
      goto L_08B03270;
    }
L_08B03270:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03300;
      }
      goto L_08B03278;
    }
L_08B03278:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B032C4;
      }
      goto L_08B03288;
    }
L_08B03288:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B032A0;
    }
    goto L_08B03294;
L_08B03294:
    ctx.gpr[31] = (0x08B0329Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B0329Cu) goto L_08B0329C;
    return;
L_08B0329C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B032A0;
L_08B032A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B032B0u);
    ctx.gpr[7] = (0u | 87u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B032B0u) goto L_08B032B0;
    return;
L_08B032B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B032BCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B032BCu) goto L_08B032BC;
    return;
L_08B032BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033FC;
      }
      goto L_08B032C4;
    }
L_08B032C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B032DC;
    }
    goto L_08B032D0;
L_08B032D0:
    ctx.gpr[31] = (0x08B032D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B032D8u) goto L_08B032D8;
    return;
L_08B032D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B032DC;
L_08B032DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B032ECu);
    ctx.gpr[7] = (0u | 183u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B032ECu) goto L_08B032EC;
    return;
L_08B032EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B032F8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B032F8u) goto L_08B032F8;
    return;
L_08B032F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033FC;
      }
      goto L_08B03300;
    }
L_08B03300:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03318;
    }
    goto L_08B0330C;
L_08B0330C:
    ctx.gpr[31] = (0x08B03314u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03314u) goto L_08B03314;
    return;
L_08B03314:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03318;
L_08B03318:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B03328u);
    ctx.gpr[7] = (0u | 178u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03328u) goto L_08B03328;
    return;
L_08B03328:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03334u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03334u) goto L_08B03334;
    return;
L_08B03334:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033FC;
      }
      goto L_08B0333C;
    }
L_08B0333C:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_08B03350;
      }
      goto L_08B03348;
    }
L_08B03348:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B0338C;
      }
      goto L_08B03350;
    }
L_08B03350:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03368;
    }
    goto L_08B0335C;
L_08B0335C:
    ctx.gpr[31] = (0x08B03364u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03364u) goto L_08B03364;
    return;
L_08B03364:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03368;
L_08B03368:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03378u);
    ctx.gpr[7] = (0u | 68u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03378u) goto L_08B03378;
    return;
L_08B03378:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03384u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03384u) goto L_08B03384;
    return;
L_08B03384:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B033C0;
      }
      goto L_08B0338C;
    }
L_08B0338C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B033A4;
    }
    goto L_08B03398;
L_08B03398:
    ctx.gpr[31] = (0x08B033A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B033A0u) goto L_08B033A0;
    return;
L_08B033A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B033A4;
L_08B033A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B033B4u);
    ctx.gpr[7] = (0u | 88u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B033B4u) goto L_08B033B4;
    return;
L_08B033B4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B033C0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B033C0u) goto L_08B033C0;
    return;
L_08B033C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(460)));
    ctx.gpr[5] = (32u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (0u | 79u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 12000u);
    ctx.gpr[10] = (0u | 127u);
    ctx.gpr[11] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[31] = (0x08B033FCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 55u, 0x089B8658u>(ctx, &aot_mem) && ctx.pc == 0x08B033FCu) goto L_08B033FC;
    return;
L_08B033FC:
    ctx.gpr[31] = (0x08B03404u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B03404u) goto L_08B03404;
    return;
L_08B03404:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03430;
      }
      goto L_08B0340C;
    }
L_08B0340C:
    ctx.gpr[31] = (0x08B03414u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B03414u) goto L_08B03414;
    return;
L_08B03414:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03428u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12824));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B03428u) goto L_08B03428;
    return;
L_08B03428:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03874;
      }
      goto L_08B03430;
    }
L_08B03430:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B0343Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 766u, 0x089B3218u>(ctx, &aot_mem) && ctx.pc == 0x08B0343Cu) goto L_08B0343C;
    return;
L_08B0343C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03874;
      }
      goto L_08B03444;
    }
L_08B03444:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 59u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B034A4;
      }
      goto L_08B0345C;
    }
L_08B0345C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(352)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (ctx.gpr[4] & 16384u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
        goto L_08B03488;
    }
    goto L_08B03478;
L_08B03478:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B034A4;
      }
      goto L_08B03484;
    }
L_08B03484:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(565)));
    goto L_08B03488;
L_08B03488:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B034B8;
      }
      goto L_08B03490;
    }
L_08B03490:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 3u);
      if (branch_taken) {
          goto L_08B034B8;
      }
      goto L_08B0349C;
    }
L_08B0349C:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B034B8;
      }
      goto L_08B034A4;
    }
L_08B034A4:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x08B034B0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0107_entry, 107u, 766u, 0x089B3218u>(ctx, &aot_mem) && ctx.pc == 0x08B034B0u) goto L_08B034B0;
    return;
L_08B034B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03874;
      }
      goto L_08B034B8;
    }
L_08B034B8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03584;
      }
      goto L_08B034C4;
    }
L_08B034C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03584;
      }
      goto L_08B034D0;
    }
L_08B034D0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(620))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B03584;
      }
      goto L_08B034DC;
    }
L_08B034DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03528;
      }
      goto L_08B034EC;
    }
L_08B034EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03504;
    }
    goto L_08B034F8;
L_08B034F8:
    ctx.gpr[31] = (0x08B03500u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03500u) goto L_08B03500;
    return;
L_08B03500:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03504;
L_08B03504:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03514u);
    ctx.gpr[7] = (0u | 70u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03514u) goto L_08B03514;
    return;
L_08B03514:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03520u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03520u) goto L_08B03520;
    return;
L_08B03520:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0355C;
      }
      goto L_08B03528;
    }
L_08B03528:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03540;
    }
    goto L_08B03534;
L_08B03534:
    ctx.gpr[31] = (0x08B0353Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B0353Cu) goto L_08B0353C;
    return;
L_08B0353C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03540;
L_08B03540:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03550u);
    ctx.gpr[7] = (0u | 69u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03550u) goto L_08B03550;
    return;
L_08B03550:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0355Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B0355Cu) goto L_08B0355C;
    return;
L_08B0355C:
    ctx.gpr[31] = (0x08B03564u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B03564u) goto L_08B03564;
    return;
L_08B03564:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03578u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-20352));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B03578u) goto L_08B03578;
    return;
L_08B03578:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B03874;
      }
      goto L_08B03584;
    }
L_08B03584:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 4u);
      if (branch_taken) {
          goto L_08B03598;
      }
      goto L_08B03590;
    }
L_08B03590:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08B036FC;
      }
      goto L_08B03598;
    }
L_08B03598:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B036C0;
      }
      goto L_08B035A0;
    }
L_08B035A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B035EC;
      }
      goto L_08B035B0;
    }
L_08B035B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B035C8;
    }
    goto L_08B035BC;
L_08B035BC:
    ctx.gpr[31] = (0x08B035C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B035C4u) goto L_08B035C4;
    return;
L_08B035C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B035C8;
L_08B035C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B035D8u);
    ctx.gpr[7] = (0u | 184u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B035D8u) goto L_08B035D8;
    return;
L_08B035D8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B035E4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B035E4u) goto L_08B035E4;
    return;
L_08B035E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B035EC;
    }
L_08B035EC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03638;
      }
      goto L_08B035FC;
    }
L_08B035FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03614;
    }
    goto L_08B03608;
L_08B03608:
    ctx.gpr[31] = (0x08B03610u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03610u) goto L_08B03610;
    return;
L_08B03610:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03614;
L_08B03614:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03624u);
    ctx.gpr[7] = (0u | 72u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03624u) goto L_08B03624;
    return;
L_08B03624:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03630u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03630u) goto L_08B03630;
    return;
L_08B03630:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B03638;
    }
L_08B03638:
    ctx.gpr[31] = (0x08B03640u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B02470;
L_08B03640:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03684;
      }
      goto L_08B03648;
    }
L_08B03648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03660;
    }
    goto L_08B03654;
L_08B03654:
    ctx.gpr[31] = (0x08B0365Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B0365Cu) goto L_08B0365C;
    return;
L_08B0365C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03660;
L_08B03660:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03670u);
    ctx.gpr[7] = (0u | 78u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03670u) goto L_08B03670;
    return;
L_08B03670:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0367Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B0367Cu) goto L_08B0367C;
    return;
L_08B0367C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B03684;
    }
L_08B03684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B0369C;
    }
    goto L_08B03690;
L_08B03690:
    ctx.gpr[31] = (0x08B03698u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03698u) goto L_08B03698;
    return;
L_08B03698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B0369C;
L_08B0369C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B036ACu);
    ctx.gpr[7] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B036ACu) goto L_08B036AC;
    return;
L_08B036AC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B036B8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B036B8u) goto L_08B036B8;
    return;
L_08B036B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B036C0;
    }
L_08B036C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B036D8;
    }
    goto L_08B036CC;
L_08B036CC:
    ctx.gpr[31] = (0x08B036D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B036D4u) goto L_08B036D4;
    return;
L_08B036D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B036D8;
L_08B036D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B036E8u);
    ctx.gpr[7] = (0u | 175u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B036E8u) goto L_08B036E8;
    return;
L_08B036E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B036F4u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B036F4u) goto L_08B036F4;
    return;
L_08B036F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B036FC;
    }
L_08B036FC:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03824;
      }
      goto L_08B03704;
    }
L_08B03704:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03750;
      }
      goto L_08B03714;
    }
L_08B03714:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B0372C;
    }
    goto L_08B03720;
L_08B03720:
    ctx.gpr[31] = (0x08B03728u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03728u) goto L_08B03728;
    return;
L_08B03728:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B0372C;
L_08B0372C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B0373Cu);
    ctx.gpr[7] = (0u | 185u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0373Cu) goto L_08B0373C;
    return;
L_08B0373C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03748u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03748u) goto L_08B03748;
    return;
L_08B03748:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B03750;
    }
L_08B03750:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0379C;
      }
      goto L_08B03760;
    }
L_08B03760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03778;
    }
    goto L_08B0376C;
L_08B0376C:
    ctx.gpr[31] = (0x08B03774u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03774u) goto L_08B03774;
    return;
L_08B03774:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03778;
L_08B03778:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03788u);
    ctx.gpr[7] = (0u | 92u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03788u) goto L_08B03788;
    return;
L_08B03788:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03794u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03794u) goto L_08B03794;
    return;
L_08B03794:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B0379C;
    }
L_08B0379C:
    ctx.gpr[31] = (0x08B037A4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B02470;
L_08B037A4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B037E8;
      }
      goto L_08B037AC;
    }
L_08B037AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B037C4;
    }
    goto L_08B037B8;
L_08B037B8:
    ctx.gpr[31] = (0x08B037C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B037C0u) goto L_08B037C0;
    return;
L_08B037C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B037C4;
L_08B037C4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B037D4u);
    ctx.gpr[7] = (0u | 79u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B037D4u) goto L_08B037D4;
    return;
L_08B037D4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B037E0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B037E0u) goto L_08B037E0;
    return;
L_08B037E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B037E8;
    }
L_08B037E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B03800;
    }
    goto L_08B037F4;
L_08B037F4:
    ctx.gpr[31] = (0x08B037FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B037FCu) goto L_08B037FC;
    return;
L_08B037FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B03800;
L_08B03800:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03810u);
    ctx.gpr[7] = (0u | 91u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03810u) goto L_08B03810;
    return;
L_08B03810:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B0381Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B0381Cu) goto L_08B0381C;
    return;
L_08B0381C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03858;
      }
      goto L_08B03824;
    }
L_08B03824:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
        goto L_08B0383C;
    }
    goto L_08B03830;
L_08B03830:
    ctx.gpr[31] = (0x08B03838u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03838u) goto L_08B03838;
    return;
L_08B03838:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    goto L_08B0383C;
L_08B0383C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B0384Cu);
    ctx.gpr[7] = (0u | 179u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B0384Cu) goto L_08B0384C;
    return;
L_08B0384C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03858u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03858u) goto L_08B03858;
    return;
L_08B03858:
    ctx.gpr[31] = (0x08B03860u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B03860u) goto L_08B03860;
    return;
L_08B03860:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03874u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B03874u) goto L_08B03874;
    return;
L_08B03874:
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
L_08B03890:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[6] & 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
      if (branch_taken) {
          goto L_08B038D8;
      }
      goto L_08B038C0;
    }
L_08B038C0:
    ctx.gpr[8] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    ctx.gpr[8] = (0u | 9u);
      if (branch_taken) {
          goto L_08B038D4;
      }
      goto L_08B038CC;
    }
L_08B038CC:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B038D8;
      }
      goto L_08B038D4;
    }
L_08B038D4:
    ctx.gpr[7] = (0u | 1u);
    goto L_08B038D8;
L_08B038D8:
    ctx.gpr[8] = (0u | 10u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[8];
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
      if (branch_taken) {
          goto L_08B038F0;
      }
      goto L_08B038E4;
    }
L_08B038E4:
    ctx.gpr[8] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08B03A00;
      }
      goto L_08B038F0;
    }
L_08B038F0:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B039C4;
      }
      goto L_08B038F8;
    }
L_08B038F8:
    ctx.gpr[4] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03988;
      }
      goto L_08B03904;
    }
L_08B03904:
    ctx.gpr[4] = (ctx.gpr[6] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B0394C;
      }
      goto L_08B03910;
    }
L_08B03910:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B03928;
      }
      goto L_08B03918;
    }
L_08B03918:
    ctx.gpr[31] = (0x08B03920u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03920u) goto L_08B03920;
    return;
L_08B03920:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B03928;
L_08B03928:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03938u);
    ctx.gpr[7] = (0u | 72u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03938u) goto L_08B03938;
    return;
L_08B03938:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03944u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03944u) goto L_08B03944;
    return;
L_08B03944:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B0394C;
    }
L_08B0394C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B03964;
      }
      goto L_08B03954;
    }
L_08B03954:
    ctx.gpr[31] = (0x08B0395Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B0395Cu) goto L_08B0395C;
    return;
L_08B0395C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B03964;
L_08B03964:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03974u);
    ctx.gpr[7] = (0u | 71u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03974u) goto L_08B03974;
    return;
L_08B03974:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03980u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03980u) goto L_08B03980;
    return;
L_08B03980:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B03988;
    }
L_08B03988:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B039A0;
      }
      goto L_08B03990;
    }
L_08B03990:
    ctx.gpr[31] = (0x08B03998u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03998u) goto L_08B03998;
    return;
L_08B03998:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B039A0;
L_08B039A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B039B0u);
    ctx.gpr[7] = (0u | 184u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B039B0u) goto L_08B039B0;
    return;
L_08B039B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B039BCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B039BCu) goto L_08B039BC;
    return;
L_08B039BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B039C4;
    }
L_08B039C4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B039DC;
      }
      goto L_08B039CC;
    }
L_08B039CC:
    ctx.gpr[31] = (0x08B039D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B039D4u) goto L_08B039D4;
    return;
L_08B039D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B039DC;
L_08B039DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B039ECu);
    ctx.gpr[7] = (0u | 175u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B039ECu) goto L_08B039EC;
    return;
L_08B039EC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B039F8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B039F8u) goto L_08B039F8;
    return;
L_08B039F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B03A00;
    }
L_08B03A00:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03AD4;
      }
      goto L_08B03A08;
    }
L_08B03A08:
    ctx.gpr[4] = (ctx.gpr[6] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03A98;
      }
      goto L_08B03A14;
    }
L_08B03A14:
    ctx.gpr[4] = (ctx.gpr[6] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03A5C;
      }
      goto L_08B03A20;
    }
L_08B03A20:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B03A38;
      }
      goto L_08B03A28;
    }
L_08B03A28:
    ctx.gpr[31] = (0x08B03A30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03A30u) goto L_08B03A30;
    return;
L_08B03A30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B03A38;
L_08B03A38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03A48u);
    ctx.gpr[7] = (0u | 92u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03A48u) goto L_08B03A48;
    return;
L_08B03A48:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03A54u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03A54u) goto L_08B03A54;
    return;
L_08B03A54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
      if (branch_taken) {
          goto L_08B03B0C;
      }
      goto L_08B03A5C;
    }
L_08B03A5C:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B03A74;
      }
      goto L_08B03A64;
    }
L_08B03A64:
    ctx.gpr[31] = (0x08B03A6Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03A6Cu) goto L_08B03A6C;
    return;
L_08B03A6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B03A74;
L_08B03A74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B03A84u);
    ctx.gpr[7] = (0u | 91u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03A84u) goto L_08B03A84;
    return;
L_08B03A84:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03A90u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03A90u) goto L_08B03A90;
    return;
L_08B03A90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
      if (branch_taken) {
          goto L_08B03B0C;
      }
      goto L_08B03A98;
    }
L_08B03A98:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B03AB0;
      }
      goto L_08B03AA0;
    }
L_08B03AA0:
    ctx.gpr[31] = (0x08B03AA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03AA8u) goto L_08B03AA8;
    return;
L_08B03AA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B03AB0;
L_08B03AB0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B03AC0u);
    ctx.gpr[7] = (0u | 185u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03AC0u) goto L_08B03AC0;
    return;
L_08B03AC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03ACCu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03ACCu) goto L_08B03ACC;
    return;
L_08B03ACC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
      if (branch_taken) {
          goto L_08B03B0C;
      }
      goto L_08B03AD4;
    }
L_08B03AD4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B03AEC;
      }
      goto L_08B03ADC;
    }
L_08B03ADC:
    ctx.gpr[31] = (0x08B03AE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08B03AE4u) goto L_08B03AE4;
    return;
L_08B03AE4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08B03AEC;
L_08B03AEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B03AFCu);
    ctx.gpr[7] = (0u | 179u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 662u, 0x0893EC4Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03AFCu) goto L_08B03AFC;
    return;
L_08B03AFC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03B08u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 781u, 0x0890F694u>(ctx, &aot_mem) && ctx.pc == 0x08B03B08u) goto L_08B03B08;
    return;
L_08B03B08:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
    goto L_08B03B0C;
L_08B03B0C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B03B48;
      }
      goto L_08B03B18;
    }
L_08B03B18:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 8 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BAC;
      }
      goto L_08B03B24;
    }
L_08B03B24:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03B78;
      }
      goto L_08B03B30;
    }
L_08B03B30:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B03B3Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03B3Cu) goto L_08B03B3C;
    return;
L_08B03B3C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
      if (branch_taken) {
          goto L_08B03BB0;
      }
      goto L_08B03B48;
    }
L_08B03B48:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 12 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B03B70;
      }
      goto L_08B03B50;
    }
L_08B03B50:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BAC;
      }
      goto L_08B03B58;
    }
L_08B03B58:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B03B64u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03B64u) goto L_08B03B64;
    return;
L_08B03B64:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
      if (branch_taken) {
          goto L_08B03BB0;
      }
      goto L_08B03B70;
    }
L_08B03B70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
      if (branch_taken) {
          goto L_08B03BB0;
      }
      goto L_08B03B78;
    }
L_08B03B78:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B03B84u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 697u, 0x08AFF35Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03B84u) goto L_08B03B84;
    return;
L_08B03B84:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2274)));
      if (branch_taken) {
          goto L_08B03BA4;
      }
      goto L_08B03B90;
    }
L_08B03B90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 18u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08B03BA4;
      }
      goto L_08B03BA0;
    }
L_08B03BA0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(900)));
    goto L_08B03BA4;
L_08B03BA4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BB0;
      }
      goto L_08B03BAC;
    }
L_08B03BAC:
    ctx.gpr[5] = (0u | 0u);
    goto L_08B03BB0;
L_08B03BB0:
    ctx.gpr[6] = (0u | 8u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B03BBC;
    }
L_08B03BBC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B03BC4;
    }
L_08B03BC4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B03BE4;
      }
      goto L_08B03BD4;
    }
L_08B03BD4:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08B03BE4u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 575u, 0x08ACDA78u>(ctx, &aot_mem) && ctx.pc == 0x08B03BE4u) goto L_08B03BE4;
    return;
L_08B03BE4:
    ctx.gpr[31] = (0x08B03BECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 784u, 0x0890F6B4u>(ctx, &aot_mem) && ctx.pc == 0x08B03BECu) goto L_08B03BEC;
    return;
L_08B03BEC:
    ctx.gpr[5] = (2203u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03C00u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(14680));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 95u, 0x088905F0u>(ctx, &aot_mem) && ctx.pc == 0x08B03C00u) goto L_08B03C00;
    return;
L_08B03C00:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B03C14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[22]);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[22] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[30]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-2));
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-3));
    ctx.gpr[21] = (0u + static_cast<std::uint32_t>(-5));
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-17));
    ctx.gpr[30] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B03C88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0153_entry, 153u, 276u, 0x08A69A8Cu>(ctx, &aot_mem) && ctx.pc == 0x08B03C88u) goto L_08B03C88;
    return;
L_08B03C88:
    ctx.gpr[4] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-31272));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(368), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08B03CA4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(372), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0118_entry, 118u, 150u, 0x089DCCE0u>(ctx, &aot_mem) && ctx.pc == 0x08B03CA4u) goto L_08B03CA4;
    return;
L_08B03CA4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(644), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(648), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(692), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(694), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(698), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(716), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(860), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(880));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(848), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(619))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(619), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-15));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(612), static_cast<std::uint8_t>(ctx.gpr[22]));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(560), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(864), 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B03DF8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 438u, 0x08B41FA4u>(ctx, &aot_mem) && ctx.pc == 0x08B03DF8u) goto L_08B03DF8;
    return;
L_08B03DF8:
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(632), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(636), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[4] = (ctx.gpr[4] | 128u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(900), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(562), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(563), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(564), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(565), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B03E64;
      }
      goto L_08B03E4C;
    }
L_08B03E4C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(904), 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(565)));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[22]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B03E4C;
      }
      goto L_08B03E64;
    }
L_08B03E64:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[18]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(666), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(668), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(614))))));
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-129));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(614), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[21]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] & ctx.gpr[21]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(620), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(660), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(596), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 64u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(615))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(615), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(706))))));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(656), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(664), static_cast<std::uint16_t>(0u));
    ctx.gpr[5] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(706), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[17]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[20]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(624), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(618))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(618), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(700), 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(616))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(704), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(705), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[22]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(616), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[23]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(617))))));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[30]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(617), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.gpr[31] = (0x08B03FFCu);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08B03FFCu) goto L_08B03FFC;
    return;
L_08B03FFC:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    ctx.pc = 0x08B04000u; return;
}

void recomp_unit_0191(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0191_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_191(Runtime &runtime) {
    runtime.register_generated_unit(191u, 0x08B00000u, 16384u, &recomp_unit_0191, &recomp_unit_0191_entry);
    runtime.register_function(0x08B00000u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0000Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00014u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0001Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00024u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0002Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00044u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00050u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0005Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0006Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00078u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00084u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0008Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00094u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B000ACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B000B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B000C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B000D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B000E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B000F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00118u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00140u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0014Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00154u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00168u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00170u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00178u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0017Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00190u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B001A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B001B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B001BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B001E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B001F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B001FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0021Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00244u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00260u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00268u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0027Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00280u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0029Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B002A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B002ACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B002D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B002DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B002F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00320u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0032Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00340u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0034Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0035Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0036Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00374u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00388u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0039Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B003B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B003BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B003C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B003E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B003F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00418u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00424u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0043Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0044Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00468u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0046Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0048Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B004B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B004C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00538u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00540u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0057Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00590u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0059Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B005F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00620u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00630u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00638u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00644u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0064Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00658u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B006CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B006D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00710u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00720u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00728u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00730u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00740u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00748u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0074Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00764u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0078Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0079Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B007FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00810u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0081Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00824u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0082Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00834u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00840u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0084Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00854u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0085Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00864u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0086Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00874u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0087Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00880u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0088Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0089Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B008BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B008CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B008D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B008E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00900u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00920u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00928u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00934u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0093Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00944u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00958u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00990u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00998u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B009F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A00u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A0Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A18u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A20u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A28u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A38u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A40u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A48u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A60u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A74u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A7Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A84u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A8Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00A98u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00AA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00AD4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00AE8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B1Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B30u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B40u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B4Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B68u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B74u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00B84u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00BA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00BA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00BBCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00BF0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00BF8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C08u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C10u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C1Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C2Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C34u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C3Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C40u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C4Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C5Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C68u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C70u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C80u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C8Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00C98u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CBCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CC8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CD4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CE4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CF4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00CFCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D08u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D2Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D34u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D44u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D50u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D5Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D6Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D78u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D80u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D8Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00D9Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DA4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DB4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DBCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DC4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DCCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DD4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DE0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00DF8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E30u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E50u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E70u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E78u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E8Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E94u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00E9Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00EA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00EB8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00EE4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00EF0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00EF8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F10u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F2Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F30u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F48u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F50u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F5Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F6Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F70u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F78u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F84u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F90u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F98u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00F9Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FA4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FB4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FC0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FC8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FCCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FD8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FE8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FF4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B00FFCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01000u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0100Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01014u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01020u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01028u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01038u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01040u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01048u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01064u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01070u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B010D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B010E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B010F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B010FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01104u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01114u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01124u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0112Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01134u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01144u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0114Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01150u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01158u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01188u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01190u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01194u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0119Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B011C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B011E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B011ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B011F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B011F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01208u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01214u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01220u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0122Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01234u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0123Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01244u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0124Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01258u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01260u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01268u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01270u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01278u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01280u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01288u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01290u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01298u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012ACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B012ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01318u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01328u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01330u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01338u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0134Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01354u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0135Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01364u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0136Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01374u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0137Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01384u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0138Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01394u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0139Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B013FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01400u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01418u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01434u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01440u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0144Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01454u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0145Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01460u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01468u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0148Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01498u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B014F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01500u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0150Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01514u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01520u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01530u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0153Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01544u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0154Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01558u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01560u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01564u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01578u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01584u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0158Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01594u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0159Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B015A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B015A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B015C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B015D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B015E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01608u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01624u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01654u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01678u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01680u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01688u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01690u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01694u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0169Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B016DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B016FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01704u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0171Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01730u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01738u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01740u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01754u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01768u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01798u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B017A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B017A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B017B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B017E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B017E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B017F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01810u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01830u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01850u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0185Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01860u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01870u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01884u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01890u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B018A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B018B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B018C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B018D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B018D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B018E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01900u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01908u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01928u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01934u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0193Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01940u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01950u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01964u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01970u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01980u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01994u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B019E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A2Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A34u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A54u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A5Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A68u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A80u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01A98u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01AB8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01ABCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01AC4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01AF0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01AF8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B10u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B40u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B48u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B50u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B6Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B74u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B78u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B88u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01B98u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BB8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BC8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BD0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BD8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BDCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01BE4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01C24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01C74u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01C88u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01C90u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01C94u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CA4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CD0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CE8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CF4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01CFCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01D04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01D94u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01DA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01DECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01E24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01E54u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01E60u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01E88u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01EA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01EB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01EB8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01ECCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01EE0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01EF0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F00u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F1Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F2Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F3Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F44u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F5Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F7Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F84u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01F94u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FB8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FC0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FC8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FD4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FE0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FE8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FF0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B01FF8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02000u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0200Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02014u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0201Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02020u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02028u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02044u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0204Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02058u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02060u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02070u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B020F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02104u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02110u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02118u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02130u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02148u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02158u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02164u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0216Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02178u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02180u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02198u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B021A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B021A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B021B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B021D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B021E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02200u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0221Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02238u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02254u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0225Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02264u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0226Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02274u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02278u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02280u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02288u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B022C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B022E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B022ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B022F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02304u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0230Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02310u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02328u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0236Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0237Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02384u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0238Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02390u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B023F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02404u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02418u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02420u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02430u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0243Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02444u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02470u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0248Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B024E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02500u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02518u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0252Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02538u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02540u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0254Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02564u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0257Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02590u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B025E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02608u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02614u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02620u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0262Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02638u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02640u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02648u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02650u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02658u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02660u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0266Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02678u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02684u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0268Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02694u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0269Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B026F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02704u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02714u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02724u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02734u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02744u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02750u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02764u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02790u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B027A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B027B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B027DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B027ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B027FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02804u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0280Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0283Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02880u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02888u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02890u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02898u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B028E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02904u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02918u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02920u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02924u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02984u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B029B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B029B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B029D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B029F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02A2Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02A48u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02A90u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02B04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02B7Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02C04u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02C24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02C44u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02C68u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02C94u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02CD8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02CFCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02D30u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02D58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02D60u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02D68u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02D8Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02DA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02DB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02DB8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02DC8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02DD0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02DD8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E08u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E10u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E18u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E20u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E50u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02E88u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02EA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02EDCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02EE8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02EF0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02EF4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F1Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F38u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F40u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F4Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F54u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F68u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F70u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F78u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F88u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F94u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02F9Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FA4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FB4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FBCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FCCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FD8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B02FE8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03000u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0300Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03014u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03018u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03028u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03034u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0303Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03050u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03064u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0307Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03088u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03094u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0309Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030A8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B030F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0310Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03124u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0312Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03134u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0313Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03148u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03158u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03164u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03170u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03178u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0317Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0318Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03198u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B031F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03204u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0320Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03210u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03220u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0322Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03234u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03240u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03248u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0324Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0325Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03268u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03270u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03278u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03288u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03294u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0329Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B032F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03300u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0330Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03314u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03318u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03328u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03334u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0333Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03348u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03350u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0335Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03364u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03368u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03378u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03384u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0338Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03398u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B033A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B033A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B033B4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B033C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B033FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03404u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0340Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03414u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03428u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03430u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0343Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03444u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0345Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03478u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03484u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03488u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03490u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0349Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034D0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B034F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03500u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03504u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03514u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03520u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03528u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03534u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0353Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03540u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03550u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0355Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03564u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03578u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03584u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03590u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03598u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035C8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B035FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03608u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03610u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03614u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03624u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03630u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03638u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03640u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03648u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03654u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0365Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03660u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03670u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0367Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03684u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03690u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03698u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0369Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036ACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B036FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03704u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03714u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03720u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03728u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0372Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0373Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03748u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03750u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03760u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0376Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03774u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03778u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03788u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03794u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0379Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037A4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037ACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037B8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037E0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037E8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037F4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B037FCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03800u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03810u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0381Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03824u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03830u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03838u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0383Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0384Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03858u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03860u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03874u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03890u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038C0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038D8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038E4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038F0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B038F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03904u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03910u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03918u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03920u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03928u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03938u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03944u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0394Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03954u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B0395Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03964u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03974u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03980u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03988u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03990u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03998u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039A0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039B0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039BCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039C4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039CCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039D4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039DCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039ECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B039F8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A00u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A08u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A20u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A28u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A30u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A38u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A48u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A54u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A5Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A6Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A74u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A84u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A90u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03A98u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AA8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AC0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03ACCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AD4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03ADCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AE4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03AFCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B08u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B0Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B18u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B24u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B30u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B3Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B48u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B50u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B58u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B70u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B78u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B84u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03B90u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BA0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BA4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BACu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BB0u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BBCu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BC4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BD4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BE4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03BECu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03C00u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03C14u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03C88u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03CA4u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03DF8u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03E4Cu, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03E64u, &recomp_unit_0191, "recomp_unit_0191");
    runtime.register_function(0x08B03FFCu, &recomp_unit_0191, "recomp_unit_0191");
}
} // namespace psprecomp
