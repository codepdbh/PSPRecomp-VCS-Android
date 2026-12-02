#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0194[4067] = {
    1, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 4, 0, 0, 0, 5, 6, 0, 0, 0, 0, 0,
    7, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 11, 0, 12, 0, 0, 0, 13, 0, 0, 0,
    14, 0, 15, 0, 16, 0, 0, 0, 0, 17, 0, 0, 0, 18, 0, 0, 19, 0, 0, 0, 20, 0, 0, 21, 0, 22, 0, 23, 0, 24, 0, 25,
    0, 26, 0, 27, 0, 0, 28, 0, 0, 0, 29, 0, 0, 0, 0, 30, 0, 0, 0, 0, 0, 31, 0, 32, 33, 0, 34, 0, 35, 0, 0, 0,
    0, 36, 0, 0, 0, 0, 37, 0, 0, 0, 0, 38, 0, 0, 39, 40, 0, 41, 0, 0, 0, 0, 0, 0, 0, 42, 43, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 46, 0, 0, 47, 0, 0, 48, 0, 49, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 50, 0, 0, 0, 0, 51, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 0, 54, 0, 0, 0, 55,
    0, 0, 0, 0, 56, 57, 0, 58, 0, 0, 0, 59, 0, 0, 60, 0, 61, 0, 0, 0, 62, 0, 0, 63, 0, 0, 64, 0, 0, 0, 0, 0,
    0, 65, 0, 0, 66, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 68, 0, 69, 0, 70, 0, 0, 0, 0, 71, 0, 0,
    0, 0, 72, 0, 0, 0, 0, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    74, 0, 75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 76, 0, 0, 0, 0, 0, 0, 77, 78, 79, 80, 0, 0, 0, 0, 81, 0,
    82, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 0, 0, 85, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 86, 0, 87, 0, 0, 88, 0, 89, 0, 90, 91, 0, 92, 0, 0, 93, 0, 0, 0, 94, 0, 0, 0, 0, 95, 0, 96,
    0, 0, 97, 0, 0, 98, 0, 99, 0, 100, 0, 0, 0, 101, 0, 0, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 107, 0, 108, 0, 0,
    109, 0, 0, 110, 0, 111, 0, 112, 0, 113, 0, 0, 114, 0, 115, 0, 116, 0, 117, 0, 118, 0, 0, 0, 119, 0, 120, 0, 0, 121, 0, 122,
    0, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 128, 0, 129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 130, 131, 132, 0, 0, 0, 0,
    133, 0, 0, 134, 0, 0, 0, 0, 0, 135, 0, 0, 0, 0, 0, 0, 0, 0, 136, 0, 0, 0, 0, 0, 0, 137, 0, 0, 0, 138, 139, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 140, 0, 141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 142, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 143, 144, 0, 0, 0, 0, 145, 0, 0, 0, 0, 0, 146, 0, 0, 147, 0, 0, 0, 148, 0, 0, 149, 0, 0,
    0, 150, 0, 0, 0, 151, 0, 0, 152, 153, 0, 0, 0, 0, 0, 0, 154, 0, 155, 156, 0, 157, 0, 0, 0, 0, 0, 0, 0, 0, 158, 0,
    159, 0, 0, 0, 0, 0, 0, 160, 0, 161, 0, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 0, 0, 0, 0, 164, 0,
    0, 0, 0, 0, 0, 0, 165, 0, 0, 0, 0, 0, 0, 166, 0, 0, 0, 0, 167, 0, 0, 0, 0, 0, 168, 0, 169, 0, 170, 0, 0, 171,
    172, 0, 173, 174, 0, 0, 175, 0, 0, 176, 0, 177, 178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 179, 0, 0, 0, 180,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 181, 0, 0, 0, 0, 0, 0, 0, 182, 0, 183, 0, 184, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 185, 0, 0, 186, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 187, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 190, 0, 191, 0, 192, 0, 193,
    0, 194, 0, 195, 0, 196, 0, 197, 0, 198, 0, 199, 0, 0, 0, 0, 0, 200, 0, 201, 0, 0, 0, 0, 0, 0, 0, 0, 0, 202, 0, 0,
    0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 0, 0, 204, 0, 0, 0, 0, 0, 0, 0, 205, 0, 206, 0, 207, 208, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 209, 0, 210, 211, 0, 212, 0, 213, 0, 214, 215, 0, 216, 217, 0, 218, 0, 219, 0, 220, 0, 0, 221, 0, 222, 0,
    223, 224, 0, 225, 0, 0, 0, 226, 0, 227, 228, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0, 231, 0, 0, 0, 232, 0, 0, 0, 0,
    0, 0, 233, 0, 234, 0, 235, 0, 236, 0, 237, 0, 238, 0, 239, 0, 240, 0, 241, 0, 242, 0, 0, 0, 0, 0, 0, 243, 0, 0, 0, 0,
    0, 0, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 0, 0, 0, 0, 0, 247,
    0, 0, 0, 0, 0, 0, 0, 0, 248, 0, 0, 0, 0, 0, 0, 0, 0, 249, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 250, 0, 251, 0,
    252, 0, 253, 0, 254, 0, 255, 0, 256, 0, 257, 0, 258, 0, 259, 0, 260, 0, 261, 0, 262, 0, 263, 0, 264, 265, 0, 266, 0, 267, 0, 268,
    0, 269, 270, 271, 272, 273, 0, 274, 0, 275, 0, 276, 0, 277, 0, 278, 0, 279, 0, 280, 0, 281, 0, 282, 0, 283, 0, 284, 285, 0, 286, 0,
    287, 0, 288, 0, 289, 0, 290, 0, 291, 0, 292, 0, 0, 0, 293, 0, 0, 0, 0, 0, 0, 294, 0, 0, 0, 295, 0, 0, 296, 0, 0, 0,
    297, 0, 0, 0, 0, 0, 0, 298, 0, 0, 0, 299, 0, 0, 0, 0, 300, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 303,
    0, 0, 0, 304, 0, 0, 0, 305, 0, 0, 0, 0, 0, 0, 306, 0, 0, 0, 307, 0, 0, 0, 308, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 309, 0, 0, 310, 0, 311, 0, 312, 0, 313, 0, 314, 315, 0, 316, 0, 317, 0, 318, 0, 319, 320, 0, 321, 0, 322, 0, 0, 0,
    0, 0, 0, 323, 0, 0, 0, 0, 324, 0, 0, 0, 0, 0, 0, 0, 0, 0, 325, 0, 0, 0, 326, 0, 0, 0, 327, 0, 0, 0, 328, 0,
    0, 329, 0, 0, 0, 330, 0, 0, 0, 331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 332, 0, 0, 0, 0, 0, 0, 0, 0, 333, 0,
    0, 0, 0, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 0, 0, 0, 0, 0, 0, 336, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 337, 0, 0, 338, 0, 339, 0, 340, 0, 341, 0, 0, 342, 0, 0, 0, 0, 0, 343, 0, 344, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 345, 0, 0, 0, 0, 346, 0, 0, 0, 0, 0, 0, 0, 0, 0, 347, 0, 0, 0, 0, 348, 0, 0, 0, 0, 0, 0,
    0, 0, 349, 0, 0, 0, 0, 0, 350, 0, 0, 0, 0, 0, 0, 351, 0, 0, 0, 352, 0, 0, 0, 0, 353, 0, 354, 0, 355, 356, 0, 357,
    0, 358, 0, 359, 0, 360, 0, 0, 0, 0, 361, 362, 0, 363, 0, 364, 0, 0, 0, 365, 0, 0, 0, 0, 366, 0, 0, 0, 0, 0, 367, 0,
    0, 0, 368, 0, 0, 0, 369, 370, 0, 0, 0, 0, 371, 0, 0, 0, 0, 372, 0, 0, 373, 0, 0, 374, 0, 0, 0, 0, 0, 0, 375, 0,
    0, 0, 0, 0, 376, 0, 0, 0, 377, 0, 0, 0, 0, 0, 378, 0, 0, 0, 0, 0, 0, 0, 0, 379, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 380, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 381, 0, 382, 0, 383,
    0, 384, 0, 385, 0, 386, 0, 0, 387, 0, 388, 389, 390, 0, 0, 0, 0, 0, 391, 0, 0, 392, 0, 0, 0, 0, 0, 393, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 394, 0, 0, 0, 0, 0, 0, 0, 395, 0, 396, 0, 397, 0, 0, 0, 0, 398, 0, 0, 0,
    0, 0, 0, 0, 0, 399, 0, 400, 0, 401, 0, 402, 0, 403, 0, 404, 0, 405, 0, 406, 0, 407, 0, 408, 0, 409, 0, 410, 0, 411, 412, 413,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 414, 0, 0, 0, 0, 0, 0, 0, 0, 0, 415, 0, 416, 0, 0, 0, 417, 418, 419,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 420, 0, 0, 0, 0, 421, 0, 0, 0, 422, 0, 0, 0, 423, 424, 0, 0, 0, 0, 0, 0, 425,
    0, 426, 0, 0, 427, 0, 0, 428, 429, 0, 430, 0, 431, 0, 0, 432, 0, 0, 0, 433, 0, 0, 0, 0, 0, 434, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 437, 0, 0, 0,
    0, 0, 0, 0, 0, 438, 0, 0, 439, 0, 0, 440, 0, 0, 0, 441, 0, 0, 0, 0, 0, 0, 442, 0, 0, 0, 443, 0, 0, 444, 0, 0,
    0, 0, 0, 0, 0, 445, 0, 0, 0, 0, 0, 0, 0, 0, 446, 0, 0, 0, 0, 447, 0, 0, 0, 448, 0, 0, 449, 0, 450, 0, 0, 0,
    451, 0, 0, 452, 0, 453, 0, 0, 0, 0, 0, 0, 0, 0, 454, 0, 0, 0, 0, 0, 0, 0, 0, 455, 0, 0, 0, 0, 0, 0, 456, 0,
    0, 0, 0, 0, 457, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 460, 0, 461, 0, 462, 0, 463, 0, 464, 0, 465, 0, 466, 0, 467, 0, 468, 0, 469, 0, 470, 0, 471,
    0, 472, 0, 473, 0, 474, 0, 475, 0, 476, 0, 477, 0, 478, 0, 479, 0, 480, 0, 481, 0, 0, 482, 0, 483, 0, 484, 0, 485, 0, 486, 0,
    487, 0, 488, 0, 489, 0, 490, 0, 491, 0, 492, 0, 493, 0, 494, 0, 495, 0, 496, 0, 497, 0, 498, 0, 499, 0, 500, 0, 501, 0, 502, 0,
    503, 0, 504, 0, 505, 0, 506, 0, 507, 0, 508, 0, 509, 0, 510, 0, 511, 0, 512, 0, 513, 0, 514, 0, 515, 0, 516, 0, 517, 0, 518, 0,
    519, 0, 520, 0, 521, 0, 522, 0, 523, 0, 524, 0, 525, 0, 526, 0, 527, 0, 528, 0, 529, 0, 530, 0, 531, 0, 532, 0, 533, 0, 534, 0,
    535, 0, 536, 0, 537, 0, 538, 0, 539, 0, 540, 0, 541, 0, 542, 0, 543, 0, 544, 0, 545, 0, 546, 0, 547, 0, 548, 0, 549, 0, 550, 0,
    551, 0, 552, 0, 553, 0, 554, 0, 555, 0, 556, 0, 557, 0, 558, 0, 559, 0, 560, 0, 561, 0, 562, 0, 563, 0, 564, 0, 565, 0, 566, 0,
    567, 0, 568, 0, 569, 0, 570, 0, 571, 0, 572, 0, 573, 0, 574, 0, 575, 0, 576, 0, 577, 0, 578, 0, 579, 0, 580, 0, 581, 0, 582, 0,
    583, 0, 584, 0, 585, 0, 586, 0, 587, 588, 589, 0, 590, 0, 591, 592, 593, 0, 594, 0, 595, 0, 596, 0, 597, 0, 598, 0, 599, 0, 600, 0,
    601, 0, 602, 0, 603, 0, 604, 605, 606, 0, 607, 0, 608, 0, 609, 0, 610, 0, 611, 0, 612, 0, 613, 0, 614, 0, 615, 0, 616, 0, 617, 0,
    618, 0, 619, 0, 620, 0, 621, 0, 622, 0, 623, 0, 624, 0, 625, 626, 627, 0, 628, 0, 629, 0, 630, 0, 631, 0, 632, 0, 0, 0, 633, 0,
    634, 0, 635, 0, 636, 0, 637, 0, 638, 0, 0, 0, 639, 0, 640, 641, 0, 642, 0, 643, 0, 644, 0, 0, 0, 645, 0, 646, 0, 647, 0, 648,
    0, 649, 0, 650, 0, 651, 0, 652, 0, 653, 0, 654, 0, 655, 0, 656, 0, 657, 0, 658, 0, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 664,
    0, 665, 0, 666, 0, 667, 0, 668, 0, 669, 0, 670, 0, 671, 0, 672, 0, 673, 0, 674, 0, 675, 0, 676, 0, 677, 0, 678, 0, 679, 0, 680,
    0, 681, 0, 682, 0, 683, 0, 684, 0, 685, 0, 686, 0, 687, 0, 688, 0, 689, 0, 690, 0, 691, 0, 692, 0, 693, 0, 694, 0, 695, 0, 696,
    0, 697, 0, 698, 0, 699, 0, 700, 0, 701, 0, 702, 0, 703, 0, 704, 0, 705, 0, 706, 0, 707, 0, 708, 0, 709, 0, 710, 0, 711, 0, 712,
    0, 713, 0, 714, 0, 715, 0, 716, 0, 717, 0, 718, 0, 719, 0, 720, 0, 721, 0, 722, 0, 723, 0, 724, 0, 725, 0, 726, 0, 727, 0, 728,
    0, 729, 0, 730, 731, 0, 732, 0, 733, 0, 734, 0, 0, 735, 0, 736, 0, 0, 0, 737, 0, 0, 0, 738, 0, 0, 0, 0, 0, 0, 0, 0,
    739, 740, 0, 741, 0, 742, 743, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 745, 0, 0, 0, 746, 0, 747, 0, 0, 748,
    0, 0, 0, 0, 749, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 750, 0, 751, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 753, 0, 0, 754, 0, 0, 755, 756,
    0, 0, 0, 757, 0, 0, 0, 758, 0, 759, 0, 760, 0, 0, 761, 0, 762, 0, 763, 0, 764, 0, 765, 0, 766, 767, 0, 0, 0, 0, 0, 0,
    768, 0, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 771, 0, 0, 772, 0, 0, 773, 0,
    0, 0, 0, 774, 0, 0, 775, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 776, 0, 0, 0, 0, 0, 777, 0, 0,
    0, 778, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 0, 782, 0, 0, 0, 0, 0, 0, 783, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    785, 0, 0, 786, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 787, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 788, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 789, 0, 0, 790, 791, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0,
    0, 793, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 794, 0, 0, 0, 0, 0, 0, 0, 795, 0, 0,
    0, 796, 0, 0, 0, 797, 0, 0, 0, 798, 0, 0, 0, 799, 0, 0, 0, 800, 0, 0, 0, 801, 0, 0, 0, 0, 802, 0, 0, 0, 803, 0,
    0, 804, 805, 0, 0, 806, 807, 0, 0, 808, 809, 0, 0, 810, 811, 0, 0, 812, 813, 0, 0, 814, 815, 0, 0, 816, 817, 0, 0, 818, 819, 0,
    0, 820, 0, 0, 0, 821, 0, 0, 0, 0, 822, 0, 823, 0, 824, 0, 825, 0, 826, 0, 0, 827, 0, 0, 828, 0, 829, 0, 830, 0, 831, 0,
    832, 0, 833, 0, 834, 0, 835, 0, 0, 0, 836, 0, 0, 0, 837, 0, 0, 0, 838, 0, 0, 0, 839, 0, 0, 0, 0, 840, 0, 0, 0, 0,
    841, 0, 0, 842, 0, 0, 0, 843, 0, 0, 0, 844, 0, 0, 845, 0, 0, 846, 0, 847, 0, 848, 0, 849, 0, 850, 0, 851, 0, 852, 0, 0,
    0, 0, 853, 0, 0, 0, 854, 0, 0, 0, 0, 855, 0, 0, 0, 856, 0, 0, 857, 0, 858, 859, 0, 0, 860, 0, 0, 861, 0, 0, 862, 0,
    0, 863, 0, 0, 864, 865, 0, 0, 866, 0, 0, 867, 0, 868, 0, 869, 0, 0, 870, 0, 0, 871, 0, 0, 0, 872, 873, 0, 0, 0, 0, 874,
    0, 0, 0, 875, 0, 0, 876, 0, 0, 877, 0, 0, 878, 0, 0, 879, 0, 0, 880, 0, 0, 881, 0, 0, 882, 0, 0, 883, 0, 884, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 885, 0, 886, 887, 0, 888, 889, 0, 890, 0, 0, 891, 0, 892, 0, 893, 894, 0, 0, 0,
    0, 895, 0, 0, 0, 0, 896, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 897, 0, 0, 0, 898, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 899,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 900, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 901, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 902, 0, 0, 0, 0, 0, 0, 903, 0,
    0, 0, 0, 0, 0, 0, 0, 904, 0, 0, 0, 0, 0, 905, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 906, 0, 0, 0, 0, 0, 0, 0, 0, 907, 0, 0, 0,
    0, 0, 908,
};
void recomp_unit_0194_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B0C06Cu;
        entry_id = (entry_delta < 16268u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0194[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B0C06C;
    case 2u: goto L_08B0C070;
    case 3u: goto L_08B0C0A8;
    case 4u: goto L_08B0C0C0;
    case 5u: goto L_08B0C0D0;
    case 6u: goto L_08B0C0D4;
    case 7u: goto L_08B0C0EC;
    case 8u: goto L_08B0C100;
    case 9u: goto L_08B0C118;
    case 10u: goto L_08B0C130;
    case 11u: goto L_08B0C144;
    case 12u: goto L_08B0C14C;
    case 13u: goto L_08B0C15C;
    case 14u: goto L_08B0C16C;
    case 15u: goto L_08B0C174;
    case 16u: goto L_08B0C17C;
    case 17u: goto L_08B0C190;
    case 18u: goto L_08B0C1A0;
    case 19u: goto L_08B0C1AC;
    case 20u: goto L_08B0C1BC;
    case 21u: goto L_08B0C1C8;
    case 22u: goto L_08B0C1D0;
    case 23u: goto L_08B0C1D8;
    case 24u: goto L_08B0C1E0;
    case 25u: goto L_08B0C1E8;
    case 26u: goto L_08B0C1F0;
    case 27u: goto L_08B0C1F8;
    case 28u: goto L_08B0C204;
    case 29u: goto L_08B0C214;
    case 30u: goto L_08B0C228;
    case 31u: goto L_08B0C240;
    case 32u: goto L_08B0C248;
    case 33u: goto L_08B0C24C;
    case 34u: goto L_08B0C254;
    case 35u: goto L_08B0C25C;
    case 36u: goto L_08B0C270;
    case 37u: goto L_08B0C284;
    case 38u: goto L_08B0C298;
    case 39u: goto L_08B0C2A4;
    case 40u: goto L_08B0C2A8;
    case 41u: goto L_08B0C2B0;
    case 42u: goto L_08B0C2D0;
    case 43u: goto L_08B0C2D4;
    case 44u: goto L_08B0C2FC;
    case 45u: goto L_08B0C334;
    case 46u: goto L_08B0C338;
    case 47u: goto L_08B0C344;
    case 48u: goto L_08B0C350;
    case 49u: goto L_08B0C358;
    case 50u: goto L_08B0C380;
    case 51u: goto L_08B0C394;
    case 52u: goto L_08B0C3A0;
    case 53u: goto L_08B0C3C8;
    case 54u: goto L_08B0C3D8;
    case 55u: goto L_08B0C3E8;
    case 56u: goto L_08B0C3FC;
    case 57u: goto L_08B0C400;
    case 58u: goto L_08B0C408;
    case 59u: goto L_08B0C418;
    case 60u: goto L_08B0C424;
    case 61u: goto L_08B0C42C;
    case 62u: goto L_08B0C43C;
    case 63u: goto L_08B0C448;
    case 64u: goto L_08B0C454;
    case 65u: goto L_08B0C470;
    case 66u: goto L_08B0C47C;
    case 67u: goto L_08B0C49C;
    case 68u: goto L_08B0C4BC;
    case 69u: goto L_08B0C4C4;
    case 70u: goto L_08B0C4CC;
    case 71u: goto L_08B0C4E0;
    case 72u: goto L_08B0C4F4;
    case 73u: goto L_08B0C50C;
    case 74u: goto L_08B0C56C;
    case 75u: goto L_08B0C574;
    case 76u: goto L_08B0C5A8;
    case 77u: goto L_08B0C5C4;
    case 78u: goto L_08B0C5C8;
    case 79u: goto L_08B0C5CC;
    case 80u: goto L_08B0C5D0;
    case 81u: goto L_08B0C5E4;
    case 82u: goto L_08B0C5EC;
    case 83u: goto L_08B0C5F4;
    case 84u: goto L_08B0C630;
    case 85u: goto L_08B0C644;
    case 86u: goto L_08B0C680;
    case 87u: goto L_08B0C688;
    case 88u: goto L_08B0C694;
    case 89u: goto L_08B0C69C;
    case 90u: goto L_08B0C6A4;
    case 91u: goto L_08B0C6A8;
    case 92u: goto L_08B0C6B0;
    case 93u: goto L_08B0C6BC;
    case 94u: goto L_08B0C6CC;
    case 95u: goto L_08B0C6E0;
    case 96u: goto L_08B0C6E8;
    case 97u: goto L_08B0C6F4;
    case 98u: goto L_08B0C700;
    case 99u: goto L_08B0C708;
    case 100u: goto L_08B0C710;
    case 101u: goto L_08B0C720;
    case 102u: goto L_08B0C730;
    case 103u: goto L_08B0C738;
    case 104u: goto L_08B0C740;
    case 105u: goto L_08B0C748;
    case 106u: goto L_08B0C750;
    case 107u: goto L_08B0C758;
    case 108u: goto L_08B0C760;
    case 109u: goto L_08B0C76C;
    case 110u: goto L_08B0C778;
    case 111u: goto L_08B0C780;
    case 112u: goto L_08B0C788;
    case 113u: goto L_08B0C790;
    case 114u: goto L_08B0C79C;
    case 115u: goto L_08B0C7A4;
    case 116u: goto L_08B0C7AC;
    case 117u: goto L_08B0C7B4;
    case 118u: goto L_08B0C7BC;
    case 119u: goto L_08B0C7CC;
    case 120u: goto L_08B0C7D4;
    case 121u: goto L_08B0C7E0;
    case 122u: goto L_08B0C7E8;
    case 123u: goto L_08B0C7F4;
    case 124u: goto L_08B0C7FC;
    case 125u: goto L_08B0C804;
    case 126u: goto L_08B0C80C;
    case 127u: goto L_08B0C814;
    case 128u: goto L_08B0C81C;
    case 129u: goto L_08B0C824;
    case 130u: goto L_08B0C850;
    case 131u: goto L_08B0C854;
    case 132u: goto L_08B0C858;
    case 133u: goto L_08B0C86C;
    case 134u: goto L_08B0C878;
    case 135u: goto L_08B0C890;
    case 136u: goto L_08B0C8B4;
    case 137u: goto L_08B0C8D0;
    case 138u: goto L_08B0C8E0;
    case 139u: goto L_08B0C8E4;
    case 140u: goto L_08B0C918;
    case 141u: goto L_08B0C920;
    case 142u: goto L_08B0C950;
    case 143u: goto L_08B0C988;
    case 144u: goto L_08B0C98C;
    case 145u: goto L_08B0C9A0;
    case 146u: goto L_08B0C9B8;
    case 147u: goto L_08B0C9C4;
    case 148u: goto L_08B0C9D4;
    case 149u: goto L_08B0C9E0;
    case 150u: goto L_08B0C9F0;
    case 151u: goto L_08B0CA00;
    case 152u: goto L_08B0CA0C;
    case 153u: goto L_08B0CA10;
    case 154u: goto L_08B0CA2C;
    case 155u: goto L_08B0CA34;
    case 156u: goto L_08B0CA38;
    case 157u: goto L_08B0CA40;
    case 158u: goto L_08B0CA64;
    case 159u: goto L_08B0CA6C;
    case 160u: goto L_08B0CA88;
    case 161u: goto L_08B0CA90;
    case 162u: goto L_08B0CA98;
    case 163u: goto L_08B0CAC4;
    case 164u: goto L_08B0CAE4;
    case 165u: goto L_08B0CB04;
    case 166u: goto L_08B0CB20;
    case 167u: goto L_08B0CB34;
    case 168u: goto L_08B0CB4C;
    case 169u: goto L_08B0CB54;
    case 170u: goto L_08B0CB5C;
    case 171u: goto L_08B0CB68;
    case 172u: goto L_08B0CB6C;
    case 173u: goto L_08B0CB74;
    case 174u: goto L_08B0CB78;
    case 175u: goto L_08B0CB84;
    case 176u: goto L_08B0CB90;
    case 177u: goto L_08B0CB98;
    case 178u: goto L_08B0CB9C;
    case 179u: goto L_08B0CBD8;
    case 180u: goto L_08B0CBE8;
    case 181u: goto L_08B0CC18;
    case 182u: goto L_08B0CC38;
    case 183u: goto L_08B0CC40;
    case 184u: goto L_08B0CC48;
    case 185u: goto L_08B0CFC0;
    case 186u: goto L_08B0CFCC;
    case 187u: goto L_08B0D088;
    case 188u: goto L_08B0D0A4;
    case 189u: goto L_08B0D0C8;
    case 190u: goto L_08B0D0D0;
    case 191u: goto L_08B0D0D8;
    case 192u: goto L_08B0D0E0;
    case 193u: goto L_08B0D0E8;
    case 194u: goto L_08B0D0F0;
    case 195u: goto L_08B0D0F8;
    case 196u: goto L_08B0D100;
    case 197u: goto L_08B0D108;
    case 198u: goto L_08B0D110;
    case 199u: goto L_08B0D118;
    case 200u: goto L_08B0D130;
    case 201u: goto L_08B0D138;
    case 202u: goto L_08B0D160;
    case 203u: goto L_08B0D180;
    case 204u: goto L_08B0D1A0;
    case 205u: goto L_08B0D1C0;
    case 206u: goto L_08B0D1C8;
    case 207u: goto L_08B0D1D0;
    case 208u: goto L_08B0D1D4;
    case 209u: goto L_08B0D204;
    case 210u: goto L_08B0D20C;
    case 211u: goto L_08B0D210;
    case 212u: goto L_08B0D218;
    case 213u: goto L_08B0D220;
    case 214u: goto L_08B0D228;
    case 215u: goto L_08B0D22C;
    case 216u: goto L_08B0D234;
    case 217u: goto L_08B0D238;
    case 218u: goto L_08B0D240;
    case 219u: goto L_08B0D248;
    case 220u: goto L_08B0D250;
    case 221u: goto L_08B0D25C;
    case 222u: goto L_08B0D264;
    case 223u: goto L_08B0D26C;
    case 224u: goto L_08B0D270;
    case 225u: goto L_08B0D278;
    case 226u: goto L_08B0D288;
    case 227u: goto L_08B0D290;
    case 228u: goto L_08B0D294;
    case 229u: goto L_08B0D2A0;
    case 230u: goto L_08B0D2C0;
    case 231u: goto L_08B0D2C8;
    case 232u: goto L_08B0D2D8;
    case 233u: goto L_08B0D2F4;
    case 234u: goto L_08B0D2FC;
    case 235u: goto L_08B0D304;
    case 236u: goto L_08B0D30C;
    case 237u: goto L_08B0D314;
    case 238u: goto L_08B0D31C;
    case 239u: goto L_08B0D324;
    case 240u: goto L_08B0D32C;
    case 241u: goto L_08B0D334;
    case 242u: goto L_08B0D33C;
    case 243u: goto L_08B0D358;
    case 244u: goto L_08B0D37C;
    case 245u: goto L_08B0D3A0;
    case 246u: goto L_08B0D3C4;
    case 247u: goto L_08B0D3E8;
    case 248u: goto L_08B0D40C;
    case 249u: goto L_08B0D430;
    case 250u: goto L_08B0D45C;
    case 251u: goto L_08B0D464;
    case 252u: goto L_08B0D46C;
    case 253u: goto L_08B0D474;
    case 254u: goto L_08B0D47C;
    case 255u: goto L_08B0D484;
    case 256u: goto L_08B0D48C;
    case 257u: goto L_08B0D494;
    case 258u: goto L_08B0D49C;
    case 259u: goto L_08B0D4A4;
    case 260u: goto L_08B0D4AC;
    case 261u: goto L_08B0D4B4;
    case 262u: goto L_08B0D4BC;
    case 263u: goto L_08B0D4C4;
    case 264u: goto L_08B0D4CC;
    case 265u: goto L_08B0D4D0;
    case 266u: goto L_08B0D4D8;
    case 267u: goto L_08B0D4E0;
    case 268u: goto L_08B0D4E8;
    case 269u: goto L_08B0D4F0;
    case 270u: goto L_08B0D4F4;
    case 271u: goto L_08B0D4F8;
    case 272u: goto L_08B0D4FC;
    case 273u: goto L_08B0D500;
    case 274u: goto L_08B0D508;
    case 275u: goto L_08B0D510;
    case 276u: goto L_08B0D518;
    case 277u: goto L_08B0D520;
    case 278u: goto L_08B0D528;
    case 279u: goto L_08B0D530;
    case 280u: goto L_08B0D538;
    case 281u: goto L_08B0D540;
    case 282u: goto L_08B0D548;
    case 283u: goto L_08B0D550;
    case 284u: goto L_08B0D558;
    case 285u: goto L_08B0D55C;
    case 286u: goto L_08B0D564;
    case 287u: goto L_08B0D56C;
    case 288u: goto L_08B0D574;
    case 289u: goto L_08B0D57C;
    case 290u: goto L_08B0D584;
    case 291u: goto L_08B0D58C;
    case 292u: goto L_08B0D594;
    case 293u: goto L_08B0D5A4;
    case 294u: goto L_08B0D5C0;
    case 295u: goto L_08B0D5D0;
    case 296u: goto L_08B0D5DC;
    case 297u: goto L_08B0D5EC;
    case 298u: goto L_08B0D608;
    case 299u: goto L_08B0D618;
    case 300u: goto L_08B0D62C;
    case 301u: goto L_08B0D63C;
    case 302u: goto L_08B0D658;
    case 303u: goto L_08B0D668;
    case 304u: goto L_08B0D678;
    case 305u: goto L_08B0D688;
    case 306u: goto L_08B0D6A4;
    case 307u: goto L_08B0D6B4;
    case 308u: goto L_08B0D6C4;
    case 309u: goto L_08B0D6F8;
    case 310u: goto L_08B0D704;
    case 311u: goto L_08B0D70C;
    case 312u: goto L_08B0D714;
    case 313u: goto L_08B0D71C;
    case 314u: goto L_08B0D724;
    case 315u: goto L_08B0D728;
    case 316u: goto L_08B0D730;
    case 317u: goto L_08B0D738;
    case 318u: goto L_08B0D740;
    case 319u: goto L_08B0D748;
    case 320u: goto L_08B0D74C;
    case 321u: goto L_08B0D754;
    case 322u: goto L_08B0D75C;
    case 323u: goto L_08B0D778;
    case 324u: goto L_08B0D78C;
    case 325u: goto L_08B0D7B4;
    case 326u: goto L_08B0D7C4;
    case 327u: goto L_08B0D7D4;
    case 328u: goto L_08B0D7E4;
    case 329u: goto L_08B0D7F0;
    case 330u: goto L_08B0D800;
    case 331u: goto L_08B0D810;
    case 332u: goto L_08B0D8C0;
    case 333u: goto L_08B0D8E4;
    case 334u: goto L_08B0D904;
    case 335u: goto L_08B0D928;
    case 336u: goto L_08B0D948;
    case 337u: goto L_08B0D988;
    case 338u: goto L_08B0D994;
    case 339u: goto L_08B0D99C;
    case 340u: goto L_08B0D9A4;
    case 341u: goto L_08B0D9AC;
    case 342u: goto L_08B0D9B8;
    case 343u: goto L_08B0D9D0;
    case 344u: goto L_08B0D9D8;
    case 345u: goto L_08B0DA00;
    case 346u: goto L_08B0DA14;
    case 347u: goto L_08B0DA3C;
    case 348u: goto L_08B0DA50;
    case 349u: goto L_08B0DA74;
    case 350u: goto L_08B0DA8C;
    case 351u: goto L_08B0DAA8;
    case 352u: goto L_08B0DAB8;
    case 353u: goto L_08B0DACC;
    case 354u: goto L_08B0DAD4;
    case 355u: goto L_08B0DADC;
    case 356u: goto L_08B0DAE0;
    case 357u: goto L_08B0DAE8;
    case 358u: goto L_08B0DAF0;
    case 359u: goto L_08B0DAF8;
    case 360u: goto L_08B0DB00;
    case 361u: goto L_08B0DB14;
    case 362u: goto L_08B0DB18;
    case 363u: goto L_08B0DB20;
    case 364u: goto L_08B0DB28;
    case 365u: goto L_08B0DB38;
    case 366u: goto L_08B0DB4C;
    case 367u: goto L_08B0DB64;
    case 368u: goto L_08B0DB74;
    case 369u: goto L_08B0DB84;
    case 370u: goto L_08B0DB88;
    case 371u: goto L_08B0DB9C;
    case 372u: goto L_08B0DBB0;
    case 373u: goto L_08B0DBBC;
    case 374u: goto L_08B0DBC8;
    case 375u: goto L_08B0DBE4;
    case 376u: goto L_08B0DBFC;
    case 377u: goto L_08B0DC0C;
    case 378u: goto L_08B0DC24;
    case 379u: goto L_08B0DC48;
    case 380u: goto L_08B0DC78;
    case 381u: goto L_08B0DD58;
    case 382u: goto L_08B0DD60;
    case 383u: goto L_08B0DD68;
    case 384u: goto L_08B0DD70;
    case 385u: goto L_08B0DD78;
    case 386u: goto L_08B0DD80;
    case 387u: goto L_08B0DD8C;
    case 388u: goto L_08B0DD94;
    case 389u: goto L_08B0DD98;
    case 390u: goto L_08B0DD9C;
    case 391u: goto L_08B0DDB4;
    case 392u: goto L_08B0DDC0;
    case 393u: goto L_08B0DDD8;
    case 394u: goto L_08B0DE18;
    case 395u: goto L_08B0DE38;
    case 396u: goto L_08B0DE40;
    case 397u: goto L_08B0DE48;
    case 398u: goto L_08B0DE5C;
    case 399u: goto L_08B0DE80;
    case 400u: goto L_08B0DE88;
    case 401u: goto L_08B0DE90;
    case 402u: goto L_08B0DE98;
    case 403u: goto L_08B0DEA0;
    case 404u: goto L_08B0DEA8;
    case 405u: goto L_08B0DEB0;
    case 406u: goto L_08B0DEB8;
    case 407u: goto L_08B0DEC0;
    case 408u: goto L_08B0DEC8;
    case 409u: goto L_08B0DED0;
    case 410u: goto L_08B0DED8;
    case 411u: goto L_08B0DEE0;
    case 412u: goto L_08B0DEE4;
    case 413u: goto L_08B0DEE8;
    case 414u: goto L_08B0DF20;
    case 415u: goto L_08B0DF48;
    case 416u: goto L_08B0DF50;
    case 417u: goto L_08B0DF60;
    case 418u: goto L_08B0DF64;
    case 419u: goto L_08B0DF68;
    case 420u: goto L_08B0DF94;
    case 421u: goto L_08B0DFA8;
    case 422u: goto L_08B0DFB8;
    case 423u: goto L_08B0DFC8;
    case 424u: goto L_08B0DFCC;
    case 425u: goto L_08B0DFE8;
    case 426u: goto L_08B0DFF0;
    case 427u: goto L_08B0DFFC;
    case 428u: goto L_08B0E008;
    case 429u: goto L_08B0E00C;
    case 430u: goto L_08B0E014;
    case 431u: goto L_08B0E01C;
    case 432u: goto L_08B0E028;
    case 433u: goto L_08B0E038;
    case 434u: goto L_08B0E050;
    case 435u: goto L_08B0E080;
    case 436u: goto L_08B0E0B0;
    case 437u: goto L_08B0E0DC;
    case 438u: goto L_08B0E100;
    case 439u: goto L_08B0E10C;
    case 440u: goto L_08B0E118;
    case 441u: goto L_08B0E128;
    case 442u: goto L_08B0E144;
    case 443u: goto L_08B0E154;
    case 444u: goto L_08B0E160;
    case 445u: goto L_08B0E180;
    case 446u: goto L_08B0E1A4;
    case 447u: goto L_08B0E1B8;
    case 448u: goto L_08B0E1C8;
    case 449u: goto L_08B0E1D4;
    case 450u: goto L_08B0E1DC;
    case 451u: goto L_08B0E1EC;
    case 452u: goto L_08B0E1F8;
    case 453u: goto L_08B0E200;
    case 454u: goto L_08B0E224;
    case 455u: goto L_08B0E248;
    case 456u: goto L_08B0E264;
    case 457u: goto L_08B0E27C;
    case 458u: goto L_08B0E294;
    case 459u: goto L_08B0E2B4;
    case 460u: goto L_08B0E310;
    case 461u: goto L_08B0E318;
    case 462u: goto L_08B0E320;
    case 463u: goto L_08B0E328;
    case 464u: goto L_08B0E330;
    case 465u: goto L_08B0E338;
    case 466u: goto L_08B0E340;
    case 467u: goto L_08B0E348;
    case 468u: goto L_08B0E350;
    case 469u: goto L_08B0E358;
    case 470u: goto L_08B0E360;
    case 471u: goto L_08B0E368;
    case 472u: goto L_08B0E370;
    case 473u: goto L_08B0E378;
    case 474u: goto L_08B0E380;
    case 475u: goto L_08B0E388;
    case 476u: goto L_08B0E390;
    case 477u: goto L_08B0E398;
    case 478u: goto L_08B0E3A0;
    case 479u: goto L_08B0E3A8;
    case 480u: goto L_08B0E3B0;
    case 481u: goto L_08B0E3B8;
    case 482u: goto L_08B0E3C4;
    case 483u: goto L_08B0E3CC;
    case 484u: goto L_08B0E3D4;
    case 485u: goto L_08B0E3DC;
    case 486u: goto L_08B0E3E4;
    case 487u: goto L_08B0E3EC;
    case 488u: goto L_08B0E3F4;
    case 489u: goto L_08B0E3FC;
    case 490u: goto L_08B0E404;
    case 491u: goto L_08B0E40C;
    case 492u: goto L_08B0E414;
    case 493u: goto L_08B0E41C;
    case 494u: goto L_08B0E424;
    case 495u: goto L_08B0E42C;
    case 496u: goto L_08B0E434;
    case 497u: goto L_08B0E43C;
    case 498u: goto L_08B0E444;
    case 499u: goto L_08B0E44C;
    case 500u: goto L_08B0E454;
    case 501u: goto L_08B0E45C;
    case 502u: goto L_08B0E464;
    case 503u: goto L_08B0E46C;
    case 504u: goto L_08B0E474;
    case 505u: goto L_08B0E47C;
    case 506u: goto L_08B0E484;
    case 507u: goto L_08B0E48C;
    case 508u: goto L_08B0E494;
    case 509u: goto L_08B0E49C;
    case 510u: goto L_08B0E4A4;
    case 511u: goto L_08B0E4AC;
    case 512u: goto L_08B0E4B4;
    case 513u: goto L_08B0E4BC;
    case 514u: goto L_08B0E4C4;
    case 515u: goto L_08B0E4CC;
    case 516u: goto L_08B0E4D4;
    case 517u: goto L_08B0E4DC;
    case 518u: goto L_08B0E4E4;
    case 519u: goto L_08B0E4EC;
    case 520u: goto L_08B0E4F4;
    case 521u: goto L_08B0E4FC;
    case 522u: goto L_08B0E504;
    case 523u: goto L_08B0E50C;
    case 524u: goto L_08B0E514;
    case 525u: goto L_08B0E51C;
    case 526u: goto L_08B0E524;
    case 527u: goto L_08B0E52C;
    case 528u: goto L_08B0E534;
    case 529u: goto L_08B0E53C;
    case 530u: goto L_08B0E544;
    case 531u: goto L_08B0E54C;
    case 532u: goto L_08B0E554;
    case 533u: goto L_08B0E55C;
    case 534u: goto L_08B0E564;
    case 535u: goto L_08B0E56C;
    case 536u: goto L_08B0E574;
    case 537u: goto L_08B0E57C;
    case 538u: goto L_08B0E584;
    case 539u: goto L_08B0E58C;
    case 540u: goto L_08B0E594;
    case 541u: goto L_08B0E59C;
    case 542u: goto L_08B0E5A4;
    case 543u: goto L_08B0E5AC;
    case 544u: goto L_08B0E5B4;
    case 545u: goto L_08B0E5BC;
    case 546u: goto L_08B0E5C4;
    case 547u: goto L_08B0E5CC;
    case 548u: goto L_08B0E5D4;
    case 549u: goto L_08B0E5DC;
    case 550u: goto L_08B0E5E4;
    case 551u: goto L_08B0E5EC;
    case 552u: goto L_08B0E5F4;
    case 553u: goto L_08B0E5FC;
    case 554u: goto L_08B0E604;
    case 555u: goto L_08B0E60C;
    case 556u: goto L_08B0E614;
    case 557u: goto L_08B0E61C;
    case 558u: goto L_08B0E624;
    case 559u: goto L_08B0E62C;
    case 560u: goto L_08B0E634;
    case 561u: goto L_08B0E63C;
    case 562u: goto L_08B0E644;
    case 563u: goto L_08B0E64C;
    case 564u: goto L_08B0E654;
    case 565u: goto L_08B0E65C;
    case 566u: goto L_08B0E664;
    case 567u: goto L_08B0E66C;
    case 568u: goto L_08B0E674;
    case 569u: goto L_08B0E67C;
    case 570u: goto L_08B0E684;
    case 571u: goto L_08B0E68C;
    case 572u: goto L_08B0E694;
    case 573u: goto L_08B0E69C;
    case 574u: goto L_08B0E6A4;
    case 575u: goto L_08B0E6AC;
    case 576u: goto L_08B0E6B4;
    case 577u: goto L_08B0E6BC;
    case 578u: goto L_08B0E6C4;
    case 579u: goto L_08B0E6CC;
    case 580u: goto L_08B0E6D4;
    case 581u: goto L_08B0E6DC;
    case 582u: goto L_08B0E6E4;
    case 583u: goto L_08B0E6EC;
    case 584u: goto L_08B0E6F4;
    case 585u: goto L_08B0E6FC;
    case 586u: goto L_08B0E704;
    case 587u: goto L_08B0E70C;
    case 588u: goto L_08B0E710;
    case 589u: goto L_08B0E714;
    case 590u: goto L_08B0E71C;
    case 591u: goto L_08B0E724;
    case 592u: goto L_08B0E728;
    case 593u: goto L_08B0E72C;
    case 594u: goto L_08B0E734;
    case 595u: goto L_08B0E73C;
    case 596u: goto L_08B0E744;
    case 597u: goto L_08B0E74C;
    case 598u: goto L_08B0E754;
    case 599u: goto L_08B0E75C;
    case 600u: goto L_08B0E764;
    case 601u: goto L_08B0E76C;
    case 602u: goto L_08B0E774;
    case 603u: goto L_08B0E77C;
    case 604u: goto L_08B0E784;
    case 605u: goto L_08B0E788;
    case 606u: goto L_08B0E78C;
    case 607u: goto L_08B0E794;
    case 608u: goto L_08B0E79C;
    case 609u: goto L_08B0E7A4;
    case 610u: goto L_08B0E7AC;
    case 611u: goto L_08B0E7B4;
    case 612u: goto L_08B0E7BC;
    case 613u: goto L_08B0E7C4;
    case 614u: goto L_08B0E7CC;
    case 615u: goto L_08B0E7D4;
    case 616u: goto L_08B0E7DC;
    case 617u: goto L_08B0E7E4;
    case 618u: goto L_08B0E7EC;
    case 619u: goto L_08B0E7F4;
    case 620u: goto L_08B0E7FC;
    case 621u: goto L_08B0E804;
    case 622u: goto L_08B0E80C;
    case 623u: goto L_08B0E814;
    case 624u: goto L_08B0E81C;
    case 625u: goto L_08B0E824;
    case 626u: goto L_08B0E828;
    case 627u: goto L_08B0E82C;
    case 628u: goto L_08B0E834;
    case 629u: goto L_08B0E83C;
    case 630u: goto L_08B0E844;
    case 631u: goto L_08B0E84C;
    case 632u: goto L_08B0E854;
    case 633u: goto L_08B0E864;
    case 634u: goto L_08B0E86C;
    case 635u: goto L_08B0E874;
    case 636u: goto L_08B0E87C;
    case 637u: goto L_08B0E884;
    case 638u: goto L_08B0E88C;
    case 639u: goto L_08B0E89C;
    case 640u: goto L_08B0E8A4;
    case 641u: goto L_08B0E8A8;
    case 642u: goto L_08B0E8B0;
    case 643u: goto L_08B0E8B8;
    case 644u: goto L_08B0E8C0;
    case 645u: goto L_08B0E8D0;
    case 646u: goto L_08B0E8D8;
    case 647u: goto L_08B0E8E0;
    case 648u: goto L_08B0E8E8;
    case 649u: goto L_08B0E8F0;
    case 650u: goto L_08B0E8F8;
    case 651u: goto L_08B0E900;
    case 652u: goto L_08B0E908;
    case 653u: goto L_08B0E910;
    case 654u: goto L_08B0E918;
    case 655u: goto L_08B0E920;
    case 656u: goto L_08B0E928;
    case 657u: goto L_08B0E930;
    case 658u: goto L_08B0E938;
    case 659u: goto L_08B0E940;
    case 660u: goto L_08B0E948;
    case 661u: goto L_08B0E950;
    case 662u: goto L_08B0E958;
    case 663u: goto L_08B0E960;
    case 664u: goto L_08B0E968;
    case 665u: goto L_08B0E970;
    case 666u: goto L_08B0E978;
    case 667u: goto L_08B0E980;
    case 668u: goto L_08B0E988;
    case 669u: goto L_08B0E990;
    case 670u: goto L_08B0E998;
    case 671u: goto L_08B0E9A0;
    case 672u: goto L_08B0E9A8;
    case 673u: goto L_08B0E9B0;
    case 674u: goto L_08B0E9B8;
    case 675u: goto L_08B0E9C0;
    case 676u: goto L_08B0E9C8;
    case 677u: goto L_08B0E9D0;
    case 678u: goto L_08B0E9D8;
    case 679u: goto L_08B0E9E0;
    case 680u: goto L_08B0E9E8;
    case 681u: goto L_08B0E9F0;
    case 682u: goto L_08B0E9F8;
    case 683u: goto L_08B0EA00;
    case 684u: goto L_08B0EA08;
    case 685u: goto L_08B0EA10;
    case 686u: goto L_08B0EA18;
    case 687u: goto L_08B0EA20;
    case 688u: goto L_08B0EA28;
    case 689u: goto L_08B0EA30;
    case 690u: goto L_08B0EA38;
    case 691u: goto L_08B0EA40;
    case 692u: goto L_08B0EA48;
    case 693u: goto L_08B0EA50;
    case 694u: goto L_08B0EA58;
    case 695u: goto L_08B0EA60;
    case 696u: goto L_08B0EA68;
    case 697u: goto L_08B0EA70;
    case 698u: goto L_08B0EA78;
    case 699u: goto L_08B0EA80;
    case 700u: goto L_08B0EA88;
    case 701u: goto L_08B0EA90;
    case 702u: goto L_08B0EA98;
    case 703u: goto L_08B0EAA0;
    case 704u: goto L_08B0EAA8;
    case 705u: goto L_08B0EAB0;
    case 706u: goto L_08B0EAB8;
    case 707u: goto L_08B0EAC0;
    case 708u: goto L_08B0EAC8;
    case 709u: goto L_08B0EAD0;
    case 710u: goto L_08B0EAD8;
    case 711u: goto L_08B0EAE0;
    case 712u: goto L_08B0EAE8;
    case 713u: goto L_08B0EAF0;
    case 714u: goto L_08B0EAF8;
    case 715u: goto L_08B0EB00;
    case 716u: goto L_08B0EB08;
    case 717u: goto L_08B0EB10;
    case 718u: goto L_08B0EB18;
    case 719u: goto L_08B0EB20;
    case 720u: goto L_08B0EB28;
    case 721u: goto L_08B0EB30;
    case 722u: goto L_08B0EB38;
    case 723u: goto L_08B0EB40;
    case 724u: goto L_08B0EB48;
    case 725u: goto L_08B0EB50;
    case 726u: goto L_08B0EB58;
    case 727u: goto L_08B0EB60;
    case 728u: goto L_08B0EB68;
    case 729u: goto L_08B0EB70;
    case 730u: goto L_08B0EB78;
    case 731u: goto L_08B0EB7C;
    case 732u: goto L_08B0EB84;
    case 733u: goto L_08B0EB8C;
    case 734u: goto L_08B0EB94;
    case 735u: goto L_08B0EBA0;
    case 736u: goto L_08B0EBA8;
    case 737u: goto L_08B0EBB8;
    case 738u: goto L_08B0EBC8;
    case 739u: goto L_08B0EBEC;
    case 740u: goto L_08B0EBF0;
    case 741u: goto L_08B0EBF8;
    case 742u: goto L_08B0EC00;
    case 743u: goto L_08B0EC04;
    case 744u: goto L_08B0ECA8;
    case 745u: goto L_08B0ECC4;
    case 746u: goto L_08B0ECD4;
    case 747u: goto L_08B0ECDC;
    case 748u: goto L_08B0ECE8;
    case 749u: goto L_08B0ECFC;
    case 750u: goto L_08B0EEB8;
    case 751u: goto L_08B0EEC0;
    case 752u: goto L_08B0EFC0;
    case 753u: goto L_08B0EFCC;
    case 754u: goto L_08B0EFD8;
    case 755u: goto L_08B0EFE4;
    case 756u: goto L_08B0EFE8;
    case 757u: goto L_08B0EFF8;
    case 758u: goto L_08B0F008;
    case 759u: goto L_08B0F010;
    case 760u: goto L_08B0F018;
    case 761u: goto L_08B0F024;
    case 762u: goto L_08B0F02C;
    case 763u: goto L_08B0F034;
    case 764u: goto L_08B0F03C;
    case 765u: goto L_08B0F044;
    case 766u: goto L_08B0F04C;
    case 767u: goto L_08B0F050;
    case 768u: goto L_08B0F06C;
    case 769u: goto L_08B0F090;
    case 770u: goto L_08B0F0B4;
    case 771u: goto L_08B0F0CC;
    case 772u: goto L_08B0F0D8;
    case 773u: goto L_08B0F0E4;
    case 774u: goto L_08B0F0F8;
    case 775u: goto L_08B0F104;
    case 776u: goto L_08B0F148;
    case 777u: goto L_08B0F160;
    case 778u: goto L_08B0F170;
    case 779u: goto L_08B0F184;
    case 780u: goto L_08B0F1B4;
    case 781u: goto L_08B0F208;
    case 782u: goto L_08B0F224;
    case 783u: goto L_08B0F240;
    case 784u: goto L_08B0F244;
    case 785u: goto L_08B0F26C;
    case 786u: goto L_08B0F278;
    case 787u: goto L_08B0F2A8;
    case 788u: goto L_08B0F2F0;
    case 789u: goto L_08B0F330;
    case 790u: goto L_08B0F33C;
    case 791u: goto L_08B0F340;
    case 792u: goto L_08B0F354;
    case 793u: goto L_08B0F370;
    case 794u: goto L_08B0F3C0;
    case 795u: goto L_08B0F3E0;
    case 796u: goto L_08B0F3F0;
    case 797u: goto L_08B0F400;
    case 798u: goto L_08B0F410;
    case 799u: goto L_08B0F420;
    case 800u: goto L_08B0F430;
    case 801u: goto L_08B0F440;
    case 802u: goto L_08B0F454;
    case 803u: goto L_08B0F464;
    case 804u: goto L_08B0F470;
    case 805u: goto L_08B0F474;
    case 806u: goto L_08B0F480;
    case 807u: goto L_08B0F484;
    case 808u: goto L_08B0F490;
    case 809u: goto L_08B0F494;
    case 810u: goto L_08B0F4A0;
    case 811u: goto L_08B0F4A4;
    case 812u: goto L_08B0F4B0;
    case 813u: goto L_08B0F4B4;
    case 814u: goto L_08B0F4C0;
    case 815u: goto L_08B0F4C4;
    case 816u: goto L_08B0F4D0;
    case 817u: goto L_08B0F4D4;
    case 818u: goto L_08B0F4E0;
    case 819u: goto L_08B0F4E4;
    case 820u: goto L_08B0F4F0;
    case 821u: goto L_08B0F500;
    case 822u: goto L_08B0F514;
    case 823u: goto L_08B0F51C;
    case 824u: goto L_08B0F524;
    case 825u: goto L_08B0F52C;
    case 826u: goto L_08B0F534;
    case 827u: goto L_08B0F540;
    case 828u: goto L_08B0F54C;
    case 829u: goto L_08B0F554;
    case 830u: goto L_08B0F55C;
    case 831u: goto L_08B0F564;
    case 832u: goto L_08B0F56C;
    case 833u: goto L_08B0F574;
    case 834u: goto L_08B0F57C;
    case 835u: goto L_08B0F584;
    case 836u: goto L_08B0F594;
    case 837u: goto L_08B0F5A4;
    case 838u: goto L_08B0F5B4;
    case 839u: goto L_08B0F5C4;
    case 840u: goto L_08B0F5D8;
    case 841u: goto L_08B0F5EC;
    case 842u: goto L_08B0F5F8;
    case 843u: goto L_08B0F608;
    case 844u: goto L_08B0F618;
    case 845u: goto L_08B0F624;
    case 846u: goto L_08B0F630;
    case 847u: goto L_08B0F638;
    case 848u: goto L_08B0F640;
    case 849u: goto L_08B0F648;
    case 850u: goto L_08B0F650;
    case 851u: goto L_08B0F658;
    case 852u: goto L_08B0F660;
    case 853u: goto L_08B0F674;
    case 854u: goto L_08B0F684;
    case 855u: goto L_08B0F698;
    case 856u: goto L_08B0F6A8;
    case 857u: goto L_08B0F6B4;
    case 858u: goto L_08B0F6BC;
    case 859u: goto L_08B0F6C0;
    case 860u: goto L_08B0F6CC;
    case 861u: goto L_08B0F6D8;
    case 862u: goto L_08B0F6E4;
    case 863u: goto L_08B0F6F0;
    case 864u: goto L_08B0F6FC;
    case 865u: goto L_08B0F700;
    case 866u: goto L_08B0F70C;
    case 867u: goto L_08B0F718;
    case 868u: goto L_08B0F720;
    case 869u: goto L_08B0F728;
    case 870u: goto L_08B0F734;
    case 871u: goto L_08B0F740;
    case 872u: goto L_08B0F750;
    case 873u: goto L_08B0F754;
    case 874u: goto L_08B0F768;
    case 875u: goto L_08B0F778;
    case 876u: goto L_08B0F784;
    case 877u: goto L_08B0F790;
    case 878u: goto L_08B0F79C;
    case 879u: goto L_08B0F7A8;
    case 880u: goto L_08B0F7B4;
    case 881u: goto L_08B0F7C0;
    case 882u: goto L_08B0F7CC;
    case 883u: goto L_08B0F7D8;
    case 884u: goto L_08B0F7E0;
    case 885u: goto L_08B0F81C;
    case 886u: goto L_08B0F824;
    case 887u: goto L_08B0F828;
    case 888u: goto L_08B0F830;
    case 889u: goto L_08B0F834;
    case 890u: goto L_08B0F83C;
    case 891u: goto L_08B0F848;
    case 892u: goto L_08B0F850;
    case 893u: goto L_08B0F858;
    case 894u: goto L_08B0F85C;
    case 895u: goto L_08B0F870;
    case 896u: goto L_08B0F884;
    case 897u: goto L_08B0F8B8;
    case 898u: goto L_08B0F8C8;
    case 899u: goto L_08B0F968;
    case 900u: goto L_08B0F9B4;
    case 901u: goto L_08B0F9F4;
    case 902u: goto L_08B0FEC8;
    case 903u: goto L_08B0FEE4;
    case 904u: goto L_08B0FF08;
    case 905u: goto L_08B0FF20;
    case 906u: goto L_08B0FFB8;
    case 907u: goto L_08B0FFDC;
    case 908u: goto L_08B0FFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B0C06C:
    // nop
    goto L_08B0C070;
L_08B0C070:
    (void)(ctx.gpr[1] << 0u);
    ctx.gpr[1] = (ctx.gpr[26] & 21575u);
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    rt.unsupported(0x08B0C094u, 0x08B0BE60u, "control flow in delay slot"); return;
L_08B0C0A8:
    rt.unsupported(0x08B0C0A8u, 0x69466F49u, "unknown not lowered yet"); return;
L_08B0C0C0:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0C0C4u, 0x63657845u, "vfpu0 not lowered yet"); return;
L_08B0C0D0:
    // nop
    goto L_08B0C0D4;
L_08B0C0D4:
    rt.unsupported(0x08B0C0D4u, 0x75646F4Du, "unknown not lowered yet"); return;
L_08B0C0EC:
    rt.unsupported(0x08B0C0ECu, 0x69647453u, "unknown not lowered yet"); return;
L_08B0C100:
    rt.unsupported(0x08B0C100u, 0x4D737953u, "unknown not lowered yet"); return;
L_08B0C118:
    ctx.execute_vfpu_vscl_ct<84u, 104u, 114u, 1u>();
    rt.unsupported(0x08B0C11Cu, 0x614D6461u, "vfpu0 not lowered yet"); return;
L_08B0C130:
    ctx.execute_vfpu_vcmp_ct<116u, 105u, 1u, 5u>();
    rt.unsupported(0x08B0C134u, 0x726F4673u, "unknown not lowered yet"); return;
L_08B0C144:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    ctx.execute_vfpu_vscl_ct<117u, 115u, 112u, 1u>();
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 496u, 0x08B24F14u>(ctx, &aot_mem); return;
    }
    goto L_08B0C14C;
