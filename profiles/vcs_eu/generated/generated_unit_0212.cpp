#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0212[4095] = {
    1, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 4, 0, 5, 0, 6, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 10, 0, 11, 0, 0, 12, 13, 0, 0, 0, 0, 14, 0, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 16, 0, 17, 0, 18, 0, 19, 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 21,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 23, 0, 24, 0, 0, 25, 26, 0, 0, 0, 0, 0, 27, 0, 0,
    0, 0, 0, 0, 0, 28, 0, 0, 0, 29, 0, 30, 0, 31, 0, 32, 0, 33, 0, 34, 0, 35, 0, 0, 0, 0, 0, 0, 0, 0, 36, 0,
    0, 37, 0, 0, 0, 0, 0, 0, 38, 0, 0, 39, 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 42, 0,
    0, 43, 0, 0, 0, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    45, 46, 0, 0, 0, 0, 0, 47, 0, 0, 0, 0, 0, 0, 0, 0, 48, 0, 0, 0, 0, 49, 0, 50, 51, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 53, 0, 0, 54, 0, 55, 0, 0, 0, 0, 0, 0, 56, 0,
    0, 0, 57, 0, 0, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 59, 0, 0, 0, 0,
    60, 0, 61, 0, 0, 0, 62, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0, 0, 64, 0, 0, 65, 0, 0, 66, 0, 67, 0, 0, 68, 0,
    69, 0, 0, 0, 70, 0, 0, 0, 0, 71, 0, 0, 0, 0, 72, 0, 73, 0, 0, 0, 74, 0, 0, 0, 0, 75, 0, 0, 0, 0, 76, 0,
    0, 77, 0, 78, 0, 0, 79, 0, 80, 0, 0, 81, 82, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 0, 0, 0, 0, 84, 0, 0, 85, 0,
    0, 86, 0, 87, 0, 0, 0, 88, 0, 89, 0, 0, 0, 90, 0, 0, 0, 91, 0, 0, 92, 93, 0, 0, 0, 0, 0, 94, 0, 0, 0, 0,
    0, 0, 0, 0, 95, 0, 0, 96, 0, 0, 0, 97, 0, 98, 0, 0, 99, 0, 0, 0, 100, 0, 0, 0, 101, 0, 0, 0, 0, 102, 0, 0,
    0, 0, 0, 0, 103, 0, 0, 0, 104, 0, 0, 105, 0, 0, 106, 0, 107, 0, 0, 0, 108, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 110,
    0, 0, 111, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 116,
    0, 117, 0, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 120, 0, 0, 0, 0,
    0, 121, 0, 0, 0, 0, 0, 0, 0, 122, 0, 0, 0, 123, 0, 0, 0, 124, 0, 0, 125, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0,
    127, 0, 0, 0, 0, 0, 0, 0, 128, 0, 0, 0, 0, 0, 0, 129, 0, 0, 0, 0, 0, 130, 0, 0, 131, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 132, 0, 133, 134, 0, 0, 0, 135, 0, 0, 136, 0, 137, 0, 138, 0, 0, 139, 140, 0, 0, 0, 141, 0, 0, 0, 0, 0, 0, 0,
    142, 0, 143, 0, 0, 144, 0, 0, 0, 0, 0, 145, 0, 146, 0, 0, 147, 0, 148, 0, 0, 0, 149, 0, 0, 0, 150, 0, 0, 151, 0, 152,
    0, 0, 153, 154, 0, 0, 0, 0, 155, 0, 0, 0, 0, 156, 0, 157, 0, 158, 0, 0, 159, 0, 0, 160, 0, 161, 0, 162, 0, 0, 163, 0,
    0, 164, 0, 165, 0, 166, 0, 167, 0, 0, 168, 0, 169, 0, 170, 0, 171, 0, 0, 172, 0, 173, 0, 174, 0, 0, 175, 0, 0, 176, 0, 177,
    0, 178, 0, 179, 0, 0, 180, 0, 181, 0, 182, 0, 183, 0, 0, 184, 0, 185, 0, 186, 0, 187, 0, 0, 188, 0, 189, 0, 190, 0, 0, 191,
    0, 0, 192, 0, 193, 0, 194, 0, 0, 195, 0, 0, 196, 0, 197, 0, 198, 0, 199, 0, 0, 200, 0, 201, 0, 202, 0, 203, 0, 0, 204, 0,
    205, 0, 206, 0, 0, 207, 0, 0, 208, 0, 209, 0, 210, 0, 0, 211, 0, 0, 212, 0, 213, 0, 214, 0, 215, 0, 0, 216, 0, 217, 0, 218,
    0, 219, 0, 0, 220, 0, 221, 0, 222, 0, 0, 223, 0, 0, 224, 0, 0, 0, 0, 0, 0, 0, 0, 225, 0, 0, 226, 0, 0, 0, 227, 0,
    0, 0, 228, 229, 0, 0, 0, 230, 231, 232, 0, 0, 0, 233, 0, 234, 0, 0, 0, 235, 0, 0, 0, 236, 0, 0, 0, 0, 0, 237, 0, 0,
    0, 238, 0, 0, 239, 0, 0, 240, 0, 241, 0, 0, 242, 0, 243, 0, 0, 244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 245,
    0, 0, 246, 0, 247, 248, 0, 249, 0, 250, 0, 0, 251, 0, 0, 0, 0, 0, 0, 252, 0, 253, 0, 0, 0, 0, 0, 254, 0, 255, 0, 0,
    256, 0, 0, 257, 0, 258, 0, 0, 0, 259, 0, 260, 0, 0, 0, 261, 0, 0, 262, 263, 0, 264, 0, 265, 0, 266, 0, 267, 0, 268, 0, 269,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 270, 0, 0, 0, 0, 0, 0, 0, 0, 0, 271, 0, 0, 0, 272, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 273, 0, 0, 0, 0, 274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    275, 0, 276, 0, 0, 0, 0, 277, 0, 0, 278, 0, 0, 0, 279, 0, 0, 0, 0, 0, 0, 0, 0, 280, 0, 0, 281, 0, 282, 0, 283, 0,
    0, 284, 0, 0, 285, 0, 286, 287, 0, 0, 288, 0, 289, 0, 290, 291, 292, 0, 0, 0, 293, 0, 0, 0, 0, 0, 294, 0, 295, 0, 296, 0,
    297, 0, 298, 0, 299, 0, 300, 0, 301, 0, 302, 0, 303, 0, 304, 0, 305, 0, 306, 0, 307, 0, 308, 0, 309, 0, 310, 0, 0, 0, 0, 0,
    0, 0, 311, 0, 312, 0, 313, 0, 0, 0, 0, 314, 0, 315, 0, 316, 0, 317, 0, 318, 0, 319, 0, 0, 0, 0, 0, 320, 0, 321, 0, 322,
    0, 323, 0, 0, 0, 0, 0, 324, 0, 0, 0, 0, 325, 0, 0, 0, 0, 0, 0, 0, 0, 326, 0, 0, 0, 327, 0, 0, 328, 0, 0, 329,
    0, 0, 0, 0, 0, 0, 330, 0, 0, 0, 331, 0, 332, 0, 0, 0, 0, 0, 333, 334, 0, 335, 0, 0, 0, 0, 0, 336, 0, 0, 0, 0,
    337, 0, 338, 339, 0, 0, 0, 0, 340, 0, 0, 0, 0, 0, 0, 0, 341, 0, 0, 342, 0, 343, 344, 0, 345, 0, 0, 0, 346, 347, 0, 0,
    0, 0, 0, 348, 0, 349, 0, 350, 0, 351, 0, 352, 0, 353, 0, 354, 0, 355, 0, 0, 0, 0, 0, 0, 0, 356, 0, 0, 357, 0, 358, 359,
    0, 360, 0, 0, 0, 361, 362, 0, 0, 0, 0, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368, 0, 369, 0, 370, 0, 0, 0, 371, 0,
    0, 372, 0, 373, 374, 0, 375, 0, 376, 377, 0, 0, 0, 378, 0, 379, 0, 380, 0, 381, 0, 382, 0, 383, 0, 384, 0, 385, 0, 0, 0, 386,
    0, 0, 0, 0, 0, 0, 387, 0, 0, 0, 388, 0, 389, 0, 390, 0, 0, 0, 0, 0, 0, 391, 0, 0, 392, 0, 393, 0, 0, 394, 395, 0,
    396, 0, 397, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 398, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 399, 400, 0, 401, 0, 0, 0, 402, 0, 403, 0, 0, 0,
    0, 404, 0, 0, 0, 405, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 407, 0, 0, 408, 0, 0, 0, 0, 409, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 410, 0, 0, 411, 412, 0, 0, 0, 413, 414, 0, 0, 415, 0, 416, 0, 417, 0, 0, 418, 0, 0, 419, 0, 0, 420, 0, 421, 0, 422,
    423, 0, 0, 424, 0, 425, 426, 0, 427, 0, 428, 0, 0, 429, 0, 0, 430, 0, 0, 431, 0, 432, 0, 0, 0, 0, 0, 0, 433, 0, 0, 0,
    0, 0, 0, 434, 0, 0, 435, 0, 436, 0, 0, 0, 0, 437, 0, 0, 0, 0, 0, 438, 0, 0, 439, 0, 440, 0, 441, 442, 0, 0, 443, 0,
    0, 444, 0, 0, 0, 0, 0, 0, 0, 445, 0, 446, 0, 0, 0, 0, 447, 0, 0, 448, 0, 449, 0, 0, 0, 0, 0, 0, 450, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 453, 0, 0, 454, 0, 455, 0, 456, 0, 457,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 0, 0, 0, 0, 0, 0, 459, 0, 460, 0, 0, 461, 0, 0, 0, 462, 0, 0,
    463, 0, 0, 0, 0, 0, 0, 0, 0, 464, 0, 0, 465, 0, 466, 0, 0, 0, 0, 0, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 468, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 469, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 470, 0, 0, 0, 0, 471, 0, 0, 0, 0, 472, 0, 0, 0, 0, 0, 0, 473, 0, 0, 0, 0, 474, 0, 0,
    475, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 476, 0, 0, 477, 0, 0, 0, 0, 0, 478, 0, 0, 0, 0, 0, 0, 0, 0, 479,
    0, 0, 0, 480, 0, 0, 0, 0, 481, 0, 0, 0, 0, 0, 0, 0, 482, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 484, 0, 0, 485, 0, 486, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 487, 0, 488, 0, 0, 0, 0, 489, 0, 0, 490, 0, 0, 0, 0,
    0, 0, 491, 0, 492, 0, 0, 0, 493, 494, 0, 495, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 496, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0, 0, 499, 0, 0, 500, 0, 501,
    0, 502, 503, 0, 0, 0, 504, 0, 505, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 506, 0, 0, 507, 0, 0, 0, 508, 0, 0, 0, 509,
    0, 0, 0, 510, 0, 0, 511, 0, 0, 0, 0, 0, 512, 0, 513, 0, 514, 0, 0, 0, 515, 0, 0, 0, 516, 0, 0, 517, 0, 0, 518, 0,
    0, 0, 519, 0, 0, 0, 0, 0, 0, 0, 520, 0, 0, 0, 521, 0, 522, 0, 0, 523, 0, 0, 0, 0, 524, 0, 525, 526, 0, 0, 527, 0,
    0, 0, 528, 0, 0, 0, 0, 529, 0, 0, 530, 0, 531, 532, 0, 0, 0, 533, 0, 0, 0, 0, 0, 534, 535, 0, 0, 0, 0, 536, 0, 537,
    0, 538, 0, 0, 0, 0, 539, 0, 540, 0, 0, 541, 0, 0, 542, 0, 543, 544, 545, 0, 0, 0, 0, 0, 0, 0, 546, 0, 0, 547, 0, 0,
    548, 0, 0, 549, 0, 0, 0, 0, 550, 0, 551, 552, 0, 0, 553, 0, 0, 0, 554, 0, 0, 0, 0, 555, 0, 0, 556, 0, 557, 558, 0, 0,
    0, 559, 0, 0, 0, 0, 0, 0, 560, 0, 561, 0, 562, 0, 563, 564, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    566, 0, 567, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 568, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 569, 570, 0, 0, 571, 0, 0,
    572, 0, 573, 0, 574, 0, 575, 0, 0, 576, 0, 0, 0, 0, 0, 0, 0, 0, 577, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 578, 0, 0,
    579, 0, 580, 0, 0, 0, 0, 0, 0, 0, 0, 581, 0, 582, 0, 583, 584, 0, 0, 0, 585, 0, 0, 0, 0, 586, 0, 0, 0, 0, 587, 0,
    0, 0, 0, 0, 0, 588, 0, 0, 589, 0, 0, 0, 0, 0, 0, 0, 0, 0, 590, 0, 0, 0, 591, 0, 0, 592, 0, 0, 0, 0, 0, 0,
    593, 0, 0, 0, 594, 0, 595, 0, 596, 597, 0, 0, 598, 0, 0, 599, 0, 600, 0, 0, 0, 0, 601, 0, 602, 0, 603, 0, 0, 604, 0, 0,
    0, 0, 605, 0, 606, 0, 607, 0, 0, 0, 0, 0, 0, 0, 608, 0, 0, 0, 0, 609, 0, 610, 0, 0, 611, 612, 0, 613, 0, 614, 0, 0,
    0, 0, 0, 0, 615, 0, 616, 617, 0, 0, 618, 0, 0, 619, 0, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0, 0, 0, 621, 0, 622, 0,
    0, 623, 0, 0, 624, 0, 0, 0, 0, 625, 0, 0, 0, 0, 626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 627, 0, 0, 0, 0, 628, 0, 629, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 630, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 631, 0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 634, 0, 0,
    0, 635, 0, 0, 636, 0, 0, 0, 637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 0, 0, 0, 639, 0, 640, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 0, 642, 0, 0, 0, 0, 0, 0, 0, 0, 643, 0, 0, 644, 0, 0, 0, 645, 0, 0,
    646, 0, 0, 0, 647, 0, 0, 0, 0, 648, 0, 0, 649, 0, 0, 0, 0, 0, 0, 0, 0, 650, 0, 0, 651, 0, 0, 0, 652, 0, 653, 0,
    654, 655, 0, 0, 0, 0, 0, 0, 656, 0, 657, 0, 658, 0, 659, 0, 660, 0, 0, 0, 0, 0, 0, 0, 661, 0, 0, 0, 0, 0, 0, 662,
    663, 664, 0, 0, 0, 665, 0, 0, 0, 666, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 668, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 669, 0, 0, 670, 0, 0, 671, 0, 0, 672, 0, 0, 0, 0, 0, 0, 0, 0, 0, 673, 674, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 676, 0, 0, 0, 0, 677, 678, 0, 679, 0, 0, 0, 0, 680, 0, 681, 0, 0, 0, 0,
    0, 682, 0, 683, 0, 684, 0, 685, 0, 686, 0, 687, 0, 0, 688, 0, 689, 0, 690, 0, 0, 691, 0, 0, 692, 0, 0, 693, 0, 0, 0, 0,
    0, 694, 0, 695, 0, 696, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 698, 0, 0, 0, 699, 0, 0, 700, 0, 0, 0, 0, 701, 702, 0, 703, 0,
    704, 0, 705, 706, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 708, 0, 709, 0, 0, 710, 0, 0, 0, 711, 0, 0, 712, 0, 0,
    0, 0, 0, 713, 714, 0, 0, 715, 0, 0, 716, 0, 717, 0, 718, 719, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 722,
    0, 0, 723, 0, 0, 724, 0, 0, 725, 0, 0, 726, 0, 0, 0, 0, 0, 0, 727, 0, 0, 728, 729, 0, 0, 0, 0, 730, 0, 0, 0, 0,
    0, 731, 0, 0, 732, 733, 0, 0, 0, 0, 734, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 0, 736, 0, 0, 737, 0, 0, 738, 0, 0,
    739, 0, 0, 0, 0, 740, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 742, 0, 0, 743, 0, 0, 0, 744, 0, 0, 0, 745, 0, 0, 746, 0,
    0, 0, 747, 0, 0, 748, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 749, 750, 0, 0, 0, 0, 751, 0, 0, 0, 752, 0, 753, 0,
    754, 0, 755, 0, 0, 756, 0, 0, 0, 0, 0, 0, 757, 758, 0, 0, 0, 759, 0, 0, 760, 0, 761, 0, 762, 0, 0, 0, 0, 0, 0, 763,
    764, 0, 765, 0, 0, 766, 0, 767, 0, 768, 0, 769, 0, 0, 770, 0, 771, 0, 0, 0, 772, 0, 773, 0, 0, 0, 0, 0, 774, 0, 775, 0,
    776, 0, 777, 0, 0, 0, 0, 778, 0, 0, 779, 0, 0, 0, 0, 0, 780, 0, 0, 781, 0, 0, 0, 0, 782, 0, 0, 0, 0, 0, 0, 783,
    0, 784, 0, 785, 786, 0, 0, 0, 0, 0, 0, 787, 0, 0, 788, 0, 789, 0, 790, 0, 791, 0, 792, 793, 0, 0, 0, 0, 794, 0, 795, 0,
    796, 0, 0, 0, 0, 797, 798, 0, 0, 0, 0, 0, 0, 0, 0, 0, 799, 0, 0, 800, 0, 801, 0, 802, 0, 803, 0, 804, 805, 0, 0, 0,
    0, 806, 807, 0, 808, 0, 0, 0, 0, 809, 0, 0, 0, 0, 0, 0, 0, 810, 0, 811, 0, 812, 813, 0, 0, 0, 0, 0, 0, 814, 0, 0,
    815, 0, 816, 0, 817, 818, 0, 0, 0, 0, 0, 819, 0, 820, 0, 0, 0, 0, 821, 822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 823, 0, 0,
    824, 0, 825, 0, 826, 827, 0, 0, 0, 0, 0, 828, 829, 0, 0, 0, 0, 0, 830, 0, 0, 0, 831, 0, 0, 0, 832, 833, 0, 0, 0, 834,
    0, 0, 835, 0, 0, 836, 0, 0, 0, 0, 0, 0, 837, 0, 838, 0, 839, 0, 0, 840, 0, 0, 841, 0, 842, 843, 0, 844, 0, 845, 0, 846,
    0, 847, 0, 0, 848, 0, 0, 849, 0, 850, 0, 0, 0, 0, 0, 851, 0, 0, 0, 0, 0, 852, 0, 0, 853, 854, 0, 855, 0, 0, 856, 0,
    0, 857, 0, 0, 0, 858, 0, 859, 0, 0, 860, 0, 0, 0, 0, 861, 0, 862, 0, 0, 0, 0, 0, 863, 0, 0, 0, 864, 0, 865, 0, 866,
    0, 0, 867, 868, 0, 869, 0, 0, 870, 0, 0, 871, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 872, 0, 0, 0, 873, 0, 0, 874,
    0, 0, 875, 876, 0, 0, 877, 0, 0, 0, 0, 0, 878, 0, 0, 0, 0, 879, 0, 0, 0, 880, 0, 0, 881, 0, 0, 0, 882, 0, 883, 0,
    0, 0, 884, 0, 885, 0, 0, 886, 0, 887, 0, 0, 0, 0, 888, 0, 0, 0, 889, 890, 0, 0, 0, 891, 0, 0, 892, 0, 0, 893, 0, 0,
    894, 0, 895, 0, 896, 0, 897, 0, 898, 0, 899, 0, 0, 900, 0, 901, 902, 0, 903, 0, 904, 905, 0, 0, 906, 0, 0, 907, 0, 0, 908, 0,
    0, 909, 0, 0, 0, 910, 0, 0, 911, 0, 0, 0, 0, 912, 0, 913, 0, 0, 0, 0, 0, 914, 0, 0, 0, 915, 0, 916, 0, 917, 0, 0,
    918, 919, 0, 920, 0, 0, 921, 0, 0, 0, 922, 923, 0, 0, 924, 0, 0, 925, 0, 926, 927, 0, 0, 0, 928, 0, 929, 0, 930, 0, 931, 0,
    932, 933, 0, 0, 0, 934, 0, 0, 935, 0, 0, 0, 0, 0, 936, 0, 0, 0, 0, 937, 0, 0, 938, 0, 0, 0, 0, 939, 0, 940, 941, 0,
    0, 942, 943, 0, 0, 0, 944, 945, 0, 0, 946, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 947, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 948, 0, 0, 0, 0, 949, 0, 0, 0, 0, 0, 0, 950, 0, 0, 0, 951, 0, 952, 0, 953, 954, 0, 0, 955, 0, 956,
    0, 957, 0, 958, 0, 0, 0, 0, 959, 0, 0, 0, 0, 0, 0, 960, 961, 0, 0, 962, 0, 963, 964, 0, 0, 965, 0, 0, 0, 0, 966, 0,
    0, 0, 967, 968, 0, 0, 0, 0, 969, 0, 970, 0, 971, 0, 972, 0, 0, 973, 0, 974, 0, 0, 0, 0, 0, 0, 0, 0, 0, 975, 0, 976,
    0, 0, 977, 0, 0, 0, 0, 0, 0, 978, 0, 0, 979, 0, 0, 980, 0, 0, 981, 0, 0, 0, 982, 0, 0, 0, 0, 0, 0, 983, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 984, 0, 0, 0, 985, 0, 0, 0, 986, 0, 0, 987, 0, 0, 0, 0, 988, 0, 0, 989, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 990, 991, 0, 0, 992, 993, 0, 0, 994, 0, 0, 995, 0, 0, 996, 0, 997, 0, 998, 0, 999, 0, 1000, 0, 0,
    0, 0, 0, 0, 0, 1001, 0, 0, 1002, 0, 1003, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1004, 0, 1005, 0, 1006, 1007,
    0, 1008, 0, 1009, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1010, 0, 1011, 0, 0, 1012, 0, 0, 1013, 0, 1014, 0, 1015, 0, 0, 1016, 0, 0, 1017,
    1018, 0, 1019, 0, 1020, 1021, 0, 1022, 0, 0, 1023, 0, 1024, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1025, 0, 1026, 1027, 0, 1028, 0, 1029, 1030, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1031, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1032, 0, 0, 1033, 0, 1034, 0, 1035, 0, 0, 1036, 0,
    1037, 0, 1038, 0, 0, 1039, 0, 1040, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1041, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1042, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1043, 0, 0, 1044, 0, 1045, 0, 1046, 0, 0, 1047, 0, 1048, 1049, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1050, 0,
    1051, 0, 0, 1052, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1053, 0, 0, 0, 0, 1054, 0, 1055, 0, 1056, 0, 1057, 0, 1058, 0, 1059,
};
void recomp_unit_0212_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08B54000u;
        entry_id = (entry_delta < 16380u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0212[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08B54000;
    case 2u: goto L_08B54014;
    case 3u: goto L_08B54024;
    case 4u: goto L_08B5402C;
    case 5u: goto L_08B54034;
    case 6u: goto L_08B5403C;
    case 7u: goto L_08B54044;
    case 8u: goto L_08B54078;
    case 9u: goto L_08B540B4;
    case 10u: goto L_08B540C8;
    case 11u: goto L_08B540D0;
    case 12u: goto L_08B540DC;
    case 13u: goto L_08B540E0;
    case 14u: goto L_08B540F4;
    case 15u: goto L_08B54118;
    case 16u: goto L_08B54128;
    case 17u: goto L_08B54130;
    case 18u: goto L_08B54138;
    case 19u: goto L_08B54140;
    case 20u: goto L_08B54148;
    case 21u: goto L_08B5417C;
    case 22u: goto L_08B541B0;
    case 23u: goto L_08B541C4;
    case 24u: goto L_08B541CC;
    case 25u: goto L_08B541D8;
    case 26u: goto L_08B541DC;
    case 27u: goto L_08B541F4;
    case 28u: goto L_08B54214;
    case 29u: goto L_08B54224;
    case 30u: goto L_08B5422C;
    case 31u: goto L_08B54234;
    case 32u: goto L_08B5423C;
    case 33u: goto L_08B54244;
    case 34u: goto L_08B5424C;
    case 35u: goto L_08B54254;
    case 36u: goto L_08B54278;
    case 37u: goto L_08B54284;
    case 38u: goto L_08B542A0;
    case 39u: goto L_08B542AC;
    case 40u: goto L_08B542BC;
    case 41u: goto L_08B542E4;
    case 42u: goto L_08B542F8;
    case 43u: goto L_08B54304;
    case 44u: goto L_08B54314;
    case 45u: goto L_08B54380;
    case 46u: goto L_08B54384;
    case 47u: goto L_08B5439C;
    case 48u: goto L_08B543C0;
    case 49u: goto L_08B543D4;
    case 50u: goto L_08B543DC;
    case 51u: goto L_08B543E0;
    case 52u: goto L_08B5440C;
    case 53u: goto L_08B54448;
    case 54u: goto L_08B54454;
    case 55u: goto L_08B5445C;
    case 56u: goto L_08B54478;
    case 57u: goto L_08B54488;
    case 58u: goto L_08B54494;
    case 59u: goto L_08B544EC;
    case 60u: goto L_08B54500;
    case 61u: goto L_08B54508;
    case 62u: goto L_08B54518;
    case 63u: goto L_08B54528;
    case 64u: goto L_08B5454C;
    case 65u: goto L_08B54558;
    case 66u: goto L_08B54564;
    case 67u: goto L_08B5456C;
    case 68u: goto L_08B54578;
    case 69u: goto L_08B54580;
    case 70u: goto L_08B54590;
    case 71u: goto L_08B545A4;
    case 72u: goto L_08B545B8;
    case 73u: goto L_08B545C0;
    case 74u: goto L_08B545D0;
    case 75u: goto L_08B545E4;
    case 76u: goto L_08B545F8;
    case 77u: goto L_08B54604;
    case 78u: goto L_08B5460C;
    case 79u: goto L_08B54618;
    case 80u: goto L_08B54620;
    case 81u: goto L_08B5462C;
    case 82u: goto L_08B54630;
    case 83u: goto L_08B54648;
    case 84u: goto L_08B5466C;
    case 85u: goto L_08B54678;
    case 86u: goto L_08B54684;
    case 87u: goto L_08B5468C;
    case 88u: goto L_08B5469C;
    case 89u: goto L_08B546A4;
    case 90u: goto L_08B546B4;
    case 91u: goto L_08B546C4;
    case 92u: goto L_08B546D0;
    case 93u: goto L_08B546D4;
    case 94u: goto L_08B546EC;
    case 95u: goto L_08B54710;
    case 96u: goto L_08B5471C;
    case 97u: goto L_08B5472C;
    case 98u: goto L_08B54734;
    case 99u: goto L_08B54740;
    case 100u: goto L_08B54750;
    case 101u: goto L_08B54760;
    case 102u: goto L_08B54774;
    case 103u: goto L_08B54790;
    case 104u: goto L_08B547A0;
    case 105u: goto L_08B547AC;
    case 106u: goto L_08B547B8;
    case 107u: goto L_08B547C0;
    case 108u: goto L_08B547D0;
    case 109u: goto L_08B547EC;
    case 110u: goto L_08B547FC;
    case 111u: goto L_08B54808;
    case 112u: goto L_08B54814;
    case 113u: goto L_08B54838;
    case 114u: goto L_08B54850;
    case 115u: goto L_08B5486C;
    case 116u: goto L_08B5487C;
    case 117u: goto L_08B54884;
    case 118u: goto L_08B54890;
    case 119u: goto L_08B548C0;
    case 120u: goto L_08B548EC;
    case 121u: goto L_08B54904;
    case 122u: goto L_08B54924;
    case 123u: goto L_08B54934;
    case 124u: goto L_08B54944;
    case 125u: goto L_08B54950;
    case 126u: goto L_08B5495C;
    case 127u: goto L_08B54980;
    case 128u: goto L_08B549A0;
    case 129u: goto L_08B549BC;
    case 130u: goto L_08B549D4;
    case 131u: goto L_08B549E0;
    case 132u: goto L_08B54A08;
    case 133u: goto L_08B54A10;
    case 134u: goto L_08B54A14;
    case 135u: goto L_08B54A24;
    case 136u: goto L_08B54A30;
    case 137u: goto L_08B54A38;
    case 138u: goto L_08B54A40;
    case 139u: goto L_08B54A4C;
    case 140u: goto L_08B54A50;
    case 141u: goto L_08B54A60;
    case 142u: goto L_08B54A80;
    case 143u: goto L_08B54A88;
    case 144u: goto L_08B54A94;
    case 145u: goto L_08B54AAC;
    case 146u: goto L_08B54AB4;
    case 147u: goto L_08B54AC0;
    case 148u: goto L_08B54AC8;
    case 149u: goto L_08B54AD8;
    case 150u: goto L_08B54AE8;
    case 151u: goto L_08B54AF4;
    case 152u: goto L_08B54AFC;
    case 153u: goto L_08B54B08;
    case 154u: goto L_08B54B0C;
    case 155u: goto L_08B54B20;
    case 156u: goto L_08B54B34;
    case 157u: goto L_08B54B3C;
    case 158u: goto L_08B54B44;
    case 159u: goto L_08B54B50;
    case 160u: goto L_08B54B5C;
    case 161u: goto L_08B54B64;
    case 162u: goto L_08B54B6C;
    case 163u: goto L_08B54B78;
    case 164u: goto L_08B54B84;
    case 165u: goto L_08B54B8C;
    case 166u: goto L_08B54B94;
    case 167u: goto L_08B54B9C;
    case 168u: goto L_08B54BA8;
    case 169u: goto L_08B54BB0;
    case 170u: goto L_08B54BB8;
    case 171u: goto L_08B54BC0;
    case 172u: goto L_08B54BCC;
    case 173u: goto L_08B54BD4;
    case 174u: goto L_08B54BDC;
    case 175u: goto L_08B54BE8;
    case 176u: goto L_08B54BF4;
    case 177u: goto L_08B54BFC;
    case 178u: goto L_08B54C04;
    case 179u: goto L_08B54C0C;
    case 180u: goto L_08B54C18;
    case 181u: goto L_08B54C20;
    case 182u: goto L_08B54C28;
    case 183u: goto L_08B54C30;
    case 184u: goto L_08B54C3C;
    case 185u: goto L_08B54C44;
    case 186u: goto L_08B54C4C;
    case 187u: goto L_08B54C54;
    case 188u: goto L_08B54C60;
    case 189u: goto L_08B54C68;
    case 190u: goto L_08B54C70;
    case 191u: goto L_08B54C7C;
    case 192u: goto L_08B54C88;
    case 193u: goto L_08B54C90;
    case 194u: goto L_08B54C98;
    case 195u: goto L_08B54CA4;
    case 196u: goto L_08B54CB0;
    case 197u: goto L_08B54CB8;
    case 198u: goto L_08B54CC0;
    case 199u: goto L_08B54CC8;
    case 200u: goto L_08B54CD4;
    case 201u: goto L_08B54CDC;
    case 202u: goto L_08B54CE4;
    case 203u: goto L_08B54CEC;
    case 204u: goto L_08B54CF8;
    case 205u: goto L_08B54D00;
    case 206u: goto L_08B54D08;
    case 207u: goto L_08B54D14;
    case 208u: goto L_08B54D20;
    case 209u: goto L_08B54D28;
    case 210u: goto L_08B54D30;
    case 211u: goto L_08B54D3C;
    case 212u: goto L_08B54D48;
    case 213u: goto L_08B54D50;
    case 214u: goto L_08B54D58;
    case 215u: goto L_08B54D60;
    case 216u: goto L_08B54D6C;
    case 217u: goto L_08B54D74;
    case 218u: goto L_08B54D7C;
    case 219u: goto L_08B54D84;
    case 220u: goto L_08B54D90;
    case 221u: goto L_08B54D98;
    case 222u: goto L_08B54DA0;
    case 223u: goto L_08B54DAC;
    case 224u: goto L_08B54DB8;
    case 225u: goto L_08B54DDC;
    case 226u: goto L_08B54DE8;
    case 227u: goto L_08B54DF8;
    case 228u: goto L_08B54E08;
    case 229u: goto L_08B54E0C;
    case 230u: goto L_08B54E1C;
    case 231u: goto L_08B54E20;
    case 232u: goto L_08B54E24;
    case 233u: goto L_08B54E34;
    case 234u: goto L_08B54E3C;
    case 235u: goto L_08B54E4C;
    case 236u: goto L_08B54E5C;
    case 237u: goto L_08B54E74;
    case 238u: goto L_08B54E84;
    case 239u: goto L_08B54E90;
    case 240u: goto L_08B54E9C;
    case 241u: goto L_08B54EA4;
    case 242u: goto L_08B54EB0;
    case 243u: goto L_08B54EB8;
    case 244u: goto L_08B54EC4;
    case 245u: goto L_08B54EFC;
    case 246u: goto L_08B54F08;
    case 247u: goto L_08B54F10;
    case 248u: goto L_08B54F14;
    case 249u: goto L_08B54F1C;
    case 250u: goto L_08B54F24;
    case 251u: goto L_08B54F30;
    case 252u: goto L_08B54F4C;
    case 253u: goto L_08B54F54;
    case 254u: goto L_08B54F6C;
    case 255u: goto L_08B54F74;
    case 256u: goto L_08B54F80;
    case 257u: goto L_08B54F8C;
    case 258u: goto L_08B54F94;
    case 259u: goto L_08B54FA4;
    case 260u: goto L_08B54FAC;
    case 261u: goto L_08B54FBC;
    case 262u: goto L_08B54FC8;
    case 263u: goto L_08B54FCC;
    case 264u: goto L_08B54FD4;
    case 265u: goto L_08B54FDC;
    case 266u: goto L_08B54FE4;
    case 267u: goto L_08B54FEC;
    case 268u: goto L_08B54FF4;
    case 269u: goto L_08B54FFC;
    case 270u: goto L_08B55024;
    case 271u: goto L_08B5504C;
    case 272u: goto L_08B5505C;
    case 273u: goto L_08B550A0;
    case 274u: goto L_08B550B4;
    case 275u: goto L_08B55180;
    case 276u: goto L_08B55188;
    case 277u: goto L_08B5519C;
    case 278u: goto L_08B551A8;
    case 279u: goto L_08B551B8;
    case 280u: goto L_08B551DC;
    case 281u: goto L_08B551E8;
    case 282u: goto L_08B551F0;
    case 283u: goto L_08B551F8;
    case 284u: goto L_08B55204;
    case 285u: goto L_08B55210;
    case 286u: goto L_08B55218;
    case 287u: goto L_08B5521C;
    case 288u: goto L_08B55228;
    case 289u: goto L_08B55230;
    case 290u: goto L_08B55238;
    case 291u: goto L_08B5523C;
    case 292u: goto L_08B55240;
    case 293u: goto L_08B55250;
    case 294u: goto L_08B55268;
    case 295u: goto L_08B55270;
    case 296u: goto L_08B55278;
    case 297u: goto L_08B55280;
    case 298u: goto L_08B55288;
    case 299u: goto L_08B55290;
    case 300u: goto L_08B55298;
    case 301u: goto L_08B552A0;
    case 302u: goto L_08B552A8;
    case 303u: goto L_08B552B0;
    case 304u: goto L_08B552B8;
    case 305u: goto L_08B552C0;
    case 306u: goto L_08B552C8;
    case 307u: goto L_08B552D0;
    case 308u: goto L_08B552D8;
    case 309u: goto L_08B552E0;
    case 310u: goto L_08B552E8;
    case 311u: goto L_08B55308;
    case 312u: goto L_08B55310;
    case 313u: goto L_08B55318;
    case 314u: goto L_08B5532C;
    case 315u: goto L_08B55334;
    case 316u: goto L_08B5533C;
    case 317u: goto L_08B55344;
    case 318u: goto L_08B5534C;
    case 319u: goto L_08B55354;
    case 320u: goto L_08B5536C;
    case 321u: goto L_08B55374;
    case 322u: goto L_08B5537C;
    case 323u: goto L_08B55384;
    case 324u: goto L_08B5539C;
    case 325u: goto L_08B553B0;
    case 326u: goto L_08B553D4;
    case 327u: goto L_08B553E4;
    case 328u: goto L_08B553F0;
    case 329u: goto L_08B553FC;
    case 330u: goto L_08B55418;
    case 331u: goto L_08B55428;
    case 332u: goto L_08B55430;
    case 333u: goto L_08B55448;
    case 334u: goto L_08B5544C;
    case 335u: goto L_08B55454;
    case 336u: goto L_08B5546C;
    case 337u: goto L_08B55480;
    case 338u: goto L_08B55488;
    case 339u: goto L_08B5548C;
    case 340u: goto L_08B554A0;
    case 341u: goto L_08B554C0;
    case 342u: goto L_08B554CC;
    case 343u: goto L_08B554D4;
    case 344u: goto L_08B554D8;
    case 345u: goto L_08B554E0;
    case 346u: goto L_08B554F0;
    case 347u: goto L_08B554F4;
    case 348u: goto L_08B5550C;
    case 349u: goto L_08B55514;
    case 350u: goto L_08B5551C;
    case 351u: goto L_08B55524;
    case 352u: goto L_08B5552C;
    case 353u: goto L_08B55534;
    case 354u: goto L_08B5553C;
    case 355u: goto L_08B55544;
    case 356u: goto L_08B55564;
    case 357u: goto L_08B55570;
    case 358u: goto L_08B55578;
    case 359u: goto L_08B5557C;
    case 360u: goto L_08B55584;
    case 361u: goto L_08B55594;
    case 362u: goto L_08B55598;
    case 363u: goto L_08B555B0;
    case 364u: goto L_08B555B8;
    case 365u: goto L_08B555C0;
    case 366u: goto L_08B555C8;
    case 367u: goto L_08B555D0;
    case 368u: goto L_08B555D8;
    case 369u: goto L_08B555E0;
    case 370u: goto L_08B555E8;
    case 371u: goto L_08B555F8;
    case 372u: goto L_08B55604;
    case 373u: goto L_08B5560C;
    case 374u: goto L_08B55610;
    case 375u: goto L_08B55618;
    case 376u: goto L_08B55620;
    case 377u: goto L_08B55624;
    case 378u: goto L_08B55634;
    case 379u: goto L_08B5563C;
    case 380u: goto L_08B55644;
    case 381u: goto L_08B5564C;
    case 382u: goto L_08B55654;
    case 383u: goto L_08B5565C;
    case 384u: goto L_08B55664;
    case 385u: goto L_08B5566C;
    case 386u: goto L_08B5567C;
    case 387u: goto L_08B55698;
    case 388u: goto L_08B556A8;
    case 389u: goto L_08B556B0;
    case 390u: goto L_08B556B8;
    case 391u: goto L_08B556D4;
    case 392u: goto L_08B556E0;
    case 393u: goto L_08B556E8;
    case 394u: goto L_08B556F4;
    case 395u: goto L_08B556F8;
    case 396u: goto L_08B55700;
    case 397u: goto L_08B55708;
    case 398u: goto L_08B5576C;
    case 399u: goto L_08B557CC;
    case 400u: goto L_08B557D0;
    case 401u: goto L_08B557D8;
    case 402u: goto L_08B557E8;
    case 403u: goto L_08B557F0;
    case 404u: goto L_08B55804;
    case 405u: goto L_08B55814;
    case 406u: goto L_08B55834;
    case 407u: goto L_08B55840;
    case 408u: goto L_08B5584C;
    case 409u: goto L_08B55860;
    case 410u: goto L_08B55888;
    case 411u: goto L_08B55894;
    case 412u: goto L_08B55898;
    case 413u: goto L_08B558A8;
    case 414u: goto L_08B558AC;
    case 415u: goto L_08B558B8;
    case 416u: goto L_08B558C0;
    case 417u: goto L_08B558C8;
    case 418u: goto L_08B558D4;
    case 419u: goto L_08B558E0;
    case 420u: goto L_08B558EC;
    case 421u: goto L_08B558F4;
    case 422u: goto L_08B558FC;
    case 423u: goto L_08B55900;
    case 424u: goto L_08B5590C;
    case 425u: goto L_08B55914;
    case 426u: goto L_08B55918;
    case 427u: goto L_08B55920;
    case 428u: goto L_08B55928;
    case 429u: goto L_08B55934;
    case 430u: goto L_08B55940;
    case 431u: goto L_08B5594C;
    case 432u: goto L_08B55954;
    case 433u: goto L_08B55970;
    case 434u: goto L_08B5598C;
    case 435u: goto L_08B55998;
    case 436u: goto L_08B559A0;
    case 437u: goto L_08B559B4;
    case 438u: goto L_08B559CC;
    case 439u: goto L_08B559D8;
    case 440u: goto L_08B559E0;
    case 441u: goto L_08B559E8;
    case 442u: goto L_08B559EC;
    case 443u: goto L_08B559F8;
    case 444u: goto L_08B55A04;
    case 445u: goto L_08B55A24;
    case 446u: goto L_08B55A2C;
    case 447u: goto L_08B55A40;
    case 448u: goto L_08B55A4C;
    case 449u: goto L_08B55A54;
    case 450u: goto L_08B55A70;
    case 451u: goto L_08B55A98;
    case 452u: goto L_08B55ACC;
    case 453u: goto L_08B55AD8;
    case 454u: goto L_08B55AE4;
    case 455u: goto L_08B55AEC;
    case 456u: goto L_08B55AF4;
    case 457u: goto L_08B55AFC;
    case 458u: goto L_08B55B28;
    case 459u: goto L_08B55B50;
    case 460u: goto L_08B55B58;
    case 461u: goto L_08B55B64;
    case 462u: goto L_08B55B74;
    case 463u: goto L_08B55B80;
    case 464u: goto L_08B55BA4;
    case 465u: goto L_08B55BB0;
    case 466u: goto L_08B55BB8;
    case 467u: goto L_08B55BDC;
    case 468u: goto L_08B55C0C;
    case 469u: goto L_08B55C64;
    case 470u: goto L_08B55C9C;
    case 471u: goto L_08B55CB0;
    case 472u: goto L_08B55CC4;
    case 473u: goto L_08B55CE0;
    case 474u: goto L_08B55CF4;
    case 475u: goto L_08B55D00;
    case 476u: goto L_08B55D34;
    case 477u: goto L_08B55D40;
    case 478u: goto L_08B55D58;
    case 479u: goto L_08B55D7C;
    case 480u: goto L_08B55D8C;
    case 481u: goto L_08B55DA0;
    case 482u: goto L_08B55DC0;
    case 483u: goto L_08B55DC8;
    case 484u: goto L_08B55E04;
    case 485u: goto L_08B55E10;
    case 486u: goto L_08B55E18;
    case 487u: goto L_08B55E44;
    case 488u: goto L_08B55E4C;
    case 489u: goto L_08B55E60;
    case 490u: goto L_08B55E6C;
    case 491u: goto L_08B55E88;
    case 492u: goto L_08B55E90;
    case 493u: goto L_08B55EA0;
    case 494u: goto L_08B55EA4;
    case 495u: goto L_08B55EAC;
    case 496u: goto L_08B55EF0;
    case 497u: goto L_08B55F20;
    case 498u: goto L_08B55F58;
    case 499u: goto L_08B55F68;
    case 500u: goto L_08B55F74;
    case 501u: goto L_08B55F7C;
    case 502u: goto L_08B55F84;
    case 503u: goto L_08B55F88;
    case 504u: goto L_08B55F98;
    case 505u: goto L_08B55FA0;
    case 506u: goto L_08B55FD0;
    case 507u: goto L_08B55FDC;
    case 508u: goto L_08B55FEC;
    case 509u: goto L_08B55FFC;
    case 510u: goto L_08B5600C;
    case 511u: goto L_08B56018;
    case 512u: goto L_08B56030;
    case 513u: goto L_08B56038;
    case 514u: goto L_08B56040;
    case 515u: goto L_08B56050;
    case 516u: goto L_08B56060;
    case 517u: goto L_08B5606C;
    case 518u: goto L_08B56078;
    case 519u: goto L_08B56088;
    case 520u: goto L_08B560A8;
    case 521u: goto L_08B560B8;
    case 522u: goto L_08B560C0;
    case 523u: goto L_08B560CC;
    case 524u: goto L_08B560E0;
    case 525u: goto L_08B560E8;
    case 526u: goto L_08B560EC;
    case 527u: goto L_08B560F8;
    case 528u: goto L_08B56108;
    case 529u: goto L_08B5611C;
    case 530u: goto L_08B56128;
    case 531u: goto L_08B56130;
    case 532u: goto L_08B56134;
    case 533u: goto L_08B56144;
    case 534u: goto L_08B5615C;
    case 535u: goto L_08B56160;
    case 536u: goto L_08B56174;
    case 537u: goto L_08B5617C;
    case 538u: goto L_08B56184;
    case 539u: goto L_08B56198;
    case 540u: goto L_08B561A0;
    case 541u: goto L_08B561AC;
    case 542u: goto L_08B561B8;
    case 543u: goto L_08B561C0;
    case 544u: goto L_08B561C4;
    case 545u: goto L_08B561C8;
    case 546u: goto L_08B561E8;
    case 547u: goto L_08B561F4;
    case 548u: goto L_08B56200;
    case 549u: goto L_08B5620C;
    case 550u: goto L_08B56220;
    case 551u: goto L_08B56228;
    case 552u: goto L_08B5622C;
    case 553u: goto L_08B56238;
    case 554u: goto L_08B56248;
    case 555u: goto L_08B5625C;
    case 556u: goto L_08B56268;
    case 557u: goto L_08B56270;
    case 558u: goto L_08B56274;
    case 559u: goto L_08B56284;
    case 560u: goto L_08B562A0;
    case 561u: goto L_08B562A8;
    case 562u: goto L_08B562B0;
    case 563u: goto L_08B562B8;
    case 564u: goto L_08B562BC;
    case 565u: goto L_08B562D0;
    case 566u: goto L_08B56300;
    case 567u: goto L_08B56308;
    case 568u: goto L_08B56338;
    case 569u: goto L_08B56364;
    case 570u: goto L_08B56368;
    case 571u: goto L_08B56374;
    case 572u: goto L_08B56380;
    case 573u: goto L_08B56388;
    case 574u: goto L_08B56390;
    case 575u: goto L_08B56398;
    case 576u: goto L_08B563A4;
    case 577u: goto L_08B563C8;
    case 578u: goto L_08B563F4;
    case 579u: goto L_08B56400;
    case 580u: goto L_08B56408;
    case 581u: goto L_08B5642C;
    case 582u: goto L_08B56434;
    case 583u: goto L_08B5643C;
    case 584u: goto L_08B56440;
    case 585u: goto L_08B56450;
    case 586u: goto L_08B56464;
    case 587u: goto L_08B56478;
    case 588u: goto L_08B56494;
    case 589u: goto L_08B564A0;
    case 590u: goto L_08B564C8;
    case 591u: goto L_08B564D8;
    case 592u: goto L_08B564E4;
    case 593u: goto L_08B56500;
    case 594u: goto L_08B56510;
    case 595u: goto L_08B56518;
    case 596u: goto L_08B56520;
    case 597u: goto L_08B56524;
    case 598u: goto L_08B56530;
    case 599u: goto L_08B5653C;
    case 600u: goto L_08B56544;
    case 601u: goto L_08B56558;
    case 602u: goto L_08B56560;
    case 603u: goto L_08B56568;
    case 604u: goto L_08B56574;
    case 605u: goto L_08B56588;
    case 606u: goto L_08B56590;
    case 607u: goto L_08B56598;
    case 608u: goto L_08B565B8;
    case 609u: goto L_08B565CC;
    case 610u: goto L_08B565D4;
    case 611u: goto L_08B565E0;
    case 612u: goto L_08B565E4;
    case 613u: goto L_08B565EC;
    case 614u: goto L_08B565F4;
    case 615u: goto L_08B56610;
    case 616u: goto L_08B56618;
    case 617u: goto L_08B5661C;
    case 618u: goto L_08B56628;
    case 619u: goto L_08B56634;
    case 620u: goto L_08B56650;
    case 621u: goto L_08B56670;
    case 622u: goto L_08B56678;
    case 623u: goto L_08B56684;
    case 624u: goto L_08B56690;
    case 625u: goto L_08B566A4;
    case 626u: goto L_08B566B8;
    case 627u: goto L_08B5671C;
    case 628u: goto L_08B56730;
    case 629u: goto L_08B56738;
    case 630u: goto L_08B56774;
    case 631u: goto L_08B567B8;
    case 632u: goto L_08B567C8;
    case 633u: goto L_08B567EC;
    case 634u: goto L_08B567F4;
    case 635u: goto L_08B56804;
    case 636u: goto L_08B56810;
    case 637u: goto L_08B56820;
    case 638u: goto L_08B56854;
    case 639u: goto L_08B5686C;
    case 640u: goto L_08B56874;
    case 641u: goto L_08B5689C;
    case 642u: goto L_08B568B4;
    case 643u: goto L_08B568D8;
    case 644u: goto L_08B568E4;
    case 645u: goto L_08B568F4;
    case 646u: goto L_08B56900;
    case 647u: goto L_08B56910;
    case 648u: goto L_08B56924;
    case 649u: goto L_08B56930;
    case 650u: goto L_08B56954;
    case 651u: goto L_08B56960;
    case 652u: goto L_08B56970;
    case 653u: goto L_08B56978;
    case 654u: goto L_08B56980;
    case 655u: goto L_08B56984;
    case 656u: goto L_08B569A0;
    case 657u: goto L_08B569A8;
    case 658u: goto L_08B569B0;
    case 659u: goto L_08B569B8;
    case 660u: goto L_08B569C0;
    case 661u: goto L_08B569E0;
    case 662u: goto L_08B569FC;
    case 663u: goto L_08B56A00;
    case 664u: goto L_08B56A04;
    case 665u: goto L_08B56A14;
    case 666u: goto L_08B56A24;
    case 667u: goto L_08B56A34;
    case 668u: goto L_08B56A50;
    case 669u: goto L_08B56A88;
    case 670u: goto L_08B56A94;
    case 671u: goto L_08B56AA0;
    case 672u: goto L_08B56AAC;
    case 673u: goto L_08B56AD4;
    case 674u: goto L_08B56AD8;
    case 675u: goto L_08B56B1C;
    case 676u: goto L_08B56B30;
    case 677u: goto L_08B56B44;
    case 678u: goto L_08B56B48;
    case 679u: goto L_08B56B50;
    case 680u: goto L_08B56B64;
    case 681u: goto L_08B56B6C;
    case 682u: goto L_08B56B84;
    case 683u: goto L_08B56B8C;
    case 684u: goto L_08B56B94;
    case 685u: goto L_08B56B9C;
    case 686u: goto L_08B56BA4;
    case 687u: goto L_08B56BAC;
    case 688u: goto L_08B56BB8;
    case 689u: goto L_08B56BC0;
    case 690u: goto L_08B56BC8;
    case 691u: goto L_08B56BD4;
    case 692u: goto L_08B56BE0;
    case 693u: goto L_08B56BEC;
    case 694u: goto L_08B56C04;
    case 695u: goto L_08B56C0C;
    case 696u: goto L_08B56C14;
    case 697u: goto L_08B56CA8;
    case 698u: goto L_08B56CBC;
    case 699u: goto L_08B56CCC;
    case 700u: goto L_08B56CD8;
    case 701u: goto L_08B56CEC;
    case 702u: goto L_08B56CF0;
    case 703u: goto L_08B56CF8;
    case 704u: goto L_08B56D00;
    case 705u: goto L_08B56D08;
    case 706u: goto L_08B56D0C;
    case 707u: goto L_08B56D24;
    case 708u: goto L_08B56D44;
    case 709u: goto L_08B56D4C;
    case 710u: goto L_08B56D58;
    case 711u: goto L_08B56D68;
    case 712u: goto L_08B56D74;
    case 713u: goto L_08B56D8C;
    case 714u: goto L_08B56D90;
    case 715u: goto L_08B56D9C;
    case 716u: goto L_08B56DA8;
    case 717u: goto L_08B56DB0;
    case 718u: goto L_08B56DB8;
    case 719u: goto L_08B56DBC;
    case 720u: goto L_08B56DCC;
    case 721u: goto L_08B56DF4;
    case 722u: goto L_08B56DFC;
    case 723u: goto L_08B56E08;
    case 724u: goto L_08B56E14;
    case 725u: goto L_08B56E20;
    case 726u: goto L_08B56E2C;
    case 727u: goto L_08B56E48;
    case 728u: goto L_08B56E54;
    case 729u: goto L_08B56E58;
    case 730u: goto L_08B56E6C;
    case 731u: goto L_08B56E84;
    case 732u: goto L_08B56E90;
    case 733u: goto L_08B56E94;
    case 734u: goto L_08B56EA8;
    case 735u: goto L_08B56EC0;
    case 736u: goto L_08B56EDC;
    case 737u: goto L_08B56EE8;
    case 738u: goto L_08B56EF4;
    case 739u: goto L_08B56F00;
    case 740u: goto L_08B56F14;
    case 741u: goto L_08B56F24;
    case 742u: goto L_08B56F40;
    case 743u: goto L_08B56F4C;
    case 744u: goto L_08B56F5C;
    case 745u: goto L_08B56F6C;
    case 746u: goto L_08B56F78;
    case 747u: goto L_08B56F88;
    case 748u: goto L_08B56F94;
    case 749u: goto L_08B56FC8;
    case 750u: goto L_08B56FCC;
    case 751u: goto L_08B56FE0;
    case 752u: goto L_08B56FF0;
    case 753u: goto L_08B56FF8;
    case 754u: goto L_08B57000;
    case 755u: goto L_08B57008;
    case 756u: goto L_08B57014;
    case 757u: goto L_08B57030;
    case 758u: goto L_08B57034;
    case 759u: goto L_08B57044;
    case 760u: goto L_08B57050;
    case 761u: goto L_08B57058;
    case 762u: goto L_08B57060;
    case 763u: goto L_08B5707C;
    case 764u: goto L_08B57080;
    case 765u: goto L_08B57088;
    case 766u: goto L_08B57094;
    case 767u: goto L_08B5709C;
    case 768u: goto L_08B570A4;
    case 769u: goto L_08B570AC;
    case 770u: goto L_08B570B8;
    case 771u: goto L_08B570C0;
    case 772u: goto L_08B570D0;
    case 773u: goto L_08B570D8;
    case 774u: goto L_08B570F0;
    case 775u: goto L_08B570F8;
    case 776u: goto L_08B57100;
    case 777u: goto L_08B57108;
    case 778u: goto L_08B5711C;
    case 779u: goto L_08B57128;
    case 780u: goto L_08B57140;
    case 781u: goto L_08B5714C;
    case 782u: goto L_08B57160;
    case 783u: goto L_08B5717C;
    case 784u: goto L_08B57184;
    case 785u: goto L_08B5718C;
    case 786u: goto L_08B57190;
    case 787u: goto L_08B571AC;
    case 788u: goto L_08B571B8;
    case 789u: goto L_08B571C0;
    case 790u: goto L_08B571C8;
    case 791u: goto L_08B571D0;
    case 792u: goto L_08B571D8;
    case 793u: goto L_08B571DC;
    case 794u: goto L_08B571F0;
    case 795u: goto L_08B571F8;
    case 796u: goto L_08B57200;
    case 797u: goto L_08B57214;
    case 798u: goto L_08B57218;
    case 799u: goto L_08B57240;
    case 800u: goto L_08B5724C;
    case 801u: goto L_08B57254;
    case 802u: goto L_08B5725C;
    case 803u: goto L_08B57264;
    case 804u: goto L_08B5726C;
    case 805u: goto L_08B57270;
    case 806u: goto L_08B57284;
    case 807u: goto L_08B57288;
    case 808u: goto L_08B57290;
    case 809u: goto L_08B572A4;
    case 810u: goto L_08B572C4;
    case 811u: goto L_08B572CC;
    case 812u: goto L_08B572D4;
    case 813u: goto L_08B572D8;
    case 814u: goto L_08B572F4;
    case 815u: goto L_08B57300;
    case 816u: goto L_08B57308;
    case 817u: goto L_08B57310;
    case 818u: goto L_08B57314;
    case 819u: goto L_08B5732C;
    case 820u: goto L_08B57334;
    case 821u: goto L_08B57348;
    case 822u: goto L_08B5734C;
    case 823u: goto L_08B57374;
    case 824u: goto L_08B57380;
    case 825u: goto L_08B57388;
    case 826u: goto L_08B57390;
    case 827u: goto L_08B57394;
    case 828u: goto L_08B573AC;
    case 829u: goto L_08B573B0;
    case 830u: goto L_08B573C8;
    case 831u: goto L_08B573D8;
    case 832u: goto L_08B573E8;
    case 833u: goto L_08B573EC;
    case 834u: goto L_08B573FC;
    case 835u: goto L_08B57408;
    case 836u: goto L_08B57414;
    case 837u: goto L_08B57430;
    case 838u: goto L_08B57438;
    case 839u: goto L_08B57440;
    case 840u: goto L_08B5744C;
    case 841u: goto L_08B57458;
    case 842u: goto L_08B57460;
    case 843u: goto L_08B57464;
    case 844u: goto L_08B5746C;
    case 845u: goto L_08B57474;
    case 846u: goto L_08B5747C;
    case 847u: goto L_08B57484;
    case 848u: goto L_08B57490;
    case 849u: goto L_08B5749C;
    case 850u: goto L_08B574A4;
    case 851u: goto L_08B574BC;
    case 852u: goto L_08B574D4;
    case 853u: goto L_08B574E0;
    case 854u: goto L_08B574E4;
    case 855u: goto L_08B574EC;
    case 856u: goto L_08B574F8;
    case 857u: goto L_08B57504;
    case 858u: goto L_08B57514;
    case 859u: goto L_08B5751C;
    case 860u: goto L_08B57528;
    case 861u: goto L_08B5753C;
    case 862u: goto L_08B57544;
    case 863u: goto L_08B5755C;
    case 864u: goto L_08B5756C;
    case 865u: goto L_08B57574;
    case 866u: goto L_08B5757C;
    case 867u: goto L_08B57588;
    case 868u: goto L_08B5758C;
    case 869u: goto L_08B57594;
    case 870u: goto L_08B575A0;
    case 871u: goto L_08B575AC;
    case 872u: goto L_08B575E0;
    case 873u: goto L_08B575F0;
    case 874u: goto L_08B575FC;
    case 875u: goto L_08B57608;
    case 876u: goto L_08B5760C;
    case 877u: goto L_08B57618;
    case 878u: goto L_08B57630;
    case 879u: goto L_08B57644;
    case 880u: goto L_08B57654;
    case 881u: goto L_08B57660;
    case 882u: goto L_08B57670;
    case 883u: goto L_08B57678;
    case 884u: goto L_08B57688;
    case 885u: goto L_08B57690;
    case 886u: goto L_08B5769C;
    case 887u: goto L_08B576A4;
    case 888u: goto L_08B576B8;
    case 889u: goto L_08B576C8;
    case 890u: goto L_08B576CC;
    case 891u: goto L_08B576DC;
    case 892u: goto L_08B576E8;
    case 893u: goto L_08B576F4;
    case 894u: goto L_08B57700;
    case 895u: goto L_08B57708;
    case 896u: goto L_08B57710;
    case 897u: goto L_08B57718;
    case 898u: goto L_08B57720;
    case 899u: goto L_08B57728;
    case 900u: goto L_08B57734;
    case 901u: goto L_08B5773C;
    case 902u: goto L_08B57740;
    case 903u: goto L_08B57748;
    case 904u: goto L_08B57750;
    case 905u: goto L_08B57754;
    case 906u: goto L_08B57760;
    case 907u: goto L_08B5776C;
    case 908u: goto L_08B57778;
    case 909u: goto L_08B57784;
    case 910u: goto L_08B57794;
    case 911u: goto L_08B577A0;
    case 912u: goto L_08B577B4;
    case 913u: goto L_08B577BC;
    case 914u: goto L_08B577D4;
    case 915u: goto L_08B577E4;
    case 916u: goto L_08B577EC;
    case 917u: goto L_08B577F4;
    case 918u: goto L_08B57800;
    case 919u: goto L_08B57804;
    case 920u: goto L_08B5780C;
    case 921u: goto L_08B57818;
    case 922u: goto L_08B57828;
    case 923u: goto L_08B5782C;
    case 924u: goto L_08B57838;
    case 925u: goto L_08B57844;
    case 926u: goto L_08B5784C;
    case 927u: goto L_08B57850;
    case 928u: goto L_08B57860;
    case 929u: goto L_08B57868;
    case 930u: goto L_08B57870;
    case 931u: goto L_08B57878;
    case 932u: goto L_08B57880;
    case 933u: goto L_08B57884;
    case 934u: goto L_08B57894;
    case 935u: goto L_08B578A0;
    case 936u: goto L_08B578B8;
    case 937u: goto L_08B578CC;
    case 938u: goto L_08B578D8;
    case 939u: goto L_08B578EC;
    case 940u: goto L_08B578F4;
    case 941u: goto L_08B578F8;
    case 942u: goto L_08B57904;
    case 943u: goto L_08B57908;
    case 944u: goto L_08B57918;
    case 945u: goto L_08B5791C;
    case 946u: goto L_08B57928;
    case 947u: goto L_08B57958;
    case 948u: goto L_08B57994;
    case 949u: goto L_08B579A8;
    case 950u: goto L_08B579C4;
    case 951u: goto L_08B579D4;
    case 952u: goto L_08B579DC;
    case 953u: goto L_08B579E4;
    case 954u: goto L_08B579E8;
    case 955u: goto L_08B579F4;
    case 956u: goto L_08B579FC;
    case 957u: goto L_08B57A04;
    case 958u: goto L_08B57A0C;
    case 959u: goto L_08B57A20;
    case 960u: goto L_08B57A3C;
    case 961u: goto L_08B57A40;
    case 962u: goto L_08B57A4C;
    case 963u: goto L_08B57A54;
    case 964u: goto L_08B57A58;
    case 965u: goto L_08B57A64;
    case 966u: goto L_08B57A78;
    case 967u: goto L_08B57A88;
    case 968u: goto L_08B57A8C;
    case 969u: goto L_08B57AA0;
    case 970u: goto L_08B57AA8;
    case 971u: goto L_08B57AB0;
    case 972u: goto L_08B57AB8;
    case 973u: goto L_08B57AC4;
    case 974u: goto L_08B57ACC;
    case 975u: goto L_08B57AF4;
    case 976u: goto L_08B57AFC;
    case 977u: goto L_08B57B08;
    case 978u: goto L_08B57B24;
    case 979u: goto L_08B57B30;
    case 980u: goto L_08B57B3C;
    case 981u: goto L_08B57B48;
    case 982u: goto L_08B57B58;
    case 983u: goto L_08B57B74;
    case 984u: goto L_08B57B9C;
    case 985u: goto L_08B57BAC;
    case 986u: goto L_08B57BBC;
    case 987u: goto L_08B57BC8;
    case 988u: goto L_08B57BDC;
    case 989u: goto L_08B57BE8;
    case 990u: goto L_08B57C1C;
    case 991u: goto L_08B57C20;
    case 992u: goto L_08B57C2C;
    case 993u: goto L_08B57C30;
    case 994u: goto L_08B57C3C;
    case 995u: goto L_08B57C48;
    case 996u: goto L_08B57C54;
    case 997u: goto L_08B57C5C;
    case 998u: goto L_08B57C64;
    case 999u: goto L_08B57C6C;
    case 1000u: goto L_08B57C74;
    case 1001u: goto L_08B57C94;
    case 1002u: goto L_08B57CA0;
    case 1003u: goto L_08B57CA8;
    case 1004u: goto L_08B57CE8;
    case 1005u: goto L_08B57CF0;
    case 1006u: goto L_08B57CF8;
    case 1007u: goto L_08B57CFC;
    case 1008u: goto L_08B57D04;
    case 1009u: goto L_08B57D0C;
    case 1010u: goto L_08B57D34;
    case 1011u: goto L_08B57D3C;
    case 1012u: goto L_08B57D48;
    case 1013u: goto L_08B57D54;
    case 1014u: goto L_08B57D5C;
    case 1015u: goto L_08B57D64;
    case 1016u: goto L_08B57D70;
    case 1017u: goto L_08B57D7C;
    case 1018u: goto L_08B57D80;
    case 1019u: goto L_08B57D88;
    case 1020u: goto L_08B57D90;
    case 1021u: goto L_08B57D94;
    case 1022u: goto L_08B57D9C;
    case 1023u: goto L_08B57DA8;
    case 1024u: goto L_08B57DB0;
    case 1025u: goto L_08B57DD8;
    case 1026u: goto L_08B57DE0;
    case 1027u: goto L_08B57DE4;
    case 1028u: goto L_08B57DEC;
    case 1029u: goto L_08B57DF4;
    case 1030u: goto L_08B57DF8;
    case 1031u: goto L_08B57E28;
    case 1032u: goto L_08B57E50;
    case 1033u: goto L_08B57E5C;
    case 1034u: goto L_08B57E64;
    case 1035u: goto L_08B57E6C;
    case 1036u: goto L_08B57E78;
    case 1037u: goto L_08B57E80;
    case 1038u: goto L_08B57E88;
    case 1039u: goto L_08B57E94;
    case 1040u: goto L_08B57E9C;
    case 1041u: goto L_08B57EC4;
    case 1042u: goto L_08B57EEC;
    case 1043u: goto L_08B57F1C;
    case 1044u: goto L_08B57F28;
    case 1045u: goto L_08B57F30;
    case 1046u: goto L_08B57F38;
    case 1047u: goto L_08B57F44;
    case 1048u: goto L_08B57F4C;
    case 1049u: goto L_08B57F50;
    case 1050u: goto L_08B57F78;
    case 1051u: goto L_08B57F80;
    case 1052u: goto L_08B57F8C;
    case 1053u: goto L_08B57FBC;
    case 1054u: goto L_08B57FD0;
    case 1055u: goto L_08B57FD8;
    case 1056u: goto L_08B57FE0;
    case 1057u: goto L_08B57FE8;
    case 1058u: goto L_08B57FF0;
    case 1059u: goto L_08B57FF8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08B54000:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B54014u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54014u) goto L_08B54014;
    return;
L_08B54014:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54024u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54024u) goto L_08B54024;
    return;
