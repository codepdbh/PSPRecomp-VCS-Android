#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0128[4088] = {
    1, 0, 0, 2, 0, 0, 3, 4, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 7, 0, 0, 0, 8, 0, 9, 0, 10,
    0, 11, 0, 12, 0, 0, 0, 13, 14, 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 17, 0, 0, 0, 18, 0, 19,
    0, 20, 21, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 23, 0, 0, 0, 24, 25, 0, 0, 0, 0, 0, 26, 0, 0, 0, 27, 28, 0, 0,
    0, 0, 0, 29, 0, 0, 0, 30, 31, 0, 0, 0, 0, 32, 0, 0, 0, 33, 34, 0, 35, 0, 36, 0, 0, 0, 0, 0, 0, 37, 0, 0,
    38, 0, 0, 0, 39, 40, 0, 0, 0, 41, 0, 42, 43, 0, 44, 45, 0, 46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 0, 0, 0,
    0, 0, 0, 0, 48, 0, 0, 49, 0, 0, 0, 50, 0, 0, 51, 0, 0, 0, 52, 0, 0, 53, 0, 0, 0, 54, 0, 0, 55, 0, 0, 0,
    56, 0, 0, 57, 0, 58, 0, 59, 0, 60, 0, 61, 0, 62, 0, 63, 0, 64, 0, 65, 66, 0, 0, 67, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 68, 0, 0, 0, 69, 0, 70, 0, 0, 0, 71, 72, 0, 73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 74, 75, 0, 0, 0, 0, 76, 0, 77, 0, 0, 0, 78, 0, 79, 80, 0, 0, 0, 0, 0, 0, 0, 81, 0, 0, 0, 0, 0, 0,
    82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 83, 0, 84, 0, 85, 86, 0, 0, 87, 0, 88, 0, 0, 0, 89, 0, 90, 0, 0, 91, 0,
    92, 0, 93, 0, 94, 0, 95, 0, 0, 0, 96, 0, 0, 97, 0, 0, 98, 0, 0, 99, 0, 100, 0, 0, 0, 101, 102, 0, 0, 103, 0, 0,
    104, 0, 105, 0, 0, 0, 0, 0, 0, 106, 107, 0, 0, 0, 0, 108, 0, 0, 0, 109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 0,
    111, 0, 112, 113, 0, 0, 114, 0, 115, 0, 0, 0, 116, 0, 117, 0, 118, 0, 0, 119, 120, 0, 0, 121, 0, 0, 0, 0, 0, 122, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 124, 0, 125, 126, 0, 0, 127, 0, 128, 0, 0, 0, 129, 0, 130, 0, 0, 0, 0, 0, 0, 131,
    0, 132, 0, 133, 0, 134, 0, 135, 0, 0, 0, 136, 0, 0, 137, 0, 0, 138, 0, 0, 139, 0, 140, 0, 0, 0, 141, 142, 0, 0, 143, 0,
    0, 144, 0, 145, 0, 0, 0, 0, 0, 0, 146, 147, 0, 0, 0, 0, 148, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 150,
    0, 151, 0, 152, 0, 0, 153, 0, 154, 0, 0, 0, 155, 0, 156, 0, 157, 0, 0, 0, 0, 0, 0, 158, 0, 0, 159, 0, 0, 0, 160, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 161, 0, 162, 0, 163, 0, 0, 164, 0, 165, 0, 0, 0, 166, 0, 167, 0, 168, 0, 0, 169, 0, 0,
    170, 0, 0, 0, 0, 0, 0, 171, 0, 0, 0, 0, 172, 173, 0, 174, 0, 175, 0, 176, 0, 177, 0, 178, 179, 0, 180, 0, 181, 0, 0, 0,
    0, 182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 183, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 0, 0, 185, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 186, 0, 187, 0, 188, 0, 189, 0, 190, 0, 191, 0, 0, 0, 192, 193, 0, 194, 0, 0, 0, 195, 196, 0, 197, 0, 0,
    0, 198, 0, 0, 0, 199, 0, 0, 0, 200, 201, 0, 202, 0, 0, 0, 203, 0, 0, 0, 204, 205, 0, 206, 0, 0, 0, 207, 0, 0, 0, 208,
    209, 0, 210, 0, 0, 0, 211, 0, 0, 0, 212, 213, 0, 214, 0, 215, 0, 0, 216, 0, 0, 0, 0, 217, 0, 0, 0, 218, 0, 219, 0, 0,
    0, 220, 0, 0, 221, 0, 0, 0, 0, 222, 0, 0, 0, 223, 0, 0, 0, 224, 0, 0, 0, 225, 0, 0, 0, 226, 0, 0, 0, 0, 227, 0,
    0, 0, 228, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 230, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 231, 0, 0, 232, 0, 233, 0, 0, 0, 234, 0, 235, 0, 0, 0, 236, 0, 237, 0, 238, 0, 0, 239, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0, 0, 242, 0, 0, 0, 0, 0, 0, 243,
    0, 0, 0, 0, 0, 244, 245, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 0, 247, 0, 248, 0, 249, 0, 250, 0, 251, 0, 0,
    252, 253, 0, 254, 0, 0, 255, 256, 0, 257, 0, 0, 258, 0, 259, 0, 260, 261, 0, 262, 0, 0, 263, 0, 264, 265, 0, 266, 0, 0, 267, 0,
    268, 269, 0, 270, 0, 0, 271, 0, 272, 273, 0, 274, 0, 0, 275, 0, 0, 276, 0, 277, 0, 0, 0, 278, 0, 0, 279, 0, 0, 0, 280, 0,
    281, 0, 0, 0, 282, 0, 0, 283, 0, 0, 0, 284, 0, 0, 0, 285, 0, 286, 0, 0, 0, 0, 287, 0, 288, 0, 0, 0, 289, 0, 290, 0,
    0, 0, 0, 291, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 293, 0, 294, 0, 295, 296, 297, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 298,
    0, 0, 0, 299, 0, 0, 0, 0, 0, 300, 0, 0, 0, 0, 0, 0, 0, 0, 301, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 303,
    0, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 305, 306, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 307, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 308, 0, 0, 309, 0, 310, 0, 0, 0, 311, 0, 312, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 313, 0, 0, 0, 314, 0, 315, 0, 316, 0, 317, 0, 318, 0, 319, 0, 320, 0, 0, 321, 322, 0, 323, 0, 0, 324,
    325, 0, 326, 0, 0, 327, 0, 328, 0, 329, 330, 0, 331, 0, 0, 332, 0, 333, 334, 0, 335, 0, 0, 336, 0, 337, 338, 0, 339, 0, 0, 340,
    0, 341, 342, 0, 343, 0, 0, 344, 0, 0, 345, 0, 346, 0, 0, 0, 347, 0, 0, 348, 0, 0, 0, 349, 0, 350, 0, 0, 0, 351, 0, 0,
    352, 0, 0, 0, 353, 0, 0, 0, 354, 0, 355, 0, 0, 0, 0, 356, 0, 357, 0, 0, 0, 358, 0, 359, 0, 0, 0, 0, 360, 0, 0, 0,
    361, 0, 0, 0, 0, 0, 0, 362, 0, 363, 0, 364, 365, 366, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 367, 0, 0, 368, 0, 0, 0, 0,
    369, 0, 0, 0, 0, 0, 0, 0, 0, 370, 0, 0, 0, 0, 0, 0, 0, 371, 0, 0, 0, 0, 372, 0, 0, 0, 0, 0, 0, 373, 0, 0,
    0, 374, 375, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 376, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 377, 0, 378, 0, 0, 0, 0, 0, 0, 379, 0, 0, 380, 0, 381, 0, 382, 0, 383, 0, 0, 0, 0, 384, 0,
    385, 0, 386, 0, 387, 0, 0, 0, 388, 0, 389, 0, 0, 0, 0, 390, 0, 391, 0, 0, 0, 392, 0, 0, 393, 0, 394, 0, 395, 0, 396, 0,
    397, 0, 0, 398, 0, 0, 399, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 400, 0, 0, 0, 401, 0, 0, 0, 402, 0, 0, 403, 0, 0,
    404, 0, 405, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 0, 0, 0, 407, 0, 0, 408, 0, 409, 0, 0, 0, 0, 410, 0, 0, 0,
    411, 0, 0, 412, 0, 413, 0, 0, 414, 0, 415, 0, 0, 0, 0, 416, 0, 417, 0, 418, 0, 0, 0, 419, 0, 0, 0, 420, 0, 421, 0, 0,
    0, 0, 422, 0, 423, 0, 0, 424, 0, 0, 425, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 426, 0, 0, 0, 427, 0, 0, 0, 428, 0,
    0, 429, 0, 0, 430, 0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 0, 433, 0, 0, 434, 0, 435, 0, 0, 0, 0,
    436, 0, 0, 0, 437, 0, 0, 438, 0, 439, 0, 0, 440, 0, 441, 0, 0, 0, 0, 442, 0, 443, 0, 444, 0, 0, 0, 445, 0, 0, 0, 446,
    0, 447, 0, 0, 0, 0, 448, 0, 449, 0, 0, 450, 0, 0, 451, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 452, 0, 0, 0, 453, 0,
    0, 0, 454, 0, 0, 455, 0, 0, 456, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 458, 0, 0, 0, 459, 0, 0, 460, 0, 461,
    0, 0, 0, 0, 462, 0, 0, 0, 463, 0, 0, 464, 0, 465, 0, 0, 466, 0, 467, 0, 0, 0, 0, 468, 0, 469, 0, 470, 0, 0, 0, 471,
    0, 0, 0, 472, 0, 473, 0, 0, 0, 0, 474, 0, 475, 0, 0, 476, 0, 0, 477, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 478, 0,
    0, 0, 479, 0, 0, 0, 480, 0, 0, 481, 0, 0, 482, 0, 483, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 484, 0, 0, 0, 485, 0,
    0, 486, 0, 487, 0, 0, 0, 0, 488, 0, 0, 0, 489, 0, 0, 490, 0, 491, 0, 0, 492, 0, 493, 0, 0, 0, 0, 494, 0, 495, 0, 496,
    0, 0, 0, 497, 0, 0, 0, 498, 0, 499, 0, 0, 0, 0, 500, 0, 501, 0, 0, 502, 0, 0, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 504, 0, 0, 0, 505, 0, 0, 0, 506, 0, 0, 507, 0, 0, 508, 0, 509, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 510, 0,
    0, 0, 511, 0, 0, 512, 0, 513, 0, 0, 0, 0, 514, 0, 0, 0, 515, 0, 0, 516, 0, 517, 0, 0, 518, 0, 519, 0, 0, 0, 0, 520,
    0, 521, 0, 522, 0, 0, 0, 523, 0, 0, 0, 524, 0, 525, 0, 0, 0, 0, 526, 0, 527, 0, 0, 528, 0, 0, 529, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 530, 0, 0, 0, 531, 0, 0, 0, 532, 0, 0, 533, 0, 0, 534, 0, 535, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 536, 0, 0, 0, 537, 0, 0, 538, 0, 539, 0, 0, 0, 0, 540, 0, 0, 0, 541, 0, 0, 542, 0, 543, 0, 0, 544, 0, 545, 0,
    0, 0, 0, 546, 0, 547, 0, 548, 0, 0, 0, 549, 0, 0, 0, 550, 0, 551, 0, 0, 0, 0, 552, 0, 553, 0, 554, 0, 0, 555, 556, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 0, 0, 558, 0, 0, 559, 0, 0, 0, 0, 560, 0, 0, 561, 0, 0, 0,
    0, 562, 0, 0, 563, 0, 0, 0, 0, 564, 0, 0, 565, 0, 0, 0, 0, 566, 0, 0, 567, 0, 0, 0, 0, 568, 0, 0, 569, 0, 0, 0,
    0, 0, 570, 0, 0, 571, 0, 0, 0, 0, 0, 572, 0, 0, 573, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 574,
    0, 575, 0, 0, 0, 0, 0, 0, 576, 0, 0, 0, 577, 0, 0, 0, 0, 0, 0, 0, 578, 0, 0, 0, 0, 579, 0, 0, 580, 0, 0, 0,
    0, 0, 0, 581, 582, 0, 0, 0, 583, 0, 0, 584, 0, 585, 586, 0, 587, 0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 589, 590, 0, 0, 0,
    591, 0, 0, 592, 0, 593, 594, 0, 595, 0, 0, 0, 596, 0, 0, 0, 0, 0, 597, 598, 0, 0, 0, 599, 0, 0, 600, 0, 0, 0, 0, 0,
    601, 602, 0, 0, 0, 603, 0, 0, 604, 0, 0, 0, 0, 605, 0, 0, 606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 607, 0, 0, 608, 0, 0,
    0, 609, 0, 0, 0, 0, 0, 610, 0, 0, 0, 0, 611, 0, 0, 612, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 613, 0, 0, 614, 0,
    0, 0, 615, 0, 0, 0, 0, 0, 0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 618, 0, 0, 619, 0, 0, 0, 0, 0, 0, 620, 0,
    0, 621, 0, 0, 0, 0, 0, 0, 0, 622, 0, 0, 623, 0, 0, 0, 0, 624, 0, 0, 625, 0, 0, 0, 0, 0, 626, 0, 0, 627, 0, 0,
    0, 0, 0, 0, 0, 628, 0, 0, 629, 0, 0, 0, 0, 630, 0, 0, 631, 0, 0, 0, 0, 632, 0, 0, 633, 0, 0, 0, 0, 0, 634, 0,
    0, 635, 0, 0, 0, 0, 0, 636, 0, 0, 637, 0, 0, 0, 0, 638, 0, 0, 639, 0, 0, 0, 0, 640, 0, 0, 641, 0, 0, 0, 0, 642,
    0, 0, 643, 0, 0, 0, 0, 644, 0, 0, 645, 0, 0, 0, 0, 0, 646, 0, 0, 647, 0, 0, 0, 0, 0, 648, 0, 0, 0, 649, 0, 0,
    650, 0, 0, 0, 0, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 652, 0, 0, 653, 0, 0, 0, 0, 654, 0, 0, 655, 0, 656, 657, 0, 0,
    658, 0, 0, 0, 0, 659, 0, 0, 660, 0, 661, 662, 0, 0, 663, 0, 0, 0, 0, 0, 664, 0, 0, 0, 665, 0, 0, 666, 0, 0, 0, 0,
    0, 667, 0, 0, 0, 668, 0, 669, 670, 0, 0, 671, 0, 0, 0, 0, 0, 0, 0, 672, 0, 0, 0, 0, 0, 0, 673, 0, 0, 674, 0, 0,
    0, 0, 0, 675, 0, 0, 0, 676, 0, 677, 678, 0, 0, 679, 0, 0, 0, 0, 0, 680, 0, 0, 0, 681, 0, 0, 682, 0, 0, 0, 0, 683,
    0, 0, 0, 684, 0, 0, 685, 0, 0, 0, 0, 0, 686, 0, 0, 0, 687, 0, 688, 689, 0, 0, 690, 0, 0, 0, 0, 0, 691, 0, 0, 0,
    692, 0, 0, 693, 0, 0, 0, 0, 694, 0, 0, 695, 0, 0, 0, 0, 696, 0, 0, 697, 0, 0, 0, 0, 0, 698, 0, 0, 699, 0, 0, 0,
    0, 0, 700, 0, 0, 701, 0, 0, 0, 0, 0, 702, 0, 0, 703, 0, 0, 0, 0, 704, 0, 0, 0, 0, 705, 0, 0, 706, 0, 0, 0, 0,
    707, 0, 0, 708, 0, 0, 0, 0, 709, 0, 0, 710, 0, 0, 0, 0, 711, 0, 0, 712, 0, 0, 0, 0, 713, 0, 0, 714, 0, 0, 0, 0,
    715, 0, 0, 716, 0, 0, 0, 0, 717, 0, 0, 718, 0, 0, 0, 719, 0, 720, 0, 0, 0, 0, 0, 721, 0, 0, 722, 0, 0, 723, 0, 0,
    724, 725, 0, 0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 0, 727, 0, 0, 728, 0, 0, 0, 729, 0, 730, 731, 0, 0, 0, 732, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 733, 0, 0, 734, 0, 735, 0, 736, 0,
    0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 739, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 740, 0, 741, 0,
    0, 0, 0, 742, 0, 0, 0, 0, 743, 0, 744, 745, 0, 0, 0, 0, 0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 747, 0, 0, 0, 0, 0,
    0, 0, 748, 0, 749, 0, 0, 0, 750, 0, 751, 752, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 753, 0, 0, 0, 0, 0, 0, 754, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 755, 0, 0, 0, 0, 0, 0, 0, 0, 756, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 757, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 758, 0, 0, 0, 0, 0, 0, 759, 0, 0, 760, 0, 761, 0, 762, 0, 763, 0, 764,
    0, 765, 0, 766, 0, 767, 0, 768, 0, 769, 0, 0, 0, 770, 0, 771, 0, 0, 0, 0, 772, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 773, 0, 0, 0, 0, 774, 0, 775, 0, 0, 0, 0, 776, 0, 0, 0, 0, 777, 0, 778, 0, 0, 0, 0, 779, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 780, 0, 781, 0, 782, 0, 783, 0, 784, 0, 785, 0, 0, 0, 0, 786, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 787, 0, 788, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 789, 0, 0, 0, 790, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 792, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 793, 0, 0, 794, 0, 0, 0, 0, 795,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 796, 0, 797, 798, 0, 799, 0, 0, 0, 800, 0, 801, 0, 802, 0, 0, 803, 0, 0, 0,
    0, 804, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 805, 0, 0, 806, 0, 0, 0, 0, 0, 0, 0, 0, 0, 807, 0, 0,
    0, 0, 0, 0, 808, 0, 0, 0, 0, 0, 0, 0, 809, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 810, 0, 811, 0, 0, 0, 0, 0, 0,
    0, 812, 0, 0, 0, 813, 0, 0, 0, 814, 0, 0, 815, 0, 0, 0, 816, 0, 0, 0, 0, 817, 0, 0, 0, 818, 0, 0, 0, 819, 0, 0,
    0, 0, 0, 820, 0, 821, 0, 0, 0, 822, 0, 0, 0, 823, 0, 0, 0, 824, 0, 825, 0, 826, 0, 827, 0, 0, 828, 0, 0, 829, 0, 830,
    0, 831, 0, 832, 0, 833, 0, 834, 0, 0, 835, 0, 836, 0, 0, 837, 0, 0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 0, 839, 0, 0, 0,
    0, 0, 840, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 841, 0, 0, 0, 0, 0, 0, 842, 0, 0, 0, 843, 0, 0, 844, 0, 0, 0, 0,
    0, 0, 845, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 846, 0, 847, 0, 0, 0, 0, 0, 848, 0, 0, 0, 0, 0, 849, 0, 850,
    0, 851, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 852, 0, 0, 0, 853, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 854, 0, 0, 855, 0, 0, 0, 0, 0, 0, 0, 856, 0, 0, 857, 0, 858, 0, 0, 0, 859, 0, 860, 0, 0, 861, 0, 0,
    862, 0, 863, 0, 0, 0, 0, 864, 0, 865, 0, 866, 0, 867, 0, 868, 0, 869, 0, 870, 0, 0, 0, 0, 871, 0, 872, 0, 873, 0, 874, 0,
    875, 0, 0, 0, 0, 0, 0, 876, 0, 0, 0, 0, 0, 877, 0, 0, 0, 0, 0, 0, 878, 0, 879, 0, 880, 0, 881, 0, 882, 0, 0, 0,
    0, 883, 0, 884, 0, 0, 885, 0, 0, 0, 0, 0, 0, 0, 0, 0, 886, 0, 887, 0, 0, 0, 888, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 889, 0, 0, 0, 890, 0, 0, 891, 892, 0, 0, 0, 0, 0, 0, 893, 0, 0,
    894, 0, 0, 0, 895, 0, 896, 0, 897, 0, 0, 898, 0, 0, 0, 0, 0, 899, 0, 0, 0, 0, 0, 0, 900, 0, 0, 901, 0, 0, 902, 0,
    0, 0, 0, 0, 0, 903, 0, 0, 904, 0, 905, 0, 0, 0, 0, 906, 907, 0, 0, 0, 0, 0, 0, 0, 908, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 909, 0, 0, 0, 0, 0, 910, 0, 911, 0, 912, 0, 913, 0, 0, 0, 0, 0, 0, 0, 0, 914, 0, 915, 0, 916, 0, 0,
    0, 0, 0, 0, 917, 0, 918, 0, 919, 0, 0, 0, 0, 0, 920, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 921, 0, 922, 0,
    0, 0, 0, 0, 0, 923, 0, 924, 0, 925, 0, 0, 0, 0, 0, 0, 926, 0, 927, 928, 0, 0, 0, 929, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 930, 0, 0, 0, 931, 0, 0, 932, 0, 0, 0, 0, 0, 0, 0, 0, 933, 0, 934, 0, 0, 0, 0, 0, 0, 0,
    0, 935, 936, 0, 0, 937, 0, 0, 938, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 939, 940, 0, 0, 941, 0, 942, 0, 943, 0, 0, 0,
    0, 0, 0, 0, 0, 944, 0, 0, 0, 945, 0, 0, 0, 946, 0, 0, 0, 947, 0, 948, 0, 0, 949, 0, 0, 950, 0, 0, 0, 0, 951, 0,
    0, 0, 0, 0, 952, 0, 0, 0, 0, 0, 0, 953, 0, 0, 954, 0, 0, 955, 0, 0, 0, 0, 0, 0, 0, 956, 0, 0, 0, 957, 0, 0,
    0, 0, 958, 0, 959, 0, 0, 0, 960, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 961,
};
void recomp_unit_0128_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A04000u;
        entry_id = (entry_delta < 16352u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0128[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A04000;
    case 2u: goto L_08A0400C;
    case 3u: goto L_08A04018;
    case 4u: goto L_08A0401C;
    case 5u: goto L_08A04030;
    case 6u: goto L_08A04058;
    case 7u: goto L_08A0405C;
    case 8u: goto L_08A0406C;
    case 9u: goto L_08A04074;
    case 10u: goto L_08A0407C;
    case 11u: goto L_08A04084;
    case 12u: goto L_08A0408C;
    case 13u: goto L_08A0409C;
    case 14u: goto L_08A040A0;
    case 15u: goto L_08A040A8;
    case 16u: goto L_08A040D8;
    case 17u: goto L_08A040E4;
    case 18u: goto L_08A040F4;
    case 19u: goto L_08A040FC;
    case 20u: goto L_08A04104;
    case 21u: goto L_08A04108;
    case 22u: goto L_08A04118;
    case 23u: goto L_08A04134;
    case 24u: goto L_08A04144;
    case 25u: goto L_08A04148;
    case 26u: goto L_08A04160;
    case 27u: goto L_08A04170;
    case 28u: goto L_08A04174;
    case 29u: goto L_08A0418C;
    case 30u: goto L_08A0419C;
    case 31u: goto L_08A041A0;
    case 32u: goto L_08A041B4;
    case 33u: goto L_08A041C4;
    case 34u: goto L_08A041C8;
    case 35u: goto L_08A041D0;
    case 36u: goto L_08A041D8;
    case 37u: goto L_08A041F4;
    case 38u: goto L_08A04200;
    case 39u: goto L_08A04210;
    case 40u: goto L_08A04214;
    case 41u: goto L_08A04224;
    case 42u: goto L_08A0422C;
    case 43u: goto L_08A04230;
    case 44u: goto L_08A04238;
    case 45u: goto L_08A0423C;
    case 46u: goto L_08A04244;
    case 47u: goto L_08A04270;
    case 48u: goto L_08A04290;
    case 49u: goto L_08A0429C;
    case 50u: goto L_08A042AC;
    case 51u: goto L_08A042B8;
    case 52u: goto L_08A042C8;
    case 53u: goto L_08A042D4;
    case 54u: goto L_08A042E4;
    case 55u: goto L_08A042F0;
    case 56u: goto L_08A04300;
    case 57u: goto L_08A0430C;
    case 58u: goto L_08A04314;
    case 59u: goto L_08A0431C;
    case 60u: goto L_08A04324;
    case 61u: goto L_08A0432C;
    case 62u: goto L_08A04334;
    case 63u: goto L_08A0433C;
    case 64u: goto L_08A04344;
    case 65u: goto L_08A0434C;
    case 66u: goto L_08A04350;
    case 67u: goto L_08A0435C;
    case 68u: goto L_08A04388;
    case 69u: goto L_08A04398;
    case 70u: goto L_08A043A0;
    case 71u: goto L_08A043B0;
    case 72u: goto L_08A043B4;
    case 73u: goto L_08A043BC;
    case 74u: goto L_08A04408;
    case 75u: goto L_08A0440C;
    case 76u: goto L_08A04420;
    case 77u: goto L_08A04428;
    case 78u: goto L_08A04438;
    case 79u: goto L_08A04440;
    case 80u: goto L_08A04444;
    case 81u: goto L_08A04464;
    case 82u: goto L_08A04480;
    case 83u: goto L_08A044AC;
    case 84u: goto L_08A044B4;
    case 85u: goto L_08A044BC;
    case 86u: goto L_08A044C0;
    case 87u: goto L_08A044CC;
    case 88u: goto L_08A044D4;
    case 89u: goto L_08A044E4;
    case 90u: goto L_08A044EC;
    case 91u: goto L_08A044F8;
    case 92u: goto L_08A04500;
    case 93u: goto L_08A04508;
    case 94u: goto L_08A04510;
    case 95u: goto L_08A04518;
    case 96u: goto L_08A04528;
    case 97u: goto L_08A04534;
    case 98u: goto L_08A04540;
    case 99u: goto L_08A0454C;
    case 100u: goto L_08A04554;
    case 101u: goto L_08A04564;
    case 102u: goto L_08A04568;
    case 103u: goto L_08A04574;
    case 104u: goto L_08A04580;
    case 105u: goto L_08A04588;
    case 106u: goto L_08A045A4;
    case 107u: goto L_08A045A8;
    case 108u: goto L_08A045BC;
    case 109u: goto L_08A045CC;
    case 110u: goto L_08A045F8;
    case 111u: goto L_08A04600;
    case 112u: goto L_08A04608;
    case 113u: goto L_08A0460C;
    case 114u: goto L_08A04618;
    case 115u: goto L_08A04620;
    case 116u: goto L_08A04630;
    case 117u: goto L_08A04638;
    case 118u: goto L_08A04640;
    case 119u: goto L_08A0464C;
    case 120u: goto L_08A04650;
    case 121u: goto L_08A0465C;
    case 122u: goto L_08A04674;
    case 123u: goto L_08A046A0;
    case 124u: goto L_08A046A8;
    case 125u: goto L_08A046B0;
    case 126u: goto L_08A046B4;
    case 127u: goto L_08A046C0;
    case 128u: goto L_08A046C8;
    case 129u: goto L_08A046D8;
    case 130u: goto L_08A046E0;
    case 131u: goto L_08A046FC;
    case 132u: goto L_08A04704;
    case 133u: goto L_08A0470C;
    case 134u: goto L_08A04714;
    case 135u: goto L_08A0471C;
    case 136u: goto L_08A0472C;
    case 137u: goto L_08A04738;
    case 138u: goto L_08A04744;
    case 139u: goto L_08A04750;
    case 140u: goto L_08A04758;
    case 141u: goto L_08A04768;
    case 142u: goto L_08A0476C;
    case 143u: goto L_08A04778;
    case 144u: goto L_08A04784;
    case 145u: goto L_08A0478C;
    case 146u: goto L_08A047A8;
    case 147u: goto L_08A047AC;
    case 148u: goto L_08A047C0;
    case 149u: goto L_08A047D0;
    case 150u: goto L_08A047FC;
    case 151u: goto L_08A04804;
    case 152u: goto L_08A0480C;
    case 153u: goto L_08A04818;
    case 154u: goto L_08A04820;
    case 155u: goto L_08A04830;
    case 156u: goto L_08A04838;
    case 157u: goto L_08A04840;
    case 158u: goto L_08A0485C;
    case 159u: goto L_08A04868;
    case 160u: goto L_08A04878;
    case 161u: goto L_08A048A4;
    case 162u: goto L_08A048AC;
    case 163u: goto L_08A048B4;
    case 164u: goto L_08A048C0;
    case 165u: goto L_08A048C8;
    case 166u: goto L_08A048D8;
    case 167u: goto L_08A048E0;
    case 168u: goto L_08A048E8;
    case 169u: goto L_08A048F4;
    case 170u: goto L_08A04900;
    case 171u: goto L_08A0491C;
    case 172u: goto L_08A04930;
    case 173u: goto L_08A04934;
    case 174u: goto L_08A0493C;
    case 175u: goto L_08A04944;
    case 176u: goto L_08A0494C;
    case 177u: goto L_08A04954;
    case 178u: goto L_08A0495C;
    case 179u: goto L_08A04960;
    case 180u: goto L_08A04968;
    case 181u: goto L_08A04970;
    case 182u: goto L_08A04984;
    case 183u: goto L_08A04C2C;
    case 184u: goto L_08A04C58;
    case 185u: goto L_08A04C64;
    case 186u: goto L_08A04C94;
    case 187u: goto L_08A04C9C;
    case 188u: goto L_08A04CA4;
    case 189u: goto L_08A04CAC;
    case 190u: goto L_08A04CB4;
    case 191u: goto L_08A04CBC;
    case 192u: goto L_08A04CCC;
    case 193u: goto L_08A04CD0;
    case 194u: goto L_08A04CD8;
    case 195u: goto L_08A04CE8;
    case 196u: goto L_08A04CEC;
    case 197u: goto L_08A04CF4;
    case 198u: goto L_08A04D04;
    case 199u: goto L_08A04D14;
    case 200u: goto L_08A04D24;
    case 201u: goto L_08A04D28;
    case 202u: goto L_08A04D30;
    case 203u: goto L_08A04D40;
    case 204u: goto L_08A04D50;
    case 205u: goto L_08A04D54;
    case 206u: goto L_08A04D5C;
    case 207u: goto L_08A04D6C;
    case 208u: goto L_08A04D7C;
    case 209u: goto L_08A04D80;
    case 210u: goto L_08A04D88;
    case 211u: goto L_08A04D98;
    case 212u: goto L_08A04DA8;
    case 213u: goto L_08A04DAC;
    case 214u: goto L_08A04DB4;
    case 215u: goto L_08A04DBC;
    case 216u: goto L_08A04DC8;
    case 217u: goto L_08A04DDC;
    case 218u: goto L_08A04DEC;
    case 219u: goto L_08A04DF4;
    case 220u: goto L_08A04E04;
    case 221u: goto L_08A04E10;
    case 222u: goto L_08A04E24;
    case 223u: goto L_08A04E34;
    case 224u: goto L_08A04E44;
    case 225u: goto L_08A04E54;
    case 226u: goto L_08A04E64;
    case 227u: goto L_08A04E78;
    case 228u: goto L_08A04E88;
    case 229u: goto L_08A04EA4;
    case 230u: goto L_08A04EBC;
    case 231u: goto L_08A04F1C;
    case 232u: goto L_08A04F28;
    case 233u: goto L_08A04F30;
    case 234u: goto L_08A04F40;
    case 235u: goto L_08A04F48;
    case 236u: goto L_08A04F58;
    case 237u: goto L_08A04F60;
    case 238u: goto L_08A04F68;
    case 239u: goto L_08A04F74;
    case 240u: goto L_08A04FAC;
    case 241u: goto L_08A04FCC;
    case 242u: goto L_08A04FE0;
    case 243u: goto L_08A04FFC;
    case 244u: goto L_08A05014;
    case 245u: goto L_08A05018;
    case 246u: goto L_08A05044;
    case 247u: goto L_08A05054;
    case 248u: goto L_08A0505C;
    case 249u: goto L_08A05064;
    case 250u: goto L_08A0506C;
    case 251u: goto L_08A05074;
    case 252u: goto L_08A05080;
    case 253u: goto L_08A05084;
    case 254u: goto L_08A0508C;
    case 255u: goto L_08A05098;
    case 256u: goto L_08A0509C;
    case 257u: goto L_08A050A4;
    case 258u: goto L_08A050B0;
    case 259u: goto L_08A050B8;
    case 260u: goto L_08A050C0;
    case 261u: goto L_08A050C4;
    case 262u: goto L_08A050CC;
    case 263u: goto L_08A050D8;
    case 264u: goto L_08A050E0;
    case 265u: goto L_08A050E4;
    case 266u: goto L_08A050EC;
    case 267u: goto L_08A050F8;
    case 268u: goto L_08A05100;
    case 269u: goto L_08A05104;
    case 270u: goto L_08A0510C;
    case 271u: goto L_08A05118;
    case 272u: goto L_08A05120;
    case 273u: goto L_08A05124;
    case 274u: goto L_08A0512C;
    case 275u: goto L_08A05138;
    case 276u: goto L_08A05144;
    case 277u: goto L_08A0514C;
    case 278u: goto L_08A0515C;
    case 279u: goto L_08A05168;
    case 280u: goto L_08A05178;
    case 281u: goto L_08A05180;
    case 282u: goto L_08A05190;
    case 283u: goto L_08A0519C;
    case 284u: goto L_08A051AC;
    case 285u: goto L_08A051BC;
    case 286u: goto L_08A051C4;
    case 287u: goto L_08A051D8;
    case 288u: goto L_08A051E0;
    case 289u: goto L_08A051F0;
    case 290u: goto L_08A051F8;
    case 291u: goto L_08A0520C;
    case 292u: goto L_08A0521C;
    case 293u: goto L_08A05238;
    case 294u: goto L_08A05240;
    case 295u: goto L_08A05248;
    case 296u: goto L_08A0524C;
    case 297u: goto L_08A05250;
    case 298u: goto L_08A0527C;
    case 299u: goto L_08A0528C;
    case 300u: goto L_08A052A4;
    case 301u: goto L_08A052C8;
    case 302u: goto L_08A052E8;
    case 303u: goto L_08A052FC;
    case 304u: goto L_08A05318;
    case 305u: goto L_08A0532C;
    case 306u: goto L_08A05330;
    case 307u: goto L_08A05360;
    case 308u: goto L_08A053BC;
    case 309u: goto L_08A053C8;
    case 310u: goto L_08A053D0;
    case 311u: goto L_08A053E0;
    case 312u: goto L_08A053E8;
    case 313u: goto L_08A05418;
    case 314u: goto L_08A05428;
    case 315u: goto L_08A05430;
    case 316u: goto L_08A05438;
    case 317u: goto L_08A05440;
    case 318u: goto L_08A05448;
    case 319u: goto L_08A05450;
    case 320u: goto L_08A05458;
    case 321u: goto L_08A05464;
    case 322u: goto L_08A05468;
    case 323u: goto L_08A05470;
    case 324u: goto L_08A0547C;
    case 325u: goto L_08A05480;
    case 326u: goto L_08A05488;
    case 327u: goto L_08A05494;
    case 328u: goto L_08A0549C;
    case 329u: goto L_08A054A4;
    case 330u: goto L_08A054A8;
    case 331u: goto L_08A054B0;
    case 332u: goto L_08A054BC;
    case 333u: goto L_08A054C4;
    case 334u: goto L_08A054C8;
    case 335u: goto L_08A054D0;
    case 336u: goto L_08A054DC;
    case 337u: goto L_08A054E4;
    case 338u: goto L_08A054E8;
    case 339u: goto L_08A054F0;
    case 340u: goto L_08A054FC;
    case 341u: goto L_08A05504;
    case 342u: goto L_08A05508;
    case 343u: goto L_08A05510;
    case 344u: goto L_08A0551C;
    case 345u: goto L_08A05528;
    case 346u: goto L_08A05530;
    case 347u: goto L_08A05540;
    case 348u: goto L_08A0554C;
    case 349u: goto L_08A0555C;
    case 350u: goto L_08A05564;
    case 351u: goto L_08A05574;
    case 352u: goto L_08A05580;
    case 353u: goto L_08A05590;
    case 354u: goto L_08A055A0;
    case 355u: goto L_08A055A8;
    case 356u: goto L_08A055BC;
    case 357u: goto L_08A055C4;
    case 358u: goto L_08A055D4;
    case 359u: goto L_08A055DC;
    case 360u: goto L_08A055F0;
    case 361u: goto L_08A05600;
    case 362u: goto L_08A0561C;
    case 363u: goto L_08A05624;
    case 364u: goto L_08A0562C;
    case 365u: goto L_08A05630;
    case 366u: goto L_08A05634;
    case 367u: goto L_08A05660;
    case 368u: goto L_08A0566C;
    case 369u: goto L_08A05680;
    case 370u: goto L_08A056A4;
    case 371u: goto L_08A056C4;
    case 372u: goto L_08A056D8;
    case 373u: goto L_08A056F4;
    case 374u: goto L_08A05704;
    case 375u: goto L_08A05708;
    case 376u: goto L_08A05734;
    case 377u: goto L_08A0579C;
    case 378u: goto L_08A057A4;
    case 379u: goto L_08A057C0;
    case 380u: goto L_08A057CC;
    case 381u: goto L_08A057D4;
    case 382u: goto L_08A057DC;
    case 383u: goto L_08A057E4;
    case 384u: goto L_08A057F8;
    case 385u: goto L_08A05800;
    case 386u: goto L_08A05808;
    case 387u: goto L_08A05810;
    case 388u: goto L_08A05820;
    case 389u: goto L_08A05828;
    case 390u: goto L_08A0583C;
    case 391u: goto L_08A05844;
    case 392u: goto L_08A05854;
    case 393u: goto L_08A05860;
    case 394u: goto L_08A05868;
    case 395u: goto L_08A05870;
    case 396u: goto L_08A05878;
    case 397u: goto L_08A05880;
    case 398u: goto L_08A0588C;
    case 399u: goto L_08A05898;
    case 400u: goto L_08A058C8;
    case 401u: goto L_08A058D8;
    case 402u: goto L_08A058E8;
    case 403u: goto L_08A058F4;
    case 404u: goto L_08A05900;
    case 405u: goto L_08A05908;
    case 406u: goto L_08A05938;
    case 407u: goto L_08A05948;
    case 408u: goto L_08A05954;
    case 409u: goto L_08A0595C;
    case 410u: goto L_08A05970;
    case 411u: goto L_08A05980;
    case 412u: goto L_08A0598C;
    case 413u: goto L_08A05994;
    case 414u: goto L_08A059A0;
    case 415u: goto L_08A059A8;
    case 416u: goto L_08A059BC;
    case 417u: goto L_08A059C4;
    case 418u: goto L_08A059CC;
    case 419u: goto L_08A059DC;
    case 420u: goto L_08A059EC;
    case 421u: goto L_08A059F4;
    case 422u: goto L_08A05A08;
    case 423u: goto L_08A05A10;
    case 424u: goto L_08A05A1C;
    case 425u: goto L_08A05A28;
    case 426u: goto L_08A05A58;
    case 427u: goto L_08A05A68;
    case 428u: goto L_08A05A78;
    case 429u: goto L_08A05A84;
    case 430u: goto L_08A05A90;
    case 431u: goto L_08A05A98;
    case 432u: goto L_08A05AC8;
    case 433u: goto L_08A05AD8;
    case 434u: goto L_08A05AE4;
    case 435u: goto L_08A05AEC;
    case 436u: goto L_08A05B00;
    case 437u: goto L_08A05B10;
    case 438u: goto L_08A05B1C;
    case 439u: goto L_08A05B24;
    case 440u: goto L_08A05B30;
    case 441u: goto L_08A05B38;
    case 442u: goto L_08A05B4C;
    case 443u: goto L_08A05B54;
    case 444u: goto L_08A05B5C;
    case 445u: goto L_08A05B6C;
    case 446u: goto L_08A05B7C;
    case 447u: goto L_08A05B84;
    case 448u: goto L_08A05B98;
    case 449u: goto L_08A05BA0;
    case 450u: goto L_08A05BAC;
    case 451u: goto L_08A05BB8;
    case 452u: goto L_08A05BE8;
    case 453u: goto L_08A05BF8;
    case 454u: goto L_08A05C08;
    case 455u: goto L_08A05C14;
    case 456u: goto L_08A05C20;
    case 457u: goto L_08A05C28;
    case 458u: goto L_08A05C58;
    case 459u: goto L_08A05C68;
    case 460u: goto L_08A05C74;
    case 461u: goto L_08A05C7C;
    case 462u: goto L_08A05C90;
    case 463u: goto L_08A05CA0;
    case 464u: goto L_08A05CAC;
    case 465u: goto L_08A05CB4;
    case 466u: goto L_08A05CC0;
    case 467u: goto L_08A05CC8;
    case 468u: goto L_08A05CDC;
    case 469u: goto L_08A05CE4;
    case 470u: goto L_08A05CEC;
    case 471u: goto L_08A05CFC;
    case 472u: goto L_08A05D0C;
    case 473u: goto L_08A05D14;
    case 474u: goto L_08A05D28;
    case 475u: goto L_08A05D30;
    case 476u: goto L_08A05D3C;
    case 477u: goto L_08A05D48;
    case 478u: goto L_08A05D78;
    case 479u: goto L_08A05D88;
    case 480u: goto L_08A05D98;
    case 481u: goto L_08A05DA4;
    case 482u: goto L_08A05DB0;
    case 483u: goto L_08A05DB8;
    case 484u: goto L_08A05DE8;
    case 485u: goto L_08A05DF8;
    case 486u: goto L_08A05E04;
    case 487u: goto L_08A05E0C;
    case 488u: goto L_08A05E20;
    case 489u: goto L_08A05E30;
    case 490u: goto L_08A05E3C;
    case 491u: goto L_08A05E44;
    case 492u: goto L_08A05E50;
    case 493u: goto L_08A05E58;
    case 494u: goto L_08A05E6C;
    case 495u: goto L_08A05E74;
    case 496u: goto L_08A05E7C;
    case 497u: goto L_08A05E8C;
    case 498u: goto L_08A05E9C;
    case 499u: goto L_08A05EA4;
    case 500u: goto L_08A05EB8;
    case 501u: goto L_08A05EC0;
    case 502u: goto L_08A05ECC;
    case 503u: goto L_08A05ED8;
    case 504u: goto L_08A05F08;
    case 505u: goto L_08A05F18;
    case 506u: goto L_08A05F28;
    case 507u: goto L_08A05F34;
    case 508u: goto L_08A05F40;
    case 509u: goto L_08A05F48;
    case 510u: goto L_08A05F78;
    case 511u: goto L_08A05F88;
    case 512u: goto L_08A05F94;
    case 513u: goto L_08A05F9C;
    case 514u: goto L_08A05FB0;
    case 515u: goto L_08A05FC0;
    case 516u: goto L_08A05FCC;
    case 517u: goto L_08A05FD4;
    case 518u: goto L_08A05FE0;
    case 519u: goto L_08A05FE8;
    case 520u: goto L_08A05FFC;
    case 521u: goto L_08A06004;
    case 522u: goto L_08A0600C;
    case 523u: goto L_08A0601C;
    case 524u: goto L_08A0602C;
    case 525u: goto L_08A06034;
    case 526u: goto L_08A06048;
    case 527u: goto L_08A06050;
    case 528u: goto L_08A0605C;
    case 529u: goto L_08A06068;
    case 530u: goto L_08A06098;
    case 531u: goto L_08A060A8;
    case 532u: goto L_08A060B8;
    case 533u: goto L_08A060C4;
    case 534u: goto L_08A060D0;
    case 535u: goto L_08A060D8;
    case 536u: goto L_08A06108;
    case 537u: goto L_08A06118;
    case 538u: goto L_08A06124;
    case 539u: goto L_08A0612C;
    case 540u: goto L_08A06140;
    case 541u: goto L_08A06150;
    case 542u: goto L_08A0615C;
    case 543u: goto L_08A06164;
    case 544u: goto L_08A06170;
    case 545u: goto L_08A06178;
    case 546u: goto L_08A0618C;
    case 547u: goto L_08A06194;
    case 548u: goto L_08A0619C;
    case 549u: goto L_08A061AC;
    case 550u: goto L_08A061BC;
    case 551u: goto L_08A061C4;
    case 552u: goto L_08A061D8;
    case 553u: goto L_08A061E0;
    case 554u: goto L_08A061E8;
    case 555u: goto L_08A061F4;
    case 556u: goto L_08A061F8;
    case 557u: goto L_08A06228;
    case 558u: goto L_08A06244;
    case 559u: goto L_08A06250;
    case 560u: goto L_08A06264;
    case 561u: goto L_08A06270;
    case 562u: goto L_08A06284;
    case 563u: goto L_08A06290;
    case 564u: goto L_08A062A4;
    case 565u: goto L_08A062B0;
    case 566u: goto L_08A062C4;
    case 567u: goto L_08A062D0;
    case 568u: goto L_08A062E4;
    case 569u: goto L_08A062F0;
    case 570u: goto L_08A06308;
    case 571u: goto L_08A06314;
    case 572u: goto L_08A0632C;
    case 573u: goto L_08A06338;
    case 574u: goto L_08A0637C;
    case 575u: goto L_08A06384;
    case 576u: goto L_08A063A0;
    case 577u: goto L_08A063B0;
    case 578u: goto L_08A063D0;
    case 579u: goto L_08A063E4;
    case 580u: goto L_08A063F0;
    case 581u: goto L_08A0640C;
    case 582u: goto L_08A06410;
    case 583u: goto L_08A06420;
    case 584u: goto L_08A0642C;
    case 585u: goto L_08A06434;
    case 586u: goto L_08A06438;
    case 587u: goto L_08A06440;
    case 588u: goto L_08A06450;
    case 589u: goto L_08A0646C;
    case 590u: goto L_08A06470;
    case 591u: goto L_08A06480;
    case 592u: goto L_08A0648C;
    case 593u: goto L_08A06494;
    case 594u: goto L_08A06498;
    case 595u: goto L_08A064A0;
    case 596u: goto L_08A064B0;
    case 597u: goto L_08A064C8;
    case 598u: goto L_08A064CC;
    case 599u: goto L_08A064DC;
    case 600u: goto L_08A064E8;
    case 601u: goto L_08A06500;
    case 602u: goto L_08A06504;
    case 603u: goto L_08A06514;
    case 604u: goto L_08A06520;
    case 605u: goto L_08A06534;
    case 606u: goto L_08A06540;
    case 607u: goto L_08A06568;
    case 608u: goto L_08A06574;
    case 609u: goto L_08A06584;
    case 610u: goto L_08A0659C;
    case 611u: goto L_08A065B0;
    case 612u: goto L_08A065BC;
    case 613u: goto L_08A065EC;
    case 614u: goto L_08A065F8;
    case 615u: goto L_08A06608;
    case 616u: goto L_08A06624;
    case 617u: goto L_08A0663C;
    case 618u: goto L_08A06650;
    case 619u: goto L_08A0665C;
    case 620u: goto L_08A06678;
    case 621u: goto L_08A06684;
    case 622u: goto L_08A066A4;
    case 623u: goto L_08A066B0;
    case 624u: goto L_08A066C4;
    case 625u: goto L_08A066D0;
    case 626u: goto L_08A066E8;
    case 627u: goto L_08A066F4;
    case 628u: goto L_08A06714;
    case 629u: goto L_08A06720;
    case 630u: goto L_08A06734;
    case 631u: goto L_08A06740;
    case 632u: goto L_08A06754;
    case 633u: goto L_08A06760;
    case 634u: goto L_08A06778;
    case 635u: goto L_08A06784;
    case 636u: goto L_08A0679C;
    case 637u: goto L_08A067A8;
    case 638u: goto L_08A067BC;
    case 639u: goto L_08A067C8;
    case 640u: goto L_08A067DC;
    case 641u: goto L_08A067E8;
    case 642u: goto L_08A067FC;
    case 643u: goto L_08A06808;
    case 644u: goto L_08A0681C;
    case 645u: goto L_08A06828;
    case 646u: goto L_08A06840;
    case 647u: goto L_08A0684C;
    case 648u: goto L_08A06864;
    case 649u: goto L_08A06874;
    case 650u: goto L_08A06880;
    case 651u: goto L_08A068A0;
    case 652u: goto L_08A068BC;
    case 653u: goto L_08A068C8;
    case 654u: goto L_08A068DC;
    case 655u: goto L_08A068E8;
    case 656u: goto L_08A068F0;
    case 657u: goto L_08A068F4;
    case 658u: goto L_08A06900;
    case 659u: goto L_08A06914;
    case 660u: goto L_08A06920;
    case 661u: goto L_08A06928;
    case 662u: goto L_08A0692C;
    case 663u: goto L_08A06938;
    case 664u: goto L_08A06950;
    case 665u: goto L_08A06960;
    case 666u: goto L_08A0696C;
    case 667u: goto L_08A06984;
    case 668u: goto L_08A06994;
    case 669u: goto L_08A0699C;
    case 670u: goto L_08A069A0;
    case 671u: goto L_08A069AC;
    case 672u: goto L_08A069CC;
    case 673u: goto L_08A069E8;
    case 674u: goto L_08A069F4;
    case 675u: goto L_08A06A0C;
    case 676u: goto L_08A06A1C;
    case 677u: goto L_08A06A24;
    case 678u: goto L_08A06A28;
    case 679u: goto L_08A06A34;
    case 680u: goto L_08A06A4C;
    case 681u: goto L_08A06A5C;
    case 682u: goto L_08A06A68;
    case 683u: goto L_08A06A7C;
    case 684u: goto L_08A06A8C;
    case 685u: goto L_08A06A98;
    case 686u: goto L_08A06AB0;
    case 687u: goto L_08A06AC0;
    case 688u: goto L_08A06AC8;
    case 689u: goto L_08A06ACC;
    case 690u: goto L_08A06AD8;
    case 691u: goto L_08A06AF0;
    case 692u: goto L_08A06B00;
    case 693u: goto L_08A06B0C;
    case 694u: goto L_08A06B20;
    case 695u: goto L_08A06B2C;
    case 696u: goto L_08A06B40;
    case 697u: goto L_08A06B4C;
    case 698u: goto L_08A06B64;
    case 699u: goto L_08A06B70;
    case 700u: goto L_08A06B88;
    case 701u: goto L_08A06B94;
    case 702u: goto L_08A06BAC;
    case 703u: goto L_08A06BB8;
    case 704u: goto L_08A06BCC;
    case 705u: goto L_08A06BE0;
    case 706u: goto L_08A06BEC;
    case 707u: goto L_08A06C00;
    case 708u: goto L_08A06C0C;
    case 709u: goto L_08A06C20;
    case 710u: goto L_08A06C2C;
    case 711u: goto L_08A06C40;
    case 712u: goto L_08A06C4C;
    case 713u: goto L_08A06C60;
    case 714u: goto L_08A06C6C;
    case 715u: goto L_08A06C80;
    case 716u: goto L_08A06C8C;
    case 717u: goto L_08A06CA0;
    case 718u: goto L_08A06CAC;
    case 719u: goto L_08A06CBC;
    case 720u: goto L_08A06CC4;
    case 721u: goto L_08A06CDC;
    case 722u: goto L_08A06CE8;
    case 723u: goto L_08A06CF4;
    case 724u: goto L_08A06D00;
    case 725u: goto L_08A06D04;
    case 726u: goto L_08A06D18;
    case 727u: goto L_08A06D38;
    case 728u: goto L_08A06D44;
    case 729u: goto L_08A06D54;
    case 730u: goto L_08A06D5C;
    case 731u: goto L_08A06D60;
    case 732u: goto L_08A06D70;
    case 733u: goto L_08A06DDC;
    case 734u: goto L_08A06DE8;
    case 735u: goto L_08A06DF0;
    case 736u: goto L_08A06DF8;
    case 737u: goto L_08A06E10;
    case 738u: goto L_08A06E3C;
    case 739u: goto L_08A06E44;
    case 740u: goto L_08A06E70;
    case 741u: goto L_08A06E78;
    case 742u: goto L_08A06E8C;
    case 743u: goto L_08A06EA0;
    case 744u: goto L_08A06EA8;
    case 745u: goto L_08A06EAC;
    case 746u: goto L_08A06ED0;
    case 747u: goto L_08A06EE8;
    case 748u: goto L_08A06F08;
    case 749u: goto L_08A06F10;
    case 750u: goto L_08A06F20;
    case 751u: goto L_08A06F28;
    case 752u: goto L_08A06F2C;
    case 753u: goto L_08A06F58;
    case 754u: goto L_08A06F74;
    case 755u: goto L_08A06FA4;
    case 756u: goto L_08A06FC8;
    case 757u: goto L_08A07004;
    case 758u: goto L_08A07034;
    case 759u: goto L_08A07050;
    case 760u: goto L_08A0705C;
    case 761u: goto L_08A07064;
    case 762u: goto L_08A0706C;
    case 763u: goto L_08A07074;
    case 764u: goto L_08A0707C;
    case 765u: goto L_08A07084;
    case 766u: goto L_08A0708C;
    case 767u: goto L_08A07094;
    case 768u: goto L_08A0709C;
    case 769u: goto L_08A070A4;
    case 770u: goto L_08A070B4;
    case 771u: goto L_08A070BC;
    case 772u: goto L_08A070D0;
    case 773u: goto L_08A07114;
    case 774u: goto L_08A07128;
    case 775u: goto L_08A07130;
    case 776u: goto L_08A07144;
    case 777u: goto L_08A07158;
    case 778u: goto L_08A07160;
    case 779u: goto L_08A07174;
    case 780u: goto L_08A0719C;
    case 781u: goto L_08A071A4;
    case 782u: goto L_08A071AC;
    case 783u: goto L_08A071B4;
    case 784u: goto L_08A071BC;
    case 785u: goto L_08A071C4;
    case 786u: goto L_08A071D8;
    case 787u: goto L_08A0721C;
    case 788u: goto L_08A07224;
    case 789u: goto L_08A07260;
    case 790u: goto L_08A07270;
    case 791u: goto L_08A07374;
    case 792u: goto L_08A073A0;
    case 793u: goto L_08A073DC;
    case 794u: goto L_08A073E8;
    case 795u: goto L_08A073FC;
    case 796u: goto L_08A07430;
    case 797u: goto L_08A07438;
    case 798u: goto L_08A0743C;
    case 799u: goto L_08A07444;
    case 800u: goto L_08A07454;
    case 801u: goto L_08A0745C;
    case 802u: goto L_08A07464;
    case 803u: goto L_08A07470;
    case 804u: goto L_08A07484;
    case 805u: goto L_08A074C0;
    case 806u: goto L_08A074CC;
    case 807u: goto L_08A074F4;
    case 808u: goto L_08A07510;
    case 809u: goto L_08A07530;
    case 810u: goto L_08A0755C;
    case 811u: goto L_08A07564;
    case 812u: goto L_08A07584;
    case 813u: goto L_08A07594;
    case 814u: goto L_08A075A4;
    case 815u: goto L_08A075B0;
    case 816u: goto L_08A075C0;
    case 817u: goto L_08A075D4;
    case 818u: goto L_08A075E4;
    case 819u: goto L_08A075F4;
    case 820u: goto L_08A0760C;
    case 821u: goto L_08A07614;
    case 822u: goto L_08A07624;
    case 823u: goto L_08A07634;
    case 824u: goto L_08A07644;
    case 825u: goto L_08A0764C;
    case 826u: goto L_08A07654;
    case 827u: goto L_08A0765C;
    case 828u: goto L_08A07668;
    case 829u: goto L_08A07674;
    case 830u: goto L_08A0767C;
    case 831u: goto L_08A07684;
    case 832u: goto L_08A0768C;
    case 833u: goto L_08A07694;
    case 834u: goto L_08A0769C;
    case 835u: goto L_08A076A8;
    case 836u: goto L_08A076B0;
    case 837u: goto L_08A076BC;
    case 838u: goto L_08A076D8;
    case 839u: goto L_08A076F0;
    case 840u: goto L_08A07708;
    case 841u: goto L_08A07734;
    case 842u: goto L_08A07750;
    case 843u: goto L_08A07760;
    case 844u: goto L_08A0776C;
    case 845u: goto L_08A07788;
    case 846u: goto L_08A077BC;
    case 847u: goto L_08A077C4;
    case 848u: goto L_08A077DC;
    case 849u: goto L_08A077F4;
    case 850u: goto L_08A077FC;
    case 851u: goto L_08A07804;
    case 852u: goto L_08A07840;
    case 853u: goto L_08A07850;
    case 854u: goto L_08A07890;
    case 855u: goto L_08A0789C;
    case 856u: goto L_08A078BC;
    case 857u: goto L_08A078C8;
    case 858u: goto L_08A078D0;
    case 859u: goto L_08A078E0;
    case 860u: goto L_08A078E8;
    case 861u: goto L_08A078F4;
    case 862u: goto L_08A07900;
    case 863u: goto L_08A07908;
    case 864u: goto L_08A0791C;
    case 865u: goto L_08A07924;
    case 866u: goto L_08A0792C;
    case 867u: goto L_08A07934;
    case 868u: goto L_08A0793C;
    case 869u: goto L_08A07944;
    case 870u: goto L_08A0794C;
    case 871u: goto L_08A07960;
    case 872u: goto L_08A07968;
    case 873u: goto L_08A07970;
    case 874u: goto L_08A07978;
    case 875u: goto L_08A07980;
    case 876u: goto L_08A0799C;
    case 877u: goto L_08A079B4;
    case 878u: goto L_08A079D0;
    case 879u: goto L_08A079D8;
    case 880u: goto L_08A079E0;
    case 881u: goto L_08A079E8;
    case 882u: goto L_08A079F0;
    case 883u: goto L_08A07A04;
    case 884u: goto L_08A07A0C;
    case 885u: goto L_08A07A18;
    case 886u: goto L_08A07A40;
    case 887u: goto L_08A07A48;
    case 888u: goto L_08A07A58;
    case 889u: goto L_08A07AB8;
    case 890u: goto L_08A07AC8;
    case 891u: goto L_08A07AD4;
    case 892u: goto L_08A07AD8;
    case 893u: goto L_08A07AF4;
    case 894u: goto L_08A07B00;
    case 895u: goto L_08A07B10;
    case 896u: goto L_08A07B18;
    case 897u: goto L_08A07B20;
    case 898u: goto L_08A07B2C;
    case 899u: goto L_08A07B44;
    case 900u: goto L_08A07B60;
    case 901u: goto L_08A07B6C;
    case 902u: goto L_08A07B78;
    case 903u: goto L_08A07B94;
    case 904u: goto L_08A07BA0;
    case 905u: goto L_08A07BA8;
    case 906u: goto L_08A07BBC;
    case 907u: goto L_08A07BC0;
    case 908u: goto L_08A07BE0;
    case 909u: goto L_08A07C10;
    case 910u: goto L_08A07C28;
    case 911u: goto L_08A07C30;
    case 912u: goto L_08A07C38;
    case 913u: goto L_08A07C40;
    case 914u: goto L_08A07C64;
    case 915u: goto L_08A07C6C;
    case 916u: goto L_08A07C74;
    case 917u: goto L_08A07C90;
    case 918u: goto L_08A07C98;
    case 919u: goto L_08A07CA0;
    case 920u: goto L_08A07CB8;
    case 921u: goto L_08A07CF0;
    case 922u: goto L_08A07CF8;
    case 923u: goto L_08A07D14;
    case 924u: goto L_08A07D1C;
    case 925u: goto L_08A07D24;
    case 926u: goto L_08A07D40;
    case 927u: goto L_08A07D48;
    case 928u: goto L_08A07D4C;
    case 929u: goto L_08A07D5C;
    case 930u: goto L_08A07D98;
    case 931u: goto L_08A07DA8;
    case 932u: goto L_08A07DB4;
    case 933u: goto L_08A07DD8;
    case 934u: goto L_08A07DE0;
    case 935u: goto L_08A07E04;
    case 936u: goto L_08A07E08;
    case 937u: goto L_08A07E14;
    case 938u: goto L_08A07E20;
    case 939u: goto L_08A07E50;
    case 940u: goto L_08A07E54;
    case 941u: goto L_08A07E60;
    case 942u: goto L_08A07E68;
    case 943u: goto L_08A07E70;
    case 944u: goto L_08A07E94;
    case 945u: goto L_08A07EA4;
    case 946u: goto L_08A07EB4;
    case 947u: goto L_08A07EC4;
    case 948u: goto L_08A07ECC;
    case 949u: goto L_08A07ED8;
    case 950u: goto L_08A07EE4;
    case 951u: goto L_08A07EF8;
    case 952u: goto L_08A07F10;
    case 953u: goto L_08A07F2C;
    case 954u: goto L_08A07F38;
    case 955u: goto L_08A07F44;
    case 956u: goto L_08A07F64;
    case 957u: goto L_08A07F74;
    case 958u: goto L_08A07F88;
    case 959u: goto L_08A07F90;
    case 960u: goto L_08A07FA0;
    case 961u: goto L_08A07FDC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A04000:
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08A0400Cu);
    ctx.gpr[9] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 967u, 0x08A03D1Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0400Cu) goto L_08A0400C;
    return;