L_08B0C14C:
    ctx.execute_vfpu_compare3(110u, 100u, 70u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 85u, 115u, 1u>();
    rt.unsupported(0x08B0C154u, 0x00000072u, "special? not lowered yet"); return;
L_08B0C15C:
    rt.unsupported(0x08B0C15Cu, 0x41656373u, "unknown not lowered yet"); return;
L_08B0C16C:
    if (ctx.gpr[27] == ctx.gpr[5]) {
    ctx.execute_vfpu_compare3(97u, 115u, 67u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 502u, 0x08B24F3Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0C174;
L_08B0C174:
    rt.unsupported(0x08B0C174u, 0x00006572u, "special? not lowered yet"); return;
L_08B0C17C:
    rt.unsupported(0x08B0C17Cu, 0x41656373u, "unknown not lowered yet"); return;
L_08B0C190:
    rt.unsupported(0x08B0C190u, 0x47656373u, "cop1? not lowered yet"); return;
L_08B0C1A0:
    rt.unsupported(0x08B0C1A0u, 0x43656373u, "unknown not lowered yet"); return;
L_08B0C1AC:
    rt.unsupported(0x08B0C1ACu, 0x44656373u, "cop1? not lowered yet"); return;
L_08B0C1BC:
    rt.unsupported(0x08B0C1BCu, 0x4D656373u, "unknown not lowered yet"); return;
L_08B0C1C8:
    if (ctx.gpr[11] != ctx.gpr[5]) {
    rt.unsupported(0x08B0C1CCu, 0x7355646Du, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 514u, 0x08B24F98u>(ctx, &aot_mem); return;
    }
    goto L_08B0C1D0;
L_08B0C1D0:
    ctx.gpr[14] = (0u | 0u);
    // nop
    goto L_08B0C1D8;
L_08B0C1D8:
    if (ctx.gpr[11] != ctx.gpr[5]) {
    rt.unsupported(0x08B0C1DCu, 0x696C6974u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 516u, 0x08B24FA8u>(ctx, &aot_mem); return;
    }
    goto L_08B0C1E0;
L_08B0C1E0:
    rt.unsupported(0x08B0C1E0u, 0x00007974u, "special? not lowered yet"); return;
L_08B0C1E8:
    if (ctx.gpr[3] == ctx.gpr[5]) {
    rt.unsupported(0x08B0C1ECu, 0x7265776Fu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 518u, 0x08B24FB8u>(ctx, &aot_mem); return;
    }
    goto L_08B0C1F0;
L_08B0C1F0:
    // nop
    // nop
    goto L_08B0C1F8;
L_08B0C1F8:
    rt.unsupported(0x08B0C1F8u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0C204:
    rt.unsupported(0x08B0C204u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0C214:
    rt.unsupported(0x08B0C214u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0C228:
    rt.unsupported(0x08B0C228u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0C240:
    if (ctx.gpr[19] == ctx.gpr[5]) {
    rt.unsupported(0x08B0C244u, 0x00006374u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 529u, 0x08B25010u>(ctx, &aot_mem); return;
    }
    goto L_08B0C248;
L_08B0C248:
    // nop
    goto L_08B0C24C;
L_08B0C24C:
    if (ctx.gpr[27] != ctx.gpr[5]) {
    rt.unsupported(0x08B0C250u, 0x446E616Cu, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 531u, 0x08B2501Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0C254;
L_08B0C254:
    rt.unsupported(0x08B0C254u, 0x00007672u, "special? not lowered yet"); return;
L_08B0C25C:
    ctx.execute_vfpu_vscl_ct<73u, 110u, 116u, 1u>();
    rt.unsupported(0x08B0C260u, 0x70757272u, "unknown not lowered yet"); return;
L_08B0C270:
    rt.unsupported(0x08B0C270u, 0xD632ACDBu, "vfpu not lowered yet"); return;
L_08B0C284:
    rt.unsupported(0x08B0C288u, 0x08AEA2D8u, "control flow in delay slot"); return;
L_08B0C298:
    ctx.set_vfpu_scalar_bits_ct<36u>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-23880)));
    rt.unsupported(0x08B0C29Cu, 0xD61E6961u, "vfpu not lowered yet"); return;
L_08B0C2A4:
    rt.unsupported(0x08B0C2A4u, 0xD7763699u, "vfpu not lowered yet"); return;
L_08B0C2A8:
    ctx.execute_vfpu_compare3(76u, 10u, 116u, 2u, 7u);
    rt.unsupported(0x08B0C2ACu, 0x9ED0AE87u, "unknown not lowered yet"); return;
L_08B0C2B0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 7687 ? 1u : 0u);
    rt.unsupported(0x08B0C2B4u, 0x7945ECDAu, "unknown not lowered yet"); return;
L_08B0C2D0:
    rt.unsupported(0x08B0C2D0u, 0xB58E61B7u, "unknown not lowered yet"); return;
L_08B0C2D4:
    rt.unsupported(0x08B0C2D4u, 0xE26F226Eu, "unknown not lowered yet"); return;
L_08B0C2FC:
    rt.unsupported(0x08B0C2FCu, 0xE1D621D7u, "unknown not lowered yet"); return;
L_08B0C334:
    ctx.gpr[15] = (ctx.gpr[13] ^ 14758u);
    goto L_08B0C338;
L_08B0C338:
    ctx.gpr[25] = (static_cast<std::int32_t>(0u) < 10409 ? 1u : 0u);
    ctx.gpr[22] = (rt.memory().aot_load_word_left(ctx.gpr[9] + static_cast<std::uint32_t>(2384), ctx.gpr[22]));
    rt.unsupported(0x08B0C344u, 0x04B7766Eu, "regimm? not lowered yet"); return;
    (void)(ctx.pc = 0x0FC28EB8u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B0C344:
    rt.unsupported(0x08B0C344u, 0x04B7766Eu, "regimm? not lowered yet"); return;
L_08B0C350:
    if (ctx.gpr[6] == ctx.gpr[4]) {
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(-19652)));
        (void)rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 818u, 0x08AFF8B0u>(ctx, &aot_mem); return;
    }
    goto L_08B0C358;
L_08B0C358:
    rt.unsupported(0x08B0C358u, 0xD4B95FFBu, "vfpu not lowered yet"); return;
L_08B0C380:
    rt.unsupported(0x08B0C380u, 0x46EBB729u, "cop1? not lowered yet"); return;
L_08B0C394:
    rt.unsupported(0x08B0C394u, 0x20628E6Fu, "unknown not lowered yet"); return;
L_08B0C3A0:
    rt.unsupported(0x08B0C3A0u, 0x21FF80E4u, "unknown not lowered yet"); return;
L_08B0C3C8:
    rt.unsupported(0x08B0C3C8u, 0xCEB870B1u, "unknown not lowered yet"); return;
L_08B0C3D8:
    rt.unsupported(0x08B0C3D8u, 0xE1CE83A7u, "unknown not lowered yet"); return;
L_08B0C3E8:
    ctx.gpr[12] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(0u + static_cast<std::uint32_t>(17631))))));
    rt.unsupported(0x08B0C3ECu, 0xD7A29F46u, "vfpu not lowered yet"); return;
L_08B0C3FC:
    rt.unsupported(0x08B0C3FCu, 0xB5F6DC87u, "unknown not lowered yet"); return;
L_08B0C400:
    ctx.gpr[31] = (0x08B0C408u);
    ctx.gpr[29] = (static_cast<std::int32_t>(ctx.gpr[4]) < -32002 ? 1u : 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0014_entry, 14u, 80u, 0x0883C5DCu>(ctx, &aot_mem) && ctx.pc == 0x08B0C408u) goto L_08B0C408;
    return;
L_08B0C408:
    rt.unsupported(0x08B0C408u, 0x4D4E10ECu, "unknown not lowered yet"); return;
L_08B0C418:
    rt.unsupported(0x08B0C418u, 0x6A2774F3u, "unknown not lowered yet"); return;
L_08B0C424:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[27]) > 0;
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(16612), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 127u, 0x08B20EDCu>(ctx, &aot_mem); return;
      }
      goto L_08B0C42C;
    }
L_08B0C42C:
    rt.memory().aot_store_word_left(ctx.gpr[26] + static_cast<std::uint32_t>(-6294), ctx.gpr[9]);
    rt.unsupported(0x08B0C430u, 0xB287BD61u, "unknown not lowered yet"); return;
L_08B0C43C:
    rt.unsupported(0x08B0C43Cu, 0x61EB33F5u, "vfpu0 not lowered yet"); return;
L_08B0C448:
    ctx.gpr[8] = (rt.memory().aot_load_word_right(ctx.gpr[23] + static_cast<std::uint32_t>(18855), ctx.gpr[8]));
    if (static_cast<std::int32_t>(ctx.gpr[9]) > 0) {
    rt.unsupported(0x08B0C450u, 0x7DB31251u, "special3? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 566u, 0x08AEE06Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0C454;
L_08B0C454:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(-22338), static_cast<std::uint8_t>(ctx.gpr[27]));
    aot_mem.aot_store16(ctx.gpr[10] + static_cast<std::uint32_t>(-24232), static_cast<std::uint16_t>(ctx.gpr[20]));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<36u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(-1896);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[1] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(8373))))));
    ctx.set_vfpu_scalar_bits_ct<92u>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-23600)));
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<86u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<78u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<7u, 1u>(vfpu_d); }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(30104), ctx.vfpu_scalar_bits_ct<111u>());
    goto L_08B0C470;