L_08B54024:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5403C;
      }
      goto L_08B5402C;
    }
L_08B5402C:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B54044;
      }
      goto L_08B54034;
    }
L_08B54034:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B540DC;
      }
      goto L_08B5403C;
    }
L_08B5403C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B540E0;
      }
      goto L_08B54044;
    }
L_08B54044:
    ctx.gpr[5] = (0u | 15u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9978)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B54078u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B54078u) goto L_08B54078;
    return;
L_08B54078:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(27), ctx.gpr[4]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(30), ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B540D0;
      }
      goto L_08B540B4;
    }
L_08B540B4:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B540C8u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 829u, 0x08A37474u>(ctx, &aot_mem) && ctx.pc == 0x08B540C8u) goto L_08B540C8;
    return;
L_08B540C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B540DC;
      }
      goto L_08B540D0;
    }
L_08B540D0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B540DCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B540DCu) goto L_08B540DC;
    return;
L_08B540DC:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B540E0;
L_08B540E0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B540F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B54118u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54118u) goto L_08B54118;
    return;
L_08B54118:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54128u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 324u, 0x08806888u>(ctx, &aot_mem) && ctx.pc == 0x08B54128u) goto L_08B54128;
    return;
L_08B54128:
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B54140;
      }
      goto L_08B54130;
    }