L_08A0400C:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A04018u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 410u, 0x08A01984u>(ctx, &aot_mem) && ctx.pc == 0x08A04018u) goto L_08A04018;
    return;
L_08A04018:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08A0401C;
L_08A0401C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(276)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A04030:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (0u | 272u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[6]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[4]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0409C;
      }
      goto L_08A04058;
    }
L_08A04058:
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    goto L_08A0405C;
L_08A0405C:
    ctx.gpr[8] = (ctx.gpr[7] | 0u);
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[5];
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(80));
      if (branch_taken) {
          goto L_08A04084;
      }
      goto L_08A0406C;
    }
L_08A0406C:
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[5];
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(144));
      if (branch_taken) {
          goto L_08A04084;
      }
      goto L_08A04074;
    }
L_08A04074:
    { const bool branch_taken = ctx.gpr[9] == ctx.gpr[5];
    ctx.gpr[9] = (ctx.gpr[8] + static_cast<std::uint32_t>(208));
      if (branch_taken) {
          goto L_08A04084;
      }
      goto L_08A0407C;
    }
L_08A0407C:
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0408C;
      }
      goto L_08A04084;
    }
L_08A04084:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
      if (branch_taken) {
          goto L_08A040A0;
      }
      goto L_08A0408C;
    }
L_08A0408C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A0405C;
      }
      goto L_08A0409C;
    }