L_08B0C470:
    aot_mem.aot_store8(ctx.gpr[26] + static_cast<std::uint32_t>(-25215), static_cast<std::uint8_t>(ctx.gpr[24]));
    if (ctx.gpr[5] == ctx.gpr[1]) {
    rt.unsupported(0x08B0C478u, 0x68A46B95u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 791u, 0x08B1FC68u>(ctx, &aot_mem); return;
    }
    goto L_08B0C47C;
L_08B0C47C:
    ctx.gpr[12] = (std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[12] + static_cast<std::uint32_t>(-11393), ctx.gpr[4]);
    ctx.gpr[20] = (rt.memory().aot_load_word_right(ctx.gpr[12] + static_cast<std::uint32_t>(16521), ctx.gpr[20]));
    rt.unsupported(0x08B0C488u, 0xB7660A23u, "unknown not lowered yet"); return;
L_08B0C49C:
    ctx.set_vfpu_scalar_bits_ct<45u>(aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(20344)));
    rt.unsupported(0x08B0C4A0u, 0x42778A9Fu, "unknown not lowered yet"); return;
L_08B0C4BC:
    { const bool branch_taken = ctx.gpr[27] == ctx.gpr[12];
    rt.unsupported(0x08B0C4C0u, 0xE2D56B2Du, "unknown not lowered yet"); return;
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 25u, 0x08AF8204u>(ctx, &aot_mem); return;
      }
      goto L_08B0C4C4;
    }
L_08B0C4C4:
    rt.unsupported(0x08B0C4C8u, 0x5EC81C55u, "control flow in delay slot"); return;
L_08B0C4CC:
    ctx.execute_vfpu_compare3(83u, 104u, 68u, 1u, 7u);
    rt.unsupported(0x08B0C4D0u, 0xB011922Fu, "unknown not lowered yet"); return;
L_08B0C4E0:
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(7124), ctx.vfpu_scalar_bits_ct<123u>());
    ctx.gpr[14] = (ctx.gpr[23] ^ 29281u);
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(16562), static_cast<std::uint8_t>(ctx.gpr[15]));
    ctx.pc = 0x04332CFCu; (void)rt.invoke_chained_call(ctx, &aot_mem); return;
L_08B0C4F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[15] + static_cast<std::uint32_t>(-2393)));
    ctx.gpr[12] = (ctx.gpr[30] + static_cast<std::uint32_t>(22512));
    rt.unsupported(0x08B0C4FCu, 0x71EC4271u, "unknown not lowered yet"); return;
L_08B0C50C:
    ctx.gpr[29] = (ctx.gpr[4] | 28012u);
    rt.unsupported(0x08B0C510u, 0x446D8DE6u, "cop1? not lowered yet"); return;
L_08B0C56C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[29]) > 0;
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[9] + static_cast<std::uint32_t>(18148))))));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 689u, 0x08B22E38u>(ctx, &aot_mem); return;
      }
      goto L_08B0C574;
    }
L_08B0C574:
    rt.unsupported(0x08B0C574u, 0x402FCF22u, "unknown not lowered yet"); return;
L_08B0C5A8:
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(-3833), static_cast<std::uint8_t>(ctx.gpr[17]));
    rt.unsupported(0x08B0C5ACu, 0x237DBD4Fu, "unknown not lowered yet"); return;
L_08B0C5C4:
    { const bool branch_taken = ctx.gpr[25] != ctx.gpr[13];
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(-19735), static_cast<std::uint16_t>(ctx.gpr[26]));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 96u, 0x08B18B80u>(ctx, &aot_mem); return;
      }
      goto L_08B0C5CC;
    }
L_08B0C5C8:
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(-19735), static_cast<std::uint16_t>(ctx.gpr[26]));
    goto L_08B0C5CC;
L_08B0C5CC:
    rt.unsupported(0x08B0C5CCu, 0xF78BA90Au, "vfpu not lowered yet"); return;