L_08B54130:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B54148;
      }
      goto L_08B54138;
    }
L_08B54138:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B541D8;
      }
      goto L_08B54140;
    }
L_08B54140:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B541DC;
      }
      goto L_08B54148;
    }
L_08B54148:
    ctx.gpr[5] = (0u | 12u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(9980)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B5417Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 368u, 0x08806AE0u>(ctx, &aot_mem) && ctx.pc == 0x08B5417Cu) goto L_08B5417C;
    return;
L_08B5417C:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B541CC;
      }
      goto L_08B541B0;
    }
L_08B541B0:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B541C4u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 878u, 0x08A37764u>(ctx, &aot_mem) && ctx.pc == 0x08B541C4u) goto L_08B541C4;
    return;
L_08B541C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B541D8;
      }
      goto L_08B541CC;
    }
L_08B541CC:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08B541D8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B541D8u) goto L_08B541D8;
    return;
L_08B541D8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B541DC;
L_08B541DC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B541F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B54214u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54214u) goto L_08B54214;
    return;
L_08B54214:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B54224u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54224u) goto L_08B54224;
    return;
L_08B54224:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B5424C;
      }
      goto L_08B5422C;
    }
L_08B5422C:
    ctx.gpr[31] = (0x08B54234u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54234u) goto L_08B54234;
    return;