L_08A0409C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A040A0;
L_08A040A0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A040A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A040D8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A04030;
L_08A040D8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A040FC;
      }
      goto L_08A040E4;
    }
L_08A040E4:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(60));
      if (branch_taken) {
          goto L_08A04104;
      }
      goto L_08A040F4;
    }
L_08A040F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04244;
      }
      goto L_08A040FC;
    }
L_08A040FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04244;
      }
      goto L_08A04104;
    }
L_08A04104:
    ctx.gpr[22] = (0u | 272u);
    goto L_08A04108;
L_08A04108:
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[17];
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A04238;
      }
      goto L_08A04118;
    }
L_08A04118:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A04134u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A0435C;
L_08A04134:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A04148;
      }
      goto L_08A04144;
    }
L_08A04144:
    ctx.gpr[7] = (0u | 1u);
    goto L_08A04148;
L_08A04148:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(80));
    ctx.gpr[31] = (0x08A04160u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A0435C;
L_08A04160:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A04174;
      }
      goto L_08A04170;
    }
L_08A04170:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08A04174;
L_08A04174:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(144));
    ctx.gpr[31] = (0x08A0418Cu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A0435C;
L_08A0418C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A041A0;
      }
      goto L_08A0419C;
    }
L_08A0419C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08A041A0;
L_08A041A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(208));
    ctx.gpr[31] = (0x08A041B4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A0435C;
L_08A041B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A041C8;
      }
      goto L_08A041C4;
    }