L_08B0C5D0:
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 99u, 2u);
      ctx.read_vfpu_vector_ct<34u, 2u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 2u;
      constexpr std::uint32_t vfpu_input_length = 2u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 21u, vfpu_side); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(12580);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<55u, 4u>(vfpu_value); }
    rt.unsupported(0x08B0C5D8u, 0xB7F46618u, "unknown not lowered yet"); return;
L_08B0C5E4:
    ctx.gpr[9] = (ctx.gpr[16] < static_cast<std::uint32_t>(4522) ? 1u : 0u);
    rt.unsupported(0x08B0C5E8u, 0xD675EBB8u, "vfpu not lowered yet"); return;
L_08B0C5EC:
    rt.unsupported(0x08B0C5ECu, 0x05572A5Fu, "regimm? not lowered yet"); return;
L_08B0C5F4:
    ctx.gpr[17] = (ctx.gpr[18] & 59990u);
    rt.unsupported(0x08B0C5F8u, 0x6A638D83u, "unknown not lowered yet"); return;
L_08B0C630:
    rt.unsupported(0x08B0C630u, 0xB293727Fu, "unknown not lowered yet"); return;
L_08B0C644:
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    // nop
    goto L_08B0C680;
L_08B0C680:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B0C684u, 0x00006576u, "special? not lowered yet"); return;
L_08B0C688:
    rt.unsupported(0x08B0C688u, 0x42736148u, "unknown not lowered yet"); return;
L_08B0C694:
    rt.unsupported(0x08B0C694u, 0x63675F5Fu, "vfpu0 not lowered yet"); return;
L_08B0C69C:
    if (ctx.gpr[27] != ctx.gpr[20]) {
    ctx.execute_vfpu_compare3(97u, 121u, 112u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 923u, 0x08B25BECu>(ctx, &aot_mem); return;
    }
    goto L_08B0C6A4;
L_08B0C6A4:
    rt.unsupported(0x08B0C6A4u, 0x00746E69u, "special? not lowered yet"); return;
L_08B0C6A8:
    if (ctx.gpr[27] != ctx.gpr[19]) {
    ctx.execute_vfpu_compare3(97u, 121u, 112u, 1u, 6u);
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 384u, 0x08B24BCCu>(ctx, &aot_mem); return;
    }
    goto L_08B0C6B0;
L_08B0C6B0:
    rt.unsupported(0x08B0C6B0u, 0x42746E69u, "unknown not lowered yet"); return;
L_08B0C6BC:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B0C6C0u, 0x61576576u, "vfpu0 not lowered yet"); return;
L_08B0C6CC:
    ctx.execute_vfpu_vscl_ct<82u, 97u, 99u, 1u>();
    ctx.execute_vfpu_compare3(65u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B0C6D4u, 0x73695677u, "unknown not lowered yet"); return;
L_08B0C6E0:
    ctx.gpr[20] = (ctx.vfpu_scalar_bits_ct<83u>());
    ctx.gpr[13] = (ctx.gpr[3] + ctx.gpr[15]);
    goto L_08B0C6E8;
L_08B0C6E8:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B0C6ECu, 0x61486576u, "vfpu0 not lowered yet"); return;
L_08B0C6F4:
    rt.unsupported(0x08B0C6F4u, 0x70796177u, "unknown not lowered yet"); return;
L_08B0C700:
    ctx.execute_vfpu_compare3(104u, 97u, 108u, 1u, 6u);
    // nop
    goto L_08B0C708;
L_08B0C708:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B0C70Cu, 0x00000072u, "special? not lowered yet"); return;
L_08B0C710:
    ctx.execute_vfpu_vminmax(103u, 101u, 116u, 1u, false);
    rt.unsupported(0x08B0C714u, 0x74617465u, "unknown not lowered yet"); return;
L_08B0C720:
    ctx.execute_vfpu_vminmax(115u, 101u, 116u, 1u, false);
    rt.unsupported(0x08B0C724u, 0x74617465u, "unknown not lowered yet"); return;
L_08B0C730:
    ctx.execute_vfpu_vhdp(103u, 101u, 116u, 1u);
    ctx.gpr[13] = (ctx.gpr[3] | ctx.gpr[22]);
    goto L_08B0C738;
L_08B0C738:
    ctx.execute_vfpu_vhdp(115u, 101u, 116u, 1u);
    ctx.gpr[13] = (ctx.gpr[3] | ctx.gpr[22]);
    goto L_08B0C740;
L_08B0C740:
    rt.unsupported(0x08B0C740u, 0x7478656Eu, "unknown not lowered yet"); return;
L_08B0C748:
    rt.unsupported(0x08B0C748u, 0x69617069u, "unknown not lowered yet"); return;
L_08B0C750:
    rt.unsupported(0x08B0C750u, 0x72696170u, "unknown not lowered yet"); return;
L_08B0C758:
    rt.unsupported(0x08B0C758u, 0x6E697270u, "vfpu3 not lowered yet"); return;
L_08B0C760:
    rt.unsupported(0x08B0C760u, 0x756E6F74u, "unknown not lowered yet"); return;
L_08B0C76C:
    rt.unsupported(0x08B0C76Cu, 0x74736F74u, "unknown not lowered yet"); return;
L_08B0C778:
    ctx.execute_vfpu_vscl_ct<116u, 121u, 112u, 1u>();
    // nop
    goto L_08B0C780;
L_08B0C780:
    ctx.execute_vfpu_vscl_ct<97u, 115u, 115u, 1u>();
    rt.unsupported(0x08B0C784u, 0x00007472u, "special? not lowered yet"); return;
L_08B0C788:
    rt.unsupported(0x08B0C788u, 0x61706E75u, "vfpu0 not lowered yet"); return;
L_08B0C790:
    ctx.execute_vfpu_vscl_ct<114u, 97u, 119u, 1u>();
    ctx.execute_vfpu_vcmp_ct<117u, 97u, 1u, 1u>();
    // nop
    goto L_08B0C79C;
L_08B0C79C:
    rt.unsupported(0x08B0C79Cu, 0x67776172u, "vfpu1 not lowered yet"); return;
L_08B0C7A4:
    rt.unsupported(0x08B0C7A4u, 0x73776172u, "unknown not lowered yet"); return;
L_08B0C7AC:
    ctx.execute_vfpu_vcmp_ct<99u, 97u, 1u, 0u>();
    (void)(static_cast<std::int32_t>(0u) > static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0C7B4;
L_08B0C7B4:
    rt.unsupported(0x08B0C7B4u, 0x61637078u, "vfpu0 not lowered yet"); return;
L_08B0C7BC:
    ctx.execute_vfpu_vcmp_ct<111u, 108u, 1u, 3u>();
    rt.unsupported(0x08B0C7C0u, 0x67746365u, "vfpu1 not lowered yet"); return;
L_08B0C7CC:
    rt.unsupported(0x08B0C7CCu, 0x6E696367u, "vfpu3 not lowered yet"); return;
L_08B0C7D4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<102u, 105u, 108u, 1u>();
    // nop
    goto L_08B0C7E0;
L_08B0C7E0:
    rt.unsupported(0x08B0C7E0u, 0x69666F64u, "unknown not lowered yet"); return;
L_08B0C7E8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0C7ECu, 0x69727473u, "unknown not lowered yet"); return;
L_08B0C7F4:
    rt.unsupported(0x08B0C7F4u, 0x75716572u, "unknown not lowered yet"); return;
L_08B0C7FC:
    rt.unsupported(0x08B0C7FCu, 0x61657263u, "vfpu0 not lowered yet"); return;
L_08B0C804:
    rt.unsupported(0x08B0C804u, 0x70617277u, "unknown not lowered yet"); return;
L_08B0C80C:
    rt.unsupported(0x08B0C80Cu, 0x75736572u, "unknown not lowered yet"); return;
L_08B0C814:
    ctx.execute_vfpu_vcmp_ct<105u, 101u, 1u, 9u>();
    (void)(0u & 0u);
    goto L_08B0C81C;
L_08B0C81C:
    rt.unsupported(0x08B0C81Cu, 0x74617473u, "unknown not lowered yet"); return;
L_08B0C824:
    rt.unsupported(0x08B0C824u, 0x736F7460u, "unknown not lowered yet"); return;
L_08B0C850:
    jump_target = 0u;
    ctx.gpr[31] = (0x08B0C858u);
    if (0u == 0u) (void)(0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B0C858u) goto L_08B0C858;
    return;
L_08B0C854:
    if (0u == 0u) (void)(0u);
    goto L_08B0C858;
L_08B0C858:
    ctx.execute_vfpu_vscl_ct<98u, 97u, 115u, 1u>();
    rt.unsupported(0x08B0C85Cu, 0x74756F20u, "unknown not lowered yet"); return;
L_08B0C86C:
    ctx.execute_vfpu_vscl_ct<95u, 95u, 109u, 1u>();
    rt.unsupported(0x08B0C870u, 0x61746174u, "vfpu0 not lowered yet"); return;
L_08B0C878:
    rt.unsupported(0x08B0C878u, 0x206C696Eu, "unknown not lowered yet"); return;
L_08B0C890:
    rt.unsupported(0x08B0C890u, 0x6E6E6163u, "vfpu3 not lowered yet"); return;
L_08B0C8B4:
    ctx.execute_vfpu_vscl_ct<108u, 101u, 118u, 1u>();
    rt.unsupported(0x08B0C8B8u, 0x756D206Cu, "unknown not lowered yet"); return;
L_08B0C8D0:
    rt.unsupported(0x08B0C8D0u, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B0C8E0:
    (void)(0u ^ 0u);
    goto L_08B0C8E4;
L_08B0C8E4:
    ctx.execute_vfpu_vhdp(110u, 111u, 32u, 1u);
    rt.unsupported(0x08B0C8E8u, 0x74636E75u, "unknown not lowered yet"); return;
L_08B0C918:
    ctx.execute_vfpu_vscl_ct<95u, 95u, 102u, 1u>();
    rt.unsupported(0x08B0C91Cu, 0x0000766Eu, "special? not lowered yet"); return;
L_08B0C920:
    rt.unsupported(0x08B0C920u, 0x74657360u, "unknown not lowered yet"); return;
L_08B0C950:
    rt.unsupported(0x08B0C950u, 0x74657360u, "unknown not lowered yet"); return;
L_08B0C988:
    ctx.gpr[14] = (0u | 0u);
    goto L_08B0C98C;
L_08B0C98C:
    ctx.execute_vfpu_vscl_ct<97u, 115u, 115u, 1u>();
    ctx.execute_vfpu_compare3(114u, 116u, 105u, 1u, 6u);
    rt.unsupported(0x08B0C994u, 0x6166206Eu, "vfpu0 not lowered yet"); return;
L_08B0C9A0:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    ctx.execute_vfpu_compare3(101u, 32u, 116u, 1u, 6u);
    rt.unsupported(0x08B0C9A8u, 0x6962206Fu, "unknown not lowered yet"); return;
L_08B0C9B8:
    ctx.execute_vfpu_compare3(95u, 95u, 116u, 1u, 6u);
    rt.unsupported(0x08B0C9BCu, 0x69727473u, "unknown not lowered yet"); return;
L_08B0C9C4:
    ctx.execute_vfpu_vscl_ct<116u, 114u, 117u, 1u>();
    // nop
    rt.unsupported(0x08B0C9CCu, 0x736C6166u, "unknown not lowered yet"); return;
L_08B0C9D4:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(14949));
    rt.unsupported(0x08B0C9DCu, 0x00000070u, "special? not lowered yet"); return;
L_08B0C9E0:
    rt.unsupported(0x08B0C9E0u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B0C9F0:
    rt.unsupported(0x08B0C9F0u, 0x72657375u, "unknown not lowered yet"); return;
L_08B0CA00:
    ctx.execute_vfpu_vscl_ct<116u, 104u, 114u, 1u>();
    rt.unsupported(0x08B0CA04u, 0x203A6461u, "unknown not lowered yet"); return;
L_08B0CA0C:
    rt.unsupported(0x08B0CA0Cu, 0x006C696Eu, "special? not lowered yet"); return;
L_08B0CA10:
    ctx.execute_vfpu_vcmp_ct<111u, 111u, 1u, 2u>();
    rt.unsupported(0x08B0CA14u, 0x206E6165u, "unknown not lowered yet"); return;
L_08B0CA2C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0CA30u, 0x48544150u, "cop2/vfpu not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 262u, 0x08B21F60u>(ctx, &aot_mem); return;
    }
    goto L_08B0CA34;
L_08B0CA34:
    // nop
    goto L_08B0CA38;
L_08B0CA38:
    ctx.gpr[31] = (ctx.gpr[17] < static_cast<std::uint32_t>(15167) ? 1u : 0u);
    ctx.gpr[14] = (static_cast<std::int32_t>(ctx.gpr[3]) > static_cast<std::int32_t>(ctx.gpr[1]) ? ctx.gpr[3] : ctx.gpr[1]);
    goto L_08B0CA40;
L_08B0CA40:
    rt.unsupported(0x08B0CA40u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B0CA64:
    rt.unsupported(0x08B0CA64u, 0x414F4C5Fu, "unknown not lowered yet"); return;
L_08B0CA6C:
    rt.unsupported(0x08B0CA6Cu, 0x4F4C5F60u, "unknown not lowered yet"); return;
L_08B0CA88:
    if (ctx.gpr[10] == ctx.gpr[5]) {
    rt.unsupported(0x08B0CA8Cu, 0x45524955u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 180u, 0x08B21408u>(ctx, &aot_mem); return;
    }
    goto L_08B0CA90;
L_08B0CA90:
    rt.unsupported(0x08B0CA90u, 0x4D414E44u, "unknown not lowered yet"); return;
L_08B0CA98:
    ctx.execute_vfpu_vcmp_ct<111u, 117u, 1u, 3u>();
    ctx.execute_vfpu_compare3(100u, 32u, 110u, 1u, 6u);
    ctx.execute_vfpu_compare3(116u, 32u, 108u, 1u, 6u);
    rt.unsupported(0x08B0CAA4u, 0x70206461u, "unknown not lowered yet"); return;
L_08B0CAC4:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_compare3(114u, 32u, 108u, 1u, 6u);
    rt.unsupported(0x08B0CACCu, 0x6E696461u, "vfpu3 not lowered yet"); return;
L_08B0CAE4:
    rt.unsupported(0x08B0CAE4u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B0CB04:
    rt.unsupported(0x08B0CB04u, 0x206F6F74u, "unknown not lowered yet"); return;
L_08B0CB20:
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    rt.unsupported(0x08B0CB24u, 0x6E697475u, "vfpu3 not lowered yet"); return;
L_08B0CB34:
    rt.unsupported(0x08B0CB34u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B0CB4C:
    rt.unsupported(0x08B0CB4Cu, 0x6E6E7572u, "vfpu3 not lowered yet"); return;
L_08B0CB54:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<100u, 1u>(vfpu_d); }
    // nop
    goto L_08B0CB5C;
L_08B0CB5C:
    rt.unsupported(0x08B0CB5Cu, 0x70737573u, "unknown not lowered yet"); return;
L_08B0CB68:
    rt.unsupported(0x08B0CB68u, 0x0000475Fu, "special? not lowered yet"); return;
L_08B0CB6C:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    rt.unsupported(0x08B0CB70u, 0x4E4F4953u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 380u, 0x08B224ECu>(ctx, &aot_mem); return;
    }
    goto L_08B0CB74;
L_08B0CB74:
    // nop
    goto L_08B0CB78;
L_08B0CB78:
    rt.unsupported(0x08B0CB78u, 0x2061754Cu, "unknown not lowered yet"); return;
L_08B0CB84:
    rt.unsupported(0x08B0CB84u, 0x7077656Eu, "unknown not lowered yet"); return;
L_08B0CB90:
    ctx.execute_vfpu_compare3(95u, 95u, 109u, 1u, 6u);
    ctx.gpr[12] = (0u & 0u);
    goto L_08B0CB98;
L_08B0CB98:
    (void)(0u < 0u ? 1u : 0u);
    goto L_08B0CB9C;
L_08B0CB9C:
    ctx.execute_vfpu_compare3(99u, 111u, 114u, 1u, 6u);
    rt.unsupported(0x08B0CBA0u, 0x6E697475u, "vfpu3 not lowered yet"); return;
L_08B0CBD8:
    rt.unsupported(0x08B0CBD8u, 0x2074756Fu, "unknown not lowered yet"); return;
L_08B0CBE8:
    rt.unsupported(0x08B0CBE8u, 0x69797254u, "unknown not lowered yet"); return;
L_08B0CC18:
    rt.unsupported(0x08B0CC18u, 0x4E726143u, "unknown not lowered yet"); return;
L_08B0CC38:
    ctx.gpr[31] = (ctx.gpr[10] & 16711u);
    rt.unsupported(0x08B0CC3Cu, 0x00000032u, "special? not lowered yet"); return;
L_08B0CC40:
    rt.unsupported(0x08B0CC44u, 0x53205349u, "control flow in delay slot"); return;
L_08B0CC48:
    // nop
    (void)(ctx.pc = 0x09513914u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B0CFC0:
    rt.unsupported(0x08B0CFC0u, 0x74726170u, "unknown not lowered yet"); return;
L_08B0CFCC:
    rt.unsupported(0x08B0CFCCu, 0x6B6F6D73u, "unknown not lowered yet"); return;
L_08B0D088:
    rt.unsupported(0x08B0D088u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B0D0A4:
    ctx.execute_vfpu_compare3(67u, 83u, 104u, 1u, 6u);
    ctx.execute_vfpu_vhdp(116u, 73u, 110u, 1u);
    ctx.execute_vfpu_vscl_ct<111u, 32u, 114u, 1u>();
    // nop
    (void)(ctx.pc = 0x09E59184u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B0D0C8:
    ctx.gpr[7] = (ctx.gpr[2] ^ 20039u);
    // nop
    goto L_08B0D0D0;
L_08B0D0D0:
    ctx.gpr[7] = (ctx.gpr[10] ^ 20039u);
    // nop
    goto L_08B0D0D8;
L_08B0D0D8:
    ctx.gpr[7] = (ctx.gpr[10] & 20039u);
    // nop
    goto L_08B0D0E0;
L_08B0D0E0:
    ctx.gpr[7] = (ctx.gpr[18] & 20039u);
    // nop
    goto L_08B0D0E8;
L_08B0D0E8:
    ctx.gpr[7] = (ctx.gpr[26] & 20039u);
    // nop
    goto L_08B0D0F0;
L_08B0D0F0:
    ctx.gpr[7] = (ctx.gpr[2] | 20039u);
    // nop
    goto L_08B0D0F8;
L_08B0D0F8:
    ctx.gpr[7] = (ctx.gpr[10] | 20039u);
    // nop
    goto L_08B0D100;
L_08B0D100:
    ctx.gpr[7] = (ctx.gpr[2] & 20039u);
    // nop
    goto L_08B0D108;
L_08B0D108:
    ctx.gpr[7] = (ctx.gpr[26] | 20039u);
    // nop
    goto L_08B0D110;
L_08B0D110:
    ctx.gpr[7] = (ctx.gpr[18] | 20039u);
    // nop
    goto L_08B0D118;
L_08B0D118:
    rt.unsupported(0x08B0D118u, 0x21212121u, "unknown not lowered yet"); return;
L_08B0D130:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0D134u, 0x00316373u, "special? not lowered yet"); return;
L_08B0D138:
    ctx.execute_vfpu_vscl_ct<71u, 97u, 109u, 1u>();
    rt.unsupported(0x08B0D13Cu, 0x73616820u, "unknown not lowered yet"); return;
L_08B0D160:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D164u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D180:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D184u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D1A0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D1A4u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D1C0:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D1C4u, 0x0053435Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 586u, 0x08B1E6DCu>(ctx, &aot_mem); return;
    }
    goto L_08B0D1C8;
L_08B0D1C8:
    if (ctx.gpr[2] != ctx.gpr[12]) {
    rt.unsupported(0x08B0D1CCu, 0x41472049u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 450u, 0x08B22700u>(ctx, &aot_mem); return;
    }
    goto L_08B0D1D0;
L_08B0D1D0:
    rt.unsupported(0x08B0D1D0u, 0x0000454Du, "special? not lowered yet"); return;
L_08B0D1D4:
    rt.unsupported(0x08B0D1D4u, 0x74746553u, "unknown not lowered yet"); return;
L_08B0D204:
    rt.unsupported(0x08B0D208u, 0x54414D48u, "control flow in delay slot"); return;
L_08B0D20C:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 1u));
    goto L_08B0D210;
L_08B0D210:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[16]);
    goto L_08B0D218;
L_08B0D218:
    rt.unsupported(0x08B0D218u, 0x49525554u, "cop2/vfpu not lowered yet"); return;
L_08B0D220:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[17]);
    goto L_08B0D228;
L_08B0D228:
    ctx.gpr[10] = (ctx.gpr[2] << (ctx.gpr[2] & 31u));
    goto L_08B0D22C;
L_08B0D22C:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[18]);
    goto L_08B0D234;
L_08B0D234:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 17u));
    goto L_08B0D238;
L_08B0D238:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[19]);
    goto L_08B0D240;
L_08B0D240:
    rt.unsupported(0x08B0D240u, 0x4B4E4154u, "cop2/vfpu not lowered yet"); return;
L_08B0D248:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[20]);
    goto L_08B0D250;
L_08B0D250:
    rt.unsupported(0x08B0D250u, 0x20544948u, "unknown not lowered yet"); return;
L_08B0D25C:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[21]);
    goto L_08B0D264;
L_08B0D264:
    if (ctx.gpr[2] != ctx.gpr[24]) {
    rt.unsupported(0x08B0D268u, 0x45532059u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 706u, 0x08B1F7B4u>(ctx, &aot_mem); return;
    }
    goto L_08B0D26C;
L_08B0D26C:
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 13u));
    goto L_08B0D270;
L_08B0D270:
    ctx.execute_vfpu_compare3(109u, 112u, 108u, 1u, 6u);
    ctx.gpr[12] = (ctx.gpr[1] + ctx.gpr[22]);
    goto L_08B0D278;
L_08B0D278:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0D27Cu, 0x00326373u, "special? not lowered yet"); return;
L_08B0D288:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    ctx.gpr[17] = (ctx.gpr[9] | 12336u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 45u, 0x08B203E0u>(ctx, &aot_mem); return;
    }
    goto L_08B0D290;
L_08B0D290:
    rt.unsupported(0x08B0D290u, 0x00000031u, "special? not lowered yet"); return;
L_08B0D294:
    rt.unsupported(0x08B0D294u, 0x4C415447u, "unknown not lowered yet"); return;
L_08B0D2A0:
    ctx.execute_vfpu_compare3(97u, 100u, 104u, 1u, 6u);
    ctx.execute_vfpu_compare3(99u, 32u, 99u, 1u, 6u);
    rt.unsupported(0x08B0D2A8u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B0D2C0:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B0D2C4u, 0x0057454Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 179u, 0x08B213F8u>(ctx, &aot_mem); return;
    }
    goto L_08B0D2C8;
L_08B0D2C8:
    rt.unsupported(0x08B0D2C8u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D2D8:
    rt.unsupported(0x08B0D2D8u, 0x6E657473u, "vfpu3 not lowered yet"); return;
L_08B0D2F4:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D2F8u, 0x00474A5Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 599u, 0x08B1E810u>(ctx, &aot_mem); return;
    }
    goto L_08B0D2FC;
L_08B0D2FC:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D300u, 0x0047485Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 600u, 0x08B1E818u>(ctx, &aot_mem); return;
    }
    goto L_08B0D304;
L_08B0D304:
    if (ctx.gpr[18] == ctx.gpr[5]) {
    ctx.gpr[9] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 571u, 0x08B1E414u>(ctx, &aot_mem); return;
    }
    goto L_08B0D30C;
L_08B0D30C:
    rt.unsupported(0x08B0D310u, 0x00494649u, "control flow in delay slot"); return;