L_08B54234:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5424C;
      }
      goto L_08B5423C;
    }
L_08B5423C:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(3))))));
        goto L_08B54254;
    }
    goto L_08B54244;
L_08B54244:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54380;
      }
      goto L_08B5424C;
    }
L_08B5424C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B54384;
      }
      goto L_08B54254;
    }
L_08B54254:
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54380;
      }
      goto L_08B54278;
    }
L_08B54278:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B54284u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B54284u) goto L_08B54284;
    return;
L_08B54284:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (20224u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
        goto L_08B542AC;
    }
    goto L_08B542A0;
L_08B542A0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B542BC;
      }
      goto L_08B542AC;
    }
L_08B542AC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08B542BC;
L_08B542BC:
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B542E4u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B542E4u) goto L_08B542E4;
    return;
L_08B542E4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[20]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
        goto L_08B54304;
    }
    goto L_08B542F8;
L_08B542F8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08B54314;
      }
      goto L_08B54304;
    }
L_08B54304:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    goto L_08B54314;
L_08B54314:
    ctx.gpr[5] = (ctx.gpr[4] >> 24u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 16u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[4] >> 8u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(132), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(133), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(134), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(135), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(136), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(137), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(138), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(139), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08B54380;
L_08B54380:
    ctx.gpr[2] = (0u | 0u);
    goto L_08B54384;
L_08B54384:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5439C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B543C0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B543C0u) goto L_08B543C0;
    return;
L_08B543C0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
        goto L_08B543E0;
    }
    goto L_08B543D4;
L_08B543D4:
    ctx.gpr[31] = (0x08B543DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 377u, 0x08B65AB8u>(ctx, &aot_mem) && ctx.pc == 0x08B543DCu) goto L_08B543DC;
    return;
L_08B543DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5872)));
    goto L_08B543E0;
L_08B543E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[17] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(384));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08B5440Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x08B5440Cu) goto L_08B5440C;
    return;
L_08B5440C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(1)));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (ctx.gpr[5] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B54454;
      }
      goto L_08B54448;
    }
L_08B54448:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B54454;
L_08B54454:
    ctx.gpr[31] = (0x08B5445Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B5445Cu) goto L_08B5445C;
    return;
L_08B5445C:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08B54478:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B54488u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54488u) goto L_08B54488;
    return;
L_08B54488:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54518;
      }
      goto L_08B54494;
    }
L_08B54494:
    ctx.gpr[5] = (0u | 11u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(8756)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    rt.memory().aot_store_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(23), ctx.gpr[5]);
    rt.memory().aot_store_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(26), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (rt.memory().aot_load_word_right(ctx.gpr[29] + static_cast<std::uint32_t>(19), ctx.gpr[5]));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (rt.memory().aot_load_word_left(ctx.gpr[29] + static_cast<std::uint32_t>(22), ctx.gpr[5]));
      if (branch_taken) {
          goto L_08B54508;
      }
      goto L_08B544EC;
    }
L_08B544EC:
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(0u));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[31] = (0x08B54500u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 838u, 0x08A37500u>(ctx, &aot_mem) && ctx.pc == 0x08B54500u) goto L_08B54500;
    return;
L_08B54500:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54518;
      }
      goto L_08B54508;
    }
L_08B54508:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[31] = (0x08B54518u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08B54518u) goto L_08B54518;
    return;
L_08B54518:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B5454Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5454Cu) goto L_08B5454C;
    return;
L_08B5454C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5456C;
      }
      goto L_08B54558;
    }
L_08B54558:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54580;
      }
      goto L_08B54564;
    }
L_08B54564:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(194)));
      if (branch_taken) {
          goto L_08B545A4;
      }
      goto L_08B5456C;
    }
L_08B5456C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54578u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B54578u) goto L_08B54578;
    return;
L_08B54578:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B54630;
      }
      goto L_08B54580;
    }
L_08B54580:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B54590u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B54590u) goto L_08B54590;
    return;
L_08B54590:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(194)));
    goto L_08B545A4;
L_08B545A4:
    ctx.gpr[5] = (ctx.gpr[5] ^ 5u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B54620;
      }
      goto L_08B545B8;
    }
L_08B545B8:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(204))))));
        goto L_08B545E4;
    }
    goto L_08B545C0;
L_08B545C0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(17));
    ctx.gpr[31] = (0x08B545D0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B545D0u) goto L_08B545D0;
    return;
L_08B545D0:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(204))))));
    goto L_08B545E4;
L_08B545E4:
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5460C;
      }
      goto L_08B545F8;
    }
L_08B545F8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54604u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B54604u) goto L_08B54604;
    return;
L_08B54604:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54618;
      }
      goto L_08B5460C;
    }
L_08B5460C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54618u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B54618u) goto L_08B54618;
    return;
L_08B54618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B54630;
      }
      goto L_08B54620;
    }
L_08B54620:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B5462Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B5462Cu) goto L_08B5462C;
    return;
L_08B5462C:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B54630;
L_08B54630:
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
L_08B54648:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B5466Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5466Cu) goto L_08B5466C;
    return;
L_08B5466C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B5468C;
      }
      goto L_08B54678;
    }
L_08B54678:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B546A4;
      }
      goto L_08B54684;
    }
L_08B54684:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08B546C4;
      }
      goto L_08B5468C;
    }
L_08B5468C:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B5469Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B5469Cu) goto L_08B5469C;
    return;
L_08B5469C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B546D4;
      }
      goto L_08B546A4;
    }
L_08B546A4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B546B4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B546B4u) goto L_08B546B4;
    return;
L_08B546B4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B546C4;
L_08B546C4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(460)));
    ctx.gpr[31] = (0x08B546D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B546D0u) goto L_08B546D0;
    return;
L_08B546D0:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08B546D4;
L_08B546D4:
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
L_08B546EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[31] = (0x08B54710u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54710u) goto L_08B54710;
    return;
L_08B54710:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B54734;
      }
      goto L_08B5471C;
    }
L_08B5471C:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08B5472Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B5472Cu) goto L_08B5472C;
    return;
L_08B5472C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54774;
      }
      goto L_08B54734;
    }
L_08B54734:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
        goto L_08B54760;
    }
    goto L_08B54740;
L_08B54740:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(10))))));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B54750u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0166_entry, 166u, 69u, 0x08A9CA90u>(ctx, &aot_mem) && ctx.pc == 0x08B54750u) goto L_08B54750;
    return;
L_08B54750:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(96), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(96)));
    goto L_08B54760;
L_08B54760:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(464))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08B54774u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54774u) goto L_08B54774;
    return;
L_08B54774:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08B54790:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B547A0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B547A0u) goto L_08B547A0;
    return;
L_08B547A0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B547C0;
      }
      goto L_08B547AC;
    }
L_08B547AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B547C0;
      }
      goto L_08B547B8;
    }
L_08B547B8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(694), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08B547C0;
L_08B547C0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B547D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B547ECu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B547ECu) goto L_08B547EC;
    return;
L_08B547EC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B547FCu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B547FCu) goto L_08B547FC;
    return;
L_08B547FC:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54838;
      }
      goto L_08B54808;
    }
L_08B54808:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54838;
      }
      goto L_08B54814;
    }
L_08B54814:
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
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
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54838u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08B54838u) goto L_08B54838;
    return;
L_08B54838:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54850:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B5486Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B5486Cu) goto L_08B5486C;
    return;
L_08B5486C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5487Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B5487Cu) goto L_08B5487C;
    return;
L_08B5487C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B548EC;
      }
      goto L_08B54884;
    }
L_08B54884:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B548EC;
      }
      goto L_08B54890;
    }
L_08B54890:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (16051u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 13107u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B548EC;
      }
      goto L_08B548C0;
    }
L_08B548C0:
    ctx.gpr[5] = (16236u << 16u);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B548ECu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08B548ECu) goto L_08B548EC;
    return;
L_08B548EC:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54904:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B54924u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54924u) goto L_08B54924;
    return;
L_08B54924:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B54934u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B54934u) goto L_08B54934;
    return;
L_08B54934:
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B54944u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B54944u) goto L_08B54944;
    return;
L_08B54944:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B549A0;
      }
      goto L_08B54950;
    }
L_08B54950:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B549A0;
      }
      goto L_08B5495C;
    }
L_08B5495C:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08B549A0;
      }
      goto L_08B54980;
    }
L_08B54980:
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B549A0u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0152_entry, 152u, 577u, 0x08A66A54u>(ctx, &aot_mem) && ctx.pc == 0x08B549A0u) goto L_08B549A0;
    return;
L_08B549A0:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B549BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B549D4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0195_entry, 195u, 256u, 0x08B1113Cu>(ctx, &aot_mem) && ctx.pc == 0x08B549D4u) goto L_08B549D4;
    return;
L_08B549D4:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54A40;
      }
      goto L_08B549E0;
    }
L_08B549E0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(3))))));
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
          goto L_08B54A10;
      }
      goto L_08B54A08;
    }
L_08B54A08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
      if (branch_taken) {
          goto L_08B54A14;
      }
      goto L_08B54A10;
    }
L_08B54A10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(112)));
    goto L_08B54A14;
L_08B54A14:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08B54A30;
      }
      goto L_08B54A24;
    }
L_08B54A24:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08B54A30;
L_08B54A30:
    ctx.gpr[31] = (0x08B54A38u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54A38u) goto L_08B54A38;
    return;
L_08B54A38:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08B54A50;
      }
      goto L_08B54A40;
    }
L_08B54A40:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[31] = (0x08B54A4Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54A4Cu) goto L_08B54A4C;
    return;
L_08B54A4C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08B54A50;
L_08B54A50:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54A60:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x08B54A80u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 337u, 0x0880692Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54A80u) goto L_08B54A80;
    return;
L_08B54A80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54AB4;
      }
      goto L_08B54A88;
    }
L_08B54A88:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54A94u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 360u, 0x08806A88u>(ctx, &aot_mem) && ctx.pc == 0x08B54A94u) goto L_08B54A94;
    return;
L_08B54A94:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08B54AC8;
      }
      goto L_08B54AAC;
    }
L_08B54AAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54AD8;
      }
      goto L_08B54AB4;
    }
L_08B54AB4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54AC0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B54AC0u) goto L_08B54AC0;
    return;
L_08B54AC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_08B54B0C;
      }
      goto L_08B54AC8;
    }
L_08B54AC8:
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08B54AD8;
L_08B54AD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B54AFC;
      }
      goto L_08B54AE8;
    }
L_08B54AE8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54AF4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B54AF4u) goto L_08B54AF4;
    return;
L_08B54AF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B54B08;
      }
      goto L_08B54AFC;
    }
L_08B54AFC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08B54B08u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 451u, 0x08807098u>(ctx, &aot_mem) && ctx.pc == 0x08B54B08u) goto L_08B54B08;
    return;
L_08B54B08:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08B54B0C;
L_08B54B0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54B20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54B44;
    }
    goto L_08B54B34;
L_08B54B34:
    ctx.gpr[31] = (0x08B54B3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54B3Cu) goto L_08B54B3C;
    return;
L_08B54B3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54B44;
L_08B54B44:
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[31] = (0x08B54B50u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54B50u) goto L_08B54B50;
    return;
L_08B54B50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54B6C;
    }
    goto L_08B54B5C;
L_08B54B5C:
    ctx.gpr[31] = (0x08B54B64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54B64u) goto L_08B54B64;
    return;
L_08B54B64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54B6C;
L_08B54B6C:
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[31] = (0x08B54B78u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28772));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B54B78u) goto L_08B54B78;
    return;
L_08B54B78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54B94;
    }
    goto L_08B54B84;
L_08B54B84:
    ctx.gpr[31] = (0x08B54B8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54B8Cu) goto L_08B54B8C;
    return;
L_08B54B8C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54B94;
L_08B54B94:
    ctx.gpr[31] = (0x08B54B9Cu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 315u, 0x0880673Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54B9Cu) goto L_08B54B9C;
    return;
L_08B54B9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54BB8;
    }
    goto L_08B54BA8;
L_08B54BA8:
    ctx.gpr[31] = (0x08B54BB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54BB0u) goto L_08B54BB0;
    return;
L_08B54BB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54BB8;
L_08B54BB8:
    ctx.gpr[31] = (0x08B54BC0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08B54BC0u) goto L_08B54BC0;
    return;
L_08B54BC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54BDC;
    }
    goto L_08B54BCC;
L_08B54BCC:
    ctx.gpr[31] = (0x08B54BD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54BD4u) goto L_08B54BD4;
    return;
L_08B54BD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54BDC;
L_08B54BDC:
    ctx.gpr[5] = (16384u << 16u);
    ctx.gpr[31] = (0x08B54BE8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54BE8u) goto L_08B54BE8;
    return;
L_08B54BE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54C04;
    }
    goto L_08B54BF4;
L_08B54BF4:
    ctx.gpr[31] = (0x08B54BFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54BFCu) goto L_08B54BFC;
    return;
L_08B54BFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54C04;
L_08B54C04:
    ctx.gpr[31] = (0x08B54C0Cu);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(5836));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B54C0Cu) goto L_08B54C0C;
    return;
L_08B54C0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54C28;
    }
    goto L_08B54C18;
L_08B54C18:
    ctx.gpr[31] = (0x08B54C20u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54C20u) goto L_08B54C20;
    return;
L_08B54C20:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54C28;
L_08B54C28:
    ctx.gpr[31] = (0x08B54C30u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 315u, 0x0880673Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54C30u) goto L_08B54C30;
    return;
L_08B54C30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54C4C;
    }
    goto L_08B54C3C;
L_08B54C3C:
    ctx.gpr[31] = (0x08B54C44u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54C44u) goto L_08B54C44;
    return;
L_08B54C44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54C4C;
L_08B54C4C:
    ctx.gpr[31] = (0x08B54C54u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08B54C54u) goto L_08B54C54;
    return;
L_08B54C54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54C70;
    }
    goto L_08B54C60;
L_08B54C60:
    ctx.gpr[31] = (0x08B54C68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54C68u) goto L_08B54C68;
    return;
L_08B54C68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54C70;
L_08B54C70:
    ctx.gpr[5] = (16608u << 16u);
    ctx.gpr[31] = (0x08B54C7Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54C7Cu) goto L_08B54C7C;
    return;
L_08B54C7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54C98;
    }
    goto L_08B54C88;
L_08B54C88:
    ctx.gpr[31] = (0x08B54C90u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54C90u) goto L_08B54C90;
    return;
L_08B54C90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54C98;
L_08B54C98:
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[31] = (0x08B54CA4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28752));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B54CA4u) goto L_08B54CA4;
    return;
L_08B54CA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54CC0;
    }
    goto L_08B54CB0;
L_08B54CB0:
    ctx.gpr[31] = (0x08B54CB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54CB8u) goto L_08B54CB8;
    return;
L_08B54CB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54CC0;
L_08B54CC0:
    ctx.gpr[31] = (0x08B54CC8u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 315u, 0x0880673Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54CC8u) goto L_08B54CC8;
    return;
L_08B54CC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54CE4;
    }
    goto L_08B54CD4;
L_08B54CD4:
    ctx.gpr[31] = (0x08B54CDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54CDCu) goto L_08B54CDC;
    return;
L_08B54CDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54CE4;
L_08B54CE4:
    ctx.gpr[31] = (0x08B54CECu);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08B54CECu) goto L_08B54CEC;
    return;
L_08B54CEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54D08;
    }
    goto L_08B54CF8;
L_08B54CF8:
    ctx.gpr[31] = (0x08B54D00u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54D00u) goto L_08B54D00;
    return;
L_08B54D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54D08;
L_08B54D08:
    ctx.gpr[5] = (16640u << 16u);
    ctx.gpr[31] = (0x08B54D14u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 425u, 0x08806DC0u>(ctx, &aot_mem) && ctx.pc == 0x08B54D14u) goto L_08B54D14;
    return;
L_08B54D14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54D30;
    }
    goto L_08B54D20;
L_08B54D20:
    ctx.gpr[31] = (0x08B54D28u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54D28u) goto L_08B54D28;
    return;
L_08B54D28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54D30;
L_08B54D30:
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[31] = (0x08B54D3Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28728));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 430u, 0x08806E68u>(ctx, &aot_mem) && ctx.pc == 0x08B54D3Cu) goto L_08B54D3C;
    return;
L_08B54D3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54D58;
    }
    goto L_08B54D48;
L_08B54D48:
    ctx.gpr[31] = (0x08B54D50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54D50u) goto L_08B54D50;
    return;
L_08B54D50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54D58;
L_08B54D58:
    ctx.gpr[31] = (0x08B54D60u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-2));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 315u, 0x0880673Cu>(ctx, &aot_mem) && ctx.pc == 0x08B54D60u) goto L_08B54D60;
    return;
L_08B54D60:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
        goto L_08B54D7C;
    }
    goto L_08B54D6C;
L_08B54D6C:
    ctx.gpr[31] = (0x08B54D74u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54D74u) goto L_08B54D74;
    return;
L_08B54D74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    goto L_08B54D7C;
L_08B54D7C:
    ctx.gpr[31] = (0x08B54D84u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-10001));
    if (rt.invoke_chained_direct<&recomp_unit_0000_entry, 0u, 483u, 0x088073CCu>(ctx, &aot_mem) && ctx.pc == 0x08B54D84u) goto L_08B54D84;
    return;
L_08B54D84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B54DA0;
      }
      goto L_08B54D90;
    }
L_08B54D90:
    ctx.gpr[31] = (0x08B54D98u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 799u, 0x08B67610u>(ctx, &aot_mem) && ctx.pc == 0x08B54D98u) goto L_08B54D98;
    return;
L_08B54D98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5924)));
    ctx.gpr[5] = (2233u << 16u);
    goto L_08B54DA0;
L_08B54DA0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-29028));
    ctx.gpr[31] = (0x08B54DACu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 266u, 0x08885220u>(ctx, &aot_mem) && ctx.pc == 0x08B54DACu) goto L_08B54DAC;
    return;
L_08B54DAC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54DB8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (519u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (ctx.gpr[3] | 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[31] = (0x08B54DDCu);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    ctx.pc = 0x08B73934u;
    return;
L_08B54DDC:
    ctx.gpr[2] = (3u << 16u);
    ctx.gpr[31] = (0x08B54DE8u);
    ctx.gpr[4] = (ctx.gpr[2] | 774u);
    ctx.pc = 0x08B73954u;
    return;
L_08B54DE8:
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
      if (branch_taken) {
          goto L_08B54EB8;
      }
      goto L_08B54DF8;
    }
L_08B54DF8:
    ctx.gpr[6] = (0u << 16u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[3] = (2235u << 16u);
      if (branch_taken) {
          goto L_08B54EA4;
      }
      goto L_08B54E08;
    }
L_08B54E08:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08B54E0C;
L_08B54E0C:
    ctx.gpr[3] = (0u << 16u);
    ctx.gpr[9] = (ctx.gpr[3] + static_cast<std::uint32_t>(0));
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[3] = (2235u << 16u);
        goto L_08B54E90;
    }
    goto L_08B54E1C;
L_08B54E1C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    goto L_08B54E20;
L_08B54E20:
    ctx.gpr[7] = (ctx.gpr[2] << 10u);
    goto L_08B54E24;
L_08B54E24:
    ctx.gpr[3] = (0u << 16u);
    ctx.gpr[11] = (ctx.gpr[3] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[11] == 0u;
    ctx.gpr[12] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B54E74;
      }
      goto L_08B54E34;
    }
L_08B54E34:
    ctx.gpr[13] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[13] | ctx.gpr[12]);
    goto L_08B54E3C;
L_08B54E3C:
    ctx.gpr[24] = (2229u << 16u);
    ctx.gpr[5] = (ctx.gpr[24] + static_cast<std::uint32_t>(20164));
    ctx.gpr[31] = (0x08B54E4Cu);
    ctx.gpr[9] = (0u + 0u);
    ctx.pc = 0x08B73894u;
    return;
L_08B54E4C:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[17] + 0u);
    ctx.gpr[31] = (0x08B54E5Cu);
    ctx.gpr[6] = (ctx.gpr[16] + 0u);
    ctx.pc = 0x08B73844u;
    return;
L_08B54E5C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B54E74:
    ctx.gpr[3] = (0u << 16u);
    ctx.gpr[14] = (ctx.gpr[3] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[14] == 0u;
    ctx.gpr[8] = (32768u << 16u);
      if (branch_taken) {
          goto L_08B54E3C;
      }
      goto L_08B54E84;
    }
L_08B54E84:
    ctx.gpr[15] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[15] | ctx.gpr[8]);
    goto L_08B54E3C;
L_08B54E90:
    ctx.gpr[10] = (ctx.gpr[3] + static_cast<std::uint32_t>(-11212));
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[7] = (4u << 16u);
      if (branch_taken) {
          goto L_08B54E24;
      }
      goto L_08B54E9C;
    }
L_08B54E9C:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-11212)));
    goto L_08B54E20;
L_08B54EA4:
    ctx.gpr[8] = (ctx.gpr[3] + static_cast<std::uint32_t>(-11208));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08B54E0C;
      }
      goto L_08B54EB0;
    }
L_08B54EB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-11208)));
    goto L_08B54E0C;
L_08B54EB8:
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28648));
    goto L_08B54DF8;