L_08A041C4:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    goto L_08A041C8;
L_08A041C8:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A0422C;
      }
      goto L_08A041D0;
    }
L_08A041D0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[20] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A04214;
      }
      goto L_08A041D8;
    }
L_08A041D8:
    ctx.gpr[5] = (ctx.gpr[4] - ctx.gpr[20]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[5]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[22]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[21] = (ctx.gpr[18] | 0u);
    ctx.gpr[23] = (ctx.lo);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[23]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A04214;
      }
      goto L_08A041F4;
    }
L_08A041F4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A04200u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 414u, 0x08A019B4u>(ctx, &aot_mem) && ctx.pc == 0x08A04200u) goto L_08A04200;
    return;
L_08A04200:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(272));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[23]) > 0;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A041F4;
      }
      goto L_08A04210;
    }
L_08A04210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    goto L_08A04214;
L_08A04214:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-272));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A04224u);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 410u, 0x08A01984u>(ctx, &aot_mem) && ctx.pc == 0x08A04224u) goto L_08A04224;
    return;
L_08A04224:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_08A04230;
      }
      goto L_08A0422C;
    }
L_08A0422C:
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_08A04230;
L_08A04230:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0423C;
      }
      goto L_08A04238;
    }
L_08A04238:
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_08A0423C;
L_08A0423C:
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A04108;
      }
      goto L_08A04244;
    }
L_08A04244:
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
L_08A04270:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A04290u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    goto L_08A043BC;
L_08A04290:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A04344;
      }
      goto L_08A0429C;
    }
L_08A0429C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A042ACu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    goto L_08A043BC;
L_08A042AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A0433C;
      }
      goto L_08A042B8;
    }
L_08A042B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A042C8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    goto L_08A043BC;
L_08A042C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A04334;
      }
      goto L_08A042D4;
    }
L_08A042D4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A042E4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(36));
    goto L_08A043BC;
L_08A042E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A0432C;
      }
      goto L_08A042F0;
    }
L_08A042F0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A04300u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    goto L_08A043BC;
L_08A04300:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A04324;
      }
      goto L_08A0430C;
    }
L_08A0430C:
    ctx.gpr[31] = (0x08A04314u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(60));
    goto L_08A043BC;
L_08A04314:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0434C;
      }
      goto L_08A0431C;
    }
L_08A0431C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04350;
      }
      goto L_08A04324;
    }
L_08A04324:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04350;
      }
      goto L_08A0432C;
    }
L_08A0432C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04350;
      }
      goto L_08A04334;
    }
L_08A04334:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04350;
      }
      goto L_08A0433C;
    }
L_08A0433C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04350;
      }
      goto L_08A04344;
    }
L_08A04344:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04350;
      }
      goto L_08A0434C;
    }
L_08A0434C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A04350;
L_08A04350:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0435C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A043B0;
      }
      goto L_08A04388;
    }
L_08A04388:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A043A0;
      }
      goto L_08A04398;
    }
L_08A04398:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A043B4;
      }
      goto L_08A043A0;
    }
L_08A043A0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A04388;
      }
      goto L_08A043B0;
    }
L_08A043B0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A043B4;
L_08A043B4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A043BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A04438;
      }
      goto L_08A04408;
    }
L_08A04408:
    ctx.gpr[18] = (0u | 0u);
    goto L_08A0440C;
L_08A0440C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[31] = (0x08A04420u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 569u, 0x08A02588u>(ctx, &aot_mem) && ctx.pc == 0x08A04420u) goto L_08A04420;
    return;
L_08A04420:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A04440;
      }
      goto L_08A04428;
    }
L_08A04428:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0440C;
      }
      goto L_08A04438;
    }
L_08A04438:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A04444;
      }
      goto L_08A04440;
    }
L_08A04440:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A04444;
L_08A04444:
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
L_08A04464:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[7] & 255u);
      if (branch_taken) {
          goto L_08A044B4;
      }
      goto L_08A04480;
    }
L_08A04480:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A044BC;
      }
      goto L_08A044AC;
    }
L_08A044AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A044E4;
      }
      goto L_08A044B4;
    }
L_08A044B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A045A8;
      }
      goto L_08A044BC;
    }
L_08A044BC:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A044C0;
L_08A044C0:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A044D4;
      }
      goto L_08A044CC;
    }
L_08A044CC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08A044E4;
      }
      goto L_08A044D4;
    }
L_08A044D4:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A044C0;
      }
      goto L_08A044E4;
    }
L_08A044E4:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04510;
      }
      goto L_08A044EC;
    }
L_08A044EC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A044F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A04C2C;
L_08A044F8:
    ctx.gpr[31] = (0x08A04500u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 457u, 0x08A01DC0u>(ctx, &aot_mem) && ctx.pc == 0x08A04500u) goto L_08A04500;
    return;
L_08A04500:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04518;
      }
      goto L_08A04508;
    }
L_08A04508:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A045A4;
      }
      goto L_08A04510;
    }
L_08A04510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A045A8;
      }
      goto L_08A04518;
    }
L_08A04518:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04580;
      }
      goto L_08A04528;
    }
L_08A04528:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A04574;
      }
      goto L_08A04534;
    }
L_08A04534:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04568;
      }
      goto L_08A04540;
    }
L_08A04540:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A04554;
      }
      goto L_08A0454C;
    }
L_08A0454C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A04568;
      }
      goto L_08A04554;
    }
L_08A04554:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08A04564u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A04564u) goto L_08A04564;
    return;
L_08A04564:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A04568;
L_08A04568:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A04580;
      }
      goto L_08A04574;
    }
L_08A04574:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04528;
      }
      goto L_08A04580;
    }
L_08A04580:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A045A4;
      }
      goto L_08A04588;
    }
L_08A04588:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A045A4u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A045A4u) goto L_08A045A4;
    return;
L_08A045A4:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A045A8;
L_08A045A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A045BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04600;
      }
      goto L_08A045CC;
    }
L_08A045CC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (0u | 0u);
      if (branch_taken) {
          goto L_08A04608;
      }
      goto L_08A045F8;
    }
L_08A045F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04630;
      }
      goto L_08A04600;
    }
L_08A04600:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A04650;
      }
      goto L_08A04608;
    }
L_08A04608:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    goto L_08A0460C;
L_08A0460C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04620;
      }
      goto L_08A04618;
    }
L_08A04618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[9] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08A04630;
      }
      goto L_08A04620;
    }
L_08A04620:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0460C;
      }
      goto L_08A04630;
    }
L_08A04630:
    { const bool branch_taken = ctx.gpr[9] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A04640;
      }
      goto L_08A04638;
    }
L_08A04638:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A04650;
      }
      goto L_08A04640;
    }
L_08A04640:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A0464Cu);
    ctx.gpr[4] = (ctx.gpr[9] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 524u, 0x08A022BCu>(ctx, &aot_mem) && ctx.pc == 0x08A0464Cu) goto L_08A0464C;
    return;
L_08A0464C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A04650;
L_08A04650:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0465C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A046A8;
      }
      goto L_08A04674;
    }
L_08A04674:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08A046B0;
      }
      goto L_08A046A0;
    }
L_08A046A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A046D8;
      }
      goto L_08A046A8;
    }
L_08A046A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A047AC;
      }
      goto L_08A046B0;
    }
L_08A046B0:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A046B4;
L_08A046B4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A046C8;
      }
      goto L_08A046C0;
    }
L_08A046C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[9] | 0u);
      if (branch_taken) {
          goto L_08A046D8;
      }
      goto L_08A046C8;
    }
L_08A046C8:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A046B4;
      }
      goto L_08A046D8;
    }
L_08A046D8:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04714;
      }
      goto L_08A046E0;
    }
L_08A046E0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A046FCu);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A046FCu) goto L_08A046FC;
    return;
L_08A046FC:
    ctx.gpr[31] = (0x08A04704u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 457u, 0x08A01DC0u>(ctx, &aot_mem) && ctx.pc == 0x08A04704u) goto L_08A04704;
    return;
L_08A04704:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0471C;
      }
      goto L_08A0470C;
    }
L_08A0470C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A047A8;
      }
      goto L_08A04714;
    }
L_08A04714:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A047AC;
      }
      goto L_08A0471C;
    }
L_08A0471C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04784;
      }
      goto L_08A0472C;
    }
L_08A0472C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A04778;
      }
      goto L_08A04738;
    }
L_08A04738:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0476C;
      }
      goto L_08A04744;
    }
L_08A04744:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A04758;
      }
      goto L_08A04750;
    }
L_08A04750:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A0476C;
      }
      goto L_08A04758;
    }
L_08A04758:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08A04768u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A04768u) goto L_08A04768;
    return;
L_08A04768:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A0476C;
L_08A0476C:
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A04784;
      }
      goto L_08A04778;
    }
L_08A04778:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0472C;
      }
      goto L_08A04784;
    }
L_08A04784:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A047A8;
      }
      goto L_08A0478C;
    }
L_08A0478C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A047A8u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A047A8u) goto L_08A047A8;
    return;
L_08A047A8:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A047AC;
L_08A047AC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A047C0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04804;
      }
      goto L_08A047D0;
    }
L_08A047D0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[9]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0480C;
      }
      goto L_08A047FC;
    }
L_08A047FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04830;
      }
      goto L_08A04804;
    }
L_08A04804:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0485C;
      }
      goto L_08A0480C;
    }
L_08A0480C:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04820;
      }
      goto L_08A04818;
    }
L_08A04818:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08A04830;
      }
      goto L_08A04820;
    }
L_08A04820:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0480C;
      }
      goto L_08A04830;
    }
L_08A04830:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A04840;
      }
      goto L_08A04838;
    }
L_08A04838:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0485C;
      }
      goto L_08A04840;
    }
L_08A04840:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(40));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A0485Cu);
    ctx.gpr[4] = (ctx.gpr[8] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A0485Cu) goto L_08A0485C;
    return;
L_08A0485C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A04868:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A048AC;
      }
      goto L_08A04878;
    }
L_08A04878:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[9]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    ctx.gpr[7] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08A048B4;
      }
      goto L_08A048A4;
    }
L_08A048A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A048D8;
      }
      goto L_08A048AC;
    }
L_08A048AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A048F4;
      }
      goto L_08A048B4;
    }
L_08A048B4:
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[9] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[10] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A048C8;
      }
      goto L_08A048C0;
    }
L_08A048C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[10] | 0u);
      if (branch_taken) {
          goto L_08A048D8;
      }
      goto L_08A048C8;
    }
L_08A048C8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A048B4;
      }
      goto L_08A048D8;
    }
L_08A048D8:
    { const bool branch_taken = ctx.gpr[8] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A048E8;
      }
      goto L_08A048E0;
    }
L_08A048E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A048F4;
      }
      goto L_08A048E8;
    }
L_08A048E8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A048F4u);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 451u, 0x08A01D64u>(ctx, &aot_mem) && ctx.pc == 0x08A048F4u) goto L_08A048F4;
    return;
L_08A048F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A04900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A04970;
      }
      goto L_08A0491C;
    }
L_08A0491C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A0493C;
      }
      goto L_08A04930;
    }
L_08A04930:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08A04934;
L_08A04934:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A04934;
      }
      goto L_08A0493C;
    }
L_08A0493C:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A04960;
    }
    goto L_08A04944;
L_08A04944:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A04960;
    }
    goto L_08A0494C;
L_08A0494C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A04960;
    }
    goto L_08A04954;
L_08A04954:
    ctx.gpr[31] = (0x08A0495Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0495Cu) goto L_08A0495C;
    return;
L_08A0495C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A04960;
L_08A04960:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04970;
      }
      goto L_08A04968;
    }
L_08A04968:
    ctx.gpr[31] = (0x08A04970u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A04970u) goto L_08A04970;
    return;
L_08A04970:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A04984:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(80));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u | 3u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[7] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(36));
    ctx.gpr[8] = (49024u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[7] = (0u | 5u);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(208));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[8] = (48896u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(36));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[8] = (49152u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(36));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    ctx.gpr[8] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[8] + static_cast<std::uint32_t>(8), ctx.gpr[11]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(36));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), ctx.gpr[10]);
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A04C2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[6];
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A04E88;
      }
      goto L_08A04C58;
    }
L_08A04C58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[18];
    // nop
      if (branch_taken) {
          goto L_08A04E78;
      }
      goto L_08A04C64;
    }
L_08A04C64:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1340), 0u);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(464)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(1344), ctx.gpr[5]);
    ctx.gpr[5] = (1u << 16u);
    ctx.gpr[5] = (ctx.gpr[6] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(464), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[7] = (ctx.gpr[5] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04C94;
    }
L_08A04C94:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A04CD8;
      }
      goto L_08A04C9C;
    }
L_08A04C9C:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A04CF4;
      }
      goto L_08A04CA4;
    }
L_08A04CA4:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A04D30;
      }
      goto L_08A04CAC;
    }
L_08A04CAC:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A04D5C;
      }
      goto L_08A04CB4;
    }
L_08A04CB4:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A04D88;
      }
      goto L_08A04CBC;
    }
L_08A04CBC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04CD0;
      }
      goto L_08A04CCC;
    }
L_08A04CCC:
    ctx.gpr[6] = (0u | 1u);
    goto L_08A04CD0;
L_08A04CD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04CD8;
    }
L_08A04CD8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04CEC;
      }
      goto L_08A04CE8;
    }
L_08A04CE8:
    ctx.gpr[6] = (0u | 1u);
    goto L_08A04CEC;
L_08A04CEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04CF4;
    }
L_08A04CF4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D24;
      }
      goto L_08A04D04;
    }
L_08A04D04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 52u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D24;
      }
      goto L_08A04D14;
    }
L_08A04D14:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D28;
      }
      goto L_08A04D24;
    }
L_08A04D24:
    ctx.gpr[6] = (0u | 1u);
    goto L_08A04D28;
L_08A04D28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04D30;
    }
L_08A04D30:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D50;
      }
      goto L_08A04D40;
    }
L_08A04D40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D54;
      }
      goto L_08A04D50;
    }
L_08A04D50:
    ctx.gpr[6] = (0u | 1u);
    goto L_08A04D54;
L_08A04D54:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04D5C;
    }
L_08A04D5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D7C;
      }
      goto L_08A04D6C;
    }
L_08A04D6C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 48u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04D80;
      }
      goto L_08A04D7C;
    }
L_08A04D7C:
    ctx.gpr[6] = (0u | 1u);
    goto L_08A04D80;
L_08A04D80:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04D88;
    }
L_08A04D88:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04DA8;
      }
      goto L_08A04D98;
    }
L_08A04D98:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2196)));
    ctx.gpr[7] = (0u | 54u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A04DAC;
      }
      goto L_08A04DA8;
    }
L_08A04DA8:
    ctx.gpr[6] = (0u | 1u);
    goto L_08A04DAC;
L_08A04DAC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A04E34;
      }
      goto L_08A04DB4;
    }
L_08A04DB4:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04DF4;
      }
      goto L_08A04DBC;
    }
L_08A04DBC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A04DC8u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08A04DC8u) goto L_08A04DC8;
    return;
L_08A04DC8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08A04DDCu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A04DDCu) goto L_08A04DDC;
    return;
L_08A04DDC:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A04DECu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A04DECu) goto L_08A04DEC;
    return;
L_08A04DEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A04E34;
      }
      goto L_08A04DF4;
    }
L_08A04DF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04E10;
      }
      goto L_08A04E04;
    }
L_08A04E04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(2228)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A04E34;
      }
      goto L_08A04E10;
    }
L_08A04E10:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08A04E24u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A04E24u) goto L_08A04E24;
    return;
L_08A04E24:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A04E34u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A04E34u) goto L_08A04E34;
    return;
L_08A04E34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A04E64;
      }
      goto L_08A04E44;
    }
L_08A04E44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A04E64;
      }
      goto L_08A04E54;
    }
L_08A04E54:
    ctx.gpr[5] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[31] = (0x08A04E64u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A04E64u) goto L_08A04E64;
    return;
L_08A04E64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A04EA4;
      }
      goto L_08A04E78;
    }
L_08A04E78:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A04C58;
      }
      goto L_08A04E88;
    }
L_08A04E88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A04EA4u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A04EA4u) goto L_08A04EA4;
    return;
L_08A04EA4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A04EBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 2u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A04F40;
      }
      goto L_08A04F1C;
    }
L_08A04F1C:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A04F30;
      }
      goto L_08A04F28;
    }
L_08A04F28:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A04F40;
      }
      goto L_08A04F30;
    }
L_08A04F30:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A04F1C;
      }
      goto L_08A04F40;
    }
L_08A04F40:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A04F60;
      }
      goto L_08A04F48;
    }
L_08A04F48:
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08A04F68;
      }
      goto L_08A04F58;
    }
L_08A04F58:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1340), 0u);
      if (branch_taken) {
          goto L_08A05018;
      }
      goto L_08A04F60;
    }
L_08A04F60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05330;
      }
      goto L_08A04F68;
    }
L_08A04F68:
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[21] = (ctx.gpr[20] << 2u);
    goto L_08A04F74;
L_08A04F74:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[18] = (ctx.gpr[20] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A04FACu);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A04FACu) goto L_08A04FAC;
    return;
L_08A04FAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A04FCCu);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A04FCCu) goto L_08A04FCC;
    return;