L_08B0D314:
    if (ctx.gpr[26] != ctx.gpr[31]) {
    rt.unsupported(0x08B0D318u, 0x004E5241u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 182u, 0x08B2144Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0D31C;
L_08B0D31C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D320u, 0x0051535Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 602u, 0x08B1E838u>(ctx, &aot_mem); return;
    }
    goto L_08B0D324;
L_08B0D324:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0D328u, 0x00004F4Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 603u, 0x08B1E840u>(ctx, &aot_mem); return;
    }
    goto L_08B0D32C;
L_08B0D32C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[2]) * static_cast<std::uint64_t>(ctx.gpr[19]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 604u, 0x08B1E848u>(ctx, &aot_mem); return;
    }
    goto L_08B0D334;
L_08B0D334:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D338u, 0x004D535Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 605u, 0x08B1E850u>(ctx, &aot_mem); return;
    }
    goto L_08B0D33C;
L_08B0D33C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D340u, 0x7845202Au, "unknown not lowered yet"); return;
L_08B0D358:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D35Cu, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D37C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D380u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D3A0:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D3A4u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D3C4:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D3C8u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D3E8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D3ECu, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D40C:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0D410u, 0x6877202Au, "unknown not lowered yet"); return;
L_08B0D430:
    rt.unsupported(0x08B0D430u, 0x76726573u, "unknown not lowered yet"); return;
L_08B0D45C:
    rt.unsupported(0x08B0D45Cu, 0x4D525653u, "unknown not lowered yet"); return;
L_08B0D464:
    rt.unsupported(0x08B0D464u, 0x4E5F4F4Eu, "unknown not lowered yet"); return;
L_08B0D46C:
    if (ctx.gpr[2] != ctx.gpr[31]) {
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[2]) * static_cast<std::uint64_t>(ctx.gpr[5]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 290u, 0x08B2218Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0D474;
L_08B0D474:
    rt.unsupported(0x08B0D474u, 0x475F5347u, "cop1? not lowered yet"); return;
L_08B0D47C:
    rt.unsupported(0x08B0D47Cu, 0x445F5347u, "unsupported CFC1 control register"); return;
    ctx.gpr[12] = (0u | 0u);
    goto L_08B0D484;
L_08B0D484:
    rt.unsupported(0x08B0D484u, 0x4C5F5347u, "unknown not lowered yet"); return;
L_08B0D48C:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 21u));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 293u, 0x08B221ACu>(ctx, &aot_mem); return;
    }
    goto L_08B0D494;
L_08B0D494:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0D498u, 0x00004F4Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 615u, 0x08B1E9B0u>(ctx, &aot_mem); return;
    }
    goto L_08B0D49C;
L_08B0D49C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::uint64_t product = static_cast<std::uint64_t>(ctx.gpr[2]) * static_cast<std::uint64_t>(ctx.gpr[19]); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(product >> 32u); }
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 616u, 0x08B1E9B8u>(ctx, &aot_mem); return;
    }
    goto L_08B0D4A4;
L_08B0D4A4:
    if (ctx.gpr[10] != ctx.gpr[1]) {
    rt.unsupported(0x08B0D4A8u, 0x00004F54u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 192u, 0x08B215DCu>(ctx, &aot_mem); return;
    }
    goto L_08B0D4AC;
L_08B0D4AC:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B0D4B0u, 0x004C5954u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 295u, 0x08B221CCu>(ctx, &aot_mem); return;
    }
    goto L_08B0D4B4;
L_08B0D4B4:
    if (ctx.gpr[2] != ctx.gpr[31]) {
    rt.unsupported(0x08B0D4B8u, 0x00534D45u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 296u, 0x08B221D4u>(ctx, &aot_mem); return;
    }
    goto L_08B0D4BC;
L_08B0D4BC:
    rt.unsupported(0x08B0D4BCu, 0x465F5347u, "cop1? not lowered yet"); return;
L_08B0D4C4:
    rt.unsupported(0x08B0D4C4u, 0x4B5F5347u, "cop2/vfpu not lowered yet"); return;
L_08B0D4CC:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B0D4D0;
L_08B0D4D0:
    rt.unsupported(0x08B0D4D4u, 0x00544D4Cu, "control flow in delay slot"); return;
L_08B0D4D8:
    rt.unsupported(0x08B0D4DCu, 0x00544D4Cu, "control flow in delay slot"); return;
L_08B0D4E0:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    rt.unsupported(0x08B0D4E4u, 0x00000073u, "special? not lowered yet"); return;
L_08B0D4E8:
    rt.unsupported(0x08B0D4E8u, 0x4D5F5347u, "unknown not lowered yet"); return;
L_08B0D4F0:
    rt.unsupported(0x08B0D4F0u, 0x4D5F5347u, "unknown not lowered yet"); return;
L_08B0D4F4:
    rt.unsupported(0x08B0D4F8u, 0x505F5347u, "control flow in delay slot"); return;
L_08B0D4F8:
    if (ctx.gpr[2] == ctx.gpr[31]) {
    ctx.gpr[10] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 301u, 0x08B22218u>(ctx, &aot_mem); return;
    }
    goto L_08B0D500;
L_08B0D4FC:
    ctx.gpr[10] = (ctx.lo);
    goto L_08B0D500;
L_08B0D500:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 617u, 0x08B1EA1Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0D508;
L_08B0D508:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 618u, 0x08B1EA24u>(ctx, &aot_mem); return;
    }
    goto L_08B0D510;
L_08B0D510:
    rt.unsupported(0x08B0D510u, 0x475F504Du, "cop1? not lowered yet"); return;
L_08B0D518:
    rt.unsupported(0x08B0D518u, 0x475F504Du, "cop1? not lowered yet"); return;
L_08B0D520:
    if (ctx.gpr[18] == ctx.gpr[31]) {
    rt.unsupported(0x08B0D524u, 0x00454341u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 303u, 0x08B22240u>(ctx, &aot_mem); return;
    }
    goto L_08B0D528;
L_08B0D528:
    ctx.gpr[31] = (ctx.gpr[2] & 21076u);
    ctx.gpr[12] = (0u | 0u);
    goto L_08B0D530;
L_08B0D530:
    rt.unsupported(0x08B0D530u, 0x4C5F5347u, "unknown not lowered yet"); return;
L_08B0D538:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 5u));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 306u, 0x08B22258u>(ctx, &aot_mem); return;
    }
    goto L_08B0D540;
L_08B0D540:
    rt.unsupported(0x08B0D544u, 0x00544D4Cu, "control flow in delay slot"); return;
L_08B0D548:
    if (ctx.gpr[2] != ctx.gpr[31]) {
    rt.unsupported(0x08B0D54Cu, 0x00544754u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 308u, 0x08B22268u>(ctx, &aot_mem); return;
    }
    goto L_08B0D550;
L_08B0D550:
    if (ctx.gpr[26] == ctx.gpr[19]) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(0u) >> 17u));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 193u, 0x08B21688u>(ctx, &aot_mem); return;
    }
    goto L_08B0D558;
L_08B0D558:
    ctx.gpr[4] = (ctx.gpr[3] & ctx.gpr[4]);
    goto L_08B0D55C;
L_08B0D55C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D560u, 0x0053545Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 619u, 0x08B1EA78u>(ctx, &aot_mem); return;
    }
    goto L_08B0D564;
L_08B0D564:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D568u, 0x0000525Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 620u, 0x08B1EA80u>(ctx, &aot_mem); return;
    }
    goto L_08B0D56C;
L_08B0D56C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D570u, 0x0054535Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 621u, 0x08B1EA88u>(ctx, &aot_mem); return;
    }
    goto L_08B0D574;
L_08B0D574:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D578u, 0x004E535Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 622u, 0x08B1EA90u>(ctx, &aot_mem); return;
    }
    goto L_08B0D57C;
L_08B0D57C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D580u, 0x0047535Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 623u, 0x08B1EA98u>(ctx, &aot_mem); return;
    }
    goto L_08B0D584;
L_08B0D584:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D588u, 0x00434E5Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 624u, 0x08B1EAA0u>(ctx, &aot_mem); return;
    }
    goto L_08B0D58C;
L_08B0D58C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D590u, 0x0053575Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 625u, 0x08B1EAA8u>(ctx, &aot_mem); return;
    }
    goto L_08B0D594;
L_08B0D594:
    rt.unsupported(0x08B0D594u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D5A4:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 28261 ? 1u : 0u);
    rt.unsupported(0x08B0D5A8u, 0x69616620u, "unknown not lowered yet"); return;
L_08B0D5C0:
    rt.unsupported(0x08B0D5C0u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D5D0:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(28261));
    rt.unsupported(0x08B0D5D4u, 0x6B6F2073u, "unknown not lowered yet"); return;
L_08B0D5DC:
    rt.unsupported(0x08B0D5DCu, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D5EC:
    rt.unsupported(0x08B0D5ECu, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B0D608:
    rt.unsupported(0x08B0D608u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D618:
    rt.unsupported(0x08B0D618u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B0D62C:
    rt.unsupported(0x08B0D62Cu, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D63C:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[9]) < 25710 ? 1u : 0u);
    rt.unsupported(0x08B0D640u, 0x69616620u, "unknown not lowered yet"); return;
L_08B0D658:
    rt.unsupported(0x08B0D658u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D668:
    rt.unsupported(0x08B0D668u, 0x7320646Eu, "unknown not lowered yet"); return;
L_08B0D678:
    rt.unsupported(0x08B0D678u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D688:
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[3]) < 29557 ? 1u : 0u);
    rt.unsupported(0x08B0D68Cu, 0x61662029u, "vfpu0 not lowered yet"); return;
L_08B0D6A4:
    rt.unsupported(0x08B0D6A4u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D6B4:
    rt.unsupported(0x08B0D6B4u, 0x20687375u, "unknown not lowered yet"); return;
L_08B0D6C4:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B0D6D0u, 0x6954203Du, "unknown not lowered yet"); return;
L_08B0D6F8:
    rt.unsupported(0x08B0D6F8u, 0x4E4E4F43u, "unknown not lowered yet"); return;
L_08B0D704:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D708u, 0x004A475Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 630u, 0x08B1EC20u>(ctx, &aot_mem); return;
    }
    goto L_08B0D70C;
L_08B0D70C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D710u, 0x0000485Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 631u, 0x08B1EC28u>(ctx, &aot_mem); return;
    }
    goto L_08B0D714;
L_08B0D714:
    rt.unsupported(0x08B0D714u, 0x4C5F5347u, "unknown not lowered yet"); return;
L_08B0D71C:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D720u, 0x0000505Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 632u, 0x08B1EC38u>(ctx, &aot_mem); return;
    }
    goto L_08B0D724;
L_08B0D724:
    ctx.gpr[14] = (0u | 0u);
    goto L_08B0D728;
L_08B0D728:
    rt.unsupported(0x08B0D728u, 0x475F5347u, "cop1? not lowered yet"); return;
L_08B0D730:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 140u, 0x08B21058u>(ctx, &aot_mem); return;
    }
    goto L_08B0D738;
L_08B0D738:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 181u, 0x08B21448u>(ctx, &aot_mem); return;
    }
    goto L_08B0D740;
L_08B0D740:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 635u, 0x08B22C90u>(ctx, &aot_mem); return;
    }
    goto L_08B0D748;
L_08B0D748:
    ctx.gpr[13] = (0u | 0u);
    goto L_08B0D74C;
L_08B0D74C:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(std::countl_zero(ctx.gpr[2])));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 183u, 0x08B21488u>(ctx, &aot_mem); return;
    }
    goto L_08B0D754;
L_08B0D754:
    if (ctx.gpr[2] == ctx.gpr[13]) {
    rt.unsupported(0x08B0D758u, 0x004E485Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 634u, 0x08B1EC70u>(ctx, &aot_mem); return;
    }
    goto L_08B0D75C;
L_08B0D75C:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B0D760u, 0x706F2072u, "unknown not lowered yet"); return;
L_08B0D778:
    rt.unsupported(0x08B0D778u, 0x6E6E6F63u, "vfpu3 not lowered yet"); return;
L_08B0D78C:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B0D790u, 0x6E6F2072u, "vfpu3 not lowered yet"); return;
L_08B0D7B4:
    rt.unsupported(0x08B0D7B4u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D7C4:
    rt.unsupported(0x08B0D7C4u, 0x74706563u, "unknown not lowered yet"); return;
L_08B0D7D4:
    rt.unsupported(0x08B0D7D4u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D7E4:
    ctx.execute_vfpu_vhdp(99u, 118u, 32u, 1u);
    ctx.execute_vfpu_vscl_ct<97u, 105u, 108u, 1u>();
    ctx.gpr[1] = (0u & 0u);
    goto L_08B0D7F0;
L_08B0D7F0:
    rt.unsupported(0x08B0D7F0u, 0x4E656373u, "unknown not lowered yet"); return;
L_08B0D800:
    rt.unsupported(0x08B0D800u, 0x73207663u, "unknown not lowered yet"); return;
L_08B0D810:
    rt.unsupported(0x08B0D810u, 0x72617453u, "unknown not lowered yet"); return;
L_08B0D8C0:
    rt.unsupported(0x08B0D8C0u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B0D8E4:
    ctx.execute_vfpu_compare3(67u, 80u, 114u, 1u, 6u);
    rt.unsupported(0x08B0D8E8u, 0x7463656Au, "unknown not lowered yet"); return;
L_08B0D904:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B0D908u, 0x676E6976u, "vfpu1 not lowered yet"); return;
L_08B0D928:
    ctx.execute_vfpu_compare3(82u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B0D92Cu, 0x676E6976u, "vfpu1 not lowered yet"); return;
L_08B0D948:
    ctx.execute_vfpu_vscl_ct<85u, 110u, 100u, 1u>();
    ctx.execute_vfpu_vscl_ct<102u, 105u, 110u, 1u>();
    rt.unsupported(0x08B0D950u, 0x72702064u, "unknown not lowered yet"); return;
L_08B0D988:
    rt.unsupported(0x08B0D988u, 0x74726170u, "unknown not lowered yet"); return;
L_08B0D994:
    rt.unsupported(0x08B0D994u, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B0D99C:
    rt.unsupported(0x08B0D99Cu, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B0D9A4:
    rt.unsupported(0x08B0D9A4u, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B0D9AC:
    rt.unsupported(0x08B0D9ACu, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B0D9B8:
    rt.unsupported(0x08B0D9B8u, 0x756F6C63u, "unknown not lowered yet"); return;
L_08B0D9D0:
    ctx.execute_vfpu_vminmax(102u, 97u, 116u, 1u, false);
    rt.unsupported(0x08B0D9D4u, 0x003A3073u, "special? not lowered yet"); return;
L_08B0D9D8:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B0D9E0u, 0x433D3D3Du, "unknown not lowered yet"); return;
L_08B0DA00:
    rt.unsupported(0x08B0DA00u, 0x45534E49u, "cop1? not lowered yet"); return;
L_08B0DA14:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B0DA1Cu, 0x433D3D3Du, "unknown not lowered yet"); return;
L_08B0DA3C:
    rt.unsupported(0x08B0DA3Cu, 0x43454A45u, "unknown not lowered yet"); return;
L_08B0DA50:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B0DA58u, 0x433D3D3Du, "unknown not lowered yet"); return;
L_08B0DA74:
    rt.unsupported(0x08B0DA74u, 0x20594C42u, "unknown not lowered yet"); return;
L_08B0DA8C:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B0DA94u, 0x43533D3Du, "unknown not lowered yet"); return;
L_08B0DAA8:
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    // nop
    goto L_08B0DAB8;
L_08B0DAB8:
    ctx.gpr[16] = (ctx.gpr[17] ^ 21325u);
    ctx.gpr[16] = (ctx.gpr[26] < static_cast<std::uint32_t>(21328) ? 1u : 0u);
    rt.unsupported(0x08B0DAC0u, 0x45564153u, "cop1? not lowered yet"); return;
L_08B0DACC:
    rt.unsupported(0x08B0DACCu, 0x73257325u, "unknown not lowered yet"); return;
L_08B0DAD4:
    if (ctx.gpr[26] == ctx.gpr[5]) {
    ctx.gpr[17] = (ctx.gpr[9] | 12336u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 121u, 0x08B20C2Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0DADC;
L_08B0DADC:
    rt.unsupported(0x08B0DADCu, 0x00000031u, "special? not lowered yet"); return;
L_08B0DAE0:
    rt.unsupported(0x08B0DAE4u, 0x52544D4Fu, "control flow in delay slot"); return;
L_08B0DAE8:
    if (ctx.gpr[26] == ctx.gpr[11]) {
    // nop
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 595u, 0x08B1E7F0u>(ctx, &aot_mem); return;
    }
    goto L_08B0DAF0;
L_08B0DAF0:
    rt.unsupported(0x08B0DAF0u, 0x6174672Eu, "vfpu0 not lowered yet"); return;
L_08B0DAF8:
    rt.unsupported(0x08B0DAF8u, 0x73257325u, "unknown not lowered yet"); return;
L_08B0DB00:
    rt.unsupported(0x08B0DB00u, 0x49444441u, "cop2/vfpu not lowered yet"); return;
L_08B0DB14:
    ctx.gpr[14] = (0u | ctx.gpr[10]);
    goto L_08B0DB18;
L_08B0DB18:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0DB1Cu, 0x00005455u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 642u, 0x08B1F034u>(ctx, &aot_mem); return;
    }
    goto L_08B0DB20;
L_08B0DB20:
    if (ctx.gpr[2] == ctx.gpr[9]) {
    rt.unsupported(0x08B0DB24u, 0x20444550u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 98u, 0x08B20870u>(ctx, &aot_mem); return;
    }
    goto L_08B0DB28;
L_08B0DB28:
    rt.unsupported(0x08B0DB28u, 0x203A4F54u, "unknown not lowered yet"); return;
L_08B0DB38:
    ctx.execute_vfpu_vscl_ct<119u, 97u, 118u, 1u>();
    rt.unsupported(0x08B0DB3Cu, 0x696E6920u, "unknown not lowered yet"); return;
L_08B0DB4C:
    ctx.execute_vfpu_vscl_ct<119u, 97u, 118u, 1u>();
    rt.unsupported(0x08B0DB50u, 0x74657320u, "unknown not lowered yet"); return;
L_08B0DB64:
    rt.unsupported(0x08B0DB64u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B0DB74:
    rt.unsupported(0x08B0DB74u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B0DB84:
    // nop
    goto L_08B0DB88;
L_08B0DB88:
    rt.unsupported(0x08B0DB88u, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B0DB9C:
    rt.unsupported(0x08B0DB9Cu, 0x6E756F73u, "vfpu3 not lowered yet"); return;
L_08B0DBB0:
    ctx.execute_vfpu_compare3(99u, 115u, 116u, 1u, 6u);
    rt.unsupported(0x08B0DBB4u, 0x615F696Eu, "vfpu0 not lowered yet"); return;
L_08B0DBBC:
    rt.unsupported(0x08B0DBBCu, 0x41430A0Au, "unknown not lowered yet"); return;
L_08B0DBC8:
    rt.unsupported(0x08B0DBC8u, 0x4F4D2044u, "unknown not lowered yet"); return;
L_08B0DBE4:
    rt.unsupported(0x08B0DBE4u, 0x4E4E4143u, "unknown not lowered yet"); return;
L_08B0DBFC:
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(17741));
    rt.unsupported(0x08B0DC00u, 0x4E492073u, "unknown not lowered yet"); return;
L_08B0DC0C:
    rt.unsupported(0x08B0DC0Cu, 0x4E4F4954u, "unknown not lowered yet"); return;
L_08B0DC24:
    rt.unsupported(0x08B0DC24u, 0x4E4E4143u, "unknown not lowered yet"); return;
L_08B0DC48:
    rt.unsupported(0x08B0DC48u, 0x61430A0Au, "vfpu0 not lowered yet"); return;
L_08B0DC78:
    rt.unsupported(0x08B0DC78u, 0x72745843u, "unknown not lowered yet"); return;
L_08B0DD58:
    ctx.execute_vfpu_vscl_ct<98u, 97u, 115u, 1u>();
    // nop
    goto L_08B0DD60;
L_08B0DD60:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    (void)(0u | 0u);
    goto L_08B0DD68;
L_08B0DD68:
    rt.unsupported(0x08B0DD68u, 0x69727473u, "unknown not lowered yet"); return;
L_08B0DD70:
    rt.unsupported(0x08B0DD70u, 0x6874616Du, "unknown not lowered yet"); return;
L_08B0DD78:
    rt.unsupported(0x08B0DD78u, 0x75626564u, "unknown not lowered yet"); return;
L_08B0DD80:
    rt.unsupported(0x08B0DD80u, 0x6E697270u, "vfpu3 not lowered yet"); return;
L_08B0DD8C:
    rt.unsupported(0x08B0DD8Cu, 0x6E695F5Fu, "vfpu3 not lowered yet"); return;
L_08B0DD94:
    rt.unsupported(0x08B0DD94u, 0x0000203Au, "special? not lowered yet"); return;
L_08B0DD98:
    rt.unsupported(0x08B0DD98u, 0x00000A0Du, "special? not lowered yet"); return;
L_08B0DD9C:
    rt.unsupported(0x08B0DD9Cu, 0x72726528u, "unknown not lowered yet"); return;
L_08B0DDB4:
    ctx.gpr[1] = (ctx.gpr[27] & 29799u);
    // nop
    // nop
    goto L_08B0DDC0;
L_08B0DDC0:
    rt.unsupported(0x08B0DDC0u, 0x74696E49u, "unknown not lowered yet"); return;
L_08B0DDD8:
    ctx.execute_vfpu_compare3(67u, 67u, 108u, 1u, 6u);
    rt.unsupported(0x08B0DDDCu, 0x72206B63u, "unknown not lowered yet"); return;
L_08B0DE18:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    if (0u == 0u) (void)(0u);
    goto L_08B0DE38;
L_08B0DE38:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0DE3Cu, 0x45594F52u, "cop1? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 658u, 0x08B1F34Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0DE40;
L_08B0DE40:
    if (ctx.gpr[18] == ctx.gpr[3]) {
    rt.unsupported(0x08B0DE44u, 0x20454E41u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0196_entry, 196u, 506u, 0x08B15F54u>(ctx, &aot_mem); return;
    }
    goto L_08B0DE48;
L_08B0DE48:
    rt.unsupported(0x08B0DE48u, 0x4E47414Du, "unknown not lowered yet"); return;
L_08B0DE5C:
    ctx.gpr[12] = (0u | 0u);
    // nop
    (void)(ctx.pc = 0x09859DD0u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B0DE80:
    rt.unsupported(0x08B0DE80u, 0x45434956u, "cop1? not lowered yet"); return;
L_08B0DE88:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 195u, 0x08B217B0u>(ctx, &aot_mem); return;
    }
    goto L_08B0DE90;
L_08B0DE90:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 230u, 0x08B21BA0u>(ctx, &aot_mem); return;
    }
    goto L_08B0DE98;
L_08B0DE98:
    rt.unsupported(0x08B0DE98u, 0x43414542u, "unknown not lowered yet"); return;
L_08B0DEA0:
    rt.unsupported(0x08B0DEA0u, 0x43414542u, "unknown not lowered yet"); return;
L_08B0DEA8:
    rt.unsupported(0x08B0DEA8u, 0x43414542u, "unknown not lowered yet"); return;
L_08B0DEB0:
    rt.unsupported(0x08B0DEB0u, 0x464C4F47u, "cop1? not lowered yet"); return;
L_08B0DEB8:
    rt.unsupported(0x08B0DEBCu, 0x00000049u, "control flow in delay slot"); return;
L_08B0DEC0:
    rt.unsupported(0x08B0DEC0u, 0x4B434F44u, "cop2/vfpu not lowered yet"); return;
L_08B0DEC8:
    rt.unsupported(0x08B0DEC8u, 0x41564148u, "unknown not lowered yet"); return;
L_08B0DED0:
    rt.unsupported(0x08B0DED4u, 0x00000049u, "control flow in delay slot"); return;
L_08B0DED8:
    rt.unsupported(0x08B0DED8u, 0x4E524F50u, "unknown not lowered yet"); return;
L_08B0DEE0:
    if (ctx.gpr[26] != ctx.gpr[15]) {
    rt.unsupported(0x08B0DEE4u, 0x0000004Eu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 745u, 0x08B22FF4u>(ctx, &aot_mem); return;
    }
    goto L_08B0DEE8;
L_08B0DEE4:
    rt.unsupported(0x08B0DEE4u, 0x0000004Eu, "special? not lowered yet"); return;
L_08B0DEE8:
    rt.unsupported(0x08B0DEE8u, 0x4F505F41u, "unknown not lowered yet"); return;
L_08B0DF20:
    rt.unsupported(0x08B0DF20u, 0x61427349u, "vfpu0 not lowered yet"); return;
L_08B0DF48:
    if (ctx.gpr[18] != ctx.gpr[14]) {
    rt.unsupported(0x08B0DF4Cu, 0x44494C41u, "unsupported CFC1 control register"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 40u, 0x08B20374u>(ctx, &aot_mem); return;
    }
    goto L_08B0DF50;
L_08B0DF50:
    rt.unsupported(0x08B0DF50u, 0x4E414220u, "unknown not lowered yet"); return;
L_08B0DF60:
    ctx.gpr[12] = (0u | ctx.gpr[10]);
    goto L_08B0DF64;
L_08B0DF64:
    // nop
    goto L_08B0DF68;
L_08B0DF68:
    rt.unsupported(0x08B0DF68u, 0x6E65704Fu, "vfpu3 not lowered yet"); return;
L_08B0DF94:
    rt.unsupported(0x08B0DF94u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
L_08B0DFA8:
    rt.unsupported(0x08B0DFA8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B0DFB8:
    rt.unsupported(0x08B0DFB8u, 0x49445541u, "cop2/vfpu not lowered yet"); return;
L_08B0DFC8:
    rt.unsupported(0x08B0DFC8u, 0x00005741u, "special? not lowered yet"); return;
L_08B0DFCC:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    ctx.execute_vfpu_vscl_ct<114u, 32u, 103u, 1u>();
    rt.unsupported(0x08B0DFD4u, 0x6E697474u, "vfpu3 not lowered yet"); return;
L_08B0DFE8:
    rt.unsupported(0x08B0DFE8u, 0x73257325u, "unknown not lowered yet"); return;
L_08B0DFF0:
    rt.unsupported(0x08B0DFF0u, 0x43534944u, "unknown not lowered yet"); return;
L_08B0DFFC:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B0E000u, 0x44525355u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[1];
    ctx.gpr[10] = (0x08B0E00Cu);
    rt.unsupported(0x08B0E008u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B0E00Cu) goto L_08B0E00C;
    return;
L_08B0E008:
    rt.unsupported(0x08B0E008u, 0x6E65706Fu, "vfpu3 not lowered yet"); return;
L_08B0E00C:
    rt.unsupported(0x08B0E00Cu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B0E014:
    if (ctx.gpr[10] != ctx.gpr[1]) {
    ctx.gpr[15] = (ctx.gpr[26] < static_cast<std::uint32_t>(18756) ? 1u : 0u);
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 203u, 0x08B2ACACu>(ctx, &aot_mem); return;
    }
    goto L_08B0E01C;
L_08B0E01C:
    ctx.gpr[20] = (ctx.gpr[10] + static_cast<std::uint32_t>(17747));
    rt.unsupported(0x08B0E020u, 0x41522E73u, "unknown not lowered yet"); return;
L_08B0E028:
    ctx.execute_vfpu_vscl_ct<102u, 105u, 108u, 1u>();
    ctx.execute_vfpu_vscl_ct<110u, 97u, 109u, 1u>();
    // nop
    (void)(ctx.pc = 0x09CC9480u, rt.invoke_chained_call(ctx, &aot_mem)); return;
L_08B0E038:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<108u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0E03Cu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B0E050:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B0E054u, 0x74206465u, "unknown not lowered yet"); return;
L_08B0E080:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 6u>();
    rt.unsupported(0x08B0E084u, 0x74206465u, "unknown not lowered yet"); return;
L_08B0E0B0:
    rt.unsupported(0x08B0E0B0u, 0x6B656573u, "unknown not lowered yet"); return;
L_08B0E0DC:
    rt.unsupported(0x08B0E0DCu, 0x72646461u, "unknown not lowered yet"); return;
L_08B0E100:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    if (ctx.gpr[1] == 0u) {
    rt.unsupported(0x08B0E108u, 0x43206465u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 1091u, 0x08B2729Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E10C;
L_08B0E10C:
    ctx.execute_vfpu_vscl_ct<111u, 109u, 109u, 1u>();
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(29806));
    ctx.gpr[1] = (0u & 0u);
    goto L_08B0E118;
L_08B0E118:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0E11Cu, 0x62206465u, "vfpu0 not lowered yet"); return;
L_08B0E128:
    rt.unsupported(0x08B0E128u, 0x6E6F7257u, "vfpu3 not lowered yet"); return;
L_08B0E144:
    rt.unsupported(0x08B0E144u, 0x414F4C0Au, "unknown not lowered yet"); return;
L_08B0E154:
    rt.unsupported(0x08B0E154u, 0x4E414220u, "unknown not lowered yet"); return;
L_08B0E160:
    rt.unsupported(0x08B0E160u, 0x69725420u, "unknown not lowered yet"); return;
L_08B0E180:
    rt.unsupported(0x08B0E180u, 0x72617453u, "unknown not lowered yet"); return;
L_08B0E1A4:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<111u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<76u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0E1A8u, 0x20676E69u, "unknown not lowered yet"); return;
L_08B0E1B8:
    rt.unsupported(0x08B0E1B8u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0E1BCu, 0x20474E49u, "unknown not lowered yet"); return;
L_08B0E1C8:
    rt.unsupported(0x08B0E1C8u, 0x41494420u, "unknown not lowered yet"); return;
L_08B0E1D4:
    (void)(ctx.gpr[1] & 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B0E1DC;
L_08B0E1DC:
    rt.unsupported(0x08B0E1DCu, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0E1E0u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B0E1EC:
    rt.unsupported(0x08B0E1ECu, 0x41494420u, "unknown not lowered yet"); return;
L_08B0E1F8:
    (void)(ctx.gpr[9] & 21583u);
    if (0u == 0u) (void)(0u);
    goto L_08B0E200;
L_08B0E200:
    rt.unsupported(0x08B0E200u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0E204u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B0E224:
    rt.unsupported(0x08B0E224u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0E228u, 0x20474E49u, "unknown not lowered yet"); return;
L_08B0E248:
    rt.unsupported(0x08B0E248u, 0x44414F4Cu, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0E24Cu, 0x20474E49u, "unknown not lowered yet"); return;
L_08B0E264:
    rt.unsupported(0x08B0E264u, 0x61647055u, "vfpu0 not lowered yet"); return;
L_08B0E27C:
    rt.unsupported(0x08B0E27Cu, 0x20786673u, "unknown not lowered yet"); return;
L_08B0E294:
    ctx.execute_vfpu_compare3(101u, 114u, 114u, 1u, 6u);
    rt.unsupported(0x08B0E298u, 0x6E692072u, "vfpu3 not lowered yet"); return;
L_08B0E2B4:
    rt.unsupported(0x08B0E2B4u, 0x20776F6Eu, "unknown not lowered yet"); return;
L_08B0E310:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E314u, 0x00003145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 48u, 0x08B20420u>(ctx, &aot_mem); return;
    }
    goto L_08B0E318;
L_08B0E318:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E31Cu, 0x00003245u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 50u, 0x08B20428u>(ctx, &aot_mem); return;
    }
    goto L_08B0E320;
L_08B0E320:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E324u, 0x00003345u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 51u, 0x08B20430u>(ctx, &aot_mem); return;
    }
    goto L_08B0E328;
L_08B0E328:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E32Cu, 0x00003445u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 52u, 0x08B20438u>(ctx, &aot_mem); return;
    }
    goto L_08B0E330;
L_08B0E330:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E334u, 0x00003545u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 53u, 0x08B20440u>(ctx, &aot_mem); return;
    }
    goto L_08B0E338;
L_08B0E338:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E33Cu, 0x00003645u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 54u, 0x08B20448u>(ctx, &aot_mem); return;
    }
    goto L_08B0E340;
L_08B0E340:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E344u, 0x00003745u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 55u, 0x08B20450u>(ctx, &aot_mem); return;
    }
    goto L_08B0E348;
L_08B0E348:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E34Cu, 0x00003845u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 56u, 0x08B20458u>(ctx, &aot_mem); return;
    }
    goto L_08B0E350;
L_08B0E350:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E354u, 0x00003945u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 57u, 0x08B20460u>(ctx, &aot_mem); return;
    }
    goto L_08B0E358;
L_08B0E358:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E35Cu, 0x00303145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 58u, 0x08B20468u>(ctx, &aot_mem); return;
    }
    goto L_08B0E360;
L_08B0E360:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E364u, 0x00313145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 59u, 0x08B20470u>(ctx, &aot_mem); return;
    }
    goto L_08B0E368;
L_08B0E368:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E36Cu, 0x00323145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 60u, 0x08B20478u>(ctx, &aot_mem); return;
    }
    goto L_08B0E370;