L_08B54EC4:
    ctx.gpr[3] = (0u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-1008));
    ctx.gpr[6] = (ctx.gpr[3] + static_cast<std::uint32_t>(0));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(996), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(988), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(984), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(1000), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(992), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(980), ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(976), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B54F08;
      }
      goto L_08B54EFC;
    }
L_08B54EFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (0u + 0u);
      if (branch_taken) {
          goto L_08B54F14;
      }
      goto L_08B54F08;
    }
L_08B54F08:
    ctx.gpr[31] = (0x08B54F10u);
    ctx.gpr[4] = (0u + 0u);
    goto L_08B553B0;
L_08B54F10:
    ctx.gpr[20] = (0u + 0u);
    goto L_08B54F14;
L_08B54F14:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) <= 0;
    ctx.gpr[16] = (ctx.gpr[18] + 0u);
      if (branch_taken) {
          goto L_08B54F54;
      }
      goto L_08B54F1C;
    }
L_08B54F1C:
    ctx.gpr[17] = (ctx.gpr[29] + 0u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    goto L_08B54F24;
L_08B54F24:
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B54F30u);
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B54F30u) goto L_08B54F30;
    return;
L_08B54F30:
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[2]);
    ctx.gpr[16] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[3] = (ctx.gpr[16] - ctx.gpr[18]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[20]) < 20 ? 1u : 0u);
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B54F54;
      }
      goto L_08B54F4C;
    }
L_08B54F4C:
    if (ctx.gpr[2] != 0u) {
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
        goto L_08B54F24;
    }
    goto L_08B54F54;
L_08B54F54:
    ctx.gpr[9] = (ctx.gpr[20] << 2u);
    ctx.gpr[7] = (0u << 16u);
    ctx.gpr[8] = (ctx.gpr[9] + ctx.gpr[29]);
    ctx.gpr[2] = (ctx.gpr[7] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08B55024;
      }
      goto L_08B54F6C;
    }
L_08B54F6C:
    ctx.gpr[31] = (0x08B54F74u);
    ctx.gpr[4] = (ctx.gpr[21] + 0u);
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B54F74u) goto L_08B54F74;
    return;
L_08B54F74:
    ctx.gpr[10] = (2229u << 16u);
    ctx.gpr[31] = (0x08B54F80u);
    ctx.gpr[4] = (ctx.gpr[10] + static_cast<std::uint32_t>(19896));
    ctx.pc = 0x08B739A4u;
    return;
L_08B54F80:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08B54F8Cu);
    ctx.gpr[5] = (ctx.gpr[21] + 0u);
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B54F8Cu) goto L_08B54F8C;
    return;
L_08B54F8C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08B54FF4;
      }
      goto L_08B54F94;
    }
L_08B54F94:
    aot_mem.aot_store32(ctx.gpr[26] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[31] = (0x08B54FA4u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(2576));
    goto L_08B57B08;
L_08B54FA4:
    ctx.gpr[31] = (0x08B54FACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 106u, 0x08B60A08u>(ctx, &aot_mem) && ctx.pc == 0x08B54FACu) goto L_08B54FAC;
    return;
L_08B54FAC:
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[21] = (ctx.gpr[4] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[6] = (0u << 16u);
      if (branch_taken) {
          goto L_08B54FC8;
      }
      goto L_08B54FBC;
    }
L_08B54FBC:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(0));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B54FDC;
      }
      goto L_08B54FC8;
    }
L_08B54FC8:
    ctx.gpr[4] = (ctx.gpr[20] + 0u);
    goto L_08B54FCC;
L_08B54FCC:
    ctx.gpr[31] = (0x08B54FD4u);
    ctx.gpr[5] = (ctx.gpr[29] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 116u, 0x08934794u>(ctx, &aot_mem) && ctx.pc == 0x08B54FD4u) goto L_08B54FD4;
    return;
L_08B54FD4:
    ctx.gpr[31] = (0x08B54FDCu);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08B57BE8;
L_08B54FDC:
    ctx.gpr[31] = (0x08B54FE4u);
    // nop
    goto L_08B57B08;
L_08B54FE4:
    ctx.gpr[31] = (0x08B54FECu);
    // nop
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B54FECu) goto L_08B54FEC;
    return;
L_08B54FEC:
    ctx.gpr[4] = (ctx.gpr[20] + 0u);
    goto L_08B54FCC;
L_08B54FF4:
    ctx.gpr[31] = (0x08B54FFCu);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.pc = 0x08B73904u;
    return;
L_08B54FFC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(1000)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(996)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(992)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(988)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(984)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(980)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(976)));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(1008));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55024:
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(616));
    ctx.gpr[12] = (ctx.gpr[21] + static_cast<std::uint32_t>(708));
    ctx.gpr[11] = (ctx.gpr[21] + static_cast<std::uint32_t>(800));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(8), ctx.gpr[12]);
    ctx.gpr[2] = (ctx.gpr[21] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(12), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(16), 0u);
    goto L_08B5504C;
L_08B5504C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[2] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5504C;
      }
      goto L_08B5505C;
    }
L_08B5505C:
    ctx.gpr[14] = (2233u << 16u);
    ctx.gpr[13] = (ctx.gpr[14] + static_cast<std::uint32_t>(-28636));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(52), ctx.gpr[13]);
    ctx.gpr[6] = (ctx.gpr[21] + static_cast<std::uint32_t>(124));
    ctx.gpr[5] = (0u + 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(80), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(84), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(88), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(92), 0u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(96), static_cast<std::uint8_t>(0u));
    goto L_08B550A0;
L_08B550A0:
    ctx.gpr[16] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[15] = (ctx.gpr[5] < static_cast<std::uint32_t>(36) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[15] != 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08B550A0;
      }
      goto L_08B550B4;
    }
L_08B550B4:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(0));
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(13070));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-21555));
    ctx.gpr[25] = (0u + static_cast<std::uint32_t>(4660));
    ctx.gpr[24] = (0u + static_cast<std::uint32_t>(-6547));
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-8468));
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(5));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(11));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(168), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(172), ctx.gpr[9]);
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(276));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(176), static_cast<std::uint16_t>(ctx.gpr[2]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(178), static_cast<std::uint16_t>(ctx.gpr[3]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(180), static_cast<std::uint16_t>(ctx.gpr[25]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(182), static_cast<std::uint16_t>(ctx.gpr[24]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(184), static_cast<std::uint16_t>(ctx.gpr[19]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(186), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store16(ctx.gpr[21] + static_cast<std::uint32_t>(188), static_cast<std::uint16_t>(ctx.gpr[17]));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(160), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(192), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(196), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(200), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(204), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(208), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(212), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(252), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(256), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(260), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(264), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(268), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(272), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(276), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(280), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(284), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(288), 0u);
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(216), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(224), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(248), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(328), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(332), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(336), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(340), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(596), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(468), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(600), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(604), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(608), 0u);
    ctx.gpr[31] = (0x08B55180u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(612), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x08B55180u) goto L_08B55180;
    return;
L_08B55180:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(892), 0u);
    goto L_08B54F94;
L_08B55188:
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-28580));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08B551A8;
      }
      goto L_08B5519C;
    }
L_08B5519C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-28580)));
    jump_target = ctx.gpr[4];
    ctx.gpr[31] = (0x08B551A8u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B551A8u) goto L_08B551A8;
    return;
L_08B551A8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B551B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B552D8;
      }
      goto L_08B551DC;
    }
L_08B551DC:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B552C0;
      }
      goto L_08B551E8;
    }
L_08B551E8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B552B0;
      }
      goto L_08B551F0;
    }
L_08B551F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08B55250;
      }
      goto L_08B551F8;
    }
L_08B551F8:
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[6];
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B5521C;
      }
      goto L_08B55204;
    }
L_08B55204:
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[16]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B552A0;
      }
      goto L_08B55210;
    }
L_08B55210:
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[8];
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B5521C;
      }
      goto L_08B55218;
    }
L_08B55218:
    ctx.gpr[17] = (ctx.gpr[16] + 0u);
    goto L_08B5521C;
L_08B5521C:
    ctx.gpr[9] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[9];
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B55290;
      }
      goto L_08B55228;
    }
L_08B55228:
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[11] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B55278;
      }
      goto L_08B55230;
    }
L_08B55230:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08B55268;
      }
      goto L_08B55238;
    }
L_08B55238:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08B5523C;
L_08B5523C:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08B55240;
L_08B55240:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[18]) >> 31u));
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[31] = (0x08B55250u);
    ctx.gpr[8] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B73A7Cu;
    return;
L_08B55250:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55268:
    ctx.gpr[31] = (0x08B55270u);
    // nop
    ctx.pc = 0x08B7396Cu;
    return;
L_08B55270:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08B55240;
L_08B55278:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08B5523C;
    }
    goto L_08B55280;
L_08B55280:
    ctx.gpr[31] = (0x08B55288u);
    // nop
    ctx.pc = 0x08B7395Cu;
    return;
L_08B55288:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08B55240;
L_08B55290:
    ctx.gpr[31] = (0x08B55298u);
    // nop
    ctx.pc = 0x08B73964u;
    return;
L_08B55298:
    ctx.gpr[6] = (ctx.gpr[18] + 0u);
    goto L_08B55240;
L_08B552A0:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[17] = (0u + 0u);
      if (branch_taken) {
          goto L_08B5521C;
      }
      goto L_08B552A8;
    }
L_08B552A8:
    ctx.gpr[17] = (ctx.gpr[16] + 0u);
    goto L_08B5521C;
L_08B552B0:
    ctx.gpr[31] = (0x08B552B8u);
    // nop
    ctx.pc = 0x08B7396Cu;
    return;
L_08B552B8:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08B551F0;
L_08B552C0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B551F0;
      }
      goto L_08B552C8;
    }
L_08B552C8:
    ctx.gpr[31] = (0x08B552D0u);
    // nop
    ctx.pc = 0x08B7395Cu;
    return;
L_08B552D0:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08B551F0;
L_08B552D8:
    ctx.gpr[31] = (0x08B552E0u);
    // nop
    ctx.pc = 0x08B73964u;
    return;
L_08B552E0:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    goto L_08B551F0;
L_08B552E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] + 0u);
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[3] = (ctx.gpr[4] + static_cast<std::uint32_t>(0));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B55384;
      }
      goto L_08B55308;
    }
L_08B55308:
    ctx.gpr[31] = (0x08B55310u);
    // nop
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B55310u) goto L_08B55310;
    return;
L_08B55310:
    ctx.gpr[31] = (0x08B55318u);
    ctx.gpr[16] = (ctx.gpr[2] + 0u);
    goto L_08B556E0;
L_08B55318:
    ctx.gpr[6] = (2233u << 16u);
    ctx.gpr[3] = (2233u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-28632));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[2];
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-28624));
      if (branch_taken) {
          goto L_08B5533C;
      }
      goto L_08B5532C;
    }
L_08B5532C:
    ctx.gpr[31] = (0x08B55334u);
    // nop
    ctx.pc = 0x08B73924u;
    return;
L_08B55334:
    ctx.gpr[31] = (0x08B5533Cu);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B73904u;
    return;
L_08B5533C:
    ctx.gpr[31] = (0x08B55344u);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    goto L_08B55860;
L_08B55344:
    ctx.gpr[31] = (0x08B5534Cu);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.pc = 0x00000000u;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B5534Cu) goto L_08B5534C;
    return;
L_08B5534C:
    ctx.gpr[31] = (0x08B55354u);
    ctx.gpr[16] = (ctx.gpr[2] + 0u);
    ctx.pc = 0x08B739ACu;
    return;
L_08B55354:
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (ctx.gpr[29] + 0u);
    ctx.gpr[8] = (0u + 0u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[16];
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
      if (branch_taken) {
          goto L_08B55384;
      }
      goto L_08B5536C;
    }
L_08B5536C:
    ctx.gpr[31] = (0x08B55374u);
    // nop
    ctx.pc = 0x08B7399Cu;
    return;
L_08B55374:
    ctx.gpr[31] = (0x08B5537Cu);
    ctx.gpr[4] = (ctx.gpr[16] + 0u);
    ctx.pc = 0x08B739B4u;
    return;
L_08B5537C:
    ctx.gpr[31] = (0x08B55384u);
    ctx.gpr[4] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B73904u;
    return;
L_08B55384:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (0u + 0u);
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (0u + 0u);
    ctx.gpr[31] = (0x08B5539Cu);
    ctx.gpr[8] = (0u + 0u);
    ctx.pc = 0x08B739C4u;
    return;
L_08B5539C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B553B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(17588)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B55448;
      }
      goto L_08B553D4;
    }
L_08B553D4:
    ctx.gpr[3] = (2235u << 16u);
    ctx.gpr[4] = (ctx.gpr[3] + static_cast<std::uint32_t>(-11216));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (1u << 16u);
      if (branch_taken) {
          goto L_08B553FC;
      }
      goto L_08B553E4;
    }
L_08B553E4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[3] + static_cast<std::uint32_t>(-11216)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B55488;
      }
      goto L_08B553F0;
    }
L_08B553F0:
    ctx.gpr[17] = (ctx.gpr[7] << 10u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(17588)));
      if (branch_taken) {
          goto L_08B5544C;
      }
      goto L_08B553FC;
    }
L_08B553FC:
    ctx.gpr[2] = (2233u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(2));
    ctx.gpr[5] = (ctx.gpr[2] + static_cast<std::uint32_t>(-28576));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(3));
    ctx.gpr[7] = (ctx.gpr[17] + 0u);
    ctx.gpr[31] = (0x08B55418u);
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(4096));
    ctx.pc = 0x08B7392Cu;
    return;
L_08B55418:
    ctx.gpr[3] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    aot_mem.aot_store32(ctx.gpr[3] + static_cast<std::uint32_t>(17596), ctx.gpr[2]);
      if (branch_taken) {
          goto L_08B55448;
      }
      goto L_08B55428;
    }
L_08B55428:
    ctx.gpr[31] = (0x08B55430u);
    // nop
    ctx.pc = 0x08B7393Cu;
    return;
L_08B55430:
    ctx.gpr[7] = (ctx.gpr[2] + ctx.gpr[17]);
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[5] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(17592), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(17584), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(17588), ctx.gpr[2]);
    goto L_08B55448;
L_08B55448:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(17588)));
    goto L_08B5544C;
L_08B5544C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B55488;
    }
    goto L_08B55454;
L_08B55454:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(17584)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[18]);
    ctx.gpr[8] = (ctx.gpr[4] < ctx.gpr[2] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B55488;
      }
      goto L_08B5546C;
    }
L_08B5546C:
    ctx.gpr[11] = (2236u << 16u);
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(17592)));
    ctx.gpr[9] = (ctx.gpr[10] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08B5548C;
      }
      goto L_08B55480;
    }
L_08B55480:
    ctx.gpr[2] = (ctx.gpr[5] + 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(17584), ctx.gpr[4]);
    goto L_08B55488;
L_08B55488:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    goto L_08B5548C;
L_08B5548C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B554A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08B55534;
      }
      goto L_08B554C0;
    }
L_08B554C0:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B5551C;
      }
      goto L_08B554CC;
    }
L_08B554CC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B5550C;
      }
      goto L_08B554D4;
    }
L_08B554D4:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08B554D8;
L_08B554D8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08B554F4;
      }
      goto L_08B554E0;
    }
L_08B554E0:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B554F0u);
    ctx.gpr[6] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B73A04u;
    return;
L_08B554F0:
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
    goto L_08B554F4;
L_08B554F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5550C:
    ctx.gpr[31] = (0x08B55514u);
    // nop
    ctx.pc = 0x08B7396Cu;
    return;
L_08B55514:
    // nop
    goto L_08B554D8;
L_08B5551C:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08B554D8;
    }
    goto L_08B55524;
L_08B55524:
    ctx.gpr[31] = (0x08B5552Cu);
    // nop
    ctx.pc = 0x08B7395Cu;
    return;
L_08B5552C:
    // nop
    goto L_08B554D8;
L_08B55534:
    ctx.gpr[31] = (0x08B5553Cu);
    // nop
    ctx.pc = 0x08B73964u;
    return;
L_08B5553C:
    // nop
    goto L_08B554D8;
L_08B55544:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] + 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] + 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08B555D8;
      }
      goto L_08B55564;
    }
L_08B55564:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B555C0;
      }
      goto L_08B55570;
    }
L_08B55570:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B555B0;
      }
      goto L_08B55578;
    }
L_08B55578:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08B5557C;
L_08B5557C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08B55598;
      }
      goto L_08B55584;
    }
L_08B55584:
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.gpr[5] = (ctx.gpr[16] + 0u);
    ctx.gpr[31] = (0x08B55594u);
    ctx.gpr[6] = (ctx.gpr[17] + 0u);
    ctx.pc = 0x08B739F4u;
    return;
L_08B55594:
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
    goto L_08B55598;
L_08B55598:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B555B0:
    ctx.gpr[31] = (0x08B555B8u);
    // nop
    ctx.pc = 0x08B7396Cu;
    return;
L_08B555B8:
    // nop
    goto L_08B5557C;
L_08B555C0:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08B5557C;
    }
    goto L_08B555C8;
L_08B555C8:
    ctx.gpr[31] = (0x08B555D0u);
    // nop
    ctx.pc = 0x08B7395Cu;
    return;
L_08B555D0:
    // nop
    goto L_08B5557C;
L_08B555D8:
    ctx.gpr[31] = (0x08B555E0u);
    // nop
    ctx.pc = 0x08B73964u;
    return;
L_08B555E0:
    // nop
    goto L_08B5557C;
L_08B555E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[3];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
      if (branch_taken) {
          goto L_08B5565C;
      }
      goto L_08B555F8;
    }
L_08B555F8:
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B55644;
      }
      goto L_08B55604;
    }
L_08B55604:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B55634;
      }
      goto L_08B5560C;
    }
L_08B5560C:
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
    goto L_08B55610;
L_08B55610:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(-9));
      if (branch_taken) {
          goto L_08B55624;
      }
      goto L_08B55618;
    }
L_08B55618:
    ctx.gpr[31] = (0x08B55620u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    ctx.pc = 0x08B73A1Cu;
    return;
L_08B55620:
    ctx.gpr[3] = (ctx.gpr[2] + 0u);
    goto L_08B55624;
L_08B55624:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[3] + 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55634:
    ctx.gpr[31] = (0x08B5563Cu);
    // nop
    ctx.pc = 0x08B7396Cu;
    return;
L_08B5563C:
    // nop
    goto L_08B55610;
L_08B55644:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (ctx.gpr[4] + 0u);
        goto L_08B55610;
    }
    goto L_08B5564C;
L_08B5564C:
    ctx.gpr[31] = (0x08B55654u);
    // nop
    ctx.pc = 0x08B7395Cu;
    return;
L_08B55654:
    // nop
    goto L_08B55610;
L_08B5565C:
    ctx.gpr[31] = (0x08B55664u);
    // nop
    ctx.pc = 0x08B73964u;
    return;
L_08B55664:
    // nop
    goto L_08B55610;
L_08B5566C:
    ctx.gpr[3] = (0u + static_cast<std::uint32_t>(8192));
    ctx.gpr[2] = (0u + 0u);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[3]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5567C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(17596)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[4] = (ctx.gpr[3] + 0u);
      if (branch_taken) {
          goto L_08B556A8;
      }
      goto L_08B55698;
    }
L_08B55698:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B556A8:
    ctx.gpr[31] = (0x08B556B0u);
    // nop
    ctx.pc = 0x08B7394Cu;
    return;
L_08B556B0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(17596), 0u);
    goto L_08B55698;
L_08B556B8:
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(15480));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] & 2u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B556D4:
    ctx.gpr[4] = (2234u << 16u);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B556E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B556F8;
      }
      goto L_08B556E8;
    }
L_08B556E8:
    ctx.gpr[2] = (aot_mem.aot_load32(0u + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B55700;
      }
      goto L_08B556F4;
    }
L_08B556F4:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B556F8;
L_08B556F8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55700:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55708:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[29]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[21]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[23]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[25]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[27]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[29]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[31]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5576C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    ctx.gpr[29] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    ctx.fpr[21] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.fpr[23] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    ctx.fpr[25] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(64)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(68)));
    ctx.fpr[27] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.fpr[29] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(80)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[31] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(88)));
      if (branch_taken) {
          goto L_08B557D0;
      }
      goto L_08B557CC;
    }
L_08B557CC:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(1));
    goto L_08B557D0;
L_08B557D0:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[5] + 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B557D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B557E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 527u, 0x08B629A8u>(ctx, &aot_mem) && ctx.pc == 0x08B557E8u) goto L_08B557E8;
    return;
L_08B557E8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    // nop
      if (branch_taken) {
          goto L_08B55804;
      }
      goto L_08B557F0;
    }
L_08B557F0:
    ctx.gpr[5] = (ctx.gpr[3] + 0u);
    ctx.gpr[6] = (0u + 0u);
    ctx.gpr[7] = (0u | 61505u);
    ctx.gpr[31] = (0x08B55804u);
    ctx.gpr[4] = (ctx.gpr[2] + 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 435u, 0x08B622D4u>(ctx, &aot_mem) && ctx.pc == 0x08B55804u) goto L_08B55804;
    return;
L_08B55804:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55814:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B55840;
      }
      goto L_08B55834;
    }
L_08B55834:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B55840u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08B55814;
L_08B55840:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5584Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 428u, 0x08B5DCE8u>(ctx, &aot_mem) && ctx.pc == 0x08B5584Cu) goto L_08B5584C;
    return;
L_08B5584C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55860:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[5] = (2234u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B55954;
      }
      goto L_08B55888;
    }
L_08B55888:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B558E0;
      }
      goto L_08B55894;
    }
L_08B55894:
    ctx.gpr[18] = (0u | 0u);
    goto L_08B55898;
L_08B55898:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
        goto L_08B558C8;
    }
    goto L_08B558A8;
L_08B558A8:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08B558AC;
L_08B558AC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B558B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 428u, 0x08B5DCE8u>(ctx, &aot_mem) && ctx.pc == 0x08B558B8u) goto L_08B558B8;
    return;
L_08B558B8:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
      if (branch_taken) {
          goto L_08B558AC;
      }
      goto L_08B558C0;
    }
L_08B558C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    goto L_08B558C8;
L_08B558C8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[17]) < 15 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B55898;
      }
      goto L_08B558D4;
    }
L_08B558D4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08B558E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 428u, 0x08B5DCE8u>(ctx, &aot_mem) && ctx.pc == 0x08B558E0u) goto L_08B558E0;
    return;