L_08A04FCC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08A04FE0u);
    ctx.gpr[7] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 474u, 0x08A01F74u>(ctx, &aot_mem) && ctx.pc == 0x08A04FE0u) goto L_08A04FE0;
    return;
L_08A04FE0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A04FFCu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 590u, 0x0890E824u>(ctx, &aot_mem) && ctx.pc == 0x08A04FFCu) goto L_08A04FFC;
    return;
L_08A04FFC:
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
      if (branch_taken) {
          goto L_08A04F74;
      }
      goto L_08A05014;
    }
L_08A05014:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1340), 0u);
    goto L_08A05018;
L_08A05018:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1344), ctx.gpr[4]);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A05044;
    }
L_08A05044:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A0508C;
      }
      goto L_08A05054;
    }
L_08A05054:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A050A4;
      }
      goto L_08A0505C;
    }
L_08A0505C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A050CC;
      }
      goto L_08A05064;
    }
L_08A05064:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A050EC;
      }
      goto L_08A0506C;
    }
L_08A0506C:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A0510C;
      }
      goto L_08A05074;
    }
L_08A05074:
    ctx.gpr[6] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A05084;
      }
      goto L_08A05080;
    }
L_08A05080:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A05084;
L_08A05084:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A0508C;
    }
L_08A0508C:
    ctx.gpr[6] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A0509C;
      }
      goto L_08A05098;
    }
L_08A05098:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A0509C;
L_08A0509C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A050A4;
    }
L_08A050A4:
    ctx.gpr[6] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 52u);
      if (branch_taken) {
          goto L_08A050C0;
      }
      goto L_08A050B0;
    }
L_08A050B0:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08A050C0;
      }
      goto L_08A050B8;
    }
L_08A050B8:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A050C4;
      }
      goto L_08A050C0;
    }
L_08A050C0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A050C4;
L_08A050C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A050CC;
    }
L_08A050CC:
    ctx.gpr[6] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08A050E0;
      }
      goto L_08A050D8;
    }
L_08A050D8:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A050E4;
      }
      goto L_08A050E0;
    }
L_08A050E0:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A050E4;
L_08A050E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A050EC;
    }
L_08A050EC:
    ctx.gpr[6] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 48u);
      if (branch_taken) {
          goto L_08A05100;
      }
      goto L_08A050F8;
    }
L_08A050F8:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A05104;
      }
      goto L_08A05100;
    }
L_08A05100:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A05104;
L_08A05104:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A0510C;
    }
L_08A0510C:
    ctx.gpr[6] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 54u);
      if (branch_taken) {
          goto L_08A05120;
      }
      goto L_08A05118;
    }
L_08A05118:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A05124;
      }
      goto L_08A05120;
    }
L_08A05120:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A05124;
L_08A05124:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A051E0;
      }
      goto L_08A0512C;
    }
L_08A0512C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A05138u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05138u) goto L_08A05138;
    return;
L_08A05138:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
      if (branch_taken) {
          goto L_08A05168;
      }
      goto L_08A05144;
    }
L_08A05144:
    ctx.gpr[31] = (0x08A0514Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A0514Cu) goto L_08A0514C;
    return;
L_08A0514C:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A0515Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A0515Cu) goto L_08A0515C;
    return;
L_08A0515C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A051C4;
      }
      goto L_08A05168;
    }
L_08A05168:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08A0519C;
      }
      goto L_08A05178;
    }
L_08A05178:
    ctx.gpr[31] = (0x08A05180u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A05180u) goto L_08A05180;
    return;
L_08A05180:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A05190u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A05190u) goto L_08A05190;
    return;
L_08A05190:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A051C4;
      }
      goto L_08A0519C;
    }
L_08A0519C:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08A051ACu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A051ACu) goto L_08A051AC;
    return;
L_08A051AC:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A051BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A051BCu) goto L_08A051BC;
    return;
L_08A051BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    goto L_08A051C4;
L_08A051C4:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A051D8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A051D8u) goto L_08A051D8;
    return;
L_08A051D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0521C;
      }
      goto L_08A051E0;
    }
L_08A051E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A051F8;
      }
      goto L_08A051F0;
    }
L_08A051F0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A0521C;
      }
      goto L_08A051F8;
    }
L_08A051F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08A0520Cu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A0520Cu) goto L_08A0520C;
    return;
L_08A0520C:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A0521Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A0521Cu) goto L_08A0521C;
    return;
L_08A0521C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[5] == ctx.gpr[18]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_08A05250;
    }
    goto L_08A05238;
L_08A05238:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A0524C;
      }
      goto L_08A05240;
    }
L_08A05240:
    ctx.gpr[31] = (0x08A05248u);
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A05248u) goto L_08A05248;
    return;
L_08A05248:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_08A0524C;
L_08A0524C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08A05250;
L_08A05250:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 2u));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A0532C;
      }
      goto L_08A0527C;
    }
L_08A0527C:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[19] = (0u | 0u);
    goto L_08A0528C;
L_08A0528C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[23]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08A052A4u);
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 458u, 0x08A01E00u>(ctx, &aot_mem) && ctx.pc == 0x08A052A4u) goto L_08A052A4;
    return;
L_08A052A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A052C8u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A052C8u) goto L_08A052C8;
    return;
L_08A052C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A052E8u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A052E8u) goto L_08A052E8;
    return;
L_08A052E8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A052FCu);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 474u, 0x08A01F74u>(ctx, &aot_mem) && ctx.pc == 0x08A052FCu) goto L_08A052FC;
    return;
L_08A052FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08A05318u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 590u, 0x0890E824u>(ctx, &aot_mem) && ctx.pc == 0x08A05318u) goto L_08A05318;
    return;
L_08A05318:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08A0528C;
      }
      goto L_08A0532C;
    }
L_08A0532C:
    ctx.gpr[2] = (ctx.gpr[23] | 0u);
    goto L_08A05330;
L_08A05330:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A05360:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[19]) >> 2u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A053E0;
      }
      goto L_08A053BC;
    }
L_08A053BC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A053D0;
      }
      goto L_08A053C8;
    }
L_08A053C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A053E0;
      }
      goto L_08A053D0;
    }
L_08A053D0:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[19]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A053BC;
      }
      goto L_08A053E0;
    }
L_08A053E0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A05450;
      }
      goto L_08A053E8;
    }
L_08A053E8:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1340), 0u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(464)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(1344), ctx.gpr[4]);
    ctx.gpr[4] = (1u << 16u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(464), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A05418;
    }
L_08A05418:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2196)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A05470;
      }
      goto L_08A05428;
    }
L_08A05428:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A05458;
      }
      goto L_08A05430;
    }
L_08A05430:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A05488;
      }
      goto L_08A05438;
    }
L_08A05438:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A054B0;
      }
      goto L_08A05440;
    }
L_08A05440:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A054D0;
      }
      goto L_08A05448;
    }
L_08A05448:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A054F0;
      }
      goto L_08A05450;
    }
L_08A05450:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05708;
      }
      goto L_08A05458;
    }
L_08A05458:
    ctx.gpr[6] = (0u | 39u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A05468;
      }
      goto L_08A05464;
    }
L_08A05464:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A05468;
L_08A05468:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A05470;
    }
L_08A05470:
    ctx.gpr[6] = (0u | 40u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A05480;
      }
      goto L_08A0547C;
    }
L_08A0547C:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A05480;
L_08A05480:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A05488;
    }
L_08A05488:
    ctx.gpr[6] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 52u);
      if (branch_taken) {
          goto L_08A054A4;
      }
      goto L_08A05494;
    }
L_08A05494:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08A054A4;
      }
      goto L_08A0549C;
    }
L_08A0549C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A054A8;
      }
      goto L_08A054A4;
    }
L_08A054A4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A054A8;
L_08A054A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A054B0;
    }
L_08A054B0:
    ctx.gpr[6] = (0u | 44u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 1u);
      if (branch_taken) {
          goto L_08A054C4;
      }
      goto L_08A054BC;
    }
L_08A054BC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A054C8;
      }
      goto L_08A054C4;
    }
L_08A054C4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A054C8;
L_08A054C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A054D0;
    }
L_08A054D0:
    ctx.gpr[6] = (0u | 45u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 48u);
      if (branch_taken) {
          goto L_08A054E4;
      }
      goto L_08A054DC;
    }
L_08A054DC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A054E8;
      }
      goto L_08A054E4;
    }
L_08A054E4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A054E8;
L_08A054E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A054F0;
    }
L_08A054F0:
    ctx.gpr[6] = (0u | 53u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[6] = (0u | 54u);
      if (branch_taken) {
          goto L_08A05504;
      }
      goto L_08A054FC;
    }
L_08A054FC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08A05508;
      }
      goto L_08A05504;
    }
L_08A05504:
    ctx.gpr[4] = (0u | 1u);
    goto L_08A05508;
L_08A05508:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A055C4;
      }
      goto L_08A05510;
    }
L_08A05510:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A0551Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0178_entry, 178u, 535u, 0x08ACD89Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0551Cu) goto L_08A0551C;
    return;
L_08A0551C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[18] != 0u;
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
      if (branch_taken) {
          goto L_08A0554C;
      }
      goto L_08A05528;
    }
L_08A05528:
    ctx.gpr[31] = (0x08A05530u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A05530u) goto L_08A05530;
    return;
L_08A05530:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A05540u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A05540u) goto L_08A05540;
    return;
L_08A05540:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A055A8;
      }
      goto L_08A0554C;
    }
L_08A0554C:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[18];
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08A05580;
      }
      goto L_08A0555C;
    }
L_08A0555C:
    ctx.gpr[31] = (0x08A05564u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A05564u) goto L_08A05564;
    return;
L_08A05564:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A05574u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A05574u) goto L_08A05574;
    return;
L_08A05574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A055A8;
      }
      goto L_08A05580;
    }
L_08A05580:
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x08A05590u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A05590u) goto L_08A05590;
    return;
L_08A05590:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A055A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A055A0u) goto L_08A055A0;
    return;
L_08A055A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32));
    goto L_08A055A8;
L_08A055A8:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A055BCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A055BCu) goto L_08A055BC;
    return;
L_08A055BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05600;
      }
      goto L_08A055C4;
    }
L_08A055C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A055DC;
      }
      goto L_08A055D4;
    }
L_08A055D4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A05600;
      }
      goto L_08A055DC;
    }
L_08A055DC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(84)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[31] = (0x08A055F0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 606u, 0x08A8F348u>(ctx, &aot_mem) && ctx.pc == 0x08A055F0u) goto L_08A055F0;
    return;
L_08A055F0:
    ctx.gpr[5] = (ctx.gpr[2] << 24u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 24u));
    ctx.gpr[31] = (0x08A05600u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 631u, 0x0890A728u>(ctx, &aot_mem) && ctx.pc == 0x08A05600u) goto L_08A05600;
    return;
L_08A05600:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[5] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[5] == ctx.gpr[18]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_08A05634;
    }
    goto L_08A0561C;
L_08A0561C:
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A05630;
      }
      goto L_08A05624;
    }
L_08A05624:
    ctx.gpr[31] = (0x08A0562Cu);
    ctx.gpr[6] = (ctx.gpr[18] - ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A0562Cu) goto L_08A0562C;
    return;
L_08A0562C:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_08A05630;
L_08A05630:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08A05634;
L_08A05634:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(-4));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[17] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 2u));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A05704;
      }
      goto L_08A05660;
    }
L_08A05660:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[19] = (0u | 0u);
    goto L_08A0566C;
L_08A0566C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[31] = (0x08A05680u);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 458u, 0x08A01E00u>(ctx, &aot_mem) && ctx.pc == 0x08A05680u) goto L_08A05680;
    return;
L_08A05680:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A056A4u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A056A4u) goto L_08A056A4;
    return;
L_08A056A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A056C4u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A056C4u) goto L_08A056C4;
    return;
L_08A056C4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A056D8u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 474u, 0x08A01F74u>(ctx, &aot_mem) && ctx.pc == 0x08A056D8u) goto L_08A056D8;
    return;
L_08A056D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A056F4u);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 590u, 0x0890E824u>(ctx, &aot_mem) && ctx.pc == 0x08A056F4u) goto L_08A056F4;
    return;
L_08A056F4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0566C;
      }
      goto L_08A05704;
    }
L_08A05704:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A05708;
L_08A05708:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A05734:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-208));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[9]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[9] = (ctx.gpr[9] >> 30u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(176), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[8] + ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), ctx.gpr[18]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[20] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[20]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(180), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[23]);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
    ctx.gpr[22] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(172), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(192), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(196), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[30] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A05820;
      }
      goto L_08A0579C;
    }
L_08A0579C:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[17] = (0u | 0u);
    goto L_08A057A4;
L_08A057A4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[17]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A057C0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 945u, 0x08A03A58u>(ctx, &aot_mem) && ctx.pc == 0x08A057C0u) goto L_08A057C0;
    return;
L_08A057C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_08A05810;
      }
      goto L_08A057CC;
    }
L_08A057CC:
    ctx.gpr[31] = (0x08A057D4u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 478u, 0x08A934D8u>(ctx, &aot_mem) && ctx.pc == 0x08A057D4u) goto L_08A057D4;
    return;
L_08A057D4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05810;
      }
      goto L_08A057DC;
    }
L_08A057DC:
    ctx.gpr[31] = (0x08A057E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 458u, 0x08A01E00u>(ctx, &aot_mem) && ctx.pc == 0x08A057E4u) goto L_08A057E4;
    return;
L_08A057E4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A057F8u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 949u, 0x08A03B28u>(ctx, &aot_mem) && ctx.pc == 0x08A057F8u) goto L_08A057F8;
    return;
L_08A057F8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05808;
      }
      goto L_08A05800;
    }
L_08A05800:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A05820;
      }
      goto L_08A05808;
    }
L_08A05808:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A061F8;
      }
      goto L_08A05810;
    }
L_08A05810:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[20]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A057A4;
      }
      goto L_08A05820;
    }
L_08A05820:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05828;
    }
L_08A05828:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A0583Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 949u, 0x08A03B28u>(ctx, &aot_mem) && ctx.pc == 0x08A0583Cu) goto L_08A0583C;
    return;
L_08A0583C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05844;
    }
L_08A05844:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05854;
    }
L_08A05854:
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A05A10;
      }
      goto L_08A05860;
    }
L_08A05860:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A05BA0;
      }
      goto L_08A05868;
    }
L_08A05868:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05D30;
      }
      goto L_08A05870;
    }
L_08A05870:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A05EC0;
      }
      goto L_08A05878;
    }
L_08A05878:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A06050;
      }
      goto L_08A05880;
    }
L_08A05880:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A0588Cu);
    ctx.gpr[4] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0588Cu) goto L_08A0588C;
    return;
L_08A0588C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A058D8;
      }
      goto L_08A05898;
    }
L_08A05898:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9192)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9188)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9184)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9180)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9176)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9172)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9168)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9164)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A058C8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 431u, 0x08A01BCCu>(ctx, &aot_mem) && ctx.pc == 0x08A058C8u) goto L_08A058C8;
    return;
L_08A058C8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29328));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_08A058D8;
L_08A058D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A05908;
      }
      goto L_08A058E8;
    }
L_08A058E8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05900;
      }
      goto L_08A058F4;
    }
L_08A058F4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08A05900;
L_08A05900:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A05A08;
      }
      goto L_08A05908;
    }
L_08A05908:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A05948;
      }
      goto L_08A05938;
    }
L_08A05938:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A05954;
      }
      goto L_08A05948;
    }
L_08A05948:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
    goto L_08A05954;
L_08A05954:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05994;
      }
      goto L_08A0595C;
    }
L_08A0595C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A05970u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05970u) goto L_08A05970;
    return;
L_08A05970:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
      if (branch_taken) {
          goto L_08A05994;
      }
      goto L_08A05980;
    }
L_08A05980:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A0598Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A0598Cu) goto L_08A0598C;
    return;
L_08A0598C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    goto L_08A05994;
L_08A05994:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A059A8;
      }
      goto L_08A059A0;
    }
L_08A059A0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
      if (branch_taken) {
          goto L_08A059C4;
      }
      goto L_08A059A8;
    }
L_08A059A8:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A059BCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A059BCu) goto L_08A059BC;
    return;
L_08A059BC:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    goto L_08A059C4;
L_08A059C4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A059DC;
      }
      goto L_08A059CC;
    }
L_08A059CC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A059CC;
      }
      goto L_08A059DC;
    }
L_08A059DC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(44), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A059F4;
      }
      goto L_08A059EC;
    }
L_08A059EC:
    ctx.gpr[31] = (0x08A059F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A059F4u) goto L_08A059F4;
    return;
L_08A059F4:
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A05A08;
L_08A05A08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05A10;
    }
L_08A05A10:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A05A1Cu);
    ctx.gpr[4] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05A1Cu) goto L_08A05A1C;
    return;
L_08A05A1C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05A68;
      }
      goto L_08A05A28;
    }
L_08A05A28:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9160)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9156)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9152)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9148)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9144)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9140)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9136)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9132)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A05A58u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 431u, 0x08A01BCCu>(ctx, &aot_mem) && ctx.pc == 0x08A05A58u) goto L_08A05A58;
    return;
L_08A05A58:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29400));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_08A05A68;
L_08A05A68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A05A98;
      }
      goto L_08A05A78;
    }
L_08A05A78:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05A90;
      }
      goto L_08A05A84;
    }
L_08A05A84:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08A05A90;
L_08A05A90:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A05B98;
      }
      goto L_08A05A98;
    }
L_08A05A98:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(45), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A05AD8;
      }
      goto L_08A05AC8;
    }
L_08A05AC8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A05AE4;
      }
      goto L_08A05AD8;
    }
L_08A05AD8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(52));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
    goto L_08A05AE4;
L_08A05AE4:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05B24;
      }
      goto L_08A05AEC;
    }
L_08A05AEC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A05B00u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05B00u) goto L_08A05B00;
    return;
L_08A05B00:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
      if (branch_taken) {
          goto L_08A05B24;
      }
      goto L_08A05B10;
    }
L_08A05B10:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A05B1Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A05B1Cu) goto L_08A05B1C;
    return;
L_08A05B1C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    goto L_08A05B24;
L_08A05B24:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05B38;
      }
      goto L_08A05B30;
    }
L_08A05B30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08A05B54;
      }
      goto L_08A05B38;
    }
L_08A05B38:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A05B4Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A05B4Cu) goto L_08A05B4C;
    return;
L_08A05B4C:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    goto L_08A05B54;
L_08A05B54:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05B6C;
      }
      goto L_08A05B5C;
    }
L_08A05B5C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05B5C;
      }
      goto L_08A05B6C;
    }
L_08A05B6C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05B84;
      }
      goto L_08A05B7C;
    }
L_08A05B7C:
    ctx.gpr[31] = (0x08A05B84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05B84u) goto L_08A05B84;
    return;
L_08A05B84:
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A05B98;
L_08A05B98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05BA0;
    }
L_08A05BA0:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A05BACu);
    ctx.gpr[4] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05BACu) goto L_08A05BAC;
    return;
L_08A05BAC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05BF8;
      }
      goto L_08A05BB8;
    }
L_08A05BB8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9128)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9124)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9120)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9116)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9112)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9108)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9104)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9100)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A05BE8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 431u, 0x08A01BCCu>(ctx, &aot_mem) && ctx.pc == 0x08A05BE8u) goto L_08A05BE8;
    return;
L_08A05BE8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29472));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_08A05BF8;
L_08A05BF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A05C28;
      }
      goto L_08A05C08;
    }
L_08A05C08:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05C20;
      }
      goto L_08A05C14;
    }
L_08A05C14:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08A05C20;
L_08A05C20:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A05D28;
      }
      goto L_08A05C28;
    }
L_08A05C28:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A05C68;
      }
      goto L_08A05C58;
    }
L_08A05C58:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A05C74;
      }
      goto L_08A05C68;
    }
L_08A05C68:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
    goto L_08A05C74;
L_08A05C74:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05CB4;
      }
      goto L_08A05C7C;
    }
L_08A05C7C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A05C90u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05C90u) goto L_08A05C90;
    return;
L_08A05C90:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08A05CB4;
      }
      goto L_08A05CA0;
    }
L_08A05CA0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A05CACu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A05CACu) goto L_08A05CAC;
    return;
L_08A05CAC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
    goto L_08A05CB4;