L_08B0E370:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E374u, 0x00333145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 61u, 0x08B20480u>(ctx, &aot_mem); return;
    }
    goto L_08B0E378;
L_08B0E378:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E37Cu, 0x00343145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 62u, 0x08B20488u>(ctx, &aot_mem); return;
    }
    goto L_08B0E380;
L_08B0E380:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E384u, 0x00353145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 63u, 0x08B20490u>(ctx, &aot_mem); return;
    }
    goto L_08B0E388;
L_08B0E388:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E38Cu, 0x00363145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 64u, 0x08B20498u>(ctx, &aot_mem); return;
    }
    goto L_08B0E390;
L_08B0E390:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E394u, 0x00373145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 65u, 0x08B204A0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E398;
L_08B0E398:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E39Cu, 0x00383145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 66u, 0x08B204A8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E3A0;
L_08B0E3A0:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E3A4u, 0x00393145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 67u, 0x08B204B0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E3A8;
L_08B0E3A8:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E3ACu, 0x00303245u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 68u, 0x08B204B8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E3B0;
L_08B0E3B0:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0E3B4u, 0x00313245u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 69u, 0x08B204C0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E3B8;
L_08B0E3B8:
    { const bool signed_ok = ctx.execute_signed_add(0u, 0u, 0u);
      if (!signed_ok) { rt.arithmetic_overflow(0x08B0E3B8u, 0x00000020u); return; } }
    rt.unsupported(0x08B0E3BCu, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B0E3C4:
    rt.unsupported(0x08B0E3C4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3CC:
    rt.unsupported(0x08B0E3CCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3D4:
    rt.unsupported(0x08B0E3D4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3DC:
    rt.unsupported(0x08B0E3DCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3E4:
    rt.unsupported(0x08B0E3E4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3EC:
    rt.unsupported(0x08B0E3ECu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3F4:
    rt.unsupported(0x08B0E3F4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E3FC:
    rt.unsupported(0x08B0E3FCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E404:
    rt.unsupported(0x08B0E404u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E40C:
    rt.unsupported(0x08B0E40Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E414:
    rt.unsupported(0x08B0E414u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E41C:
    rt.unsupported(0x08B0E41Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E424:
    rt.unsupported(0x08B0E424u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E42C:
    rt.unsupported(0x08B0E42Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E434:
    rt.unsupported(0x08B0E434u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E43C:
    rt.unsupported(0x08B0E43Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E444:
    rt.unsupported(0x08B0E444u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E44C:
    rt.unsupported(0x08B0E44Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E454:
    rt.unsupported(0x08B0E454u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E45C:
    rt.unsupported(0x08B0E45Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E464:
    rt.unsupported(0x08B0E464u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E46C:
    rt.unsupported(0x08B0E46Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E474:
    rt.unsupported(0x08B0E474u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E47C:
    rt.unsupported(0x08B0E47Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E484:
    rt.unsupported(0x08B0E484u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E48C:
    rt.unsupported(0x08B0E48Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E494:
    rt.unsupported(0x08B0E494u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E49C:
    rt.unsupported(0x08B0E49Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4A4:
    rt.unsupported(0x08B0E4A4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4AC:
    rt.unsupported(0x08B0E4ACu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4B4:
    rt.unsupported(0x08B0E4B4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4BC:
    rt.unsupported(0x08B0E4BCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4C4:
    rt.unsupported(0x08B0E4C4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4CC:
    rt.unsupported(0x08B0E4CCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4D4:
    rt.unsupported(0x08B0E4D4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4DC:
    rt.unsupported(0x08B0E4DCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4E4:
    rt.unsupported(0x08B0E4E4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4EC:
    rt.unsupported(0x08B0E4ECu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4F4:
    rt.unsupported(0x08B0E4F4u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E4FC:
    rt.unsupported(0x08B0E4FCu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E504:
    rt.unsupported(0x08B0E504u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E50C:
    rt.unsupported(0x08B0E50Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E514:
    rt.unsupported(0x08B0E514u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E51C:
    rt.unsupported(0x08B0E51Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E524:
    rt.unsupported(0x08B0E524u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E52C:
    rt.unsupported(0x08B0E52Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E534:
    rt.unsupported(0x08B0E534u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E53C:
    rt.unsupported(0x08B0E53Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E544:
    rt.unsupported(0x08B0E544u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E54C:
    rt.unsupported(0x08B0E54Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E554:
    rt.unsupported(0x08B0E554u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E55C:
    rt.unsupported(0x08B0E55Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E564:
    rt.unsupported(0x08B0E564u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E56C:
    rt.unsupported(0x08B0E56Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E574:
    rt.unsupported(0x08B0E574u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E57C:
    rt.unsupported(0x08B0E57Cu, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E584:
    rt.unsupported(0x08B0E584u, 0x4E544152u, "unknown not lowered yet"); return;
L_08B0E58C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[13]) >> 29u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 759u, 0x08B1FAD0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E594;
L_08B0E594:
    if (ctx.gpr[26] == ctx.gpr[9]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 229u, 0x08B21AD0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E59C;
L_08B0E59C:
    rt.unsupported(0x08B0E5A0u, 0x00454D49u, "control flow in delay slot"); return;
L_08B0E5A4:
    rt.unsupported(0x08B0E5A4u, 0x4F5F5453u, "unknown not lowered yet"); return;
L_08B0E5AC:
    if (ctx.gpr[26] == ctx.gpr[25]) {
    ctx.gpr[10] = (ctx.hi);
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 626u, 0x08B1EAC0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E5B4;
L_08B0E5B4:
    rt.unsupported(0x08B0E5B8u, 0x00005648u, "control flow in delay slot"); return;
L_08B0E5BC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E5C0u, 0x0050525Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 760u, 0x08B1FAD8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E5C4;
L_08B0E5C4:
    rt.unsupported(0x08B0E5C8u, 0x00004349u, "control flow in delay slot"); return;
L_08B0E5CC:
    if (ctx.gpr[26] != ctx.gpr[31]) {
    rt.unsupported(0x08B0E5D0u, 0x00545341u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 764u, 0x08B1FB10u>(ctx, &aot_mem); return;
    }
    goto L_08B0E5D4;
L_08B0E5D4:
    if (ctx.gpr[26] != ctx.gpr[31]) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 765u, 0x08B1FB18u>(ctx, &aot_mem); return;
    }
    goto L_08B0E5DC;
L_08B0E5DC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0E5E0u, 0x00505845u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 627u, 0x08B1EAECu>(ctx, &aot_mem); return;
    }
    goto L_08B0E5E4;
L_08B0E5E4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0E5E8u, 0x00505845u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 316u, 0x08B222F0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E5EC;
L_08B0E5EC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (ctx.gpr[20] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 764u, 0x08B1FB10u>(ctx, &aot_mem); return;
    }
    goto L_08B0E5F4;
L_08B0E5F4:
    rt.unsupported(0x08B0E5F4u, 0x45525954u, "cop1? not lowered yet"); return;
L_08B0E5FC:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B0E600u, 0x00524154u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 986u, 0x08B2374Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E604;
L_08B0E604:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B0E608u, 0x004E4754u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 988u, 0x08B23754u>(ctx, &aot_mem); return;
    }
    goto L_08B0E60C;
L_08B0E60C:
    rt.unsupported(0x08B0E60Cu, 0x425F4D54u, "unknown not lowered yet"); return;
L_08B0E614:
    rt.unsupported(0x08B0E614u, 0x445F4D54u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0E618u, 0x00004445u, "special? not lowered yet"); return;
L_08B0E61C:
    rt.unsupported(0x08B0E61Cu, 0x485F5453u, "cop2/vfpu not lowered yet"); return;
L_08B0E624:
    rt.unsupported(0x08B0E628u, 0x0000434Cu, "control flow in delay slot"); return;
L_08B0E62C:
    rt.unsupported(0x08B0E62Cu, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E634:
    rt.unsupported(0x08B0E634u, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E63C:
    rt.unsupported(0x08B0E63Cu, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E644:
    rt.unsupported(0x08B0E644u, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E64C:
    rt.unsupported(0x08B0E64Cu, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E654:
    rt.unsupported(0x08B0E654u, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E65C:
    rt.unsupported(0x08B0E65Cu, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E664:
    rt.unsupported(0x08B0E664u, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E66C:
    rt.unsupported(0x08B0E66Cu, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E674:
    rt.unsupported(0x08B0E674u, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E67C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(std::countl_one(ctx.gpr[2])));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 266u, 0x08B21F9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E684;
L_08B0E684:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[9]) >> 9u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 772u, 0x08B1FB98u>(ctx, &aot_mem); return;
    }
    goto L_08B0E68C;
L_08B0E68C:
    rt.unsupported(0x08B0E68Cu, 0x4B4D5448u, "cop2/vfpu not lowered yet"); return;
L_08B0E694:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0E698u, 0x00505845u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 43u, 0x08B203C4u>(ctx, &aot_mem); return;
    }
    goto L_08B0E69C;
L_08B0E69C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[18] >> (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1134u, 0x08B23BA8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6A4;
L_08B0E6A4:
    rt.unsupported(0x08B0E6A8u, 0x00544948u, "control flow in delay slot"); return;
L_08B0E6AC:
    if (ctx.gpr[10] != ctx.gpr[3]) {
    ctx.gpr[8] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 661u, 0x08B1F3B4u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6B4;
L_08B0E6B4:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[21]) >> 9u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 629u, 0x08B1EBC4u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6BC;
L_08B0E6BC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E6C0u, 0x0046445Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 777u, 0x08B1FBD8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6C4;
L_08B0E6C4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E6C8u, 0x0043445Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 778u, 0x08B1FBE0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6CC;
L_08B0E6CC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    ctx.gpr[9] = (ctx.gpr[11] >> 5u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 117u, 0x08B20BE0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6D4;
L_08B0E6D4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    ctx.gpr[9] = (ctx.gpr[1] >> 29u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 118u, 0x08B20BE8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6DC;
L_08B0E6DC:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[19] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 356u, 0x08B22430u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6E4;
L_08B0E6E4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    ctx.gpr[8] = (ctx.gpr[13] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 782u, 0x08B1FC00u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6EC;
L_08B0E6EC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    ctx.gpr[8] = (ctx.gpr[13] << (ctx.gpr[2] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 783u, 0x08B1FC08u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6F4;
L_08B0E6F4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    ctx.gpr[9] = (ctx.gpr[13] >> 5u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 119u, 0x08B20C08u>(ctx, &aot_mem); return;
    }
    goto L_08B0E6FC;
L_08B0E6FC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    ctx.gpr[9] = (ctx.gpr[13] >> 29u);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 120u, 0x08B20C10u>(ctx, &aot_mem); return;
    }
    goto L_08B0E704;
L_08B0E704:
    rt.unsupported(0x08B0E704u, 0x44544F54u, "unsupported CFC1 control register"); return;
    jump_target = ctx.gpr[2];
    ctx.gpr[10] = (0x08B0E710u);
    rt.unsupported(0x08B0E70Cu, 0x4143584Du, "unknown not lowered yet"); return;
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B0E710u) goto L_08B0E710;
    return;
L_08B0E70C:
    rt.unsupported(0x08B0E70Cu, 0x4143584Du, "unknown not lowered yet"); return;
L_08B0E710:
    ctx.gpr[8] = (ctx.lo);
    goto L_08B0E714;
L_08B0E714:
    rt.unsupported(0x08B0E714u, 0x4143584Du, "unknown not lowered yet"); return;
L_08B0E71C:
    rt.unsupported(0x08B0E71Cu, 0x4C46584Du, "unknown not lowered yet"); return;
L_08B0E724:
    if (ctx.gpr[10] != ctx.gpr[10]) {
    rt.unsupported(0x08B0E728u, 0x0000504Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0200_entry, 200u, 272u, 0x08B2485Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E72C;
L_08B0E728:
    rt.unsupported(0x08B0E728u, 0x0000504Du, "special? not lowered yet"); return;
L_08B0E72C:
    if (ctx.gpr[26] == ctx.gpr[20]) {
    rt.unsupported(0x08B0E730u, 0x00005554u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 884u, 0x08B23438u>(ctx, &aot_mem); return;
    }
    goto L_08B0E734;
L_08B0E734:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E738u, 0x00004E55u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 279u, 0x08B2205Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E73C;
L_08B0E73C:
    rt.unsupported(0x08B0E73Cu, 0x4E495250u, "unknown not lowered yet"); return;
L_08B0E744:
    rt.unsupported(0x08B0E744u, 0x4E494244u, "unknown not lowered yet"); return;
L_08B0E74C:
    rt.unsupported(0x08B0E74Cu, 0x49504244u, "cop2/vfpu not lowered yet"); return;
L_08B0E754:
    rt.unsupported(0x08B0E754u, 0x4E495254u, "unknown not lowered yet"); return;
L_08B0E75C:
    if (ctx.gpr[18] == ctx.gpr[20]) {
    ctx.lo = 0u;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 768u, 0x08B230A0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E764;
L_08B0E764:
    rt.unsupported(0x08B0E764u, 0x4E495551u, "unknown not lowered yet"); return;
L_08B0E76C:
    rt.unsupported(0x08B0E76Cu, 0x49555150u, "cop2/vfpu not lowered yet"); return;
L_08B0E774:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E778u, 0x00004355u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 372u, 0x08B224B0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E77C;
L_08B0E77C:
    rt.unsupported(0x08B0E77Cu, 0x4E554F4Eu, "unknown not lowered yet"); return;
L_08B0E784:
    rt.unsupported(0x08B0E788u, 0x00454548u, "control flow in delay slot"); return;
L_08B0E788:
    rt.unsupported(0x08B0E78Cu, 0x575F5453u, "control flow in delay slot"); return;
L_08B0E78C:
    rt.unsupported(0x08B0E790u, 0x00444548u, "control flow in delay slot"); return;
L_08B0E794:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B0E798u, 0x00504F54u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1044u, 0x08B238E4u>(ctx, &aot_mem); return;
    }
    goto L_08B0E79C;
L_08B0E79C:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    rt.unsupported(0x08B0E7A0u, 0x00444F54u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1046u, 0x08B238ECu>(ctx, &aot_mem); return;
    }
    goto L_08B0E7A4;
L_08B0E7A4:
    rt.unsupported(0x08B0E7A4u, 0x465F5453u, "cop1? not lowered yet"); return;
L_08B0E7AC:
    ctx.gpr[31] = (ctx.gpr[18] & 21587u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(std::countl_one(ctx.gpr[2])));
    goto L_08B0E7B4;
L_08B0E7B4:
    ctx.gpr[31] = (ctx.gpr[18] & 21587u);
    ctx.gpr[9] = (static_cast<std::uint32_t>(std::countl_one(ctx.gpr[2])));
    goto L_08B0E7BC;
L_08B0E7BC:
    rt.unsupported(0x08B0E7BCu, 0x4C5F5453u, "unknown not lowered yet"); return;
L_08B0E7C4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E7C8u, 0x0043435Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 800u, 0x08B1FCE0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E7CC;
L_08B0E7CC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E7D0u, 0x0056485Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 801u, 0x08B1FCE8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E7D4;
L_08B0E7D4:
    rt.unsupported(0x08B0E7D4u, 0x44534150u, "unsupported CFC1 control register"); return;
    ctx.gpr[9] = (ctx.lo);
    goto L_08B0E7DC;
L_08B0E7DC:
    if (ctx.gpr[2] != ctx.gpr[14]) {
    rt.unsupported(0x08B0E7E0u, 0x00005841u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 386u, 0x08B22514u>(ctx, &aot_mem); return;
    }
    goto L_08B0E7E4;
L_08B0E7E4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E7E8u, 0x00534C5Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 803u, 0x08B1FD00u>(ctx, &aot_mem); return;
    }
    goto L_08B0E7EC;
L_08B0E7EC:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E7F0u, 0x0041485Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 804u, 0x08B1FD08u>(ctx, &aot_mem); return;
    }
    goto L_08B0E7F4;
L_08B0E7F4:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E7F8u, 0x0045465Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 805u, 0x08B1FD10u>(ctx, &aot_mem); return;
    }
    goto L_08B0E7FC;
L_08B0E7FC:
    rt.unsupported(0x08B0E7FCu, 0x45524946u, "cop1? not lowered yet"); return;
L_08B0E804:
    rt.unsupported(0x08B0E808u, 0x0000444Cu, "control flow in delay slot"); return;
L_08B0E80C:
    rt.unsupported(0x08B0E80Cu, 0x434E4F4Du, "unknown not lowered yet"); return;
L_08B0E814:
    rt.unsupported(0x08B0E814u, 0x454B4942u, "cop1? not lowered yet"); return;
L_08B0E81C:
    rt.unsupported(0x08B0E81Cu, 0x424E4F4Du, "unknown not lowered yet"); return;
L_08B0E824:
    if (ctx.gpr[26] == ctx.gpr[18]) {
    rt.unsupported(0x08B0E828u, 0x00505845u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 638u, 0x08B1ED34u>(ctx, &aot_mem); return;
    }
    goto L_08B0E82C;
L_08B0E828:
    rt.unsupported(0x08B0E828u, 0x00505845u, "special? not lowered yet"); return;
L_08B0E82C:
    rt.unsupported(0x08B0E830u, 0x004C564Cu, "control flow in delay slot"); return;
L_08B0E834:
    if (ctx.gpr[18] != ctx.gpr[20]) {
    rt.unsupported(0x08B0E838u, 0x004E4F4Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 203u, 0x08B21984u>(ctx, &aot_mem); return;
    }
    goto L_08B0E83C;
L_08B0E83C:
    if (ctx.gpr[18] != ctx.gpr[20]) {
    if (ctx.gpr[12] != 0u) ctx.gpr[9] = (ctx.gpr[2]);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 204u, 0x08B2198Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E844;
L_08B0E844:
    if (ctx.gpr[2] != ctx.gpr[14]) {
    ctx.gpr[10] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 400u, 0x08B2257Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E84C;
L_08B0E84C:
    rt.unsupported(0x08B0E84Cu, 0x4D414447u, "unknown not lowered yet"); return;
L_08B0E854:
    rt.unsupported(0x08B0E854u, 0x4A414748u, "cop2/vfpu not lowered yet"); return;
L_08B0E864:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 290u, 0x08B2218Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E86C;
L_08B0E86C:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 400u, 0x08B2257Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0E874;
L_08B0E874:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[14]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1202u, 0x08B23DC4u>(ctx, &aot_mem); return;
    }
    goto L_08B0E87C;
L_08B0E87C:
    if (ctx.gpr[2] != ctx.gpr[20]) {
    ctx.gpr[10] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 928u, 0x08B23598u>(ctx, &aot_mem); return;
    }
    goto L_08B0E884;
L_08B0E884:
    if (ctx.gpr[2] == ctx.gpr[12]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 112u, 0x08B20990u>(ctx, &aot_mem); return;
    }
    goto L_08B0E88C;
L_08B0E88C:
    rt.unsupported(0x08B0E88Cu, 0x4F534D54u, "unknown not lowered yet"); return;
L_08B0E89C:
    if (ctx.gpr[18] == ctx.gpr[4]) {
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<67u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<65u, 1u>(vfpu_d); }
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 292u, 0x08B221A8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E8A4;
L_08B0E8A4:
    // nop
    goto L_08B0E8A8;
L_08B0E8A8:
    rt.unsupported(0x08B0E8A8u, 0x4B494244u, "cop2/vfpu not lowered yet"); return;
L_08B0E8B0:
    rt.unsupported(0x08B0E8B0u, 0x4B494244u, "cop2/vfpu not lowered yet"); return;
L_08B0E8B8:
    if (ctx.gpr[2] == ctx.gpr[18]) {
    ctx.lo = 0u;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 934u, 0x08B235C4u>(ctx, &aot_mem); return;
    }
    goto L_08B0E8C0;
L_08B0E8C0:
    rt.unsupported(0x08B0E8C0u, 0x4B494244u, "cop2/vfpu not lowered yet"); return;
L_08B0E8D0:
    rt.unsupported(0x08B0E8D0u, 0x4B494244u, "cop2/vfpu not lowered yet"); return;
L_08B0E8D8:
    rt.unsupported(0x08B0E8D8u, 0x4B494244u, "cop2/vfpu not lowered yet"); return;
L_08B0E8E0:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0E8E4u, 0x004F475Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 823u, 0x08B1FDFCu>(ctx, &aot_mem); return;
    }
    goto L_08B0E8E8;
L_08B0E8E8:
    rt.unsupported(0x08B0E8E8u, 0x4D5F5453u, "unknown not lowered yet"); return;
L_08B0E8F0:
    rt.unsupported(0x08B0E8F4u, 0x00544F48u, "control flow in delay slot"); return;
L_08B0E8F8:
    rt.unsupported(0x08B0E8FCu, 0x005A5A49u, "control flow in delay slot"); return;
L_08B0E900:
    rt.unsupported(0x08B0E900u, 0x4E5F5453u, "unknown not lowered yet"); return;
L_08B0E908:
    if (ctx.gpr[2] != ctx.gpr[31]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 425u, 0x08B22640u>(ctx, &aot_mem); return;
    }
    goto L_08B0E910;
L_08B0E910:
    if (ctx.gpr[2] != ctx.gpr[31]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 641u, 0x08B1EE64u>(ctx, &aot_mem); return;
    }
    goto L_08B0E918;
L_08B0E918:
    rt.unsupported(0x08B0E918u, 0x475F5453u, "cop1? not lowered yet"); return;
L_08B0E920:
    rt.unsupported(0x08B0E920u, 0x495F5453u, "cop2/vfpu not lowered yet"); return;
L_08B0E928:
    rt.unsupported(0x08B0E928u, 0x43485453u, "unknown not lowered yet"); return;
L_08B0E930:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E934u, 0x0031305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1097u, 0x08B23A80u>(ctx, &aot_mem); return;
    }
    goto L_08B0E938;
L_08B0E938:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E93Cu, 0x0032305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1098u, 0x08B23A88u>(ctx, &aot_mem); return;
    }
    goto L_08B0E940;
L_08B0E940:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E944u, 0x0033305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1099u, 0x08B23A90u>(ctx, &aot_mem); return;
    }
    goto L_08B0E948;
L_08B0E948:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E94Cu, 0x0034305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1100u, 0x08B23A98u>(ctx, &aot_mem); return;
    }
    goto L_08B0E950;
L_08B0E950:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E954u, 0x0035305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1101u, 0x08B23AA0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E958;
L_08B0E958:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E95Cu, 0x0036305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1102u, 0x08B23AA8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E960;
L_08B0E960:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E964u, 0x0037305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1103u, 0x08B23AB0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E968;
L_08B0E968:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E96Cu, 0x0038305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1104u, 0x08B23AB8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E970;
L_08B0E970:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E974u, 0x0039305Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1105u, 0x08B23AC0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E978;
L_08B0E978:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E97Cu, 0x0030315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1106u, 0x08B23AC8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E980;
L_08B0E980:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E984u, 0x0031315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1107u, 0x08B23AD0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E988;
L_08B0E988:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E98Cu, 0x0032315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1108u, 0x08B23AD8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E990;
L_08B0E990:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E994u, 0x0033315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1109u, 0x08B23AE0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E998;
L_08B0E998:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E99Cu, 0x0034315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1110u, 0x08B23AE8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9A0;
L_08B0E9A0:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9A4u, 0x0035315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1111u, 0x08B23AF0u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9A8;
L_08B0E9A8:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9ACu, 0x0036315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1112u, 0x08B23AF8u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9B0;
L_08B0E9B0:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9B4u, 0x0037315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1113u, 0x08B23B00u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9B8;
L_08B0E9B8:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9BCu, 0x0038315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1114u, 0x08B23B08u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9C0;
L_08B0E9C0:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9C4u, 0x0039315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1115u, 0x08B23B10u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9C8;
L_08B0E9C8:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9CCu, 0x0030325Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1116u, 0x08B23B18u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9D0;
L_08B0E9D0:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9D4u, 0x0033325Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1117u, 0x08B23B20u>(ctx, &aot_mem); return;
    }
    goto L_08B0E9D8;
L_08B0E9D8:
    rt.unsupported(0x08B0E9D8u, 0x43485453u, "unknown not lowered yet"); return;
L_08B0E9E0:
    rt.unsupported(0x08B0E9E0u, 0x43485453u, "unknown not lowered yet"); return;
L_08B0E9E8:
    rt.unsupported(0x08B0E9E8u, 0x43485453u, "unknown not lowered yet"); return;
L_08B0E9F0:
    rt.unsupported(0x08B0E9F0u, 0x43485453u, "unknown not lowered yet"); return;
L_08B0E9F8:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0E9FCu, 0x0031325Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1122u, 0x08B23B48u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA00;
L_08B0EA00:
    if (ctx.gpr[2] != ctx.gpr[6]) {
    rt.unsupported(0x08B0EA04u, 0x0032325Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1123u, 0x08B23B50u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA08;
L_08B0EA08:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.lo = ctx.gpr[2];
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 462u, 0x08B2275Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0EA10;
L_08B0EA10:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[8] = (ctx.lo);
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 116u, 0x08B20B60u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA18;
L_08B0EA18:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[1]) >> 9u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 702u, 0x08B1F768u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA20;
L_08B0EA20:
    ctx.gpr[31] = (ctx.gpr[10] ^ 17235u);
    rt.unsupported(0x08B0EA24u, 0x00004D4Du, "special? not lowered yet"); return;
L_08B0EA28:
    if (ctx.gpr[26] == ctx.gpr[31]) {
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[15]) >> 29u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 704u, 0x08B1F778u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA30;
L_08B0EA30:
    rt.unsupported(0x08B0EA34u, 0x00484349u, "control flow in delay slot"); return;
L_08B0EA38:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0EA3Cu, 0x004E435Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 838u, 0x08B1FF54u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA40;
L_08B0EA40:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0EA44u, 0x0052545Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 839u, 0x08B1FF5Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0EA48;
L_08B0EA48:
    rt.unsupported(0x08B0EA48u, 0x425F5453u, "unknown not lowered yet"); return;
L_08B0EA50:
    rt.unsupported(0x08B0EA50u, 0x4C5F5453u, "unknown not lowered yet"); return;
L_08B0EA58:
    rt.unsupported(0x08B0EA58u, 0x445F5453u, "unsupported CFC1 control register"); return;
    ctx.gpr[10] = (ctx.lo);
    goto L_08B0EA60;
L_08B0EA60:
    rt.unsupported(0x08B0EA60u, 0x47414553u, "cop1? not lowered yet"); return;
L_08B0EA68:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    rt.unsupported(0x08B0EA6Cu, 0x0052464Du, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 995u, 0x08B23784u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA70;
L_08B0EA70:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[16] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 846u, 0x08B1FF8Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0EA78;
L_08B0EA78:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[17] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 847u, 0x08B1FF94u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA80;
L_08B0EA80:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[18] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 848u, 0x08B1FF9Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0EA88;
L_08B0EA88:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[19] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 849u, 0x08B1FFA4u>(ctx, &aot_mem); return;
    }
    goto L_08B0EA90;
L_08B0EA90:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[20] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 850u, 0x08B1FFACu>(ctx, &aot_mem); return;
    }
    goto L_08B0EA98;
L_08B0EA98:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[21] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 851u, 0x08B1FFB4u>(ctx, &aot_mem); return;
    }
    goto L_08B0EAA0;
L_08B0EAA0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[22] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 852u, 0x08B1FFBCu>(ctx, &aot_mem); return;
    }
    goto L_08B0EAA8;
L_08B0EAA8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[23] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 854u, 0x08B1FFC4u>(ctx, &aot_mem); return;
    }
    goto L_08B0EAB0;
L_08B0EAB0:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[24] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 856u, 0x08B1FFCCu>(ctx, &aot_mem); return;
    }
    goto L_08B0EAB8;
L_08B0EAB8:
    if (static_cast<std::int32_t>(ctx.gpr[26]) > 0) {
    ctx.gpr[9] = (ctx.gpr[25] >> (ctx.gpr[1] & 31u));
        (void)rt.invoke_chained_direct<&recomp_unit_0198_entry, 198u, 857u, 0x08B1FFD4u>(ctx, &aot_mem); return;
    }
    goto L_08B0EAC0;
L_08B0EAC0:
    rt.unsupported(0x08B0EAC4u, 0x0052464Cu, "control flow in delay slot"); return;
L_08B0EAC8:
    rt.unsupported(0x08B0EAC8u, 0x41525053u, "unknown not lowered yet"); return;
L_08B0EAD0:
    if (ctx.gpr[26] != ctx.gpr[31]) {
    rt.unsupported(0x08B0EAD4u, 0x00504145u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1149u, 0x08B23C20u>(ctx, &aot_mem); return;
    }
    goto L_08B0EAD8;
L_08B0EAD8:
    rt.unsupported(0x08B0EAD8u, 0x415F5453u, "unknown not lowered yet"); return;
L_08B0EAE0:
    rt.unsupported(0x08B0EAE0u, 0x445F5453u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0EAE4u, 0x00414D41u, "special? not lowered yet"); return;
L_08B0EAE8:
    if (ctx.gpr[2] == ctx.gpr[15]) {
    rt.memory().memory_barrier();
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 882u, 0x08B2342Cu>(ctx, &aot_mem); return;
    }
    goto L_08B0EAF0;
L_08B0EAF0:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EAF4u, 0x0000315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1153u, 0x08B23C40u>(ctx, &aot_mem); return;
    }
    goto L_08B0EAF8;
L_08B0EAF8:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EAFCu, 0x0000325Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1154u, 0x08B23C48u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB00;
L_08B0EB00:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB04u, 0x0000335Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1155u, 0x08B23C50u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB08;
L_08B0EB08:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB0Cu, 0x0000345Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1156u, 0x08B23C58u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB10;
L_08B0EB10:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB14u, 0x0000355Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1157u, 0x08B23C60u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB18;
L_08B0EB18:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB1Cu, 0x0000365Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1158u, 0x08B23C68u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB20;
L_08B0EB20:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB24u, 0x0000375Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1159u, 0x08B23C70u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB28;
L_08B0EB28:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB2Cu, 0x0000385Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1160u, 0x08B23C78u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB30;
L_08B0EB30:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB34u, 0x0000395Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1161u, 0x08B23C80u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB38;
L_08B0EB38:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB3Cu, 0x0030315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1162u, 0x08B23C88u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB40;
L_08B0EB40:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB44u, 0x0031315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1163u, 0x08B23C90u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB48;
L_08B0EB48:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB4Cu, 0x0032315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1164u, 0x08B23C98u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB50;
L_08B0EB50:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB54u, 0x0033315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1165u, 0x08B23CA0u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB58;
L_08B0EB58:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB5Cu, 0x0034315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1166u, 0x08B23CA8u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB60;
L_08B0EB60:
    if (ctx.gpr[18] == ctx.gpr[16]) {
    rt.unsupported(0x08B0EB64u, 0x0035315Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 1167u, 0x08B23CB0u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB68;
L_08B0EB68:
    if (ctx.gpr[26] == ctx.gpr[1]) {
    rt.unsupported(0x08B0EB6Cu, 0x00000045u, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 122u, 0x08B20C78u>(ctx, &aot_mem); return;
    }
    goto L_08B0EB70;
L_08B0EB70:
    rt.unsupported(0x08B0EB70u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B0EB78:
    rt.unsupported(0x08B0EB78u, 0x4654554Fu, "cop1? not lowered yet"); return;
L_08B0EB7C:
    ctx.gpr[16] = (ctx.gpr[17] & 9567u);
    rt.unsupported(0x08B0EB80u, 0x00000069u, "special? not lowered yet"); return;
L_08B0EB84:
    ctx.gpr[4] = (ctx.gpr[19] ^ 9504u);
    rt.unsupported(0x08B0EB88u, 0x00642530u, "special? not lowered yet"); return;
L_08B0EB8C:
    ctx.gpr[4] = (ctx.gpr[19] ^ 9504u);
    ctx.gpr[12] = (0u | 0u);
    goto L_08B0EB94;
L_08B0EB94:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0EB98u, 0x20732520u, "unknown not lowered yet"); return;
L_08B0EBA0:
    if (ctx.gpr[2] != ctx.gpr[19]) {
    rt.unsupported(0x08B0EBA4u, 0x004F4F5Fu, "special? not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 11u, 0x08B200BCu>(ctx, &aot_mem); return;
    }
    goto L_08B0EBA8;
L_08B0EBA8:
    ctx.gpr[5] = (ctx.gpr[17] < static_cast<std::uint32_t>(8224) ? 1u : 0u);
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(26162));
    ctx.gpr[5] = (ctx.gpr[17] < static_cast<std::uint32_t>(8307) ? 1u : 0u);
    rt.unsupported(0x08B0EBB4u, 0x00006632u, "special? not lowered yet"); return;
L_08B0EBB8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    (void)(ctx.gpr[9] + static_cast<std::uint32_t>(9509));
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<36u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    ctx.gpr[4] = (0u | 0u);
    goto L_08B0EBC8;
L_08B0EBC8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<37u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0EBCCu, 0x732520DBu, "unknown not lowered yet"); return;
L_08B0EBEC:
    ctx.gpr[12] = (0u | 0u);
    goto L_08B0EBF0;
L_08B0EBF0:
    ctx.execute_vfpu_vhdp(37u, 46u, 50u, 1u);
    // nop
    goto L_08B0EBF8;
L_08B0EBF8:
    ctx.gpr[5] = (ctx.gpr[9] + static_cast<std::uint32_t>(25637));
    // nop
    goto L_08B0EC00;
L_08B0EC00:
    ctx.gpr[12] = (ctx.gpr[6] | ctx.gpr[27]);
    goto L_08B0EC04;
L_08B0EC04:
    ctx.gpr[14] = (ctx.gpr[17] & 9508u);
    (void)(0u ^ 0u);
    // nop
    rt.unsupported(0x08B0EC14u, 0x088495B8u, "control flow in delay slot"); return;
L_08B0ECA8:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0ECACu, 0x20676E69u, "unknown not lowered yet"); return;
L_08B0ECC4:
    rt.unsupported(0x08B0ECC4u, 0x72617473u, "unknown not lowered yet"); return;
L_08B0ECD4:
    rt.unsupported(0x08B0ECD8u, 0x52494654u, "control flow in delay slot"); return;
L_08B0ECDC:
    rt.unsupported(0x08B0ECDCu, 0x00000045u, "special? not lowered yet"); return;
L_08B0ECE8:
    rt.unsupported(0x08B0ECE8u, 0x746C756Du, "unknown not lowered yet"); return;
L_08B0ECFC:
    rt.unsupported(0x08B0ECFCu, 0x6E6B6E55u, "vfpu3 not lowered yet"); return;
L_08B0EEB8:
    rt.unsupported(0x08B0EEBCu, 0x50204445u, "control flow in delay slot"); return;
L_08B0EEC0:
    rt.unsupported(0x08B0EEC0u, 0x4F59414Cu, "unknown not lowered yet"); return;
L_08B0EFC0:
    rt.unsupported(0x08B0EFC0u, 0x74726170u, "unknown not lowered yet"); return;
L_08B0EFCC:
    rt.unsupported(0x08B0EFCCu, 0x61697274u, "vfpu0 not lowered yet"); return;
L_08B0EFD8:
    rt.unsupported(0x08B0EFD8u, 0x61697274u, "vfpu0 not lowered yet"); return;
L_08B0EFE4:
    rt.unsupported(0x08B0EFE4u, 0x00647568u, "special? not lowered yet"); return;
L_08B0EFE8:
    ctx.execute_vfpu_vscl_ct<115u, 105u, 116u, 1u>();
    rt.unsupported(0x08B0EFECu, 0x0036314Du, "special? not lowered yet"); return;
L_08B0EFF8:
    rt.unsupported(0x08B0EFF8u, 0x4B434F4Cu, "cop2/vfpu not lowered yet"); return;
L_08B0F008:
    rt.unsupported(0x08B0F008u, 0x636E6F63u, "vfpu0 not lowered yet"); return;
L_08B0F010:
    ctx.execute_vfpu_vscl_ct<102u, 111u, 114u, 1u>();
    ctx.gpr[12] = (ctx.gpr[3] + ctx.gpr[8]);
    goto L_08B0F018;
L_08B0F018:
    ctx.execute_vfpu_vscl_ct<102u, 111u, 114u, 1u>();
    rt.unsupported(0x08B0F01Cu, 0x69686361u, "unknown not lowered yet"); return;
L_08B0F024:
    rt.unsupported(0x08B0F024u, 0x6E746567u, "vfpu3 not lowered yet"); return;
L_08B0F02C:
    rt.unsupported(0x08B0F02Cu, 0x6E746573u, "vfpu3 not lowered yet"); return;
L_08B0F034:
    rt.unsupported(0x08B0F034u, 0x74726F73u, "unknown not lowered yet"); return;
L_08B0F03C:
    ctx.execute_vfpu_vscl_ct<105u, 110u, 115u, 1u>();
    rt.unsupported(0x08B0F040u, 0x00007472u, "special? not lowered yet"); return;
L_08B0F044:
    ctx.execute_vfpu_compare3(114u, 101u, 109u, 1u, 6u);
    rt.unsupported(0x08B0F048u, 0x00006576u, "special? not lowered yet"); return;
L_08B0F04C:
    // nop
    goto L_08B0F050;
L_08B0F050:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    ctx.execute_vfpu_compare3(101u, 32u, 99u, 1u, 6u);
    rt.unsupported(0x08B0F058u, 0x6961746Eu, "unknown not lowered yet"); return;
L_08B0F06C:
    rt.unsupported(0x08B0F06Cu, 0x61766E69u, "vfpu0 not lowered yet"); return;
L_08B0F090:
    ctx.execute_vfpu_vcmp_ct<97u, 98u, 1u, 4u>();
    (void)(0u | 0u);
    rt.unsupported(0x08B0F098u, 0x00006277u, "special? not lowered yet"); return;
L_08B0F0B4:
    rt.unsupported(0x08B0F0B4u, 0x4F525245u, "unknown not lowered yet"); return;
L_08B0F0CC:
    if (0u == 0u) (void)(0u);
    rt.unsupported(0x08B0F0D0u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B0F0D8:
    rt.unsupported(0x08B0F0D8u, 0x43534944u, "unknown not lowered yet"); return;
L_08B0F0E4:
    ctx.gpr[5] = (ctx.gpr[26] < static_cast<std::uint32_t>(19777) ? 1u : 0u);
    rt.unsupported(0x08B0F0E8u, 0x44525355u, "unsupported CFC1 control register"); return;
    rt.unsupported(0x08B0F0ECu, 0x432F5249u, "unknown not lowered yet"); return;
L_08B0F0F8:
    rt.unsupported(0x08B0F0F8u, 0x4D41472Fu, "unknown not lowered yet"); return;
L_08B0F104:
    rt.unsupported(0x08B0F104u, 0x6E756843u, "vfpu3 not lowered yet"); return;
L_08B0F148:
    rt.unsupported(0x08B0F148u, 0x006E6176u, "special? not lowered yet"); return;
L_08B0F160:
    ctx.execute_vfpu_vscl_ct<126u, 99u, 78u, 1u>();
    rt.unsupported(0x08B0F164u, 0x73655374u, "unknown not lowered yet"); return;
L_08B0F170:
    rt.unsupported(0x08B0F170u, 0x7473694Cu, "unknown not lowered yet"); return;
L_08B0F184:
    rt.unsupported(0x08B0F184u, 0x206F6F54u, "unknown not lowered yet"); return;
L_08B0F1B4:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.execute_vfpu_compare3(32u, 84u, 111u, 1u, 6u);
    rt.unsupported(0x08B0F1C4u, 0x6E616D20u, "vfpu3 not lowered yet"); return;
L_08B0F208:
    rt.unsupported(0x08B0F208u, 0x6E6E6F43u, "vfpu3 not lowered yet"); return;
L_08B0F224:
    rt.unsupported(0x08B0F224u, 0x74654E63u, "unknown not lowered yet"); return;
L_08B0F240:
    ctx.gpr[12] = (0u | ctx.gpr[10]);
    goto L_08B0F244;
L_08B0F244:
    ctx.execute_vfpu_vscl_ct<65u, 116u, 116u, 1u>();
    rt.unsupported(0x08B0F248u, 0x2074706Du, "unknown not lowered yet"); return;
L_08B0F26C:
    ctx.execute_vfpu_vhdp(111u, 110u, 32u, 1u);
    ctx.execute_vfpu_vscl_ct<97u, 105u, 108u, 1u>();
    ctx.gpr[5] = (0u & ctx.gpr[10]);
    goto L_08B0F278;
L_08B0F278:
    rt.unsupported(0x08B0F278u, 0x706F7244u, "unknown not lowered yet"); return;
L_08B0F2A8:
    ctx.execute_vfpu_compare3(65u, 100u, 104u, 1u, 6u);
    ctx.execute_vfpu_compare3(99u, 32u, 67u, 1u, 6u);
    rt.unsupported(0x08B0F2B0u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B0F2F0:
    ctx.execute_vfpu_compare3(65u, 100u, 104u, 1u, 6u);
    ctx.execute_vfpu_compare3(99u, 32u, 67u, 1u, 6u);
    rt.unsupported(0x08B0F2F8u, 0x63656E6Eu, "vfpu0 not lowered yet"); return;
L_08B0F330:
    rt.unsupported(0x08B0F330u, 0x76506576u, "unknown not lowered yet"); return;
L_08B0F33C:
    rt.unsupported(0x08B0F33Cu, 0x004B4341u, "special? not lowered yet"); return;
L_08B0F340:
    rt.unsupported(0x08B0F340u, 0x4F464E49u, "unknown not lowered yet"); return;
L_08B0F354:
    rt.unsupported(0x08B0F354u, 0x203D2078u, "unknown not lowered yet"); return;
L_08B0F370:
    rt.unsupported(0x08B0F370u, 0x6E69616Du, "vfpu3 not lowered yet"); return;
L_08B0F3C0:
    ctx.gpr[14] = (ctx.gpr[9] & 9504u);
    rt.unsupported(0x08B0F3C4u, 0x70202066u, "unknown not lowered yet"); return;
L_08B0F3E0:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    ctx.execute_vfpu_vhdp(108u, 95u, 114u, 1u);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F3F0;
L_08B0F3F0:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    ctx.execute_vfpu_vminmax(108u, 95u, 114u, 1u, false);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F400;
L_08B0F400:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    rt.unsupported(0x08B0F404u, 0x62725F6Cu, "vfpu0 not lowered yet"); return;
L_08B0F410:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    ctx.execute_vfpu_vhdp(108u, 95u, 108u, 1u);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F420;
L_08B0F420:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    ctx.execute_vfpu_vminmax(108u, 95u, 108u, 1u, false);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F430;
L_08B0F430:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    rt.unsupported(0x08B0F434u, 0x626C5F6Cu, "vfpu0 not lowered yet"); return;
L_08B0F440:
    rt.unsupported(0x08B0F440u, 0x706D7562u, "unknown not lowered yet"); return;
L_08B0F454:
    rt.unsupported(0x08B0F454u, 0x6E6E6F62u, "vfpu3 not lowered yet"); return;
L_08B0F464:
    rt.unsupported(0x08B0F464u, 0x676E6977u, "vfpu1 not lowered yet"); return;
L_08B0F470:
    rt.unsupported(0x08B0F470u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F474:
    rt.unsupported(0x08B0F474u, 0x676E6977u, "vfpu1 not lowered yet"); return;
L_08B0F480:
    rt.unsupported(0x08B0F480u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F484:
    rt.unsupported(0x08B0F484u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F490:
    rt.unsupported(0x08B0F490u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F494:
    rt.unsupported(0x08B0F494u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F4A0:
    rt.unsupported(0x08B0F4A0u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F4A4:
    rt.unsupported(0x08B0F4A4u, 0x676E6977u, "vfpu1 not lowered yet"); return;
L_08B0F4B0:
    rt.unsupported(0x08B0F4B0u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F4B4:
    rt.unsupported(0x08B0F4B4u, 0x676E6977u, "vfpu1 not lowered yet"); return;
L_08B0F4C0:
    rt.unsupported(0x08B0F4C0u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F4C4:
    rt.unsupported(0x08B0F4C4u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F4D0:
    rt.unsupported(0x08B0F4D0u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F4D4:
    rt.unsupported(0x08B0F4D4u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F4E0:
    rt.unsupported(0x08B0F4E0u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F4E4:
    rt.unsupported(0x08B0F4E4u, 0x746F6F62u, "unknown not lowered yet"); return;
L_08B0F4F0:
    rt.unsupported(0x08B0F4F0u, 0x706D7562u, "unknown not lowered yet"); return;
L_08B0F500:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<119u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<115u, 99u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<95u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<101u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0F50Cu, 0x796D6D75u, "unknown not lowered yet"); return;
L_08B0F514:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B0F518u, 0x6E6F7266u, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 22u, 0x08B28AD8u>(ctx, &aot_mem); return;
    }
    goto L_08B0F51C;
L_08B0F51C:
    rt.unsupported(0x08B0F51Cu, 0x61657374u, "vfpu0 not lowered yet"); return;
L_08B0F524:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B0F528u, 0x6B636162u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 23u, 0x08B28AE8u>(ctx, &aot_mem); return;
    }
    goto L_08B0F52C;
L_08B0F52C:
    rt.unsupported(0x08B0F52Cu, 0x74616573u, "unknown not lowered yet"); return;
L_08B0F534:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<101u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0F538u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F540:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 4u>();
    rt.unsupported(0x08B0F544u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F54C:
    rt.unsupported(0x08B0F54Cu, 0x61687865u, "vfpu0 not lowered yet"); return;
L_08B0F554:
    rt.unsupported(0x08B0F554u, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F55C:
    rt.unsupported(0x08B0F55Cu, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F564:
    rt.unsupported(0x08B0F564u, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F56C:
    rt.unsupported(0x08B0F56Cu, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F574:
    rt.unsupported(0x08B0F574u, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F57C:
    rt.unsupported(0x08B0F57Cu, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F584:
    rt.unsupported(0x08B0F584u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F594:
    rt.unsupported(0x08B0F594u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F5A4:
    rt.unsupported(0x08B0F5A4u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F5B4:
    rt.unsupported(0x08B0F5B4u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F5C4:
    rt.unsupported(0x08B0F5C4u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F5D8:
    rt.unsupported(0x08B0F5D8u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F5EC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<119u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vscl_ct<115u, 99u, 114u, 1u>();
    ctx.gpr[13] = (0u | 0u);
    goto L_08B0F5F8;
L_08B0F5F8:
    rt.unsupported(0x08B0F5F8u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F608:
    rt.unsupported(0x08B0F608u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F618:
    rt.unsupported(0x08B0F618u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F624:
    rt.unsupported(0x08B0F624u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F630:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B0F634u, 0x7466656Cu, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 27u, 0x08B28BF4u>(ctx, &aot_mem); return;
    }
    goto L_08B0F638;
L_08B0F638:
    rt.unsupported(0x08B0F638u, 0x746E655Fu, "unknown not lowered yet"); return;
L_08B0F640:
    rt.unsupported(0x08B0F644u, 0x5F64696Du, "control flow in delay slot"); return;
L_08B0F648:
    rt.unsupported(0x08B0F648u, 0x72746E65u, "unknown not lowered yet"); return;
L_08B0F650:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B0F654u, 0x68676972u, "unknown not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 29u, 0x08B28C14u>(ctx, &aot_mem); return;
    }
    goto L_08B0F658;
L_08B0F658:
    rt.unsupported(0x08B0F658u, 0x6E655F74u, "vfpu3 not lowered yet"); return;
L_08B0F660:
    rt.unsupported(0x08B0F660u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F674:
    rt.unsupported(0x08B0F674u, 0x726F6F64u, "unknown not lowered yet"); return;
L_08B0F684:
    rt.unsupported(0x08B0F684u, 0x706D6172u, "unknown not lowered yet"); return;
L_08B0F698:
    rt.unsupported(0x08B0F698u, 0x706D6172u, "unknown not lowered yet"); return;
L_08B0F6A8:
    ctx.execute_vfpu_vminmax(99u, 104u, 105u, 1u, false);
    ctx.execute_vfpu_vhdp(95u, 108u, 101u, 1u);
    rt.unsupported(0x08B0F6B0u, 0x00000074u, "special? not lowered yet"); return;
L_08B0F6B4:
    if (static_cast<std::int32_t>(ctx.gpr[27]) > 0) {
    rt.unsupported(0x08B0F6B8u, 0x6E696F70u, "vfpu3 not lowered yet"); return;
        (void)rt.invoke_chained_direct<&recomp_unit_0201_entry, 201u, 30u, 0x08B28C78u>(ctx, &aot_mem); return;
    }
    goto L_08B0F6BC;
L_08B0F6BC:
    rt.unsupported(0x08B0F6BCu, 0x00000074u, "special? not lowered yet"); return;
L_08B0F6C0:
    ctx.gpr[18] = (ctx.gpr[11] & 24931u);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F6CC;
L_08B0F6CC:
    ctx.gpr[18] = (ctx.gpr[19] & 24931u);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F6D8;
L_08B0F6D8:
    ctx.gpr[18] = (ctx.gpr[27] & 24931u);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F6E4;
L_08B0F6E4:
    ctx.gpr[18] = (ctx.gpr[3] | 24931u);
    ctx.execute_vfpu_vminmax(95u, 100u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    goto L_08B0F6F0;
L_08B0F6F0:
    rt.unsupported(0x08B0F6F0u, 0x73616863u, "unknown not lowered yet"); return;
L_08B0F6FC:
    rt.unsupported(0x08B0F6FCu, 0x00000079u, "special? not lowered yet"); return;
L_08B0F700:
    rt.unsupported(0x08B0F700u, 0x72706F74u, "unknown not lowered yet"); return;
L_08B0F70C:
    rt.unsupported(0x08B0F70Cu, 0x6B636162u, "unknown not lowered yet"); return;
L_08B0F718:
    ctx.execute_vfpu_vcmp_ct<97u, 105u, 1u, 4u>();
    // nop
    goto L_08B0F720;
L_08B0F720:
    rt.unsupported(0x08B0F720u, 0x6B706F74u, "unknown not lowered yet"); return;
L_08B0F728:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<107u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    ctx.execute_vfpu_vhdp(95u, 108u, 101u, 1u);
    rt.unsupported(0x08B0F730u, 0x00000074u, "special? not lowered yet"); return;
L_08B0F734:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<107u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<105u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<115u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0F738u, 0x6769725Fu, "vfpu1 not lowered yet"); return;
L_08B0F740:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    rt.unsupported(0x08B0F744u, 0x72665F6Cu, "unknown not lowered yet"); return;
L_08B0F750:
    rt.unsupported(0x08B0F750u, 0x00000079u, "special? not lowered yet"); return;
L_08B0F754:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    ctx.execute_vfpu_vscl_ct<108u, 95u, 114u, 1u>();
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<114u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<95u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<97u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0F760u, 0x796D6D75u, "unknown not lowered yet"); return;
L_08B0F768:
    rt.unsupported(0x08B0F768u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F778:
    rt.unsupported(0x08B0F778u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F784:
    rt.unsupported(0x08B0F784u, 0x6867696Cu, "unknown not lowered yet"); return;
L_08B0F790:
    rt.unsupported(0x08B0F790u, 0x6B726F66u, "unknown not lowered yet"); return;
L_08B0F79C:
    rt.unsupported(0x08B0F79Cu, 0x6B726F66u, "unknown not lowered yet"); return;
L_08B0F7A8:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    rt.unsupported(0x08B0F7ACu, 0x72665F6Cu, "unknown not lowered yet"); return;
L_08B0F7B4:
    ctx.execute_vfpu_vscl_ct<119u, 104u, 101u, 1u>();
    ctx.execute_vfpu_vscl_ct<108u, 95u, 114u, 1u>();
    ctx.gpr[14] = (0u + 0u);
    goto L_08B0F7C0;
L_08B0F7C0:
    rt.unsupported(0x08B0F7C0u, 0x6764756Du, "vfpu1 not lowered yet"); return;
L_08B0F7CC:
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<97u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<110u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<104u, 1u>(vfpu_d); }
    rt.unsupported(0x08B0F7D0u, 0x6162656Cu, "vfpu0 not lowered yet"); return;
L_08B0F7D8:
    rt.unsupported(0x08B0F7D8u, 0x494C4F50u, "cop2/vfpu not lowered yet"); return;
L_08B0F7E0:
    ctx.execute_vfpu_vcmp_ct<117u, 108u, 1u, 14u>();
    // nop
    ctx.gpr[16] = (ctx.gpr[9] & 28271u);
    // nop
    ctx.gpr[16] = (ctx.gpr[17] & 28271u);
    // nop
    ctx.gpr[16] = (ctx.gpr[25] & 28271u);
    // nop
    ctx.gpr[16] = (ctx.gpr[1] | 28271u);
    // nop
    ctx.gpr[16] = (ctx.gpr[9] | 28271u);
    // nop
    ctx.gpr[16] = (ctx.gpr[17] | 28271u);
    // nop
    // nop
    goto L_08B0F81C;
L_08B0F81C:
    rt.unsupported(0x08B0F81Cu, 0x46454552u, "cop1? not lowered yet"); return;
L_08B0F824:
    rt.unsupported(0x08B0F824u, 0x0069685Fu, "special? not lowered yet"); return;
L_08B0F828:
    rt.unsupported(0x08B0F828u, 0x72747865u, "unknown not lowered yet"); return;
L_08B0F830:
    rt.unsupported(0x08B0F830u, 0x006F6C5Fu, "special? not lowered yet"); return;
L_08B0F834:
    ctx.execute_vfpu_compare3(95u, 118u, 108u, 1u, 6u);
    // nop
    goto L_08B0F83C;
L_08B0F83C:
    rt.unsupported(0x08B0F83Cu, 0x72616572u, "unknown not lowered yet"); return;
L_08B0F848:
    rt.unsupported(0x08B0F848u, 0x74616F62u, "unknown not lowered yet"); return;
L_08B0F850:
    ctx.execute_vfpu_vminmax(95u, 100u, 97u, 1u, false);
    // nop
    goto L_08B0F858;
L_08B0F858:
    rt.unsupported(0x08B0F858u, 0x006B6F5Fu, "special? not lowered yet"); return;
L_08B0F85C:
    rt.unsupported(0x08B0F85Cu, 0x68655643u, "unknown not lowered yet"); return;
L_08B0F870:
    ctx.execute_vfpu_compare3(100u, 101u, 99u, 1u, 6u);
    rt.unsupported(0x08B0F874u, 0x735F6564u, "unknown not lowered yet"); return;
L_08B0F884:
    rt.unsupported(0x08B0F884u, 0x61746166u, "vfpu0 not lowered yet"); return;
L_08B0F8B8:
    ctx.execute_vfpu_vminmax(67u, 68u, 117u, 1u, false);
    ctx.gpr[15] = (static_cast<std::int32_t>(0u) < static_cast<std::int32_t>(0u) ? 0u : 0u);
    rt.unsupported(0x08B0F8C0u, 0x726F6D65u, "unknown not lowered yet"); return;
L_08B0F8C8:
    ctx.gpr[12] = (0u | 0u);
    // nop
    rt.unsupported(0x08B0F8D4u, 0x08879F68u, "control flow in delay slot"); return;
L_08B0F968:
    ctx.gpr[29] = (15626u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    ctx.gpr[29] = (15677u << 16u);
    rt.unsupported(0x08B0F99Cu, 0x7661530Au, "unknown not lowered yet"); return;
L_08B0F9B4:
    ctx.execute_vfpu_vcmp_ct<105u, 108u, 1u, 7u>();
    rt.unsupported(0x08B0F9B8u, 0x79727420u, "unknown not lowered yet"); return;
L_08B0F9F4:
    ctx.execute_vfpu_vscl_ct<68u, 101u, 108u, 1u>();
    rt.unsupported(0x08B0F9F8u, 0x20646574u, "unknown not lowered yet"); return;
L_08B0FEC8:
    rt.unsupported(0x08B0FEC8u, 0x746E6F63u, "unknown not lowered yet"); return;
L_08B0FEE4:
    rt.unsupported(0x08B0FEE4u, 0x636E7566u, "vfpu0 not lowered yet"); return;
L_08B0FF08:
    rt.unsupported(0x08B0FF08u, 0x736E6F63u, "unknown not lowered yet"); return;
L_08B0FF20:
    ctx.execute_vfpu_vscl_ct<99u, 111u, 100u, 1u>();
    rt.unsupported(0x08B0FF24u, 0x7A697320u, "unknown not lowered yet"); return;
L_08B0FFB8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[17]) < 10794 ? 1u : 0u);
    rt.unsupported(0x08B0FFC8u, 0x4143202Au, "unknown not lowered yet"); return;
L_08B0FFDC:
    rt.unsupported(0x08B0FFDCu, 0x20214445u, "unknown not lowered yet"); return;
L_08B0FFF4:
    rt.unsupported(0x08B0FFF4u, 0x20444C4Fu, "unknown not lowered yet"); return;
}

void recomp_unit_0194(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0194_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_194(Runtime &runtime) {
    runtime.register_generated_unit(194u, 0x08B0C000u, 16384u, &recomp_unit_0194, &recomp_unit_0194_entry);
    runtime.register_function(0x08B0C06Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C070u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C0A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C0C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C0D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C0D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C0ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C100u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C118u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C130u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C144u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C14Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C15Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C16Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C174u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C17Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C190u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C1F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C204u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C214u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C228u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C240u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C248u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C24Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C254u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C25Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C270u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C284u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C298u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C2FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C334u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C338u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C344u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C350u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C358u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C380u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C394u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C3FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C400u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C408u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C418u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C424u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C42Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C43Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C448u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C454u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C470u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C47Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C49Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C4F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C50Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C56Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C574u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C5F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C630u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C644u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C680u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C688u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C694u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C69Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C6F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C700u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C708u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C710u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C720u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C730u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C738u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C740u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C748u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C750u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C758u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C760u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C76Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C778u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C780u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C788u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C790u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C79Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C7FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C804u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C80Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C814u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C81Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C824u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C850u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C854u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C858u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C86Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C878u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C890u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C8E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C918u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C920u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C950u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C988u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C98Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0C9F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA2Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CA98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CAC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CAE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB34u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB54u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB6Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB74u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CB9Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBD8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CBE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CC48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0CFCCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D088u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D0F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D100u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D108u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D110u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D118u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D130u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D138u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D160u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D180u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D1D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D204u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D20Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D210u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D218u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D220u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D228u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D22Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D234u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D238u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D240u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D248u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D250u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D25Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D264u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D26Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D270u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D278u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D288u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D290u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D294u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D2FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D304u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D30Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D314u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D31Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D324u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D32Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D334u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D33Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D358u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D37Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D3E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D40Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D430u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D45Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D464u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D46Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D474u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D47Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D484u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D48Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D494u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D49Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D4FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D500u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D508u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D510u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D518u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D520u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D528u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D530u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D538u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D540u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D548u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D550u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D558u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D55Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D564u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D56Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D574u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D57Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D584u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D58Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D594u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D5ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D608u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D618u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D62Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D63Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D658u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D668u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D678u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D688u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D6F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D704u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D70Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D714u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D71Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D724u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D728u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D730u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D738u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D740u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D748u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D74Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D754u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D75Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D778u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D78Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D7F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D800u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D810u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D8E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D904u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D928u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D948u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D988u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D994u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D99Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0D9D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA14u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA3Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA74u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DA8Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DACCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAD4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DADCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAE0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DAF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB14u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB4Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB74u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DB9Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBBCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DBFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC0Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC24u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DC78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD80u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD8Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD94u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DD9Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDB4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DDD8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE5Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE80u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DE98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DED0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DED8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEE0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DEE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF64u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DF94u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFCCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0DFFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E008u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E00Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E014u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E01Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E028u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E038u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E050u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E080u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E0DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E100u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E10Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E118u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E128u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E144u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E154u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E160u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E180u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E1F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E200u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E224u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E248u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E264u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E27Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E294u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E2B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E310u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E318u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E320u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E328u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E330u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E338u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E340u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E348u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E350u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E358u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E360u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E368u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E370u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E378u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E380u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E388u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E390u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E398u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E3FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E404u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E40Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E414u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E41Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E424u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E42Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E434u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E43Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E444u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E44Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E454u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E45Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E464u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E46Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E474u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E47Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E484u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E48Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E494u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E49Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E4FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E504u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E50Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E514u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E51Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E524u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E52Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E534u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E53Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E544u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E54Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E554u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E55Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E564u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E56Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E574u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E57Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E584u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E58Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E594u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E59Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E5FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E604u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E60Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E614u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E61Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E624u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E62Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E634u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E63Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E644u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E64Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E654u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E65Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E664u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E66Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E674u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E67Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E684u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E68Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E694u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E69Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E6FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E704u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E70Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E710u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E714u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E71Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E724u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E728u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E72Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E734u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E73Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E744u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E74Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E754u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E75Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E764u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E76Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E774u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E77Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E784u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E788u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E78Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E794u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E79Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7ACu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7DCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E7FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E804u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E80Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E814u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E81Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E824u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E828u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E82Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E834u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E83Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E844u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E84Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E854u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E864u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E86Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E874u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E87Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E884u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E88Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E89Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E8F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E900u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E908u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E910u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E918u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E920u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E928u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E930u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E938u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E940u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E948u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E950u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E958u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E960u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E968u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E970u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E978u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E980u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E988u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E990u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E998u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9E8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0E9F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA08u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA30u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA80u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA88u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA90u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EA98u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAB0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAD0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAD8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAE0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EAF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB08u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB10u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB18u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB28u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB30u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB38u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB40u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB48u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB50u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB58u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB60u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB68u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB70u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB78u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB7Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB84u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB8Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EB94u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBA0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBF0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EBF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC00u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EC04u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECA8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECC4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECD4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECDCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0ECFCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EEB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EEC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFC0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFCCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFD8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFE8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0EFF8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F008u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F010u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F018u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F024u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F02Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F034u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F03Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F044u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F04Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F050u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F06Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F090u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F0F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F104u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F148u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F160u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F170u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F184u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F1B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F208u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F224u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F240u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F244u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F26Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F278u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F2F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F330u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F33Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F340u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F354u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F370u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F3C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F3E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F3F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F400u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F410u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F420u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F430u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F440u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F454u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F464u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F470u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F474u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F480u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F484u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F490u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F494u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4A0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4B0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4D0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4D4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F4F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F500u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F514u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F51Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F524u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F52Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F534u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F540u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F54Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F554u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F55Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F564u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F56Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F574u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F57Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F584u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F594u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5A4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5C4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5ECu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F5F8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F608u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F618u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F624u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F630u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F638u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F640u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F648u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F650u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F658u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F660u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F674u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F684u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F698u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6BCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6E4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6F0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F6FCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F700u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F70Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F718u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F720u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F728u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F734u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F740u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F750u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F754u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F768u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F778u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F784u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F790u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F79Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7A8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7C0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7CCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7D8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F7E0u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F81Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F824u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F828u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F830u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F834u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F83Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F848u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F850u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F858u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F85Cu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F870u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F884u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F8B8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F8C8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F968u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F9B4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0F9F4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FEC8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FEE4u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF08u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FF20u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFB8u, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFDCu, &recomp_unit_0194, "recomp_unit_0194");
    runtime.register_function(0x08B0FFF4u, &recomp_unit_0194, "recomp_unit_0194");
}
} // namespace psprecomp