L_08B558E0:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(328)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] + static_cast<std::uint32_t>(332));
      if (branch_taken) {
          goto L_08B55914;
      }
      goto L_08B558EC;
    }
L_08B558EC:
    if (ctx.gpr[18] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
        goto L_08B55918;
    }
    goto L_08B558F4;
L_08B558F4:
    if (ctx.gpr[18] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
        goto L_08B55918;
    }
    goto L_08B558FC;
L_08B558FC:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B55900;
L_08B55900:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08B5590Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 428u, 0x08B5DCE8u>(ctx, &aot_mem) && ctx.pc == 0x08B5590Cu) goto L_08B5590C;
    return;
L_08B5590C:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B55900;
      }
      goto L_08B55914;
    }
L_08B55914:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    goto L_08B55918;
L_08B55918:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B55928;
      }
      goto L_08B55920;
    }
L_08B55920:
    ctx.gpr[31] = (0x08B55928u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 428u, 0x08B5DCE8u>(ctx, &aot_mem) && ctx.pc == 0x08B55928u) goto L_08B55928;
    return;
L_08B55928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B55954;
      }
      goto L_08B55934;
    }
L_08B55934:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B55940u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B55940u) goto L_08B55940;
    return;
L_08B55940:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(472)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B55954;
      }
      goto L_08B5594C;
    }
L_08B5594C:
    ctx.gpr[31] = (0x08B55954u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B55814;
L_08B55954:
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
L_08B55970:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B559A0;
      }
      goto L_08B5598C;
    }
L_08B5598C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (2234u << 16u);
        goto L_08B559CC;
    }
    goto L_08B55998;
L_08B55998:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
      if (branch_taken) {
          goto L_08B559D8;
      }
      goto L_08B559A0;
    }
L_08B559A0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[31] = (0x08B559B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22896));
    goto L_08B56338;
L_08B559B4:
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
L_08B559CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08B559D8;
L_08B559D8:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B559EC;
    }
    goto L_08B559E0;
L_08B559E0:
    ctx.gpr[31] = (0x08B559E8u);
    // nop
    goto L_08B55C64;
L_08B559E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B559EC;
L_08B559EC:
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B55A54;
      }
      goto L_08B559F8;
    }
L_08B559F8:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B55A54;
      }
      goto L_08B55A04;
    }
L_08B55A04:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 3u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_08B55A24;
    }
    goto L_08B55A24;
L_08B55A24:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) <= 0;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B55A54;
      }
      goto L_08B55A2C;
    }
L_08B55A2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B55A40u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B55A40u) goto L_08B55A40;
    return;
L_08B55A40:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B55A70;
      }
      goto L_08B55A4C;
    }
L_08B55A4C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) > 0;
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B55A2C;
      }
      goto L_08B55A54;
    }
L_08B55A54:
    ctx.gpr[2] = (0u | 0u);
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
L_08B55A70:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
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
L_08B55A98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 2 ? 1u : 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B55B28;
      }
      goto L_08B55ACC;
    }
L_08B55ACC:
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B55AD8;
L_08B55AD8:
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
        goto L_08B55B58;
    }
    goto L_08B55AE4;
L_08B55AE4:
    ctx.gpr[31] = (0x08B55AECu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B564E4;
L_08B55AEC:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
        goto L_08B55B50;
    }
    goto L_08B55AF4;
L_08B55AF4:
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08B55B28;
      }
      goto L_08B55AFC;
    }
L_08B55AFC:
    aot_mem.aot_store8(ctx.gpr[21] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55B28:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55B50:
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08B55B58;
L_08B55B58:
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[5] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
        goto L_08B55B64;
    }
    goto L_08B55B64;
L_08B55B64:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08B55B74u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 67u, 0x08B5849Cu>(ctx, &aot_mem) && ctx.pc == 0x08B55B74u) goto L_08B55B74;
    return;
L_08B55B74:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B55BB8;
      }
      goto L_08B55B80;
    }
L_08B55B80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B55BA4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B55BA4u) goto L_08B55BA4;
    return;
L_08B55BA4:
    ctx.gpr[17] = (ctx.gpr[17] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B55AFC;
      }
      goto L_08B55BB0;
    }
L_08B55BB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B55AD8;
      }
      goto L_08B55BB8;
    }
L_08B55BB8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] - ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B55BDCu);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 81u, 0x08964914u>(ctx, &aot_mem) && ctx.pc == 0x08B55BDCu) goto L_08B55BDC;
    return;
L_08B55BDC:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55C0C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[5] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26568));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), ctx.gpr[5]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26656));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26804));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), ctx.gpr[5]);
    ctx.gpr[5] = (2229u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(26896));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(84), ctx.gpr[7]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55C64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23776));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(484));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(56), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B55C9Cu);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08B55C0C;
L_08B55C9C:
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(572));
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08B55CB0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08B55C0C;
L_08B55CB0:
    ctx.gpr[4] = (ctx.gpr[8] + static_cast<std::uint32_t>(660));
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x08B55CC4u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    goto L_08B55C0C;
L_08B55CC4:
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(472), 0u);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(476), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(480), ctx.gpr[9]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55CE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B55CF4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(22896));
    goto L_08B56338;
L_08B55CF4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55D00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[8]);
    ctx.gpr[6] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[11]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B55D34u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 743u, 0x08B5AD54u>(ctx, &aot_mem) && ctx.pc == 0x08B55D34u) goto L_08B55D34;
    return;
L_08B55D34:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55D40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B55D58u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B55D58u) goto L_08B55D58;
    return;
L_08B55D58:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[2]);
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08B55D7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B55F20;
L_08B55D7C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55D8C:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[8] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B55DC0;
      }
      goto L_08B55DA0;
    }
L_08B55DA0:
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[7] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B55DA0;
      }
      goto L_08B55DC0;
    }
L_08B55DC0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55DC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[6])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[22] = (ctx.lo);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08B55E18;
      }
      goto L_08B55E04;
    }
L_08B55E04:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) < 0;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B55E44;
      }
      goto L_08B55E10;
    }
L_08B55E10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B55E4C;
      }
      goto L_08B55E18;
    }
L_08B55E18:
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
L_08B55E44:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08B55E4C;
L_08B55E4C:
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[21] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B55EA4;
      }
      goto L_08B55E60;
    }
L_08B55E60:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B55E6Cu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08B55D8C;
L_08B55E6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] - ctx.gpr[19]);
    ctx.gpr[31] = (0x08B55E88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B564E4;
L_08B55E88:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[21] - ctx.gpr[22]);
      if (branch_taken) {
          goto L_08B55EF0;
      }
      goto L_08B55E90;
    }
L_08B55E90:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[19] < ctx.gpr[22] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B55E60;
      }
      goto L_08B55EA0;
    }
L_08B55EA0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    goto L_08B55EA4;
L_08B55EA4:
    ctx.gpr[31] = (0x08B55EACu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    goto L_08B55D8C;
L_08B55EAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08B55EF0:
    { const std::uint32_t dividend = ctx.gpr[4]; const std::uint32_t divisor = ctx.gpr[18]; if (divisor == 0u) { ctx.lo = 0xFFFFFFFFu; ctx.hi = dividend; } else { ctx.lo = dividend / divisor; ctx.hi = dividend % divisor; } }
    ctx.gpr[2] = (ctx.lo);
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
L_08B55F20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B562D0;
      }
      goto L_08B55F58;
    }
L_08B55F58:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B55F74;
      }
      goto L_08B55F68;
    }
L_08B55F68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08B55F88;
    }
    goto L_08B55F74;
L_08B55F74:
    ctx.gpr[31] = (0x08B55F7Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B579A8;
L_08B55F7C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B55FA0;
      }
      goto L_08B55F84;
    }
L_08B55F84:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08B55F88;
L_08B55F88:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[4] & 2u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08B55FD0;
      }
      goto L_08B55F98;
    }
L_08B55F98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
      if (branch_taken) {
          goto L_08B56038;
      }
      goto L_08B55FA0;
    }
L_08B55FA0:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B55FD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08B55FEC;
      }
      goto L_08B55FDC;
    }
L_08B55FDC:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B55FDC;
      }
      goto L_08B55FEC;
    }
L_08B55FEC:
    ctx.gpr[5] = (0u | 1024u);
    ctx.gpr[7] = (ctx.gpr[18] < static_cast<std::uint32_t>(1024) ? 1u : 0u);
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
        goto L_08B55FFC;
    }
    goto L_08B55FFC;
L_08B55FFC:
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B5600Cu);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B5600Cu) goto L_08B5600C;
    return;
L_08B5600C:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B56300;
    }
    goto L_08B56018;
L_08B56018:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B55FD0;
      }
      goto L_08B56030;
    }
L_08B56030:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B562D0;
      }
      goto L_08B56038;
    }
L_08B56038:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5617C;
      }
      goto L_08B56040;
    }
L_08B56040:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B56060;
      }
      goto L_08B56050;
    }
L_08B56050:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B56050;
      }
      goto L_08B56060;
    }
L_08B56060:
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B560A8;
      }
      goto L_08B5606C;
    }
L_08B5606C:
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
        goto L_08B56078;
    }
    goto L_08B56078;
L_08B56078:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B56088u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B56088u) goto L_08B56088;
    return;
L_08B56088:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08B5615C;
      }
      goto L_08B560A8;
    }
L_08B560A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[6] < ctx.gpr[18] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B560F8;
      }
      goto L_08B560B8;
    }
L_08B560B8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B560F8;
      }
      goto L_08B560C0;
    }
L_08B560C0:
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B560CCu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B560CCu) goto L_08B560CC;
    return;
L_08B560CC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[20]);
    ctx.gpr[31] = (0x08B560E0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B55970;
L_08B560E0:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08B56160;
    }
    goto L_08B560E8;
L_08B560E8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B560EC;
L_08B560EC:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
      if (branch_taken) {
          goto L_08B56308;
      }
      goto L_08B560F8;
    }
L_08B560F8:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[18] < ctx.gpr[20] ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
        goto L_08B56134;
    }
    goto L_08B56108;
L_08B56108:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B5611Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B5611Cu) goto L_08B5611C;
    return;
L_08B5611C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[20]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B560EC;
    }
    goto L_08B56128;
L_08B56128:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B56160;
      }
      goto L_08B56130;
    }
L_08B56130:
    ctx.gpr[20] = (ctx.gpr[18] | 0u);
    goto L_08B56134;
L_08B56134:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08B56144u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B56144u) goto L_08B56144;
    return;
L_08B56144:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B5615C;
L_08B5615C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_08B56160;
L_08B56160:
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[20]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B56040;
      }
      goto L_08B56174;
    }
L_08B56174:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B562D0;
      }
      goto L_08B5617C;
    }
L_08B5617C:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B56198;
      }
      goto L_08B56184;
    }
L_08B56184:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08B56184;
      }
      goto L_08B56198;
    }
L_08B56198:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_08B561C8;
      }
      goto L_08B561A0;
    }
L_08B561A0:
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08B561ACu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 67u, 0x08B5849Cu>(ctx, &aot_mem) && ctx.pc == 0x08B561ACu) goto L_08B561AC;
    return;
L_08B561AC:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B561C0;
      }
      goto L_08B561B8;
    }
L_08B561B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B561C4;
      }
      goto L_08B561C0;
    }
L_08B561C0:
    ctx.gpr[23] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08B561C4;
L_08B561C4:
    ctx.gpr[22] = (0u | 1u);
    goto L_08B561C8;
L_08B561C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[7] < ctx.gpr[23] ? 1u : 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
        goto L_08B561E8;
    }
    goto L_08B561E8;
L_08B561E8:
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08B56238;
      }
      goto L_08B561F4;
    }
L_08B561F4:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B56238;
      }
      goto L_08B56200;
    }
L_08B56200:
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B5620Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B5620Cu) goto L_08B5620C;
    return;
L_08B5620C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[21]);
    ctx.gpr[31] = (0x08B56220u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08B55970;
L_08B56220:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08B562A0;
      }
      goto L_08B56228;
    }
L_08B56228:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B5622C;
L_08B5622C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
      if (branch_taken) {
          goto L_08B56308;
      }
      goto L_08B56238;
    }
L_08B56238:
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[21] = (ctx.gpr[7] | 0u);
        goto L_08B56274;
    }
    goto L_08B56248;
L_08B56248:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B5625Cu);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B5625Cu) goto L_08B5625C;
    return;
L_08B5625C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[21]) <= 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B5622C;
    }
    goto L_08B56268;
L_08B56268:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08B562A0;
      }
      goto L_08B56270;
    }
L_08B56270:
    ctx.gpr[21] = (ctx.gpr[7] | 0u);
    goto L_08B56274;
L_08B56274:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08B56284u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08B56284u) goto L_08B56284;
    return;
L_08B56284:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[23] - ctx.gpr[21]);
    goto L_08B562A0;
L_08B562A0:
    if (ctx.gpr[23] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
        goto L_08B562BC;
    }
    goto L_08B562A8;
L_08B562A8:
    ctx.gpr[31] = (0x08B562B0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B55970;
L_08B562B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08B56228;
      }
      goto L_08B562B8;
    }
L_08B562B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    goto L_08B562BC;
L_08B562BC:
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[21]);
    ctx.gpr[18] = (ctx.gpr[18] - ctx.gpr[21]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5617C;
      }
      goto L_08B562D0;
    }
L_08B562D0:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56300:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    goto L_08B56308;
L_08B56308:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56338:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[4] + static_cast<std::uint32_t>(472));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B563A4;
      }
      goto L_08B56364;
    }
L_08B56364:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    goto L_08B56368;
L_08B56368:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08B56398;
      }
      goto L_08B56374;
    }
L_08B56374:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
        goto L_08B56390;
    }
    goto L_08B56380;
L_08B56380:
    jump_target = ctx.gpr[16];
    ctx.gpr[31] = (0x08B56388u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B56388u) goto L_08B56388;
    return;
L_08B56388:
    ctx.gpr[20] = (ctx.gpr[20] | ctx.gpr[2]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08B56390;
L_08B56390:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) >= 0;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(88));
      if (branch_taken) {
          goto L_08B56374;
      }
      goto L_08B56398;
    }
L_08B56398:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_08B56368;
    }
    goto L_08B563A4;
L_08B563A4:
    ctx.gpr[2] = (ctx.gpr[20] | 0u);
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
L_08B563C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(67));
    ctx.gpr[5] = (ctx.gpr[4] & 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08B56408;
      }
      goto L_08B563F4;
    }
L_08B563F4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) < 0;
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
      if (branch_taken) {
          goto L_08B56440;
      }
      goto L_08B56400;
    }
L_08B56400:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
      if (branch_taken) {
          goto L_08B5642C;
      }
      goto L_08B56408;
    }
L_08B56408:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B5642C:
    ctx.gpr[31] = (0x08B56434u);
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 760u, 0x08B5F61Cu>(ctx, &aot_mem) && ctx.pc == 0x08B56434u) goto L_08B56434;
    return;
L_08B56434:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) >= 0;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08B56450;
      }
      goto L_08B5643C;
    }
L_08B5643C:
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
    goto L_08B56440;
L_08B56440:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
      if (branch_taken) {
          goto L_08B564A0;
      }
      goto L_08B56450;
    }
L_08B56450:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (0u | 32768u);
    ctx.gpr[5] = (ctx.gpr[5] & 61440u);
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
        goto L_08B56494;
    }
    goto L_08B56464;
L_08B56464:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[6] = (2229u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(26804));
    if (ctx.gpr[5] != ctx.gpr[6]) {
    ctx.gpr[4] = (ctx.gpr[4] | 2048u);
        goto L_08B56494;
    }
    goto L_08B56478;
L_08B56478:
    ctx.gpr[4] = (ctx.gpr[4] | 1024u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 1024u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 2u);
      if (branch_taken) {
          goto L_08B564A0;
      }
      goto L_08B56494;
    }
L_08B56494:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] | 2u);
    goto L_08B564A0;
L_08B564A0:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B564C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B564D8u);
    // nop
    goto L_08B55970;
L_08B564D8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B564E4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08B56510;
    }
    goto L_08B56500;
L_08B56500:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08B56510;
L_08B56510:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B56524;
    }
    goto L_08B56518;
L_08B56518:
    ctx.gpr[31] = (0x08B56520u);
    // nop
    goto L_08B55C64;
L_08B56520:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B56524;
L_08B56524:
    ctx.gpr[5] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
      if (branch_taken) {
          goto L_08B56544;
      }
      goto L_08B56530;
    }
L_08B56530:
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08B56558;
      }
      goto L_08B5653C;
    }
L_08B5653C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08B565CC;
      }
      goto L_08B56544;
    }
L_08B56544:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56558:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08B56574;
      }
      goto L_08B56560;
    }
L_08B56560:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B56588;
      }
      goto L_08B56568;
    }
L_08B56568:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B565E0;
      }
      goto L_08B56574;
    }
L_08B56574:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56588:
    ctx.gpr[31] = (0x08B56590u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B55970;
L_08B56590:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B565B8;
      }
      goto L_08B56598;
    }
L_08B56598:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08B56568;
      }
      goto L_08B565B8;
    }
L_08B565B8:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B565CC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
        goto L_08B565E4;
    }
    goto L_08B565D4;
L_08B565D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B565F4;
      }
      goto L_08B565E0;
    }
L_08B565E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    goto L_08B565E4;
L_08B565E4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B56610;
      }
      goto L_08B565EC;
    }
L_08B565EC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08B5661C;
      }
      goto L_08B565F4;
    }
L_08B565F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(56)));
    ctx.gpr[2] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56610:
    ctx.gpr[31] = (0x08B56618u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B563C8;
L_08B56618:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B5661C;
L_08B5661C:
    ctx.gpr[4] = (ctx.gpr[4] & 3u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (2229u << 16u);
      if (branch_taken) {
          goto L_08B56634;
      }
      goto L_08B56628;
    }
L_08B56628:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (0x08B56634u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(25800));
    goto L_08B56338;
L_08B56634:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B56650u);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B56650u) goto L_08B56650;
    return;
L_08B56650:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-8193));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B566A4;
      }
      goto L_08B56670;
    }
L_08B56670:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08B56684;
      }
      goto L_08B56678;
    }
L_08B56678:
    ctx.gpr[4] = (ctx.gpr[4] | 32u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B56690;
      }
      goto L_08B56684;
    }
L_08B56684:
    ctx.gpr[4] = (ctx.gpr[4] | 64u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B56690;
L_08B56690:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B566A4:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B566B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-144));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[11]);
    ctx.gpr[6] = (0u | 520u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (0u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B5671Cu);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 743u, 0x08B5AD54u>(ctx, &aot_mem) && ctx.pc == 0x08B5671Cu) goto L_08B5671C;
    return;
L_08B5671C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56730:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56738:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-160));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[11]);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[5]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B56774u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B56774u) goto L_08B56774;
    return;
L_08B56774:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26416));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[5] = (0u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[31] = (0x08B567B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08B56C14;
L_08B567B8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B567C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B567ECu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 770u, 0x08B5F6D0u>(ctx, &aot_mem) && ctx.pc == 0x08B567ECu) goto L_08B567EC;
    return;
L_08B567EC:
    if (static_cast<std::int32_t>(ctx.gpr[2]) < 0) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B56804;
    }
    goto L_08B567F4;
L_08B567F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[2]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B56810;
      }
      goto L_08B56804;
    }
L_08B56804:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B56810;
L_08B56810:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56820:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (ctx.gpr[4] & 256u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08B56874;
      }
      goto L_08B56854;
    }
L_08B56854:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08B5686Cu);
    ctx.gpr[7] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 765u, 0x08B5F674u>(ctx, &aot_mem) && ctx.pc == 0x08B5686Cu) goto L_08B5686C;
    return;
L_08B5686C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(14))))));
    goto L_08B56874;
L_08B56874:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[7] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[7]);
    aot_mem.aot_store16(ctx.gpr[18] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08B5689Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 780u, 0x08B5F780u>(ctx, &aot_mem) && ctx.pc == 0x08B5689Cu) goto L_08B5689C;
    return;
L_08B5689C:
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
L_08B568B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[7] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B568D8u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(14))))));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 765u, 0x08B5F674u>(ctx, &aot_mem) && ctx.pc == 0x08B568D8u) goto L_08B568D8;
    return;
L_08B568D8:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[5];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08B568F4;
      }
      goto L_08B568E4;
    }
L_08B568E4:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B56900;
      }
      goto L_08B568F4;
    }
L_08B568F4:
    ctx.gpr[4] = (ctx.gpr[4] | 4096u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(80), ctx.gpr[2]);
    goto L_08B56900;
L_08B56900:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56910:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(14))))));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B56924u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(84)));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 755u, 0x08B5F5C8u>(ctx, &aot_mem) && ctx.pc == 0x08B56924u) goto L_08B56924;
    return;
L_08B56924:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56930:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B569E0;
      }
      goto L_08B56954;
    }
L_08B56954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08B56970;
    }
    goto L_08B56960;
L_08B56960:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08B56970;
L_08B56970:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B56984;
    }
    goto L_08B56978;
L_08B56978:
    ctx.gpr[31] = (0x08B56980u);
    // nop
    goto L_08B55C64;
L_08B56980:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B56984;
L_08B56984:
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-33));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08B56A04;
      }
      goto L_08B569A0;
    }
L_08B569A0:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08B569E0;
      }
      goto L_08B569A8;
    }
L_08B569A8:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
      if (branch_taken) {
          goto L_08B56A00;
      }
      goto L_08B569B0;
    }
L_08B569B0:
    ctx.gpr[31] = (0x08B569B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B55970;
L_08B569B8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B569E0;
      }
      goto L_08B569C0;
    }
L_08B569C0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-9));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
      if (branch_taken) {
          goto L_08B569FC;
      }
      goto L_08B569E0;
    }
L_08B569E0:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08B569FC:
    ctx.gpr[4] = (ctx.gpr[4] | 4u);
    goto L_08B56A00;
L_08B56A00:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B56A04;
L_08B56A04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(48)));
    ctx.gpr[17] = (ctx.gpr[17] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56A88;
      }
      goto L_08B56A14;
    }
L_08B56A14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B56A50;
      }
      goto L_08B56A24;
    }
L_08B56A24:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[6] = (0u | 68u);
    ctx.gpr[31] = (0x08B56A34u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-28552));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 100u, 0x08B609A0u>(ctx, &aot_mem) && ctx.pc == 0x08B56A34u) goto L_08B56A34;
    return;
L_08B56A34:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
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
L_08B56A50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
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
L_08B56A88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08B56AD4;
      }
      goto L_08B56A94;
    }
L_08B56A94:
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[6] ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
        goto L_08B56AD8;
    }
    goto L_08B56AA0;