L_08A05CB4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05CC8;
      }
      goto L_08A05CC0;
    }
L_08A05CC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08A05CE4;
      }
      goto L_08A05CC8;
    }
L_08A05CC8:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A05CDCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A05CDCu) goto L_08A05CDC;
    return;
L_08A05CDC:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    goto L_08A05CE4;
L_08A05CE4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05CFC;
      }
      goto L_08A05CEC;
    }
L_08A05CEC:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05CEC;
      }
      goto L_08A05CFC;
    }
L_08A05CFC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(68), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05D14;
      }
      goto L_08A05D0C;
    }
L_08A05D0C:
    ctx.gpr[31] = (0x08A05D14u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05D14u) goto L_08A05D14;
    return;
L_08A05D14:
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A05D28;
L_08A05D28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05D30;
    }
L_08A05D30:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A05D3Cu);
    ctx.gpr[4] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05D3Cu) goto L_08A05D3C;
    return;
L_08A05D3C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05D88;
      }
      goto L_08A05D48;
    }
L_08A05D48:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9096)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9092)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9088)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9084)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9080)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9076)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9072)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9068)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A05D78u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 431u, 0x08A01BCCu>(ctx, &aot_mem) && ctx.pc == 0x08A05D78u) goto L_08A05D78;
    return;
L_08A05D78:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29544));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_08A05D88;
L_08A05D88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A05DB8;
      }
      goto L_08A05D98;
    }
L_08A05D98:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05DB0;
      }
      goto L_08A05DA4;
    }
L_08A05DA4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08A05DB0;
L_08A05DB0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A05EB8;
      }
      goto L_08A05DB8;
    }
L_08A05DB8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(69), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A05DF8;
      }
      goto L_08A05DE8;
    }
L_08A05DE8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A05E04;
      }
      goto L_08A05DF8;
    }
L_08A05DF8:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
    goto L_08A05E04;
L_08A05E04:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05E44;
      }
      goto L_08A05E0C;
    }
L_08A05E0C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A05E20u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05E20u) goto L_08A05E20;
    return;
L_08A05E20:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
      if (branch_taken) {
          goto L_08A05E44;
      }
      goto L_08A05E30;
    }
L_08A05E30:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A05E3Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A05E3Cu) goto L_08A05E3C;
    return;
L_08A05E3C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    goto L_08A05E44;
L_08A05E44:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05E58;
      }
      goto L_08A05E50;
    }
L_08A05E50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
      if (branch_taken) {
          goto L_08A05E74;
      }
      goto L_08A05E58;
    }
L_08A05E58:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A05E6Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A05E6Cu) goto L_08A05E6C;
    return;
L_08A05E6C:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    goto L_08A05E74;
L_08A05E74:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05E8C;
      }
      goto L_08A05E7C;
    }
L_08A05E7C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05E7C;
      }
      goto L_08A05E8C;
    }
L_08A05E8C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(80), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05EA4;
      }
      goto L_08A05E9C;
    }
L_08A05E9C:
    ctx.gpr[31] = (0x08A05EA4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05EA4u) goto L_08A05EA4;
    return;
L_08A05EA4:
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A05EB8;
L_08A05EB8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A05EC0;
    }
L_08A05EC0:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A05ECCu);
    ctx.gpr[4] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05ECCu) goto L_08A05ECC;
    return;
L_08A05ECC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A05F18;
      }
      goto L_08A05ED8;
    }
L_08A05ED8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9060)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9056)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9052)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9048)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9044)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9040)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9036)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9032)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A05F08u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 431u, 0x08A01BCCu>(ctx, &aot_mem) && ctx.pc == 0x08A05F08u) goto L_08A05F08;
    return;
L_08A05F08:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29616));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_08A05F18;
L_08A05F18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A05F48;
      }
      goto L_08A05F28;
    }
L_08A05F28:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A05F40;
      }
      goto L_08A05F34;
    }
L_08A05F34:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08A05F40;
L_08A05F40:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A06048;
      }
      goto L_08A05F48;
    }
L_08A05F48:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(81), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[16] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A05F88;
      }
      goto L_08A05F78;
    }
L_08A05F78:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A05F94;
      }
      goto L_08A05F88;
    }
L_08A05F88:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[5]);
    goto L_08A05F94;
L_08A05F94:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A05FD4;
      }
      goto L_08A05F9C;
    }
L_08A05F9C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A05FB0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A05FB0u) goto L_08A05FB0;
    return;
L_08A05FB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
      if (branch_taken) {
          goto L_08A05FD4;
      }
      goto L_08A05FC0;
    }
L_08A05FC0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A05FCCu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A05FCCu) goto L_08A05FCC;
    return;
L_08A05FCC:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    goto L_08A05FD4;
L_08A05FD4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A05FE8;
      }
      goto L_08A05FE0;
    }
L_08A05FE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
      if (branch_taken) {
          goto L_08A06004;
      }
      goto L_08A05FE8;
    }
L_08A05FE8:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A05FFCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A05FFCu) goto L_08A05FFC;
    return;
L_08A05FFC:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    goto L_08A06004;
L_08A06004:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A0601C;
      }
      goto L_08A0600C;
    }
L_08A0600C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0600C;
      }
      goto L_08A0601C;
    }
L_08A0601C:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(92), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06034;
      }
      goto L_08A0602C;
    }
L_08A0602C:
    ctx.gpr[31] = (0x08A06034u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06034u) goto L_08A06034;
    return;
L_08A06034:
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A06048;
L_08A06048:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A06050;
    }
L_08A06050:
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[31] = (0x08A0605Cu);
    ctx.gpr[4] = (0u | 128u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0605Cu) goto L_08A0605C;
    return;
L_08A0605C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A060A8;
      }
      goto L_08A06068;
    }
L_08A06068:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9028)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9024)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9020)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9016)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9012)));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9008)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9004)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9000)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A06098u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 431u, 0x08A01BCCu>(ctx, &aot_mem) && ctx.pc == 0x08A06098u) goto L_08A06098;
    return;
L_08A06098:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29688));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[16] | 0u);
    goto L_08A060A8;
L_08A060A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[5] = (0u | 1u);
      if (branch_taken) {
          goto L_08A060D8;
      }
      goto L_08A060B8;
    }
L_08A060B8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A060D0;
      }
      goto L_08A060C4;
    }
L_08A060C4:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    goto L_08A060D0;
L_08A060D0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A061D8;
      }
      goto L_08A060D8;
    }
L_08A060D8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(93), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A06118;
      }
      goto L_08A06108;
    }
L_08A06108:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08A06124;
      }
      goto L_08A06118;
    }
L_08A06118:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(100));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[5] + ctx.gpr[16]);
    goto L_08A06124;
L_08A06124:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08A06164;
      }
      goto L_08A0612C;
    }
L_08A0612C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A06140u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06140u) goto L_08A06140;
    return;
L_08A06140:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
      if (branch_taken) {
          goto L_08A06164;
      }
      goto L_08A06150;
    }
L_08A06150:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A0615Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A0615Cu) goto L_08A0615C;
    return;
L_08A0615C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    goto L_08A06164;
L_08A06164:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A06178;
      }
      goto L_08A06170;
    }
L_08A06170:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08A06194;
      }
      goto L_08A06178;
    }
L_08A06178:
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A0618Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A0618Cu) goto L_08A0618C;
    return;
L_08A0618C:
    ctx.gpr[5] = (ctx.gpr[2] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    goto L_08A06194;
L_08A06194:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A061AC;
      }
      goto L_08A0619C;
    }
L_08A0619C:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0619C;
      }
      goto L_08A061AC;
    }
L_08A061AC:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(104), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061C4;
      }
      goto L_08A061BC;
    }
L_08A061BC:
    ctx.gpr[31] = (0x08A061C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A061C4u) goto L_08A061C4;
    return;
L_08A061C4:
    ctx.gpr[4] = (ctx.gpr[16] << 2u);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08A061D8;
L_08A061D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061E0;
      }
      goto L_08A061E0;
    }
L_08A061E0:
    { const bool branch_taken = ctx.gpr[23] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A061F4;
      }
      goto L_08A061E8;
    }
L_08A061E8:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A061F4u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0127_entry, 127u, 482u, 0x08A02014u>(ctx, &aot_mem) && ctx.pc == 0x08A061F4u) goto L_08A061F4;
    return;
L_08A061F4:
    ctx.gpr[2] = (ctx.gpr[23] | 0u);
    goto L_08A061F8;
L_08A061F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06228:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9760), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9764), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9768), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06244u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-8944));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A06244u) goto L_08A06244;
    return;
L_08A06244:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06250:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06264u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 529u, 0x089B70DCu>(ctx, &aot_mem) && ctx.pc == 0x08A06264u) goto L_08A06264;
    return;
L_08A06264:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06270:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06284u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 537u, 0x089B714Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06284u) goto L_08A06284;
    return;
L_08A06284:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06290:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A062A4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 550u, 0x089B7224u>(ctx, &aot_mem) && ctx.pc == 0x08A062A4u) goto L_08A062A4;
    return;
L_08A062A4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A062B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A062C4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 564u, 0x089B7300u>(ctx, &aot_mem) && ctx.pc == 0x08A062C4u) goto L_08A062C4;
    return;
L_08A062C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A062D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A062E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 578u, 0x089B73C8u>(ctx, &aot_mem) && ctx.pc == 0x08A062E4u) goto L_08A062E4;
    return;
L_08A062E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A062F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06308u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 624u, 0x089B7680u>(ctx, &aot_mem) && ctx.pc == 0x08A06308u) goto L_08A06308;
    return;
L_08A06308:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06314:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A0632Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 60u, 0x089B86F8u>(ctx, &aot_mem) && ctx.pc == 0x08A0632Cu) goto L_08A0632C;
    return;
L_08A0632C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06338:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[6] & 65535u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27360));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] & 255u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A0637Cu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 612u, 0x089B7604u>(ctx, &aot_mem) && ctx.pc == 0x08A0637Cu) goto L_08A0637C;
    return;
L_08A0637C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A063B0;
      }
      goto L_08A06384;
    }
L_08A06384:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A063A0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 60u, 0x089B86F8u>(ctx, &aot_mem) && ctx.pc == 0x08A063A0u) goto L_08A063A0;
    return;
L_08A063A0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A063B0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 606u, 0x089B75BCu>(ctx, &aot_mem) && ctx.pc == 0x08A063B0u) goto L_08A063B0;
    return;
L_08A063B0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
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
L_08A063D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A063E4u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 656u, 0x089B7824u>(ctx, &aot_mem) && ctx.pc == 0x08A063E4u) goto L_08A063E4;
    return;
L_08A063E4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A063F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 128 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06410;
      }
      goto L_08A0640C;
    }
L_08A0640C:
    ctx.gpr[16] = (0u | 127u);
    goto L_08A06410;
L_08A06410:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A06420u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 666u, 0x089B78C4u>(ctx, &aot_mem) && ctx.pc == 0x08A06420u) goto L_08A06420;
    return;
L_08A06420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08A06438;
    }
    goto L_08A0642C;
L_08A0642C:
    ctx.gpr[31] = (0x08A06434u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08A06434u) goto L_08A06434;
    return;
L_08A06434:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08A06438;
L_08A06438:
    ctx.gpr[31] = (0x08A06440u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 782u, 0x089C7454u>(ctx, &aot_mem) && ctx.pc == 0x08A06440u) goto L_08A06440;
    return;
L_08A06440:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06450:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < 128 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06470;
      }
      goto L_08A0646C;
    }
L_08A0646C:
    ctx.gpr[16] = (0u | 127u);
    goto L_08A06470;
L_08A06470:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A06480u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 668u, 0x089B78E4u>(ctx, &aot_mem) && ctx.pc == 0x08A06480u) goto L_08A06480;
    return;
L_08A06480:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08A06498;
    }
    goto L_08A0648C;
L_08A0648C:
    ctx.gpr[31] = (0x08A06494u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08A06494u) goto L_08A06494;
    return;
L_08A06494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08A06498;
L_08A06498:
    ctx.gpr[31] = (0x08A064A0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 780u, 0x089C7444u>(ctx, &aot_mem) && ctx.pc == 0x08A064A0u) goto L_08A064A0;
    return;
L_08A064A0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A064B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A064CC;
      }
      goto L_08A064C8;
    }
L_08A064C8:
    ctx.gpr[4] = (0u | 127u);
    goto L_08A064CC;
L_08A064CC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A064DCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 670u, 0x089B7904u>(ctx, &aot_mem) && ctx.pc == 0x08A064DCu) goto L_08A064DC;
    return;
L_08A064DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A064E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 128 ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06504;
      }
      goto L_08A06500;
    }
L_08A06500:
    ctx.gpr[4] = (0u | 127u);
    goto L_08A06504;
L_08A06504:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06514u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 672u, 0x089B7924u>(ctx, &aot_mem) && ctx.pc == 0x08A06514u) goto L_08A06514;
    return;
L_08A06514:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06520:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06534u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 564u, 0x08986230u>(ctx, &aot_mem) && ctx.pc == 0x08A06534u) goto L_08A06534;
    return;
L_08A06534:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06540:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27360));
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06568u);
    ctx.gpr[5] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 564u, 0x089B7300u>(ctx, &aot_mem) && ctx.pc == 0x08A06568u) goto L_08A06568;
    return;
L_08A06568:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A06584;
      }
      goto L_08A06574;
    }
L_08A06574:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A06584u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 624u, 0x089B7680u>(ctx, &aot_mem) && ctx.pc == 0x08A06584u) goto L_08A06584;
    return;
L_08A06584:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0659C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A065B0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 578u, 0x089B73C8u>(ctx, &aot_mem) && ctx.pc == 0x08A065B0u) goto L_08A065B0;
    return;
L_08A065B0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A065BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-27360));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A065ECu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 564u, 0x089B7300u>(ctx, &aot_mem) && ctx.pc == 0x08A065ECu) goto L_08A065EC;
    return;
L_08A065EC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A06624;
      }
      goto L_08A065F8;
    }
L_08A065F8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A06608u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 624u, 0x089B7680u>(ctx, &aot_mem) && ctx.pc == 0x08A06608u) goto L_08A06608;
    return;
L_08A06608:
    ctx.gpr[7] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A06624u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 60u, 0x089B86F8u>(ctx, &aot_mem) && ctx.pc == 0x08A06624u) goto L_08A06624;
    return;
L_08A06624:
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
L_08A0663C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06650u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0096_entry, 96u, 596u, 0x08986440u>(ctx, &aot_mem) && ctx.pc == 0x08A06650u) goto L_08A06650;
    return;
L_08A06650:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0665C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06678u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0130_entry, 130u, 454u, 0x08A0EA48u>(ctx, &aot_mem) && ctx.pc == 0x08A06678u) goto L_08A06678;
    return;
L_08A06678:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06684:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 65535u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) >= 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
      if (branch_taken) {
          goto L_08A066B0;
      }
      goto L_08A066A4;
    }
L_08A066A4:
    ctx.gpr[6] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08A066B0;
L_08A066B0:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[7] = (16256u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24256)));
    ctx.gpr[31] = (0x08A066C4u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 60u, 0x089B86F8u>(ctx, &aot_mem) && ctx.pc == 0x08A066C4u) goto L_08A066C4;
    return;
L_08A066C4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A066D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A066E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 8u, 0x08888060u>(ctx, &aot_mem) && ctx.pc == 0x08A066E8u) goto L_08A066E8;
    return;
L_08A066E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A066F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06714u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 54u, 0x0888828Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06714u) goto L_08A06714;
    return;
L_08A06714:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06720:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06734u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 85u, 0x088883E0u>(ctx, &aot_mem) && ctx.pc == 0x08A06734u) goto L_08A06734;
    return;
L_08A06734:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06740:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06754u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0108_entry, 108u, 630u, 0x089B76C4u>(ctx, &aot_mem) && ctx.pc == 0x08A06754u) goto L_08A06754;
    return;
L_08A06754:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06760:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06778u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 894u, 0x08887E98u>(ctx, &aot_mem) && ctx.pc == 0x08A06778u) goto L_08A06778;
    return;
L_08A06778:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06784:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A0679Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 13u, 0x08888090u>(ctx, &aot_mem) && ctx.pc == 0x08A0679Cu) goto L_08A0679C;
    return;
L_08A0679C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A067A8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A067BCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 35u, 0x08888198u>(ctx, &aot_mem) && ctx.pc == 0x08A067BCu) goto L_08A067BC;
    return;
L_08A067BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A067C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A067DCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 42u, 0x08888208u>(ctx, &aot_mem) && ctx.pc == 0x08A067DCu) goto L_08A067DC;
    return;
L_08A067DC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A067E8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A067FCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 90u, 0x08888418u>(ctx, &aot_mem) && ctx.pc == 0x08A067FCu) goto L_08A067FC;
    return;
L_08A067FC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06808:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A0681Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 92u, 0x08888438u>(ctx, &aot_mem) && ctx.pc == 0x08A0681Cu) goto L_08A0681C;
    return;
L_08A0681C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06828:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06840u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 189u, 0x088888D8u>(ctx, &aot_mem) && ctx.pc == 0x08A06840u) goto L_08A06840;
    return;
L_08A06840:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0684C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A06874;
      }
      goto L_08A06864;
    }
L_08A06864:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06874u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 352u, 0x088C9CF8u>(ctx, &aot_mem) && ctx.pc == 0x08A06874u) goto L_08A06874;
    return;
L_08A06874:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06880:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[5] & 255u);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08A068BC;
      }
      goto L_08A068A0;
    }
L_08A068A0:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[7] = (ctx.gpr[8] | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A068BCu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 368u, 0x088C9E80u>(ctx, &aot_mem) && ctx.pc == 0x08A068BCu) goto L_08A068BC;
    return;
L_08A068BC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A068C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A068F0;
      }
      goto L_08A068DC;
    }
L_08A068DC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A068E8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 453u, 0x088CA4A4u>(ctx, &aot_mem) && ctx.pc == 0x08A068E8u) goto L_08A068E8;
    return;
L_08A068E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A068F4;
      }
      goto L_08A068F0;
    }
L_08A068F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A068F4;
L_08A068F4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06900:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06928;
      }
      goto L_08A06914;
    }
L_08A06914:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06920u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 462u, 0x088CA540u>(ctx, &aot_mem) && ctx.pc == 0x08A06920u) goto L_08A06920;
    return;
L_08A06920:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0692C;
      }
      goto L_08A06928;
    }
L_08A06928:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A0692C;
L_08A0692C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06938:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06960;
      }
      goto L_08A06950;
    }
L_08A06950:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06960u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 467u, 0x088CA578u>(ctx, &aot_mem) && ctx.pc == 0x08A06960u) goto L_08A06960;
    return;
L_08A06960:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0696C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A0699C;
      }
      goto L_08A06984;
    }
L_08A06984:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06994u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 362u, 0x088C9E24u>(ctx, &aot_mem) && ctx.pc == 0x08A06994u) goto L_08A06994;
    return;
L_08A06994:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A069A0;
      }
      goto L_08A0699C;
    }
L_08A0699C:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A069A0;
L_08A069A0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A069AC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08A069E8;
      }
      goto L_08A069CC;
    }
L_08A069CC:
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    ctx.gpr[31] = (0x08A069E8u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 370u, 0x088C9ED4u>(ctx, &aot_mem) && ctx.pc == 0x08A069E8u) goto L_08A069E8;
    return;
L_08A069E8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A069F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06A24;
      }
      goto L_08A06A0C;
    }
L_08A06A0C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06A1Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 374u, 0x088C9F10u>(ctx, &aot_mem) && ctx.pc == 0x08A06A1Cu) goto L_08A06A1C;
    return;
L_08A06A1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06A28;
      }
      goto L_08A06A24;
    }
L_08A06A24:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A06A28;
L_08A06A28:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06A34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[6] & 255u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08A06A5C;
      }
      goto L_08A06A4C;
    }
L_08A06A4C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06A5Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 385u, 0x088C9FE0u>(ctx, &aot_mem) && ctx.pc == 0x08A06A5Cu) goto L_08A06A5C;
    return;
L_08A06A5C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06A68:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A06A8C;
      }
      goto L_08A06A7C;
    }
L_08A06A7C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06A8Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 403u, 0x088CA18Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06A8Cu) goto L_08A06A8C;
    return;
L_08A06A8C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06A98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06AC8;
      }
      goto L_08A06AB0;
    }