L_08B56AA0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(-1)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B56AD4;
      }
      goto L_08B56AAC;
    }
L_08B56AAC:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08B56AD4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(60), ctx.gpr[4]);
    goto L_08B56AD8;
L_08B56AD8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(64));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), ctx.gpr[6]);
    ctx.gpr[5] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(66));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(66), static_cast<std::uint8_t>(ctx.gpr[17]));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08B56B1C:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (0u | 94u);
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B56B44;
      }
      goto L_08B56B30;
    }
L_08B56B30:
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B56B48;
      }
      goto L_08B56B44;
    }
L_08B56B44:
    ctx.gpr[8] = (0u | 0u);
    goto L_08B56B48;
L_08B56B48:
    ctx.gpr[3] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[4]);
    goto L_08B56B50;
L_08B56B50:
    ctx.gpr[3] = (ctx.gpr[3] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[3]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[3] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B56B50;
      }
      goto L_08B56B64;
    }
L_08B56B64:
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08B56B84;
      }
      goto L_08B56B6C;
    }
L_08B56B6C:
    ctx.gpr[8] = (ctx.gpr[6] - ctx.gpr[8]);
    ctx.gpr[7] = (0u | 93u);
    ctx.gpr[6] = (0u | 45u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B56B8C;
      }
      goto L_08B56B84;
    }
L_08B56B84:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56B8C:
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    goto L_08B56B94;
L_08B56B94:
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08B56C0C;
      }
      goto L_08B56B9C;
    }
L_08B56B9C:
    if (ctx.gpr[10] == ctx.gpr[6]) {
    ctx.gpr[3] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
        goto L_08B56BC0;
    }
    goto L_08B56BA4;
L_08B56BA4:
    { const bool branch_taken = ctx.gpr[10] == 0u;
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08B56BB8;
      }
      goto L_08B56BAC;
    }
L_08B56BAC:
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[9] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B56B8C;
      }
      goto L_08B56BB8;
    }
L_08B56BB8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(-1));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56BC0:
    { const bool branch_taken = ctx.gpr[3] == ctx.gpr[7];
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56BD4;
      }
      goto L_08B56BC8;
    }
L_08B56BC8:
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[3]) < static_cast<std::int32_t>(ctx.gpr[9]) ? 1u : 0u);
    if (ctx.gpr[10] == 0u) {
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
        goto L_08B56BE0;
    }
    goto L_08B56BD4;
L_08B56BD4:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (ctx.gpr[4] + static_cast<std::uint32_t>(45));
      if (branch_taken) {
          goto L_08B56B8C;
      }
      goto L_08B56BE0;
    }
L_08B56BE0:
    ctx.gpr[11] = (ctx.gpr[9] | 0u);
    ctx.gpr[2] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[11]);
    goto L_08B56BEC;
L_08B56BEC:
    ctx.gpr[11] = (ctx.gpr[11] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[11] | 0u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (static_cast<std::int32_t>(ctx.gpr[9]) < static_cast<std::int32_t>(ctx.gpr[3]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[12] != 0u;
    aot_mem.aot_store8(ctx.gpr[10] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[8]));
      if (branch_taken) {
          goto L_08B56BEC;
      }
      goto L_08B56C04;
    }
L_08B56C04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[10] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
      if (branch_taken) {
          goto L_08B56B94;
      }
      goto L_08B56C0C;
    }
L_08B56C0C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56C14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-720));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(644), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(700), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16496));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(648), ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-7404));
    ctx.gpr[5] = (2230u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(668), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31632));
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(704), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(664), ctx.gpr[5]);
    ctx.gpr[30] = (ctx.gpr[4] + static_cast<std::uint32_t>(15480));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[6]);
    ctx.gpr[4] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(688), ctx.gpr[20]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[20] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(692), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(696), ctx.gpr[22]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(17712)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(672), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(676), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(684), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(708), ctx.gpr[31]);
    goto L_08B56CA8;
L_08B56CA8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (ctx.gpr[29] + static_cast<std::uint32_t>(644));
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08B56CBCu);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    goto L_08B57CA8;
L_08B56CBC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[23] = (ctx.gpr[23] + ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B56CCC;
    }
L_08B56CCC:
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[5];
    ctx.gpr[5] = (0u | 37u);
      if (branch_taken) {
          goto L_08B56D44;
      }
      goto L_08B56CD8;
    }
L_08B56CD8:
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (0u | 37u);
      if (branch_taken) {
          goto L_08B56D44;
      }
      goto L_08B56CEC;
    }
L_08B56CEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B56CF0;
L_08B56CF0:
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B56D0C;
    }
    goto L_08B56CF8;
L_08B56CF8:
    ctx.gpr[31] = (0x08B56D00u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B56D00:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B56D08;
    }
L_08B56D08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B56D0C;
L_08B56D0C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (2234u << 16u);
        goto L_08B57908;
    }
    goto L_08B56D24;
L_08B56D24:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B56CF0;
      }
      goto L_08B56D44;
    }
L_08B56D44:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B56D90;
      }
      goto L_08B56D4C;
    }
L_08B56D4C:
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    goto L_08B56D58;
L_08B56D58:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[23] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08B56FC8;
      }
      goto L_08B56D68;
    }
L_08B56D68:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 121 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[30] + ctx.gpr[4]);
        goto L_08B56FCC;
    }
    goto L_08B56D74;
L_08B56D74:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-28480)));
    jump_target = ctx.gpr[1];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56D8C:
    ctx.gpr[16] = (0u | 0u);
    goto L_08B56D90;
L_08B56D90:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[23] - ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B56D9C;
    }
L_08B56D9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B56DBC;
    }
    goto L_08B56DA8;
L_08B56DA8:
    ctx.gpr[31] = (0x08B56DB0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B56DB0:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B5791C;
    }
    goto L_08B56DB8;
L_08B56DB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B56DBC;
L_08B56DBC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B56DCC;
    }
L_08B56DCC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56D9C;
      }
      goto L_08B56DF4;
    }
L_08B56DF4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B57908;
      }
      goto L_08B56DFC;
    }
L_08B56DFC:
    ctx.gpr[16] = (ctx.gpr[16] | 8u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56D58;
      }
      goto L_08B56E08;
    }
L_08B56E08:
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56D58;
      }
      goto L_08B56E14;
    }
L_08B56E14:
    ctx.gpr[16] = (ctx.gpr[16] | 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56D58;
      }
      goto L_08B56E20;
    }
L_08B56E20:
    ctx.gpr[16] = (ctx.gpr[16] | 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56D58;
      }
      goto L_08B56E2C;
    }
L_08B56E2C:
    ctx.gpr[5] = (ctx.gpr[19] << 3u);
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[19] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-48));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B56D58;
      }
      goto L_08B56E48;
    }
L_08B56E48:
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56E58;
      }
      goto L_08B56E54;
    }
L_08B56E54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B56E58;
L_08B56E58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56E6C;
    }
L_08B56E6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56E84;
    }
L_08B56E84:
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56E94;
      }
      goto L_08B56E90;
    }
L_08B56E90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B56E94;
L_08B56E94:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 8u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56EA8;
    }
L_08B56EA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[17] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[21] = (0u | 10u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56EC0;
    }
L_08B56EC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[16] = (ctx.gpr[16] | 256u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56EDC;
    }
L_08B56EDC:
    ctx.gpr[17] = (0u | 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56EE8;
    }
L_08B56EE8:
    ctx.gpr[17] = (0u | 2u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56EF4;
    }
L_08B56EF4:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[31] = (0x08B56F00u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08B56B1C;
L_08B56F00:
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[16] | 32u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56F14;
    }
L_08B56F14:
    ctx.gpr[16] = (ctx.gpr[16] | 32u);
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56F24;
    }
L_08B56F24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[16] = (ctx.gpr[16] | 272u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[4]);
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08B56FF0;
      }
      goto L_08B56F40;
    }
L_08B56F40:
    ctx.gpr[4] = (ctx.gpr[16] & 8u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B57908;
      }
      goto L_08B56F4C;
    }
L_08B56F4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[5] = (ctx.gpr[16] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B56F6C;
      }
      goto L_08B56F5C;
    }
L_08B56F5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[22]));
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B56F6C;
    }
L_08B56F6C:
    ctx.gpr[5] = (ctx.gpr[16] & 1u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
        goto L_08B56F88;
    }
    goto L_08B56F78;
L_08B56F78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B56F88;
    }
L_08B56F88:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[22]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B56F94;
    }
L_08B56F94:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B56FC8:
    ctx.gpr[4] = (ctx.gpr[30] + ctx.gpr[4]);
    goto L_08B56FCC;
L_08B56FCC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[16] = (ctx.gpr[16] | 1u);
        goto L_08B56FE0;
    }
    goto L_08B56FE0;
L_08B56FE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[17] = (0u | 3u);
    ctx.gpr[21] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), ctx.gpr[5]);
    goto L_08B56FF0;
L_08B56FF0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-449));
      if (branch_taken) {
          goto L_08B57008;
      }
      goto L_08B56FF8;
    }
L_08B56FF8:
    ctx.gpr[31] = (0x08B57000u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B57000:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B5791C;
    }
    goto L_08B57008;
L_08B57008:
    ctx.gpr[4] = (ctx.gpr[16] & 32u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57080;
      }
      goto L_08B57014;
    }
L_08B57014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
        goto L_08B57080;
    }
    goto L_08B57030;
L_08B57030:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B57034;
L_08B57034:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B57050;
      }
      goto L_08B57044;
    }
L_08B57044:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57060;
      }
      goto L_08B57050;
    }
L_08B57050:
    ctx.gpr[31] = (0x08B57058u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B57058:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B5791C;
    }
    goto L_08B57060;
L_08B57060:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08B57034;
    }
    goto L_08B5707C;
L_08B5707C:
    ctx.gpr[4] = (ctx.gpr[17] < static_cast<std::uint32_t>(5) ? 1u : 0u);
    goto L_08B57080;
L_08B57080:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B57908;
      }
      goto L_08B57088;
    }
L_08B57088:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B57160;
      }
      goto L_08B57094;
    }
L_08B57094:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B572A4;
      }
      goto L_08B5709C;
    }
L_08B5709C:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B573C8;
      }
      goto L_08B570A4;
    }
L_08B570A4:
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08B576A4;
      }
      goto L_08B570AC;
    }
L_08B570AC:
    ctx.gpr[16] = (ctx.gpr[16] & 8u);
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u | 1u);
        goto L_08B570B8;
    }
    goto L_08B570B8;
L_08B570B8:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
        goto L_08B57128;
    }
    goto L_08B570C0;
L_08B570C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
    goto L_08B570D0;
L_08B570D0:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[19]);
        goto L_08B57108;
    }
    goto L_08B570D8;
L_08B570D8:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[31] = (0x08B570F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B570F0:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08B5711C;
    }
    goto L_08B570F8;
L_08B570F8:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B5791C;
    }
    goto L_08B57100;
L_08B57100:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B57108;
    }
L_08B57108:
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[19]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08B57100;
      }
      goto L_08B5711C;
    }
L_08B5711C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[19] ? 1u : 0u);
      if (branch_taken) {
          goto L_08B570D0;
      }
      goto L_08B57128;
    }
L_08B57128:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(-4)));
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08B57140u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    goto L_08B55DC8;
L_08B57140:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08B57918;
      }
      goto L_08B5714C;
    }
L_08B5714C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B57160;
    }
L_08B57160:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] & 8u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B5717C;
    }
    goto L_08B5717C;
L_08B5717C:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
        goto L_08B57200;
    }
    goto L_08B57184;
L_08B57184:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08B571F0;
      }
      goto L_08B5718C;
    }
L_08B5718C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B57190;
L_08B57190:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B571F0;
      }
      goto L_08B571AC;
    }
L_08B571AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B571DC;
    }
    goto L_08B571B8;
L_08B571B8:
    ctx.gpr[31] = (0x08B571C0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B571C0:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B571DC;
    }
    goto L_08B571C8;
L_08B571C8:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B5791C;
    }
    goto L_08B571D0;
L_08B571D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B571F8;
      }
      goto L_08B571D8;
    }
L_08B571D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B571DC;
L_08B571DC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08B57190;
    }
    goto L_08B571F0;
L_08B571F0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B571F8;
    }
L_08B571F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[17] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B57200;
    }
L_08B57200:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B57284;
      }
      goto L_08B57214;
    }
L_08B57214:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B57218;
L_08B57218:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57284;
      }
      goto L_08B57240;
    }
L_08B57240:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B57270;
    }
    goto L_08B5724C;
L_08B5724C:
    ctx.gpr[31] = (0x08B57254u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B57254:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B57270;
    }
    goto L_08B5725C;
L_08B5725C:
    if (ctx.gpr[16] == ctx.gpr[17]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B5791C;
    }
    goto L_08B57264;
L_08B57264:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[16] - ctx.gpr[17]);
      if (branch_taken) {
          goto L_08B57288;
      }
      goto L_08B5726C;
    }
L_08B5726C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B57270;
L_08B57270:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(36))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08B57218;
    }
    goto L_08B57284;
L_08B57284:
    ctx.gpr[17] = (ctx.gpr[16] - ctx.gpr[17]);
    goto L_08B57288;
L_08B57288:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B57290;
    }
L_08B57290:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B571F8;
      }
      goto L_08B572A4;
    }
L_08B572A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] & 8u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
        goto L_08B572C4;
    }
    goto L_08B572C4;
L_08B572C4:
    if (ctx.gpr[16] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
        goto L_08B57334;
    }
    goto L_08B572CC;
L_08B572CC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08B5732C;
      }
      goto L_08B572D4;
    }
L_08B572D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B572D8;
L_08B572D8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5732C;
      }
      goto L_08B572F4;
    }
L_08B572F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B57314;
    }
    goto L_08B57300;
L_08B57300:
    ctx.gpr[31] = (0x08B57308u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B57308:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08B5732C;
      }
      goto L_08B57310;
    }
L_08B57310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B57314;
L_08B57314:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[30] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (ctx.gpr[5] & 8u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08B572D8;
    }
    goto L_08B5732C;
L_08B5732C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[16] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B57334;
    }
L_08B57334:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08B573AC;
      }
      goto L_08B57348;
    }
L_08B57348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    goto L_08B5734C;
L_08B5734C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B573AC;
      }
      goto L_08B57374;
    }
L_08B57374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    if (static_cast<std::int32_t>(ctx.gpr[4]) > 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B57394;
    }
    goto L_08B57380;
L_08B57380:
    ctx.gpr[31] = (0x08B57388u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B57388:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B573B0;
    }
    goto L_08B57390;
L_08B57390:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B57394;
L_08B57394:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[30] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
        goto L_08B5734C;
    }
    goto L_08B573AC;
L_08B573AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    goto L_08B573B0;
L_08B573B0:
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B573C8;
    }
L_08B573C8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(349) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (0u | 348u);
        goto L_08B573D8;
    }
    goto L_08B573D8;
L_08B573D8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] | 704u);
      if (branch_taken) {
          goto L_08B57588;
      }
      goto L_08B573E8;
    }
L_08B573E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B573EC;
L_08B573EC:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 97 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(648)));
      if (branch_taken) {
          goto L_08B57440;
      }
      goto L_08B573FC;
    }
L_08B573FC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 71 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 88u);
      if (branch_taken) {
          goto L_08B57430;
      }
      goto L_08B57408;
    }
L_08B57408:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 43 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57414;
    }
L_08B57414:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-43));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2233u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-27992)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57430:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] & 256u);
      if (branch_taken) {
          goto L_08B57514;
      }
      goto L_08B57438;
    }
L_08B57438:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57440;
    }
L_08B57440:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 120 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 121 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57464;
      }
      goto L_08B5744C;
    }
L_08B5744C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 103 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 11 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B574E4;
      }
      goto L_08B57458;
    }
L_08B57458:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57460;
    }
L_08B57460:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[6]) < 121 ? 1u : 0u);
    goto L_08B57464;
L_08B57464:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 256u);
      if (branch_taken) {
          goto L_08B57514;
      }
      goto L_08B5746C;
    }
L_08B5746C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57474;
    }
L_08B57474:
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57484;
      }
      goto L_08B5747C;
    }
L_08B5747C:
    ctx.gpr[21] = (0u | 8u);
    ctx.gpr[16] = (ctx.gpr[16] | 256u);
    goto L_08B57484;
L_08B57484:
    ctx.gpr[4] = (ctx.gpr[16] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[20]);
      if (branch_taken) {
          goto L_08B5749C;
      }
      goto L_08B57490;
    }
L_08B57490:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-705));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5749C;
      }
      goto L_08B5749C;
    }
L_08B5749C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B57544;
      }
      goto L_08B574A4;
    }
L_08B574A4:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57544;
      }
      goto L_08B574BC;
    }
L_08B574BC:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[21] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B574D4;
    }
L_08B574D4:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57544;
      }
      goto L_08B574E0;
    }
L_08B574E0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 11 ? 1u : 0u);
    goto L_08B574E4;
L_08B574E4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B574EC;
    }
L_08B574EC:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57544;
      }
      goto L_08B574F8;
    }
L_08B574F8:
    ctx.gpr[4] = (ctx.gpr[16] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57504;
    }
L_08B57504:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-65));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57544;
      }
      goto L_08B57514;
    }
L_08B57514:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B5751C;
    }
L_08B5751C:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(293));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57528;
    }
L_08B57528:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[21] = (0u | 16u);
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57544;
      }
      goto L_08B5753C;
    }
L_08B5753C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B57544;
    }
L_08B57544:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5756C;
      }
      goto L_08B5755C;
    }
L_08B5755C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5757C;
      }
      goto L_08B5756C;
    }
L_08B5756C:
    ctx.gpr[31] = (0x08B57574u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B57574:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B5758C;
      }
      goto L_08B5757C;
    }
L_08B5757C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B573EC;
    }
    goto L_08B57588;
L_08B57588:
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
    goto L_08B5758C;
L_08B5758C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
      if (branch_taken) {
          goto L_08B575E0;
      }
      goto L_08B57594;
    }
L_08B57594:
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B575A0;
    }
L_08B575A0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08B575ACu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B56930;
L_08B575AC:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B575E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(-1))))));
    ctx.gpr[5] = (0u | 120u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[16] & 8u);
      if (branch_taken) {
          goto L_08B575FC;
      }
      goto L_08B575F0;
    }
L_08B575F0:
    ctx.gpr[5] = (0u | 88u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
      if (branch_taken) {
          goto L_08B5760C;
      }
      goto L_08B575FC;
    }
L_08B575FC:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (0x08B57608u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B56930;
L_08B57608:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    goto L_08B5760C;
L_08B5760C:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B5769C;
      }
      goto L_08B57618;
    }
L_08B57618:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(660)));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (0u | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08B57630u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B57630u) goto L_08B57630;
    return;
L_08B57630:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] & 16u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B57654;
      }
      goto L_08B57644;
    }
L_08B57644:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57690;
      }
      goto L_08B57654;
    }
L_08B57654:
    ctx.gpr[5] = (ctx.gpr[16] & 4u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08B57670;
      }
      goto L_08B57660;
    }
L_08B57660:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08B57690;
      }
      goto L_08B57670;
    }
L_08B57670:
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
        goto L_08B57688;
    }
    goto L_08B57678;
L_08B57678:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57690;
      }
      goto L_08B57688;
    }
L_08B57688:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    goto L_08B57690;
L_08B57690:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
    goto L_08B5769C;
L_08B5769C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B57908;
      }
      goto L_08B576A4;
    }
L_08B576A4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[19] < static_cast<std::uint32_t>(349) ? 1u : 0u);
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-65));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[19] = (0u | 348u);
        goto L_08B576B8;
    }
    goto L_08B576B8;
L_08B576B8:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] | 960u);
      if (branch_taken) {
          goto L_08B57800;
      }
      goto L_08B576C8;
    }
L_08B576C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    goto L_08B576CC;
L_08B576CC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 58 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 70 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57720;
      }
      goto L_08B576DC;
    }
L_08B576DC:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 43 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B576E8;
    }
L_08B576E8:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 48 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-193));
      if (branch_taken) {
          goto L_08B57754;
      }
      goto L_08B576F4;
    }
L_08B576F4:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-43));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B57760;
      }
      goto L_08B57700;
    }
L_08B57700:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08B577B4;
      }
      goto L_08B57708;
    }
L_08B57708:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08B57760;
      }
      goto L_08B57710;
    }
L_08B57710:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B57778;
      }
      goto L_08B57718;
    }
L_08B57718:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08B577B4;
      }
      goto L_08B57720;
    }
L_08B57720:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 101u);
      if (branch_taken) {
          goto L_08B57740;
      }
      goto L_08B57728;
    }
L_08B57728:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[5]) < 69 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B57734;
    }
L_08B57734:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 640u);
      if (branch_taken) {
          goto L_08B57794;
      }
      goto L_08B5773C;
    }
L_08B5773C:
    ctx.gpr[4] = (0u | 101u);
    goto L_08B57740;
L_08B57740:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[16] & 640u);
      if (branch_taken) {
          goto L_08B57794;
      }
      goto L_08B57748;
    }
L_08B57748:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B57750;
    }
L_08B57750:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-193));
    goto L_08B57754;
L_08B57754:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B577BC;
      }
      goto L_08B57760;
    }
L_08B57760:
    ctx.gpr[4] = (ctx.gpr[16] & 64u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B5776C;
    }
L_08B5776C:
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B577BC;
      }
      goto L_08B57778;
    }
L_08B57778:
    ctx.gpr[4] = (ctx.gpr[16] & 256u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B57784;
    }
L_08B57784:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-321));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B577BC;
      }
      goto L_08B57794;
    }
L_08B57794:
    ctx.gpr[6] = (0u | 512u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B577A0;
    }
L_08B577A0:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-769));
    ctx.gpr[16] = (ctx.gpr[16] & ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] | 192u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08B577BC;
      }
      goto L_08B577B4;
    }
L_08B577B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B577BC;
    }
L_08B577BC:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B577E4;
      }
      goto L_08B577D4;
    }
L_08B577D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B577F4;
      }
      goto L_08B577E4;
    }
L_08B577E4:
    ctx.gpr[31] = (0x08B577ECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08B564E4;
L_08B577EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
      if (branch_taken) {
          goto L_08B57804;
      }
      goto L_08B577F4;
    }
L_08B577F4:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[19] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
        goto L_08B576CC;
    }
    goto L_08B57800;
L_08B57800:
    ctx.gpr[4] = (ctx.gpr[16] & 128u);
    goto L_08B57804;
L_08B57804:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
      if (branch_taken) {
          goto L_08B57884;
      }
      goto L_08B5780C;
    }