L_08A06AB0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06AC0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 415u, 0x088CA270u>(ctx, &aot_mem) && ctx.pc == 0x08A06AC0u) goto L_08A06AC0;
    return;
L_08A06AC0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06ACC;
      }
      goto L_08A06AC8;
    }
L_08A06AC8:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A06ACC;
L_08A06ACC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06AD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-32480)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06B00;
      }
      goto L_08A06AF0;
    }
L_08A06AF0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A06B00u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 435u, 0x088CA378u>(ctx, &aot_mem) && ctx.pc == 0x08A06B00u) goto L_08A06B00;
    return;
L_08A06B00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06B0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06B20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 119u, 0x088885B4u>(ctx, &aot_mem) && ctx.pc == 0x08A06B20u) goto L_08A06B20;
    return;
L_08A06B20:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06B2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06B40u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 145u, 0x088886CCu>(ctx, &aot_mem) && ctx.pc == 0x08A06B40u) goto L_08A06B40;
    return;
L_08A06B40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06B4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06B64u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 112u, 0x0888853Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06B64u) goto L_08A06B64;
    return;
L_08A06B64:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06B70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06B88u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 187u, 0x088C9170u>(ctx, &aot_mem) && ctx.pc == 0x08A06B88u) goto L_08A06B88;
    return;
L_08A06B88:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06B94:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06BACu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 183u, 0x088C9140u>(ctx, &aot_mem) && ctx.pc == 0x08A06BACu) goto L_08A06BAC;
    return;
L_08A06BAC:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06BB8:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (2237u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-27360));
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(21528), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06BCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06BE0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 190u, 0x088C9184u>(ctx, &aot_mem) && ctx.pc == 0x08A06BE0u) goto L_08A06BE0;
    return;
L_08A06BE0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06BEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06C00u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 191u, 0x088C918Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06C00u) goto L_08A06C00;
    return;
L_08A06C00:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06C0C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06C20u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 192u, 0x088C919Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06C20u) goto L_08A06C20;
    return;
L_08A06C20:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06C2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06C40u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 199u, 0x088C9200u>(ctx, &aot_mem) && ctx.pc == 0x08A06C40u) goto L_08A06C40;
    return;
L_08A06C40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06C4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06C60u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 201u, 0x088C922Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06C60u) goto L_08A06C60;
    return;
L_08A06C60:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06C6C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06C80u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27360));
    if (rt.invoke_chained_direct<&recomp_unit_0049_entry, 49u, 203u, 0x088C924Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06C80u) goto L_08A06C80;
    return;
L_08A06C80:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06C8C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A06CA0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    if (rt.invoke_chained_direct<&recomp_unit_0033_entry, 33u, 118u, 0x0888859Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06CA0u) goto L_08A06CA0;
    return;
L_08A06CA0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06CAC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    if (ctx.gpr[6] == 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
        goto L_08A06CBC;
    }
    goto L_08A06CBC;
L_08A06CBC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06CC4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8888)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06D04;
      }
      goto L_08A06CDC;
    }
L_08A06CDC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A06CE8u);
    ctx.gpr[4] = (0u | 8u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A06CE8u) goto L_08A06CE8;
    return;
L_08A06CE8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06D00;
      }
      goto L_08A06CF4;
    }
L_08A06CF4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A06D00;
L_08A06D00:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8888), ctx.gpr[16]);
    goto L_08A06D04;
L_08A06D04:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8888)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06D18:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[16] = (32768u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06D44;
      }
      goto L_08A06D38;
    }
L_08A06D38:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8872), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A06D44u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.pc = 0x08B737F4u;
    return;
L_08A06D44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06D5C;
      }
      goto L_08A06D54;
    }
L_08A06D54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A06D60;
      }
      goto L_08A06D5C;
    }
L_08A06D5C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A06D60;
L_08A06D60:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A06D70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(30192));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[30]);
    ctx.gpr[9] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(300)));
    ctx.gpr[21] = (2236u << 16u);
    ctx.gpr[23] = (9u << 16u);
    ctx.gpr[30] = (9u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    ctx.gpr[22] = (0u | 3u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[7] | 0u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(30536));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-32768));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(-32768));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    ctx.gpr[20] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08A06DF0;
      }
      goto L_08A06DDC;
    }
L_08A06DDC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(301)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A06DF0;
      }
      goto L_08A06DE8;
    }
L_08A06DE8:
    ctx.gpr[31] = (0x08A06DF0u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08A06DF0u) goto L_08A06DF0;
    return;
L_08A06DF0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8716), 0u);
    ctx.gpr[4] = (0u | 0u);
    goto L_08A06DF8;
L_08A06DF8:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_08A06DF8;
      }
      goto L_08A06E10;
    }
L_08A06E10:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8748), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] ^ 480u);
    ctx.gpr[5] = (ctx.gpr[19] ^ 272u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740), ctx.gpr[19]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[31] = (0x08A06E3Cu);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8720), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.pc = 0x08B7364Cu;
    return;
L_08A06E3C:
    ctx.gpr[31] = (0x08A06E44u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8760), ctx.gpr[2]);
    ctx.pc = 0x08B7362Cu;
    return;
L_08A06E44:
    ctx.gpr[4] = (2208u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8756), ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32504));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (2208u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(32580));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    ctx.gpr[31] = (0x08A06E70u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73634u;
    return;
L_08A06E70:
    ctx.gpr[31] = (0x08A06E78u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768), ctx.gpr[2]);
    goto L_08A07034;
L_08A06E78:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8780), 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8720)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8748)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
      if (branch_taken) {
          goto L_08A06F10;
      }
      goto L_08A06E8C;
    }
L_08A06E8C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736)));
    { const std::int64_t product = static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[4])) * static_cast<std::int64_t>(static_cast<std::int32_t>(ctx.gpr[5])); ctx.lo = static_cast<std::uint32_t>(product); ctx.hi = static_cast<std::uint32_t>(static_cast<std::uint64_t>(product) >> 32u); }
    ctx.gpr[5] = (ctx.lo);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[22];
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A06EA8;
      }
      goto L_08A06EA0;
    }
L_08A06EA0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08A06EAC;
      }
      goto L_08A06EA8;
    }
L_08A06EA8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_08A06EAC;
L_08A06EAC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8788), ctx.gpr[23]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8772), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8776), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x08A06ED0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    goto L_08A07FA0;
L_08A06ED0:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 480u);
    ctx.gpr[31] = (0x08A06EE8u);
    ctx.gpr[6] = (0u | 272u);
    ctx.pc = 0x08B735DCu;
    return;
L_08A06EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8760)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[22]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8776)));
    ctx.gpr[5] = (0u | 512u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08A06F08u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = 0x08B735E4u;
    return;
L_08A06F08:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A06F74;
      }
      goto L_08A06F10;
    }
L_08A06F10:
    ctx.gpr[5] = (0u | 512u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[22];
    ctx.gpr[5] = (ctx.gpr[4] << 9u);
      if (branch_taken) {
          goto L_08A06F28;
      }
      goto L_08A06F20;
    }
L_08A06F20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
      if (branch_taken) {
          goto L_08A06F2C;
      }
      goto L_08A06F28;
    }
L_08A06F28:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    goto L_08A06F2C;
L_08A06F2C:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8784), ctx.gpr[23]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[30]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8788), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8772), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8776), ctx.gpr[30]);
    ctx.gpr[31] = (0x08A06F58u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B735DCu;
    return;
L_08A06F58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8760)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8776)));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736)));
    ctx.gpr[31] = (0x08A06F74u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8748)));
    ctx.pc = 0x08B735E4u;
    return;
L_08A06F74:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8812), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8724), 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8855), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8854), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A06FA4u);
    // nop
    goto L_08A07594;
L_08A06FA4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8808), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8804), 0u);
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[5] = (2208u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32092));
    ctx.gpr[4] = (0u | 15u);
    ctx.gpr[31] = (0x08A06FC8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 308u, 0x08B65630u>(ctx, &aot_mem) && ctx.pc == 0x08A06FC8u) goto L_08A06FC8;
    return;
L_08A06FC8:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8800), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17392u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[4] = (17288u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    ctx.gpr[31] = (0x08A07004u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 84u, 0x08AF4780u>(ctx, &aot_mem) && ctx.pc == 0x08A07004u) goto L_08A07004;
    return;
L_08A07004:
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
L_08A07034:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8760)));
    ctx.gpr[5] = (4u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8796), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16384));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8792), ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07050:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8724)));
    goto L_08A0705C;
L_08A0705C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07074;
      }
      goto L_08A07064;
    }
L_08A07064:
    ctx.gpr[31] = (0x08A0706Cu);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B73644u;
    return;
L_08A0706C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0709C;
      }
      goto L_08A07074;
    }
L_08A07074:
    ctx.gpr[31] = (0x08A0707Cu);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08A0707C:
    ctx.gpr[31] = (0x08A07084u);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B73644u;
    return;
L_08A07084:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07094;
      }
      goto L_08A0708C;
    }
L_08A0708C:
    ctx.gpr[31] = (0x08A07094u);
    ctx.gpr[4] = (0u | 500u);
    ctx.pc = 0x08B737ECu;
    return;
L_08A07094:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8724)));
      if (branch_taken) {
          goto L_08A0705C;
      }
      goto L_08A0709C;
    }
L_08A0709C:
    ctx.gpr[31] = (0x08A070A4u);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08A070A4:
    ctx.gpr[4] = (0u | 15u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A070B4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 308u, 0x08B65630u>(ctx, &aot_mem) && ctx.pc == 0x08A070B4u) goto L_08A070B4;
    return;
L_08A070B4:
    ctx.gpr[31] = (0x08A070BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768)));
    ctx.pc = 0x08B73624u;
    return;
L_08A070BC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768), ctx.gpr[4]);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A070D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8800)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8800), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30512));
      if (branch_taken) {
          goto L_08A07260;
      }
      goto L_08A07114;
    }
L_08A07114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8800)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8720)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A07130;
      }
      goto L_08A07128;
    }
L_08A07128:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8780), ctx.gpr[4]);
    goto L_08A07130;
L_08A07130:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-8855)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (13702u << 16u);
      if (branch_taken) {
          goto L_08A0721C;
      }
      goto L_08A07144;
    }
L_08A07144:
    ctx.gpr[4] = (ctx.gpr[4] | 14269u);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    goto L_08A07158;
L_08A07158:
    ctx.gpr[31] = (0x08A07160u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08A07160:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A07174u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08A07174:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (0u | 1u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[31] = (0x08A0719Cu);
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[20];
    ctx.pc = 0x08B73644u;
    return;
L_08A0719C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A071B4;
      }
      goto L_08A071A4;
    }
L_08A071A4:
    ctx.gpr[31] = (0x08A071ACu);
    ctx.gpr[4] = (0u | 500u);
    ctx.pc = 0x08B737ECu;
    return;
L_08A071AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A071BC;
      }
      goto L_08A071B4;
    }
L_08A071B4:
    ctx.gpr[31] = (0x08A071BCu);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08A071BC:
    ctx.gpr[31] = (0x08A071C4u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08A071C4:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A071D8u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08A071D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-8855)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07158;
      }
      goto L_08A0721C;
    }
L_08A0721C:
    ctx.gpr[31] = (0x08A07224u);
    // nop
    goto L_08A07A58;
L_08A07224:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[6] = (ctx.gpr[28] + ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[6] + static_cast<std::uint32_t>(-8855), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[5] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8796)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[5] = (4u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16384));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A07270;
      }
      goto L_08A07260;
    }
L_08A07260:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    goto L_08A07270;
L_08A07270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8772)));
    ctx.gpr[5] = (256u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736)));
    ctx.gpr[7] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[8] = (40448u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[9] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[8] = (40704u << 16u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (ctx.gpr[6] | ctx.gpr[8]);
    ctx.gpr[4] = (ctx.gpr[4] >> 8u);
    ctx.gpr[8] = (255u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] | ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8780)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8748)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[28] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-8788)));
    ctx.gpr[10] = (53760u << 16u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736)));
    ctx.gpr[7] = (ctx.gpr[7] | ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[6] & ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[7] = (39936u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (40192u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] >> 8u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (ctx.gpr[9] | ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] | ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (52224u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07374:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[17]);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A07430;
      }
      goto L_08A073A0;
    }
L_08A073A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[5] = (3840u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    ctx.gpr[16] = (2236u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[5] = (3072u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(30512)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A073DCu);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(30512), ctx.gpr[4]);
    ctx.pc = 0x08B737CCu;
    return;
L_08A073DC:
    rt.memory().memory_barrier();
    ctx.gpr[31] = (0x08A073E8u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08A073E8:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A073FCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08A073FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (13702u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[4] | 14269u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[13];
      if (branch_taken) {
          goto L_08A07438;
      }
      goto L_08A07430;
    }
L_08A07430:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07564;
      }
      goto L_08A07438;
    }
L_08A07438:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852)));
    goto L_08A0743C;
L_08A0743C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A07454;
      }
      goto L_08A07444;
    }
L_08A07444:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8804)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(2) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07464;
      }
      goto L_08A07454;
    }
L_08A07454:
    ctx.gpr[31] = (0x08A0745Cu);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08A0745C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852)));
      if (branch_taken) {
          goto L_08A0743C;
      }
      goto L_08A07464;
    }
L_08A07464:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8804), 0u);
    ctx.gpr[31] = (0x08A07470u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08A07470:
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A07484u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08A07484:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[24];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732)));
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A074CC;
      }
      goto L_08A074C0;
    }
L_08A074C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A074F4;
      }
      goto L_08A074CC;
    }
L_08A074CC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 6u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768)));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-8840));
    ctx.gpr[31] = (0x08A074F4u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7363Cu;
    return;
L_08A074F4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8728)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
        goto L_08A07510;
    }
    goto L_08A07510;
L_08A07510:
    ctx.gpr[4] = (18804u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 9216u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08A07530u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B737ECu;
    return;
L_08A07530:
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8868)));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8732), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[14] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[14] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[14];
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[31] = (0x08A0755Cu);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8868), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A07A58;
L_08A0755C:
    ctx.gpr[31] = (0x08A07564u);
    // nop
    goto L_08A075F4;
L_08A07564:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07584:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u < ctx.gpr[2] ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07594:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A075A4u);
    // nop
    ctx.pc = 0x08B735ECu;
    return;
L_08A075A4:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A075B0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A075C0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73994u;
    return;
L_08A075C0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8708), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A075D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A075E4u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B7397Cu;
    return;
L_08A075E4:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8708), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A075F4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A0760Cu);
    ctx.gpr[17] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 787u, 0x08B3AEC8u>(ctx, &aot_mem) && ctx.pc == 0x08A0760Cu) goto L_08A0760C;
    return;
L_08A0760C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (2236u << 16u);
      if (branch_taken) {
          goto L_08A076D8;
      }
      goto L_08A07614;
    }
L_08A07614:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(30192));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(301)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A076D8;
      }
      goto L_08A07624;
    }
L_08A07624:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[17] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8707), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    goto L_08A07634;
L_08A07634:
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08A07644u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = 0x08B735E4u;
    return;
L_08A07644:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0765C;
      }
      goto L_08A0764C;
    }
L_08A0764C:
    ctx.gpr[31] = (0x08A07654u);
    ctx.gpr[4] = (0u | 50u);
    ctx.pc = 0x08B737ECu;
    return;
L_08A07654:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08A07634;
      }
      goto L_08A0765C;
    }
L_08A0765C:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08A07668u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 941u, 0x08ADBD14u>(ctx, &aot_mem) && ctx.pc == 0x08A07668u) goto L_08A07668;
    return;
L_08A07668:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A07674u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 356u, 0x089B9ED8u>(ctx, &aot_mem) && ctx.pc == 0x08A07674u) goto L_08A07674;
    return;
L_08A07674:
    ctx.gpr[31] = (0x08A0767Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 787u, 0x08B3AEC8u>(ctx, &aot_mem) && ctx.pc == 0x08A0767Cu) goto L_08A0767C;
    return;
L_08A0767C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0769C;
      }
      goto L_08A07684;
    }
L_08A07684:
    ctx.gpr[31] = (0x08A0768Cu);
    ctx.gpr[4] = (0u | 1000u);
    ctx.pc = 0x08B737ECu;
    return;
L_08A0768C:
    ctx.gpr[31] = (0x08A07694u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8872)));
    goto L_08A06D18;
L_08A07694:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07674;
      }
      goto L_08A0769C;
    }
L_08A0769C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A076A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0109_entry, 109u, 343u, 0x089B9DF4u>(ctx, &aot_mem) && ctx.pc == 0x08A076A8u) goto L_08A076A8;
    return;
L_08A076A8:
    ctx.gpr[31] = (0x08A076B0u);
    // nop
    goto L_08A07034;
L_08A076B0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8720)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A076D8;
      }
      goto L_08A076BC;
    }
L_08A076BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8760)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8776)));
    ctx.gpr[5] = (0u | 512u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (0u | 3u);
    ctx.gpr[31] = (0x08A076D8u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = 0x08B735E4u;
    return;
L_08A076D8:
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
L_08A076F0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A07708u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 547u, 0x08ABE910u>(ctx, &aot_mem) && ctx.pc == 0x08A07708u) goto L_08A07708;
    return;
L_08A07708:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (61453u << 16u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20958));
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07734:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A07760;
      }
      goto L_08A07750;
    }
L_08A07750:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[31] = (0x08A07760u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26816));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A07760u) goto L_08A07760;
    return;
L_08A07760:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0776C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A077BC;
      }
      goto L_08A07788;
    }
L_08A07788:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[28] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-8864)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[28] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-8864), ctx.gpr[4]);
    goto L_08A077BC;
L_08A077BC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A077C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A07840;
      }
      goto L_08A077DC;
    }
L_08A077DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07840;
      }
      goto L_08A077F4;
    }
L_08A077F4:
    ctx.gpr[31] = (0x08A077FCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 458u, 0x088DF74Cu>(ctx, &aot_mem) && ctx.pc == 0x08A077FCu) goto L_08A077FC;
    return;
L_08A077FC:
    ctx.gpr[31] = (0x08A07804u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 474u, 0x088DF844u>(ctx, &aot_mem) && ctx.pc == 0x08A07804u) goto L_08A07804;
    return;
L_08A07804:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-8704)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-8704), ctx.gpr[16]);
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x08A07840u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08A07840u) goto L_08A07840;
    return;
L_08A07840:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07850:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8848)));
    ctx.gpr[6] = (ctx.gpr[5] << 2u);
    ctx.gpr[6] = (ctx.gpr[28] + ctx.gpr[6]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(-8880)));
    ctx.gpr[8] = (2279u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[9] = (ctx.gpr[7] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(21744));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(-8880), ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A07890u);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 717u, 0x08AAF3FCu>(ctx, &aot_mem) && ctx.pc == 0x08A07890u) goto L_08A07890;
    return;
L_08A07890:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0789C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A078BCu);
    // nop
    goto L_08A07584;
L_08A078BC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A078D0;
      }
      goto L_08A078C8;
    }
L_08A078C8:
    ctx.gpr[31] = (0x08A078D0u);
    // nop
    goto L_08A07374;
L_08A078D0:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856)));
    goto L_08A078E0;
L_08A078E0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07900;
      }
      goto L_08A078E8;
    }
L_08A078E8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8855)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07900;
      }
      goto L_08A078F4;
    }
L_08A078F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8854)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07968;
      }
      goto L_08A07900;
    }
L_08A07900:
    ctx.gpr[31] = (0x08A07908u);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08A07908:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A0791Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08A0791C:
    ctx.gpr[31] = (0x08A07924u);
    ctx.gpr[4] = (0u | 1u);
    ctx.pc = 0x08B73644u;
    return;
L_08A07924:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0793C;
      }
      goto L_08A0792C;
    }
L_08A0792C:
    ctx.gpr[31] = (0x08A07934u);
    ctx.gpr[4] = (0u | 500u);
    ctx.pc = 0x08B737ECu;
    return;
L_08A07934:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07944;
      }
      goto L_08A0793C;
    }
L_08A0793C:
    ctx.gpr[31] = (0x08A07944u);
    // nop
    ctx.pc = 0x08B73604u;
    return;
L_08A07944:
    ctx.gpr[31] = (0x08A0794Cu);
    // nop
    ctx.pc = 0x08B738F4u;
    return;
L_08A0794C:
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A07960u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.pc = 0x08B7381Cu;
    return;