L_08B5780C:
    ctx.gpr[4] = (ctx.gpr[16] & 512u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
        goto L_08B57850;
    }
    goto L_08B57818;
L_08B57818:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B57828;
    }
L_08B57828:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08B5782C;
L_08B5782C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08B57838u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B56930;
L_08B57838:
    ctx.gpr[4] = (ctx.gpr[16] < ctx.gpr[17] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08B5782C;
      }
      goto L_08B57844;
    }
L_08B57844:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B575AC;
      }
      goto L_08B5784C;
    }
L_08B5784C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    goto L_08B57850;
L_08B57850:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (0u | 101u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 69u);
      if (branch_taken) {
          goto L_08B57878;
      }
      goto L_08B57860;
    }
L_08B57860:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08B57878;
      }
      goto L_08B57868;
    }
L_08B57868:
    ctx.gpr[31] = (0x08B57870u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B56930;
L_08B57870:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    goto L_08B57878;
L_08B57878:
    ctx.gpr[31] = (0x08B57880u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08B56930;
L_08B57880:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(292));
    goto L_08B57884;
L_08B57884:
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[16] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57904;
      }
      goto L_08B57894;
    }
L_08B57894:
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08B578A0u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_08B57BAC;
L_08B578A0:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] & 1u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B578CC;
      }
      goto L_08B578B8;
    }
L_08B578B8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B578F8;
      }
      goto L_08B578CC;
    }
L_08B578CC:
    ctx.gpr[6] = (ctx.gpr[16] & 2u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
        goto L_08B578EC;
    }
    goto L_08B578D8;
L_08B578D8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(-4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B578F8;
      }
      goto L_08B578EC;
    }
L_08B578EC:
    ctx.gpr[31] = (0x08B578F4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 560u, 0x08B62BD0u>(ctx, &aot_mem) && ctx.pc == 0x08B578F4u) goto L_08B578F4;
    return;
L_08B578F4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_08B578F8;
L_08B578F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), ctx.gpr[4]);
    goto L_08B57904;
L_08B57904:
    ctx.gpr[4] = (2234u << 16u);
    goto L_08B57908;
L_08B57908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[20] = (2234u << 16u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(17712)));
      if (branch_taken) {
          goto L_08B56CA8;
      }
      goto L_08B57918;
    }
L_08B57918:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    goto L_08B5791C;
L_08B5791C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
        goto L_08B57928;
    }
    goto L_08B57928;
L_08B57928:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(708)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57958:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[7] = (0u | 520u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(28), static_cast<std::uint16_t>(ctx.gpr[7]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[4]);
    ctx.gpr[4] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[7] = (2234u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B57994u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 743u, 0x08B5AD54u>(ctx, &aot_mem) && ctx.pc == 0x08B57994u) goto L_08B57994;
    return;
L_08B57994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B579A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
        goto L_08B579D4;
    }
    goto L_08B579C4;
L_08B579C4:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    goto L_08B579D4;
L_08B579D4:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B579E8;
    }
    goto L_08B579DC;
L_08B579DC:
    ctx.gpr[31] = (0x08B579E4u);
    // nop
    goto L_08B55C64;
L_08B579E4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B579E8;
L_08B579E8:
    ctx.gpr[5] = (ctx.gpr[4] & 8u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08B57A40;
      }
      goto L_08B579F4;
    }
L_08B579F4:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 4u);
      if (branch_taken) {
          goto L_08B57A0C;
      }
      goto L_08B579FC;
    }
L_08B579FC:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-37));
      if (branch_taken) {
          goto L_08B57A20;
      }
      goto L_08B57A04;
    }
L_08B57A04:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
      if (branch_taken) {
          goto L_08B57A3C;
      }
      goto L_08B57A0C;
    }
L_08B57A0C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57A20:
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    ctx.gpr[4] = (ctx.gpr[4] | 8u);
    goto L_08B57A3C;
L_08B57A3C:
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[4]));
    goto L_08B57A40;
L_08B57A40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
        goto L_08B57A58;
    }
    goto L_08B57A4C;
L_08B57A4C:
    ctx.gpr[31] = (0x08B57A54u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B563C8;
L_08B57A54:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(12))))));
    goto L_08B57A58;
L_08B57A58:
    ctx.gpr[5] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08B57A78;
      }
      goto L_08B57A64;
    }
L_08B57A64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08B57A8C;
      }
      goto L_08B57A78;
    }
L_08B57A78:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 2u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_08B57A88;
    }
    goto L_08B57A88;
L_08B57A88:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08B57A8C;
L_08B57A8C:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57AA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    goto L_08B57AA8;
L_08B57AA8:
    ctx.gpr[31] = (0x08B57AB0u);
    ctx.gpr[4] = (0u | 1u);
    goto L_08B552E8;
L_08B57AB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B57AA8;
      }
      goto L_08B57AB8;
    }
L_08B57AB8:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[2] = (0u - ctx.gpr[4]);
        goto L_08B57AC4;
    }
    goto L_08B57AC4;
L_08B57AC4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57ACC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B57AF4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27880));
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 785u, 0x08B5F7DCu>(ctx, &aot_mem) && ctx.pc == 0x08B57AF4u) goto L_08B57AF4;
    return;
L_08B57AF4:
    ctx.gpr[31] = (0x08B57AFCu);
    // nop
    goto L_08B57AA0;
L_08B57AFC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57B08:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (2234u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(328)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
        goto L_08B57B30;
    }
    goto L_08B57B24;
L_08B57B24:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(332));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(328), ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_08B57B30;
L_08B57B30:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < 32 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08B57B74;
      }
      goto L_08B57B3C;
    }
L_08B57B3C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    ctx.gpr[31] = (0x08B57B48u);
    ctx.gpr[4] = (0u | 136u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08B57B48u) goto L_08B57B48;
    return;
L_08B57B48:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[7] = (2234u << 16u);
      if (branch_taken) {
          goto L_08B57B9C;
      }
      goto L_08B57B58;
    }
L_08B57B58:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(328)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(328), ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    goto L_08B57B74;
L_08B57B74:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[7] << 2u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57B9C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57BAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B57BBCu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 570u, 0x08B5A1C0u>(ctx, &aot_mem) && ctx.pc == 0x08B57BBCu) goto L_08B57BBC;
    return;
L_08B57BBC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57BC8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08B57BDCu);
    ctx.gpr[6] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0214_entry, 214u, 530u, 0x08B5E314u>(ctx, &aot_mem) && ctx.pc == 0x08B57BDCu) goto L_08B57BDC;
    return;
L_08B57BDC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57BE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (2234u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16492)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(328)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
        goto L_08B57C5C;
    }
    goto L_08B57C1C;
L_08B57C1C:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    goto L_08B57C20;
L_08B57C20:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) < 0;
    ctx.gpr[19] = (ctx.gpr[20] << 2u);
      if (branch_taken) {
          goto L_08B57C48;
      }
      goto L_08B57C2C;
    }
L_08B57C2C:
    ctx.gpr[19] = (ctx.gpr[17] + ctx.gpr[19]);
    goto L_08B57C30;
L_08B57C30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[4];
    ctx.gpr[31] = (0x08B57C3Cu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B57C3Cu) goto L_08B57C3C;
    return;
L_08B57C3C:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[20]) >= 0;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-4));
      if (branch_taken) {
          goto L_08B57C30;
      }
      goto L_08B57C48;
    }
L_08B57C48:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
        goto L_08B57C20;
    }
    goto L_08B57C54;
L_08B57C54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16492)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(60)));
    goto L_08B57C5C;
L_08B57C5C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B57C6C;
      }
      goto L_08B57C64;
    }
L_08B57C64:
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08B57C6Cu);
    // nop
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08B57C6Cu) goto L_08B57C6C;
    return;
L_08B57C6C:
    ctx.gpr[31] = (0x08B57C74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08B552E8;
L_08B57C74:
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
L_08B57C94:
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[2] = (0u - ctx.gpr[4]);
        goto L_08B57CA0;
    }
    goto L_08B57CA0;
L_08B57CA0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57CA8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
        goto L_08B57CE8;
    }
    goto L_08B57CE8;
L_08B57CE8:
    if (ctx.gpr[18] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
        goto L_08B57CFC;
    }
    goto L_08B57CF0;
L_08B57CF0:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B57D0C;
      }
      goto L_08B57CF8;
    }
L_08B57CF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    goto L_08B57CFC;
L_08B57CFC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57D04;
    }
L_08B57D04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08B57D34;
      }
      goto L_08B57D0C;
    }
L_08B57D0C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57D34:
    ctx.gpr[31] = (0x08B57D3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 199u, 0x08B58D54u>(ctx, &aot_mem) && ctx.pc == 0x08B57D3Cu) goto L_08B57D3C;
    return;
L_08B57D3C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57D48;
    }
L_08B57D48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08B57D54u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27832));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08B57D54u) goto L_08B57D54;
    return;
L_08B57D54:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B57E50;
      }
      goto L_08B57D5C;
    }
L_08B57D5C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 26u, 0x08B58284u>(ctx, &aot_mem); return;
      }
      goto L_08B57D64;
    }
L_08B57D64:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 129 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 224 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57D80;
      }
      goto L_08B57D70;
    }
L_08B57D70:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 160 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (ctx.gpr[19] < static_cast<std::uint32_t>(2) ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57D94;
      }
      goto L_08B57D7C;
    }
L_08B57D7C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 224 ? 1u : 0u);
    goto L_08B57D80;
L_08B57D80:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 240 ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57D88;
    }
L_08B57D88:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57D90;
    }
L_08B57D90:
    ctx.gpr[5] = (ctx.gpr[19] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    goto L_08B57D94;
L_08B57D94:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1)));
      if (branch_taken) {
          goto L_08B57DB0;
      }
      goto L_08B57D9C;
    }
L_08B57D9C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 64 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 127 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57DD8;
      }
      goto L_08B57DA8;
    }
L_08B57DA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 128 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57DE4;
      }
      goto L_08B57DB0;
    }
L_08B57DB0:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57DD8:
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
        goto L_08B57DF8;
    }
    goto L_08B57DE0;
L_08B57DE0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 128 ? 1u : 0u);
    goto L_08B57DE4;
L_08B57DE4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 253 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57E28;
      }
      goto L_08B57DEC;
    }
L_08B57DEC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08B57E28;
      }
      goto L_08B57DF4;
    }
L_08B57DF4:
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
    goto L_08B57DF8;
L_08B57DF8:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 2u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57E28:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57E50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08B57E5Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27824));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08B57E5Cu) goto L_08B57E5C;
    return;
L_08B57E5C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (2233u << 16u);
      if (branch_taken) {
          goto L_08B57F1C;
      }
      goto L_08B57E64;
    }
L_08B57E64:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 26u, 0x08B58284u>(ctx, &aot_mem); return;
      }
      goto L_08B57E6C;
    }
L_08B57E6C:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 161 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57E78;
    }
L_08B57E78:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (ctx.gpr[19] < static_cast<std::uint32_t>(2) ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57E80;
    }
L_08B57E80:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1)));
      if (branch_taken) {
          goto L_08B57EC4;
      }
      goto L_08B57E88;
    }
L_08B57E88:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 161 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[21]) < 255 ? 1u : 0u);
      if (branch_taken) {
          goto L_08B57E9C;
      }
      goto L_08B57E94;
    }
L_08B57E94:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] << 8u);
      if (branch_taken) {
          goto L_08B57EEC;
      }
      goto L_08B57E9C;
    }
L_08B57E9C:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57EC4:
    ctx.gpr[2] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57EEC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    aot_mem.aot_store16(ctx.gpr[17] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 2u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57F1C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08B57F28u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27816));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08B57F28u) goto L_08B57F28;
    return;
L_08B57F28:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 24u, 0x08B58244u>(ctx, &aot_mem); return;
      }
      goto L_08B57F30;
    }
L_08B57F30:
    if (ctx.gpr[18] == 0u) {
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
        goto L_08B57F50;
    }
    goto L_08B57F38;
L_08B57F38:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 3u);
      if (branch_taken) {
          goto L_08B57F78;
      }
      goto L_08B57F44;
    }
L_08B57F44:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08B57F80;
      }
      goto L_08B57F4C;
    }
L_08B57F4C:
    aot_mem.aot_store32(ctx.gpr[20] + static_cast<std::uint32_t>(0), 0u);
    goto L_08B57F50;
L_08B57F50:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08B57F78:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[2] = (0u | 0u);
    goto L_08B57F80;
L_08B57F80:
    ctx.gpr[6] = (ctx.gpr[2] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 23u, 0x08B5821Cu>(ctx, &aot_mem); return;
      }
      goto L_08B57F8C;
    }
L_08B57F8C:
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.gpr[12] = (2234u << 16u);
    ctx.gpr[14] = (2234u << 16u);
    ctx.gpr[7] = (0u | 74u);
    ctx.gpr[8] = (0u | 66u);
    ctx.gpr[9] = (0u | 64u);
    ctx.gpr[10] = (0u | 40u);
    ctx.gpr[11] = (0u | 36u);
    ctx.gpr[3] = (0u | 27u);
    ctx.gpr[15] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[12] = (ctx.gpr[12] + static_cast<std::uint32_t>(16968));
    ctx.gpr[14] = (ctx.gpr[14] + static_cast<std::uint32_t>(16536));
    goto L_08B57FBC;
L_08B57FBC:
    ctx.gpr[13] = (ctx.gpr[4] << 5u);
    ctx.gpr[24] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[7];
    ctx.gpr[4] = (ctx.gpr[13] + ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 7u, 0x08B58078u>(ctx, &aot_mem); return;
      }
      goto L_08B57FD0;
    }
L_08B57FD0:
    if (ctx.gpr[24] == ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
        (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 6u, 0x08B58064u>(ctx, &aot_mem); return;
    }
    goto L_08B57FD8;
L_08B57FD8:
    if (ctx.gpr[24] == ctx.gpr[9]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
        (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 4u, 0x08B5803Cu>(ctx, &aot_mem); return;
    }
    goto L_08B57FE0;
L_08B57FE0:
    if (ctx.gpr[24] == ctx.gpr[10]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
        (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 5u, 0x08B58050u>(ctx, &aot_mem); return;
    }
    goto L_08B57FE8;
L_08B57FE8:
    if (ctx.gpr[24] == ctx.gpr[11]) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
        (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 3u, 0x08B58028u>(ctx, &aot_mem); return;
    }
    goto L_08B57FF0;
L_08B57FF0:
    { const bool branch_taken = ctx.gpr[24] == ctx.gpr[3];
    ctx.gpr[13] = (ctx.gpr[4] + ctx.gpr[12]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 2u, 0x08B58018u>(ctx, &aot_mem); return;
      }
      goto L_08B57FF8;
    }
L_08B57FF8:
    { const bool branch_taken = ctx.gpr[24] != 0u;
    ctx.gpr[25] = (static_cast<std::int32_t>(ctx.gpr[24]) < 33 ? 1u : 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 8u, 0x08B58090u>(ctx, &aot_mem); return;
      }
      (void)rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 1u, 0x08B58000u>(ctx, &aot_mem); return;
    }
}

void recomp_unit_0212(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0212_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_212(Runtime &runtime) {
    runtime.register_generated_unit(212u, 0x08B54000u, 16384u, &recomp_unit_0212, &recomp_unit_0212_entry);
    runtime.register_function(0x08B54000u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54014u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54024u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5402Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54034u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5403Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54044u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54078u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B540B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B540C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B540D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B540DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B540E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B540F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54118u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54128u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54130u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54138u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54140u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54148u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5417Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B541B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B541C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B541CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B541D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B541DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B541F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54214u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54224u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5422Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54234u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5423Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54244u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5424Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54254u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54278u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54284u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B542A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B542ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B542BCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B542E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B542F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54304u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54314u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54380u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54384u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5439Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B543C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B543D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B543DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B543E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5440Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54448u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54454u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5445Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54478u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54488u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54494u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B544ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54500u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54508u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54518u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54528u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5454Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54558u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54564u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5456Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54578u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54580u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54590u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B545A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B545B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B545C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B545D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B545E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B545F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54604u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5460Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54618u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54620u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5462Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54630u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54648u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5466Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54678u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54684u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5468Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5469Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B546A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B546B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B546C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B546D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B546D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B546ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54710u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5471Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5472Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54734u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54740u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54750u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54760u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54774u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54790u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B547FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54808u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54814u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54838u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54850u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5486Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5487Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54884u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54890u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B548C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B548ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54904u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54924u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54934u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54944u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54950u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5495Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54980u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B549A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B549BCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B549D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B549E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A10u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A38u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A60u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54A94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AB4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AC0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54AFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B34u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B5Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B78u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54B9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BC0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BCCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BD4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54BFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C18u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C28u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C60u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C68u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C7Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54C98u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CC0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CD4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CE4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54CF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D28u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D60u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D7Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54D98u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54DA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54DACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54DB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54DDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54DE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54DF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E34u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E5Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54E9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54EA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54EB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54EB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54EC4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54EFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F10u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54F94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FBCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FCCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FD4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FE4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B54FFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55024u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5504Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5505Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B550A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B550B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55180u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55188u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5519Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B551A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B551B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B551DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B551E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B551F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B551F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55204u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55210u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55218u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5521Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55228u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55230u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55238u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5523Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55240u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55250u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55268u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55270u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55278u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55280u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55288u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55290u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55298u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B552E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55308u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55310u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55318u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5532Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55334u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5533Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55344u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5534Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55354u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5536Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55374u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5537Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55384u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5539Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B553B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B553D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B553E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B553F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B553FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55418u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55428u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55430u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55448u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5544Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55454u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5546Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55480u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55488u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5548Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B554F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5550Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55514u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5551Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55524u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5552Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55534u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5553Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55544u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55564u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55570u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55578u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5557Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55584u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55594u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55598u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B555F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55604u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5560Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55610u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55618u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55620u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55624u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55634u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5563Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55644u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5564Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55654u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5565Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55664u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5566Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5567Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55698u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B556F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55700u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55708u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5576Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B557CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B557D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B557D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B557E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B557F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55804u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55814u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55834u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55840u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5584Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55860u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55888u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55894u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55898u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B558FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55900u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5590Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55914u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55918u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55920u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55928u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55934u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55940u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5594Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55954u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55970u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5598Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55998u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B559F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A2Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55A98u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55ACCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AE4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55AFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55B28u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55B50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55B58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55B64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55B74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55B80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55BA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55BB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55BB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55BDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55C0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55C64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55C9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55CB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55CC4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55CE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55CF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55D00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55D34u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55D40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55D58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55D7Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55D8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55DA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55DC0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55DC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E10u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E18u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E60u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55E90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55EA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55EA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55EACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55EF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F68u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F7Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55F98u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55FA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55FD0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55FDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55FECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B55FFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5600Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56018u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56030u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56038u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56040u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56050u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56060u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5606Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56078u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56088u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B560F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56108u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5611Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56128u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56130u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56134u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56144u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5615Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56160u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56174u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5617Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56184u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56198u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B561F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56200u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5620Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56220u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56228u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5622Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56238u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56248u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5625Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56268u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56270u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56274u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56284u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B562A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B562A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B562B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B562B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B562BCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B562D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56300u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56308u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56338u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56364u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56368u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56374u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56380u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56388u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56390u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56398u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B563A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B563C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B563F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56400u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56408u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5642Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56434u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5643Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56440u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56450u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56464u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56478u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56494u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B564A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B564C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B564D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B564E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56500u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56510u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56518u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56520u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56524u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56530u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5653Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56544u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56558u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56560u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56568u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56574u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56588u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56590u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56598u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B565F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56610u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56618u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5661Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56628u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56634u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56650u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56670u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56678u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56684u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56690u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B566A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B566B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5671Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56730u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56738u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56774u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B567B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B567C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B567ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B567F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56804u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56810u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56820u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56854u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5686Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56874u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5689Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B568B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B568D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B568E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B568F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56900u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56910u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56924u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56930u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56954u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56960u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56970u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56978u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56980u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56984u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B569FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A34u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56A94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56AA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56AACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56AD4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56AD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56B9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BA4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BC0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BD4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56BECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56C04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56C0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56C14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CBCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CCCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56CF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D68u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56D9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DBCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DCCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56DFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E2Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E84u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56E94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56EA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56EC0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56EDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56EE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56EF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F00u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F14u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F5Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F78u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56F94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56FC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56FCCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56FE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56FF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B56FF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57000u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57008u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57014u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57030u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57034u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57044u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57050u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57058u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57060u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5707Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57080u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57088u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57094u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5709Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B570F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57100u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57108u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5711Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57128u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57140u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5714Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57160u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5717Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57184u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5718Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57190u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571C0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571D0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B571F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57200u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57214u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57218u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57240u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5724Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57254u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5725Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57264u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5726Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57270u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57284u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57288u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57290u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B572F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57300u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57308u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57310u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57314u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5732Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57334u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57348u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5734Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57374u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57380u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57388u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57390u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57394u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573B0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B573FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57408u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57414u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57430u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57438u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57440u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5744Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57458u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57460u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57464u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5746Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57474u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5747Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57484u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57490u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5749Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574BCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B574F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57504u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57514u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5751Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57528u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5753Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57544u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5755Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5756Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57574u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5757Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57588u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5758Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57594u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575ACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575E0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575F0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B575FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57608u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5760Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57618u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57630u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57644u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57654u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57660u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57670u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57678u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57688u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57690u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5769Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576A4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576C8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B576F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57700u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57708u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57710u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57718u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57720u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57728u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57734u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5773Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57740u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57748u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57750u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57754u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57760u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5776Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57778u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57784u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57794u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577B4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577BCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B577F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57800u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57804u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5780Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57818u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57828u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5782Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57838u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57844u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5784Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57850u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57860u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57868u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57870u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57878u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57880u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57884u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57894u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578A0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578B8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578CCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578D8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578ECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B578F8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57904u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57908u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57918u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B5791Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57928u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57958u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57994u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579A8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579C4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579D4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579DCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579E4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579E8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579F4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B579FCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A40u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A78u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57A8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AB8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AC4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57ACCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57AFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B08u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B24u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B58u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57B9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BACu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BBCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BC8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BDCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57BE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C20u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C2Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C5Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C74u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57C94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CA0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57CFCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D04u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D0Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D34u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D3Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D48u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D54u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D5Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D70u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D7Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D90u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57D9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DA8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DB0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DE4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DF4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57DF8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E28u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E5Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E64u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E6Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E78u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E88u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E94u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57E9Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57EC4u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57EECu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F1Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F28u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F30u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F38u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F44u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F4Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F50u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F78u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F80u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57F8Cu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FBCu, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FD0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FD8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FE0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FE8u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FF0u, &recomp_unit_0212, "recomp_unit_0212");
    runtime.register_function(0x08B57FF8u, &recomp_unit_0212, "recomp_unit_0212");
}
} // namespace psprecomp