L_08A07960:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856)));
      if (branch_taken) {
          goto L_08A078E0;
      }
      goto L_08A07968;
    }
L_08A07968:
    ctx.gpr[31] = (0x08A07970u);
    // nop
    goto L_08A07A58;
L_08A07970:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07980;
      }
      goto L_08A07978;
    }
L_08A07978:
    ctx.gpr[31] = (0x08A07980u);
    // nop
    goto L_08A070D0;
L_08A07980:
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
L_08A0799C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[16];
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8764), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A07A48;
      }
      goto L_08A079B4;
    }
L_08A079B4:
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8812), ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(-8855), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A079D8;
      }
      goto L_08A079D0;
    }
L_08A079D0:
    ctx.gpr[31] = (0x08A079D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 457u, 0x08B65EECu>(ctx, &aot_mem) && ctx.pc == 0x08A079D8u) goto L_08A079D8;
    return;
L_08A079D8:
    ctx.gpr[31] = (0x08A079E0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5896)));
    if (rt.invoke_chained_direct<&recomp_unit_0084_entry, 84u, 182u, 0x08954CC0u>(ctx, &aot_mem) && ctx.pc == 0x08A079E0u) goto L_08A079E0;
    return;
L_08A079E0:
    ctx.gpr[31] = (0x08A079E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 787u, 0x08B3AEC8u>(ctx, &aot_mem) && ctx.pc == 0x08A079E8u) goto L_08A079E8;
    return;
L_08A079E8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07A0C;
      }
      goto L_08A079F0;
    }
L_08A079F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8748)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08A07A04u);
    ctx.gpr[7] = (0u | 1u);
    ctx.pc = 0x08B735E4u;
    return;
L_08A07A04:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07A40;
      }
      goto L_08A07A0C;
    }
L_08A07A0C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07A40;
      }
      goto L_08A07A18;
    }
L_08A07A18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8764)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8760)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8788)));
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8736)));
    ctx.gpr[31] = (0x08A07A40u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8748)));
    ctx.pc = 0x08B735E4u;
    return;
L_08A07A40:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8764), ctx.gpr[16]);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8816), static_cast<std::uint8_t>(0u));
    goto L_08A07A48;
L_08A07A48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07A58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(21744));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[22] = (2236u << 16u);
    ctx.gpr[23] = (2237u << 16u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[21] = (ctx.gpr[28] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(26816));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-32592));
    goto L_08A07AB8;
L_08A07AB8:
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[30]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-8855)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07BC0;
      }
      goto L_08A07AC8;
    }
L_08A07AC8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-8704)));
    { const bool branch_taken = ctx.gpr[16] == ctx.gpr[19];
    ctx.gpr[18] = (ctx.gpr[30] ^ 1u);
      if (branch_taken) {
          goto L_08A07B2C;
      }
      goto L_08A07AD4;
    }
L_08A07AD4:
    ctx.gpr[18] = (ctx.gpr[18] << 2u);
    goto L_08A07AD8;
L_08A07AD8:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07B10;
      }
      goto L_08A07AF4;
    }
L_08A07AF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07B10;
      }
      goto L_08A07B00;
    }
L_08A07B00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08A07B10u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08A07B10u) goto L_08A07B10;
    return;
L_08A07B10:
    ctx.gpr[31] = (0x08A07B18u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 460u, 0x088DF770u>(ctx, &aot_mem) && ctx.pc == 0x08A07B18u) goto L_08A07B18;
    return;
L_08A07B18:
    ctx.gpr[31] = (0x08A07B20u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 479u, 0x088DF88Cu>(ctx, &aot_mem) && ctx.pc == 0x08A07B20u) goto L_08A07B20;
    return;
L_08A07B20:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A07AD8;
      }
      goto L_08A07B2C;
    }
L_08A07B2C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-8864)));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-8704), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A07B78;
      }
      goto L_08A07B44;
    }
L_08A07B44:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A07B6C;
      }
      goto L_08A07B60;
    }
L_08A07B60:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A07B6Cu);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 602u, 0x08ABEC88u>(ctx, &aot_mem) && ctx.pc == 0x08A07B6Cu) goto L_08A07B6C;
    return;
L_08A07B6C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08A07B44;
      }
      goto L_08A07B78;
    }
L_08A07B78:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-8864), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-8880)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07BBC;
      }
      goto L_08A07B94;
    }
L_08A07B94:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[4] + ctx.gpr[16]);
    goto L_08A07BA0;
L_08A07BA0:
    ctx.gpr[31] = (0x08A07BA8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0170_entry, 170u, 736u, 0x08AAF530u>(ctx, &aot_mem) && ctx.pc == 0x08A07BA8u) goto L_08A07BA8;
    return;
L_08A07BA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(-8880)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A07BA0;
      }
      goto L_08A07BBC;
    }
L_08A07BBC:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(-8880), 0u);
    goto L_08A07BC0;
L_08A07BC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[30] = (ctx.gpr[30] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[30]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A07AB8;
      }
      goto L_08A07BE0;
    }
L_08A07BE0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07C10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8706)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07D4C;
      }
      goto L_08A07C28;
    }
L_08A07C28:
    ctx.gpr[31] = (0x08A07C30u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0076_entry, 76u, 249u, 0x08934FC0u>(ctx, &aot_mem) && ctx.pc == 0x08A07C30u) goto L_08A07C30;
    return;
L_08A07C30:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07D4C;
      }
      goto L_08A07C38;
    }
L_08A07C38:
    ctx.gpr[31] = (0x08A07C40u);
    // nop
    goto L_08A070D0;
L_08A07C40:
    ctx.gpr[4] = (2236u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(30512));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A07C64u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 525u, 0x088DFE80u>(ctx, &aot_mem) && ctx.pc == 0x08A07C64u) goto L_08A07C64;
    return;
L_08A07C64:
    ctx.gpr[31] = (0x08A07C6Cu);
    // nop
    goto L_08A07374;
L_08A07C6C:
    ctx.gpr[31] = (0x08A07C74u);
    // nop
    goto L_08A070D0;
L_08A07C74:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A07C90u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 525u, 0x088DFE80u>(ctx, &aot_mem) && ctx.pc == 0x08A07C90u) goto L_08A07C90;
    return;
L_08A07C90:
    ctx.gpr[31] = (0x08A07C98u);
    // nop
    goto L_08A07374;
L_08A07C98:
    ctx.gpr[31] = (0x08A07CA0u);
    // nop
    goto L_08A07050;
L_08A07CA0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[6] = (0u | 512u);
    ctx.gpr[7] = (0u | 320u);
    ctx.gpr[31] = (0x08A07CB8u);
    ctx.gpr[8] = (0u | 512u);
    goto L_08A06D70;
L_08A07CB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17392u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[4] = (17288u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[15];
    ctx.gpr[31] = (0x08A07CF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 84u, 0x08AF4780u>(ctx, &aot_mem) && ctx.pc == 0x08A07CF0u) goto L_08A07CF0;
    return;
L_08A07CF0:
    ctx.gpr[31] = (0x08A07CF8u);
    // nop
    goto L_08A070D0;
L_08A07CF8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A07D14u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 525u, 0x088DFE80u>(ctx, &aot_mem) && ctx.pc == 0x08A07D14u) goto L_08A07D14;
    return;
L_08A07D14:
    ctx.gpr[31] = (0x08A07D1Cu);
    // nop
    goto L_08A07374;
L_08A07D1C:
    ctx.gpr[31] = (0x08A07D24u);
    // nop
    goto L_08A070D0;
L_08A07D24:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08A07D40u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 525u, 0x088DFE80u>(ctx, &aot_mem) && ctx.pc == 0x08A07D40u) goto L_08A07D40;
    return;
L_08A07D40:
    ctx.gpr[31] = (0x08A07D48u);
    // nop
    goto L_08A07374;
L_08A07D48:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8706), static_cast<std::uint8_t>(0u));
    goto L_08A07D4C;
L_08A07D4C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07D5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8808)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8808), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8804)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8804), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8812)));
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32272));
      if (branch_taken) {
          goto L_08A07E08;
      }
      goto L_08A07D98;
    }
L_08A07D98:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8812), 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8720)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07E04;
      }
      goto L_08A07DA8;
    }
L_08A07DA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8716)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-8840));
      if (branch_taken) {
          goto L_08A07DE0;
      }
      goto L_08A07DB4;
    }
L_08A07DB4:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 7u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(23936));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768)));
    ctx.gpr[31] = (0x08A07DD8u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7363Cu;
    return;
L_08A07DD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07E04;
      }
      goto L_08A07DE0;
    }
L_08A07DE0:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (0u | 8u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[4] = (2279u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(26048));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768)));
    ctx.gpr[31] = (0x08A07E04u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7363Cu;
    return;
L_08A07E04:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856), static_cast<std::uint8_t>(0u));
    goto L_08A07E08;
L_08A07E08:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A07E54;
      }
      goto L_08A07E14;
    }
L_08A07E14:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07E54;
      }
      goto L_08A07E20;
    }
L_08A07E20:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8856), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8844), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[28] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-8796)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8768)));
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-8840));
    ctx.gpr[31] = (0x08A07E50u);
    ctx.gpr[5] = (0u | 0u);
    ctx.pc = 0x08B7363Cu;
    return;
L_08A07E50:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8852), ctx.gpr[17]);
    goto L_08A07E54;
L_08A07E54:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8752)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07E68;
      }
      goto L_08A07E60;
    }
L_08A07E60:
    ctx.gpr[31] = (0x08A07E68u);
    ctx.gpr[4] = (0u | 0u);
    ctx.pc = 0x08B73974u;
    return;
L_08A07E68:
    ctx.gpr[31] = (0x08A07E70u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(2856));
    if (rt.invoke_chained_direct<&recomp_unit_0045_entry, 45u, 519u, 0x088BA768u>(ctx, &aot_mem) && ctx.pc == 0x08A07E70u) goto L_08A07E70;
    return;
L_08A07E70:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8709)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(7)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A07ED8;
      }
      goto L_08A07E94;
    }
L_08A07E94:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8712)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A07ED8;
      }
      goto L_08A07EA4;
    }
L_08A07EA4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8711)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(5)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A07ED8;
      }
      goto L_08A07EB4;
    }
L_08A07EB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-8710)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(6)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A07ED8;
      }
      goto L_08A07EC4;
    }
L_08A07EC4:
    ctx.gpr[31] = (0x08A07ECCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 122u, 0x08A1CB04u>(ctx, &aot_mem) && ctx.pc == 0x08A07ECCu) goto L_08A07ECC;
    return;
L_08A07ECC:
    ctx.gpr[4] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A07EE4;
      }
      goto L_08A07ED8;
    }
L_08A07ED8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A07EE4u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8712), ctx.gpr[4]);
    goto L_08A07FA0;
L_08A07EE4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07EF8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8820), ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07F38;
      }
      goto L_08A07F10;
    }
L_08A07F10:
    ctx.gpr[6] = (2236u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] << 3u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(30536));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A07F38;
      }
      goto L_08A07F2C;
    }
L_08A07F2C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A07F38u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A07F38u) goto L_08A07F38;
    return;
L_08A07F38:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07F44:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8820), ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A07F90;
      }
      goto L_08A07F64;
    }
L_08A07F64:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8816), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x08A07F74u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A06D18;
L_08A07F74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-2236)));
    ctx.gpr[5] = (32768u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A07F90;
      }
      goto L_08A07F88;
    }
L_08A07F88:
    ctx.gpr[31] = (0x08A07F90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A0799C;
L_08A07F90:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A07FA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8716)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0129_entry, 129u, 47u, 0x08A08A40u>(ctx, &aot_mem); return;
      }
      goto L_08A07FDC;
    }
L_08A07FDC:
    ctx.gpr[5] = (17664u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[19] = (256u << 16u);
    ctx.gpr[18] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8716), ctx.gpr[4]);
    ctx.gpr[20] = (0u | 3u);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(-32272));
    ctx.pc = 0x08A08000u; return;
}

void recomp_unit_0128(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0128_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_128(Runtime &runtime) {
    runtime.register_generated_unit(128u, 0x08A04000u, 16384u, &recomp_unit_0128, &recomp_unit_0128_entry);
    runtime.register_function(0x08A04000u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0400Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04018u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0401Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04030u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04058u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0405Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0406Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04074u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0407Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04084u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0408Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0409Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A040A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A040A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A040D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A040E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A040F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A040FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04104u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04108u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04118u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04134u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04144u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04148u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04160u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04170u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04174u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0418Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0419Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A041F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04200u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04210u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04214u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04224u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0422Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04230u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04238u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0423Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04244u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04270u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04290u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0429Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A042ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A042B8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A042C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A042D4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A042E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A042F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04300u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0430Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04314u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0431Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04324u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0432Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04334u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0433Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04344u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0434Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04350u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0435Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04388u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04398u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A043A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A043B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A043B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A043BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04408u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0440Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04420u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04428u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04438u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04440u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04444u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04464u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04480u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044D4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044ECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A044F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04500u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04508u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04510u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04518u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04528u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04534u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04540u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0454Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04554u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04564u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04568u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04574u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04580u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04588u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A045A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A045A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A045BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A045CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A045F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04600u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04608u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0460Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04618u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04620u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04630u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04638u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04640u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0464Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04650u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0465Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04674u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A046FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04704u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0470Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04714u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0471Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0472Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04738u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04744u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04750u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04758u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04768u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0476Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04778u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04784u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0478Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A047A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A047ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A047C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A047D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A047FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04804u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0480Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04818u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04820u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04830u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04838u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04840u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0485Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04868u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04878u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A048F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04900u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0491Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04930u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04934u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0493Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04944u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0494Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04954u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0495Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04960u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04968u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04970u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04984u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04C2Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04C58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04C64u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04C94u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04C9Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CA4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CB4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CBCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CCCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CD0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CD8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04CF4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D04u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D14u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D24u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D30u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D50u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D54u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D5Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D6Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D7Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D80u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D88u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04D98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DA8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DB4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DBCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DC8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DDCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04DF4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E04u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E24u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E34u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E44u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E54u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E64u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E78u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04E88u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04EA4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04EBCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F1Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F30u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F48u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F60u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F68u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04F74u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04FACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04FCCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04FE0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A04FFCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05014u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05018u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05044u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05054u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0505Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05064u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0506Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05074u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05080u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05084u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0508Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05098u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0509Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050B8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050ECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A050F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05100u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05104u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0510Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05118u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05120u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05124u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0512Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05138u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05144u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0514Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0515Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05168u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05178u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05180u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05190u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0519Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A051F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0520Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0521Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05238u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05240u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05248u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0524Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05250u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0527Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0528Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A052A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A052C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A052E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A052FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05318u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0532Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05330u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05360u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A053BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A053C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A053D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A053E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A053E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05418u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05428u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05430u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05438u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05440u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05448u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05450u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05458u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05464u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05468u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05470u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0547Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05480u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05488u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05494u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0549Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A054FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05504u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05508u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05510u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0551Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05528u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05530u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05540u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0554Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0555Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05564u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05574u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05580u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05590u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055D4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A055F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05600u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0561Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05624u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0562Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05630u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05634u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05660u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0566Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05680u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A056A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A056C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A056D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A056F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05704u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05708u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05734u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0579Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057D4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A057F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05800u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05808u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05810u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05820u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05828u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0583Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05844u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05854u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05860u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05868u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05870u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05878u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05880u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0588Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05898u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A058C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A058D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A058E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A058F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05900u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05908u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05938u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05948u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05954u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0595Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05970u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05980u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0598Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05994u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059ECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A059F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A08u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A1Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A68u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A78u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A84u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A90u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05A98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05AC8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05AD8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05AE4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05AECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B00u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B1Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B24u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B30u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B38u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B4Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B54u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B5Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B6Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B7Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B84u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05B98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05BA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05BACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05BB8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05BE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05BF8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C08u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C14u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C68u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C74u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C7Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05C90u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CB4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CC0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CC8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CDCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CE4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05CFCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D0Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D14u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D30u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D3Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D48u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D78u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D88u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05D98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05DA4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05DB0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05DB8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05DE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05DF8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E04u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E0Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E30u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E3Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E44u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E50u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E6Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E74u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E7Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E8Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05E9Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05EA4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05EB8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05EC0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05ECCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05ED8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F08u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F18u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F34u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F48u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F78u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F88u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F94u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05F9Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FB0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FC0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FCCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FD4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FE0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A05FFCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06004u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0600Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0601Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0602Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06034u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06048u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06050u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0605Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06068u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06098u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A060A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A060B8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A060C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A060D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A060D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06108u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06118u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06124u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0612Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06140u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06150u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0615Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06164u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06170u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06178u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0618Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06194u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0619Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A061F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06228u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06244u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06250u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06264u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06270u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06284u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06290u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A062A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A062B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A062C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A062D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A062E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A062F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06308u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06314u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0632Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06338u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0637Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06384u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A063A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A063B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A063D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A063E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A063F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0640Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06410u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06420u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0642Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06434u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06438u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06440u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06450u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0646Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06470u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06480u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0648Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06494u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06498u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A064A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A064B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A064C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A064CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A064DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A064E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06500u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06504u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06514u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06520u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06534u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06540u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06568u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06574u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06584u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0659Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A065B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A065BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A065ECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A065F8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06608u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06624u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0663Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06650u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0665Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06678u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06684u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A066A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A066B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A066C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A066D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A066E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A066F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06714u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06720u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06734u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06740u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06754u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06760u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06778u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06784u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0679Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A067A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A067BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A067C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A067DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A067E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A067FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06808u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0681Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06828u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06840u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0684Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06864u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06874u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06880u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A068F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06900u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06914u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06920u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06928u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0692Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06938u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06950u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06960u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0696Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06984u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06994u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0699Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A069A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A069ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A069CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A069E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A069F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A0Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A1Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A24u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A34u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A4Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A5Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A68u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A7Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A8Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06A98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06AB0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06AC0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06AC8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06ACCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06AD8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06AF0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B00u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B0Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B2Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B4Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B64u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B70u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B88u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06B94u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06BACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06BB8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06BCCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06BE0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06BECu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C00u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C0Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C2Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C4Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C60u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C6Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C80u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06C8Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CBCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CC4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CDCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06CF4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D00u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D04u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D18u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D38u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D44u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D54u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D5Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D60u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06D70u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06DDCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06DE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06DF0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06DF8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06E10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06E3Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06E44u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06E70u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06E78u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06E8Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06EA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06EA8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06EACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06ED0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06EE8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F08u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F2Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06F74u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06FA4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A06FC8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07004u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07034u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07050u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0705Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07064u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0706Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07074u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0707Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07084u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0708Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07094u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0709Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A070A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A070B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A070BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A070D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07114u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07128u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07130u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07144u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07158u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07160u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07174u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0719Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A071A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A071ACu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A071B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A071BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A071C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A071D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0721Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07224u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07260u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07270u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07374u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A073A0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A073DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A073E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A073FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07430u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07438u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0743Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07444u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07454u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0745Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07464u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07470u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07484u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A074C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A074CCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A074F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07510u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07530u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0755Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07564u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07584u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07594u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A075A4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A075B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A075C0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A075D4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A075E4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A075F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0760Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07614u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07624u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07634u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07644u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0764Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07654u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0765Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07668u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07674u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0767Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07684u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0768Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07694u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0769Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A076A8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A076B0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A076BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A076D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A076F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07708u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07734u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07750u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07760u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0776Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07788u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A077BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A077C4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A077DCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A077F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A077FCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07804u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07840u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07850u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07890u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0789Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A078BCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A078C8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A078D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A078E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A078E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A078F4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07900u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07908u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0791Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07924u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0792Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07934u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0793Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07944u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0794Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07960u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07968u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07970u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07978u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07980u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A0799Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A079B4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A079D0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A079D8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A079E0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A079E8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A079F0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07A04u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07A0Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07A18u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07A40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07A48u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07A58u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07AB8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07AC8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07AD4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07AD8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07AF4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B00u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B18u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B2Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B44u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B60u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B6Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B78u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07B94u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07BA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07BA8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07BBCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07BC0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07BE0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C28u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C30u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C38u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C64u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C6Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C74u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C90u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07C98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07CA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07CB8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07CF0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07CF8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D14u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D1Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D24u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D40u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D48u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D4Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D5Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07D98u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07DA8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07DB4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07DD8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07DE0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E04u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E08u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E14u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E20u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E50u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E54u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E60u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E68u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E70u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07E94u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07EA4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07EB4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07EC4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07ECCu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07ED8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07EE4u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07EF8u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F10u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F2Cu, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F38u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F44u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F64u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F74u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F88u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07F90u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07FA0u, &recomp_unit_0128, "recomp_unit_0128");
    runtime.register_function(0x08A07FDCu, &recomp_unit_0128, "recomp_unit_0128");
}
} // namespace psprecomp
