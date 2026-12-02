#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0181[4087] = {
    1, 0, 2, 0, 0, 0, 0, 3, 0, 4, 0, 5, 0, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 7, 8, 0, 0, 9, 0, 0, 0,
    10, 0, 11, 0, 0, 0, 12, 0, 13, 14, 0, 0, 15, 0, 0, 0, 16, 0, 17, 0, 0, 0, 18, 0, 0, 19, 0, 0, 20, 0, 0, 0,
    0, 0, 21, 0, 0, 0, 0, 22, 0, 0, 0, 23, 0, 0, 0, 0, 24, 0, 0, 0, 0, 25, 0, 0, 0, 26, 0, 27, 0, 0, 0, 28,
    0, 0, 29, 0, 0, 30, 0, 0, 31, 0, 0, 32, 0, 0, 0, 33, 0, 0, 34, 0, 0, 35, 0, 0, 0, 36, 0, 0, 0, 0, 37, 0,
    38, 0, 39, 0, 0, 0, 40, 0, 0, 41, 0, 0, 42, 0, 0, 0, 43, 44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 45, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 46, 0, 0, 0, 47, 0, 48, 0, 0, 0, 0, 49, 0, 0, 0, 0, 50, 0, 51, 0, 52, 0, 53, 0, 54,
    0, 55, 0, 56, 0, 57, 0, 58, 0, 0, 0, 0, 59, 0, 0, 0, 0, 60, 0, 61, 0, 0, 62, 0, 0, 63, 0, 64, 0, 0, 65, 0,
    66, 0, 67, 0, 68, 0, 69, 0, 70, 0, 0, 0, 0, 71, 0, 0, 0, 0, 72, 0, 73, 0, 0, 74, 0, 0, 75, 0, 76, 0, 0, 77,
    0, 78, 0, 79, 0, 80, 0, 81, 0, 82, 0, 0, 0, 0, 83, 0, 0, 0, 0, 84, 0, 0, 0, 0, 85, 0, 86, 0, 0, 87, 0, 0,
    88, 0, 0, 89, 0, 90, 0, 91, 0, 92, 0, 0, 93, 0, 94, 0, 95, 0, 96, 0, 97, 0, 98, 0, 0, 0, 0, 99, 0, 100, 0, 0,
    101, 0, 102, 0, 103, 0, 104, 0, 105, 0, 106, 0, 0, 107, 0, 0, 108, 0, 0, 0, 0, 109, 0, 0, 110, 0, 0, 111, 0, 112, 0, 0,
    0, 0, 0, 113, 0, 0, 0, 0, 114, 0, 115, 0, 116, 0, 0, 117, 0, 0, 118, 0, 0, 119, 0, 0, 120, 0, 0, 121, 0, 122, 0, 123,
    0, 0, 0, 0, 124, 0, 125, 0, 0, 0, 126, 0, 0, 0, 0, 0, 0, 0, 0, 127, 0, 0, 128, 0, 0, 0, 129, 0, 130, 0, 0, 131,
    0, 132, 0, 0, 0, 133, 0, 134, 0, 0, 0, 0, 0, 135, 0, 136, 0, 0, 0, 137, 0, 138, 0, 0, 0, 0, 139, 0, 0, 0, 140, 0,
    0, 0, 0, 0, 141, 0, 0, 0, 0, 142, 0, 143, 0, 0, 0, 144, 0, 145, 0, 0, 0, 0, 0, 0, 0, 146, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 147, 0, 0, 0, 148, 0, 0, 0, 149, 0, 0, 0, 0, 0, 0, 0, 150, 0, 0, 0, 151, 0, 0, 0, 152,
    0, 0, 0, 0, 0, 153, 0, 0, 0, 0, 0, 0, 0, 154, 0, 0, 0, 0, 0, 0, 0, 0, 155, 0, 0, 0, 0, 0, 156, 0, 0, 0,
    0, 157, 0, 0, 0, 158, 0, 0, 0, 0, 159, 0, 0, 160, 0, 161, 0, 0, 0, 162, 0, 0, 0, 0, 163, 0, 0, 0, 164, 0, 0, 165,
    0, 166, 0, 0, 0, 167, 0, 168, 0, 169, 0, 170, 0, 0, 0, 0, 0, 171, 0, 0, 172, 0, 0, 173, 0, 174, 175, 0, 0, 0, 0, 0,
    176, 0, 0, 177, 0, 0, 0, 0, 0, 0, 0, 178, 0, 0, 0, 179, 0, 0, 0, 0, 180, 0, 0, 0, 181, 0, 0, 182, 183, 0, 0, 0,
    0, 0, 184, 0, 0, 0, 0, 0, 0, 185, 0, 0, 0, 0, 186, 187, 0, 0, 0, 0, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 189, 0, 0, 0, 190, 0, 0, 191, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 192, 0, 193, 0, 194, 0, 195, 0, 196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 0, 198, 0, 0, 0, 0, 0, 0,
    0, 199, 0, 0, 0, 0, 0, 0, 200, 0, 0, 0, 201, 0, 0, 0, 202, 0, 0, 0, 0, 0, 203, 0, 0, 0, 0, 0, 204, 0, 205, 0,
    0, 0, 0, 0, 206, 0, 0, 0, 207, 208, 0, 209, 0, 0, 0, 210, 0, 0, 0, 0, 0, 0, 0, 211, 0, 0, 0, 0, 212, 0, 213, 0,
    0, 0, 0, 0, 214, 0, 215, 0, 0, 0, 0, 0, 216, 0, 217, 0, 0, 0, 218, 0, 219, 0, 220, 0, 221, 0, 222, 0, 0, 223, 0, 224,
    0, 225, 0, 226, 0, 0, 0, 227, 0, 228, 0, 0, 229, 0, 230, 0, 231, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 233, 0, 0, 0, 234,
    0, 235, 0, 0, 0, 0, 236, 0, 0, 0, 0, 0, 237, 238, 0, 0, 239, 0, 0, 0, 240, 0, 0, 0, 0, 0, 0, 0, 241, 0, 0, 0,
    0, 242, 0, 243, 0, 0, 0, 0, 0, 244, 0, 245, 0, 0, 0, 0, 0, 246, 0, 247, 0, 0, 0, 248, 0, 249, 0, 250, 0, 251, 0, 252,
    0, 0, 253, 0, 0, 254, 0, 255, 0, 0, 256, 0, 257, 0, 258, 0, 0, 0, 0, 259, 0, 0, 0, 0, 0, 0, 0, 260, 0, 0, 0, 0,
    261, 0, 262, 0, 0, 0, 0, 0, 263, 0, 264, 0, 0, 0, 0, 0, 265, 0, 266, 0, 0, 0, 267, 0, 268, 0, 269, 0, 270, 0, 271, 0,
    0, 272, 0, 273, 0, 0, 0, 0, 0, 0, 0, 274, 0, 0, 0, 275, 0, 0, 0, 276, 0, 0, 0, 0, 0, 277, 0, 0, 0, 0, 0, 278,
    0, 0, 279, 0, 0, 0, 0, 0, 0, 280, 0, 0, 0, 281, 282, 0, 0, 283, 0, 0, 0, 0, 0, 0, 284, 0, 0, 0, 285, 0, 0, 286,
    0, 0, 0, 0, 287, 0, 288, 0, 0, 0, 0, 0, 289, 0, 290, 0, 0, 0, 0, 0, 291, 0, 292, 0, 0, 0, 293, 0, 294, 0, 295, 0,
    296, 0, 297, 0, 0, 298, 0, 299, 0, 300, 0, 301, 0, 0, 0, 302, 0, 303, 0, 0, 304, 0, 305, 0, 306, 0, 0, 0, 307, 0, 0, 0,
    0, 0, 0, 308, 0, 0, 0, 309, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 0, 0, 0, 312, 0, 313, 0, 0, 314, 0, 0, 0, 0, 0,
    0, 0, 0, 315, 0, 0, 0, 316, 0, 0, 317, 0, 0, 0, 0, 318, 0, 319, 0, 0, 0, 0, 0, 320, 0, 321, 0, 0, 0, 0, 0, 322,
    0, 323, 0, 0, 0, 324, 0, 325, 0, 326, 0, 327, 0, 328, 0, 0, 329, 0, 0, 330, 0, 331, 0, 0, 0, 332, 0, 333, 0, 334, 0, 0,
    0, 0, 0, 0, 335, 0, 0, 0, 336, 0, 0, 337, 0, 0, 0, 0, 338, 0, 339, 0, 0, 0, 0, 0, 340, 0, 341, 0, 0, 0, 0, 0,
    342, 0, 343, 0, 0, 0, 344, 0, 345, 0, 346, 0, 347, 0, 348, 0, 0, 349, 0, 350, 0, 0, 0, 351, 0, 0, 352, 0, 353, 0, 354, 0,
    0, 355, 0, 356, 0, 0, 357, 0, 358, 0, 0, 0, 359, 0, 0, 360, 0, 361, 0, 362, 0, 0, 363, 0, 364, 0, 365, 0, 0, 0, 366, 0,
    0, 0, 0, 0, 367, 0, 368, 0, 369, 0, 370, 0, 0, 0, 371, 0, 372, 0, 0, 0, 0, 373, 0, 374, 375, 0, 376, 0, 377, 0, 378, 0,
    379, 0, 0, 0, 380, 0, 0, 0, 381, 0, 0, 0, 382, 0, 0, 383, 0, 384, 0, 0, 0, 385, 0, 386, 0, 0, 387, 0, 388, 0, 389, 0,
    0, 390, 0, 391, 392, 0, 0, 0, 393, 0, 394, 0, 0, 0, 395, 0, 0, 0, 0, 0, 396, 397, 0, 0, 398, 0, 399, 0, 0, 0, 400, 0,
    401, 0, 0, 0, 402, 0, 403, 0, 404, 0, 0, 0, 0, 0, 0, 405, 0, 0, 406, 0, 0, 0, 0, 407, 0, 408, 0, 0, 0, 409, 0, 410,
    0, 0, 0, 0, 411, 0, 412, 413, 0, 414, 0, 415, 0, 416, 0, 0, 417, 0, 418, 0, 0, 0, 0, 419, 0, 0, 0, 0, 420, 0, 421, 0,
    422, 0, 423, 0, 0, 424, 0, 425, 0, 426, 0, 427, 0, 0, 0, 428, 0, 0, 429, 0, 0, 0, 0, 430, 431, 0, 0, 432, 0, 0, 0, 0,
    0, 433, 0, 0, 0, 434, 0, 435, 0, 0, 436, 0, 437, 0, 0, 0, 438, 0, 439, 0, 440, 0, 0, 0, 441, 0, 0, 0, 442, 0, 0, 0,
    443, 0, 0, 0, 0, 444, 445, 0, 446, 0, 0, 0, 447, 0, 448, 0, 0, 0, 0, 449, 0, 450, 451, 0, 452, 0, 0, 453, 0, 454, 0, 455,
    456, 0, 0, 0, 0, 457, 0, 0, 458, 0, 459, 0, 0, 0, 0, 460, 0, 0, 0, 461, 0, 0, 462, 0, 0, 0, 0, 0, 0, 0, 0, 463,
    0, 464, 0, 0, 0, 465, 0, 466, 0, 0, 0, 0, 467, 0, 468, 469, 0, 0, 470, 0, 0, 471, 0, 472, 0, 473, 0, 0, 474, 0, 475, 0,
    0, 0, 0, 0, 0, 476, 0, 0, 0, 0, 477, 0, 0, 478, 0, 479, 0, 480, 0, 481, 0, 0, 482, 0, 483, 0, 0, 0, 0, 484, 0, 485,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 486, 0, 0, 0, 0, 0, 0, 0, 487, 0, 0, 488, 0, 0, 0, 0, 0, 0,
    489, 0, 0, 0, 0, 0, 490, 0, 0, 0, 491, 0, 0, 492, 0, 0, 493, 0, 0, 0, 0, 0, 0, 494, 0, 0, 0, 0, 0, 0, 495, 0,
    496, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 497, 0, 0, 0, 0, 0, 0, 0, 498, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 499, 0, 0, 0, 0, 0, 500, 0, 501, 0, 0, 0, 0, 0, 502, 503, 0, 504, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 505, 0, 0, 0, 0, 0, 0, 506, 0, 0, 0, 0, 507, 0, 0, 0, 0, 0, 0, 508, 0, 0, 0, 0, 0, 509, 0, 0,
    0, 0, 0, 0, 510, 0, 0, 511, 0, 0, 0, 0, 0, 0, 0, 0, 512, 0, 0, 513, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 514, 0, 0, 0, 0, 0, 0, 0, 515, 0, 0, 0, 0, 0, 0, 0, 0, 516, 517, 0, 518, 0, 519, 0, 0, 0, 520, 0, 0, 521, 0,
    522, 0, 523, 0, 0, 524, 525, 0, 526, 527, 0, 528, 0, 0, 0, 0, 0, 0, 529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 530, 0, 0, 0, 0, 0, 0, 531, 0, 0, 0, 0, 532, 0, 0, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 534, 0, 0, 0, 0, 0, 535, 0, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0, 0, 0,
    538, 0, 0, 539, 0, 0, 0, 0, 0, 0, 540, 0, 541, 542, 0, 0, 543, 0, 544, 0, 545, 0, 0, 0, 546, 0, 547, 0, 548, 0, 549, 0,
    0, 0, 550, 0, 551, 0, 0, 0, 0, 0, 0, 0, 0, 552, 0, 553, 0, 0, 0, 0, 554, 0, 0, 0, 0, 0, 0, 555, 0, 0, 0, 0,
    556, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 557, 0, 0, 0, 0, 558, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 559, 0, 0, 560, 0, 0, 0, 0, 0, 0, 561, 0, 0, 0, 0, 0, 562, 0, 563, 0, 0, 564, 0, 0, 0, 565, 0,
    0, 0, 566, 0, 0, 0, 567, 0, 0, 568, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 0, 0, 571, 0, 0, 0, 0, 572, 0, 0, 0, 0, 573, 0, 0,
    0, 0, 574, 0, 0, 0, 0, 575, 0, 0, 576, 0, 577, 0, 0, 0, 0, 0, 578, 0, 579, 0, 0, 580, 0, 0, 0, 0, 0, 0, 581, 0,
    0, 582, 0, 0, 0, 0, 0, 0, 0, 583, 584, 0, 585, 0, 586, 0, 587, 0, 0, 0, 0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 589, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 590, 0, 0, 591, 0, 0, 592, 0, 0, 0, 0,
    0, 593, 0, 0, 0, 594, 0, 0, 0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 597, 0, 598, 0,
    599, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 601, 0, 0, 0, 0, 0, 602, 0, 0, 0, 603, 0, 0, 0, 604, 0,
    0, 0, 0, 0, 0, 605, 0, 606, 0, 0, 0, 607, 0, 608, 0, 0, 0, 609, 610, 0, 0, 0, 611, 0, 0, 0, 0, 0, 612, 0, 0, 0,
    0, 0, 613, 0, 0, 0, 0, 0, 614, 0, 0, 615, 0, 0, 616, 0, 0, 617, 0, 0, 618, 0, 619, 0, 0, 620, 0, 0, 0, 0, 621, 622,
    0, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 625, 0, 0,
    626, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0, 0, 0, 629, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 630, 0, 0, 0, 0, 0, 631, 0, 0, 0, 0, 0, 632, 0, 0, 633, 0, 634, 0, 0, 0, 0, 635, 0, 636, 0,
    0, 0, 0, 0, 0, 0, 637, 0, 0, 0, 638, 0, 639, 0, 0, 0, 640, 0, 0, 0, 0, 0, 0, 641, 0, 0, 0, 0, 642, 0, 0, 0,
    643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 644, 0, 645, 0, 0, 0, 646, 0, 647, 0, 0, 0, 648, 0, 0, 0, 0, 0, 649, 0,
    0, 0, 650, 0, 0, 651, 0, 0, 0, 0, 0, 0, 0, 0, 0, 652, 0, 0, 653, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 655, 0, 656,
    0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 0, 664, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 666, 0, 0, 0, 0, 667, 0, 0, 0, 668, 0, 0, 0, 669, 0, 670, 0, 671, 0, 0, 0, 0, 0,
    0, 0, 672, 0, 673, 0, 0, 0, 674, 0, 0, 0, 0, 0, 0, 0, 0, 0, 675, 0, 0, 0, 0, 676, 0, 677, 0, 678, 0, 0, 679, 0,
    0, 680, 0, 0, 0, 0, 681, 0, 0, 682, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 683, 0, 684, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 685, 0, 686, 0, 0, 0, 0, 0, 0, 0, 687, 688, 0, 689, 0, 0, 0, 0, 0, 0, 0, 0, 0, 690, 0, 691, 692, 0, 693, 0,
    0, 0, 0, 694, 0, 0, 0, 0, 0, 0, 695, 0, 0, 0, 0, 696, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 0,
    0, 0, 0, 0, 0, 0, 699, 0, 700, 0, 0, 0, 0, 701, 0, 0, 702, 703, 0, 0, 0, 0, 704, 0, 705, 0, 0, 706, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 707, 708, 0, 0, 0, 0, 0, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0, 0, 710, 0, 0, 711, 0, 0, 0, 0, 0,
    0, 712, 0, 0, 0, 0, 0, 0, 713, 0, 0, 714, 0, 715, 0, 716, 0, 0, 0, 0, 0, 0, 717, 0, 0, 718, 719, 0, 720, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 722, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0,
    725, 0, 0, 0, 726, 0, 727, 728, 0, 0, 0, 0, 729, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 731, 0,
    732, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 734, 0, 735, 0, 736, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0,
    0, 738, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0, 0, 0, 740, 0, 0, 0, 741, 0, 0, 0, 0,
    0, 0, 0, 742, 0, 0, 0, 0, 0, 0, 0, 0, 743, 0, 0, 0, 0, 744, 0, 745, 0, 0, 0, 746, 747, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 748, 0, 0, 0, 0, 0, 0, 0, 749, 0, 0, 0, 750, 0, 751, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 753, 0, 754, 0, 0, 0, 755, 756, 0, 0, 0, 0, 0, 0, 0, 757, 0, 0, 758, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    759, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761, 0, 0, 0, 0, 0, 0, 0, 0, 762, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 763, 0, 0, 764, 0, 765, 766, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0,
    768, 0, 769, 770, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 771, 0, 0,
    772, 0, 773, 774, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 776, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    777, 0, 0, 778, 0, 779, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 782, 0, 0,
    0, 0, 783, 0, 0, 784, 0, 785, 0, 786, 0, 0, 787, 0, 0, 788, 0, 0, 789, 0, 0, 790, 0, 791, 0, 792, 0, 793, 794, 0, 795, 0,
    796, 0, 0, 0, 797, 0, 798, 0, 799, 0, 800, 0, 801, 0, 802, 0, 0, 803, 0, 0, 0, 0, 804, 0, 0, 0, 0, 0, 0, 0, 0, 805,
    0, 806, 0, 0, 807, 0, 808, 0, 809, 0, 810, 0, 0, 811, 0, 0, 0, 0, 812, 0, 0, 0, 0, 0, 0, 0, 0, 813, 0, 814, 0, 0,
    815, 0, 816, 0, 817, 0, 818, 0, 819, 0, 0, 820, 0, 0, 0, 0, 821, 0, 0, 0, 0, 0, 0, 0, 0, 822, 0, 823, 0, 0, 824, 0,
    825, 0, 826, 0, 827, 0, 0, 828, 0, 0, 0, 0, 829, 0, 0, 0, 0, 0, 0, 0, 0, 830, 0, 831, 0, 0, 832, 0, 833, 834, 0, 835,
    0, 836, 0, 0, 0, 0, 0, 0, 0, 0, 837, 0, 0, 0, 0, 0, 0, 838, 0, 0, 0, 0, 0, 0, 839, 840, 841, 0, 842, 0, 0, 843,
    0, 844, 845, 0, 0, 0, 846, 0, 0, 0, 847, 0, 848, 0, 849, 0, 0, 850, 0, 0, 0, 0, 0, 0, 851, 0, 0, 852, 0, 0, 0, 0,
    0, 853, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 854, 0, 855, 0, 856, 857, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 858, 0, 0, 0, 859, 0, 0, 0, 0, 0, 0, 0, 0, 860, 0, 0, 0, 0, 0, 0, 861, 862, 863, 0, 864, 0, 0,
    865, 0, 866, 867, 0, 0, 0, 868, 0, 0, 0, 869, 0, 870, 0, 871, 0, 0, 872, 0, 0, 0, 0, 0, 0, 873, 0, 0, 874, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 875, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 876, 0, 877, 0, 878, 0, 879, 0, 880,
    0, 881, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 882, 0, 0, 0, 883, 0, 0, 884, 0, 0, 0, 0, 0, 0, 0, 885, 0, 0, 0, 0,
    0, 0, 0, 886, 0, 887, 0, 888, 0, 0, 889, 0, 0, 0, 0, 0, 0, 890, 891, 892, 0, 893, 0, 0, 894, 0, 895, 896, 0, 0, 0, 897,
    0, 0, 0, 898, 0, 899, 0, 900, 0, 0, 901, 0, 902, 0, 903, 0, 904, 0, 0, 0, 905, 0, 906, 0, 907, 0, 908, 0, 0, 909, 0, 0,
    0, 0, 0, 0, 910, 911, 912, 0, 913, 0, 0, 914, 0, 915, 916, 0, 0, 0, 917, 0, 0, 0, 918, 0, 919, 0, 920, 0, 921, 0, 922, 0,
    0, 923, 0, 924, 925, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 926, 0, 0, 927, 0, 928, 929, 0, 930, 0, 0, 931, 0, 932, 0, 0, 0,
    933, 0, 934, 0, 935, 0, 0, 0, 936, 0, 0, 0, 0, 0, 937, 0, 0, 0, 0, 938, 0, 0, 0, 0, 0, 0, 0, 0, 0, 939, 0, 940,
    0, 0, 0, 0, 0, 941, 0, 0, 0, 0, 0, 942, 0, 0, 0, 0, 943, 0, 944, 0, 945, 0, 946, 947, 0, 0, 0, 0, 0, 0, 948, 0,
    0, 0, 0, 0, 0, 949, 950, 951, 0, 952, 0, 953, 0, 0, 0, 954, 0, 0, 0, 0, 0, 0, 955, 0, 956, 0, 957, 0, 958, 0, 0, 0,
    959, 0, 960, 0, 961, 0, 0, 0, 962, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 963, 0, 0, 964, 0, 965, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 966, 0, 0, 0, 0, 967, 0, 0, 968, 0, 969, 0, 970, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 971, 0, 0, 0, 972, 0, 0, 0, 973, 974, 975, 0, 0, 0, 976, 0, 0, 977, 0, 978, 0, 0, 979, 0, 0, 0, 980, 0,
    0, 0, 981, 0, 0, 0, 982, 983, 984, 0, 0, 0, 985, 0, 986, 0, 987, 0, 988, 0, 989, 0, 990,
};
void recomp_unit_0181_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AD8000u;
        entry_id = (entry_delta < 16348u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0181[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AD8000;
    case 2u: goto L_08AD8008;
    case 3u: goto L_08AD801C;
    case 4u: goto L_08AD8024;
    case 5u: goto L_08AD802C;
    case 6u: goto L_08AD8040;
    case 7u: goto L_08AD8060;
    case 8u: goto L_08AD8064;
    case 9u: goto L_08AD8070;
    case 10u: goto L_08AD8080;
    case 11u: goto L_08AD8088;
    case 12u: goto L_08AD8098;
    case 13u: goto L_08AD80A0;
    case 14u: goto L_08AD80A4;
    case 15u: goto L_08AD80B0;
    case 16u: goto L_08AD80C0;
    case 17u: goto L_08AD80C8;
    case 18u: goto L_08AD80D8;
    case 19u: goto L_08AD80E4;
    case 20u: goto L_08AD80F0;
    case 21u: goto L_08AD8108;
    case 22u: goto L_08AD811C;
    case 23u: goto L_08AD812C;
    case 24u: goto L_08AD8140;
    case 25u: goto L_08AD8154;
    case 26u: goto L_08AD8164;
    case 27u: goto L_08AD816C;
    case 28u: goto L_08AD817C;
    case 29u: goto L_08AD8188;
    case 30u: goto L_08AD8194;
    case 31u: goto L_08AD81A0;
    case 32u: goto L_08AD81AC;
    case 33u: goto L_08AD81BC;
    case 34u: goto L_08AD81C8;
    case 35u: goto L_08AD81D4;
    case 36u: goto L_08AD81E4;
    case 37u: goto L_08AD81F8;
    case 38u: goto L_08AD8200;
    case 39u: goto L_08AD8208;
    case 40u: goto L_08AD8218;
    case 41u: goto L_08AD8224;
    case 42u: goto L_08AD8230;
    case 43u: goto L_08AD8240;
    case 44u: goto L_08AD8244;
    case 45u: goto L_08AD8274;
    case 46u: goto L_08AD829C;
    case 47u: goto L_08AD82AC;
    case 48u: goto L_08AD82B4;
    case 49u: goto L_08AD82C8;
    case 50u: goto L_08AD82DC;
    case 51u: goto L_08AD82E4;
    case 52u: goto L_08AD82EC;
    case 53u: goto L_08AD82F4;
    case 54u: goto L_08AD82FC;
    case 55u: goto L_08AD8304;
    case 56u: goto L_08AD830C;
    case 57u: goto L_08AD8314;
    case 58u: goto L_08AD831C;
    case 59u: goto L_08AD8330;
    case 60u: goto L_08AD8344;
    case 61u: goto L_08AD834C;
    case 62u: goto L_08AD8358;
    case 63u: goto L_08AD8364;
    case 64u: goto L_08AD836C;
    case 65u: goto L_08AD8378;
    case 66u: goto L_08AD8380;
    case 67u: goto L_08AD8388;
    case 68u: goto L_08AD8390;
    case 69u: goto L_08AD8398;
    case 70u: goto L_08AD83A0;
    case 71u: goto L_08AD83B4;
    case 72u: goto L_08AD83C8;
    case 73u: goto L_08AD83D0;
    case 74u: goto L_08AD83DC;
    case 75u: goto L_08AD83E8;
    case 76u: goto L_08AD83F0;
    case 77u: goto L_08AD83FC;
    case 78u: goto L_08AD8404;
    case 79u: goto L_08AD840C;
    case 80u: goto L_08AD8414;
    case 81u: goto L_08AD841C;
    case 82u: goto L_08AD8424;
    case 83u: goto L_08AD8438;
    case 84u: goto L_08AD844C;
    case 85u: goto L_08AD8460;
    case 86u: goto L_08AD8468;
    case 87u: goto L_08AD8474;
    case 88u: goto L_08AD8480;
    case 89u: goto L_08AD848C;
    case 90u: goto L_08AD8494;
    case 91u: goto L_08AD849C;
    case 92u: goto L_08AD84A4;
    case 93u: goto L_08AD84B0;
    case 94u: goto L_08AD84B8;
    case 95u: goto L_08AD84C0;
    case 96u: goto L_08AD84C8;
    case 97u: goto L_08AD84D0;
    case 98u: goto L_08AD84D8;
    case 99u: goto L_08AD84EC;
    case 100u: goto L_08AD84F4;
    case 101u: goto L_08AD8500;
    case 102u: goto L_08AD8508;
    case 103u: goto L_08AD8510;
    case 104u: goto L_08AD8518;
    case 105u: goto L_08AD8520;
    case 106u: goto L_08AD8528;
    case 107u: goto L_08AD8534;
    case 108u: goto L_08AD8540;
    case 109u: goto L_08AD8554;
    case 110u: goto L_08AD8560;
    case 111u: goto L_08AD856C;
    case 112u: goto L_08AD8574;
    case 113u: goto L_08AD858C;
    case 114u: goto L_08AD85A0;
    case 115u: goto L_08AD85A8;
    case 116u: goto L_08AD85B0;
    case 117u: goto L_08AD85BC;
    case 118u: goto L_08AD85C8;
    case 119u: goto L_08AD85D4;
    case 120u: goto L_08AD85E0;
    case 121u: goto L_08AD85EC;
    case 122u: goto L_08AD85F4;
    case 123u: goto L_08AD85FC;
    case 124u: goto L_08AD8610;
    case 125u: goto L_08AD8618;
    case 126u: goto L_08AD8628;
    case 127u: goto L_08AD864C;
    case 128u: goto L_08AD8658;
    case 129u: goto L_08AD8668;
    case 130u: goto L_08AD8670;
    case 131u: goto L_08AD867C;
    case 132u: goto L_08AD8684;
    case 133u: goto L_08AD8694;
    case 134u: goto L_08AD869C;
    case 135u: goto L_08AD86B4;
    case 136u: goto L_08AD86BC;
    case 137u: goto L_08AD86CC;
    case 138u: goto L_08AD86D4;
    case 139u: goto L_08AD86E8;
    case 140u: goto L_08AD86F8;
    case 141u: goto L_08AD8710;
    case 142u: goto L_08AD8724;
    case 143u: goto L_08AD872C;
    case 144u: goto L_08AD873C;
    case 145u: goto L_08AD8744;
    case 146u: goto L_08AD8764;
    case 147u: goto L_08AD879C;
    case 148u: goto L_08AD87AC;
    case 149u: goto L_08AD87BC;
    case 150u: goto L_08AD87DC;
    case 151u: goto L_08AD87EC;
    case 152u: goto L_08AD87FC;
    case 153u: goto L_08AD8814;
    case 154u: goto L_08AD8834;
    case 155u: goto L_08AD8858;
    case 156u: goto L_08AD8870;
    case 157u: goto L_08AD8884;
    case 158u: goto L_08AD8894;
    case 159u: goto L_08AD88A8;
    case 160u: goto L_08AD88B4;
    case 161u: goto L_08AD88BC;
    case 162u: goto L_08AD88CC;
    case 163u: goto L_08AD88E0;
    case 164u: goto L_08AD88F0;
    case 165u: goto L_08AD88FC;
    case 166u: goto L_08AD8904;
    case 167u: goto L_08AD8914;
    case 168u: goto L_08AD891C;
    case 169u: goto L_08AD8924;
    case 170u: goto L_08AD892C;
    case 171u: goto L_08AD8944;
    case 172u: goto L_08AD8950;
    case 173u: goto L_08AD895C;
    case 174u: goto L_08AD8964;
    case 175u: goto L_08AD8968;
    case 176u: goto L_08AD8980;
    case 177u: goto L_08AD898C;
    case 178u: goto L_08AD89AC;
    case 179u: goto L_08AD89BC;
    case 180u: goto L_08AD89D0;
    case 181u: goto L_08AD89E0;
    case 182u: goto L_08AD89EC;
    case 183u: goto L_08AD89F0;
    case 184u: goto L_08AD8A08;
    case 185u: goto L_08AD8A24;
    case 186u: goto L_08AD8A38;
    case 187u: goto L_08AD8A3C;
    case 188u: goto L_08AD8A5C;
    case 189u: goto L_08AD8AAC;
    case 190u: goto L_08AD8ABC;
    case 191u: goto L_08AD8AC8;
    case 192u: goto L_08AD8B08;
    case 193u: goto L_08AD8B10;
    case 194u: goto L_08AD8B18;
    case 195u: goto L_08AD8B20;
    case 196u: goto L_08AD8B28;
    case 197u: goto L_08AD8B54;
    case 198u: goto L_08AD8B64;
    case 199u: goto L_08AD8B84;
    case 200u: goto L_08AD8BA0;
    case 201u: goto L_08AD8BB0;
    case 202u: goto L_08AD8BC0;
    case 203u: goto L_08AD8BD8;
    case 204u: goto L_08AD8BF0;
    case 205u: goto L_08AD8BF8;
    case 206u: goto L_08AD8C10;
    case 207u: goto L_08AD8C20;
    case 208u: goto L_08AD8C24;
    case 209u: goto L_08AD8C2C;
    case 210u: goto L_08AD8C3C;
    case 211u: goto L_08AD8C5C;
    case 212u: goto L_08AD8C70;
    case 213u: goto L_08AD8C78;
    case 214u: goto L_08AD8C90;
    case 215u: goto L_08AD8C98;
    case 216u: goto L_08AD8CB0;
    case 217u: goto L_08AD8CB8;
    case 218u: goto L_08AD8CC8;
    case 219u: goto L_08AD8CD0;
    case 220u: goto L_08AD8CD8;
    case 221u: goto L_08AD8CE0;
    case 222u: goto L_08AD8CE8;
    case 223u: goto L_08AD8CF4;
    case 224u: goto L_08AD8CFC;
    case 225u: goto L_08AD8D04;
    case 226u: goto L_08AD8D0C;
    case 227u: goto L_08AD8D1C;
    case 228u: goto L_08AD8D24;
    case 229u: goto L_08AD8D30;
    case 230u: goto L_08AD8D38;
    case 231u: goto L_08AD8D40;
    case 232u: goto L_08AD8D50;
    case 233u: goto L_08AD8D6C;
    case 234u: goto L_08AD8D7C;
    case 235u: goto L_08AD8D84;
    case 236u: goto L_08AD8D98;
    case 237u: goto L_08AD8DB0;
    case 238u: goto L_08AD8DB4;
    case 239u: goto L_08AD8DC0;
    case 240u: goto L_08AD8DD0;
    case 241u: goto L_08AD8DF0;
    case 242u: goto L_08AD8E04;
    case 243u: goto L_08AD8E0C;
    case 244u: goto L_08AD8E24;
    case 245u: goto L_08AD8E2C;
    case 246u: goto L_08AD8E44;
    case 247u: goto L_08AD8E4C;
    case 248u: goto L_08AD8E5C;
    case 249u: goto L_08AD8E64;
    case 250u: goto L_08AD8E6C;
    case 251u: goto L_08AD8E74;
    case 252u: goto L_08AD8E7C;
    case 253u: goto L_08AD8E88;
    case 254u: goto L_08AD8E94;
    case 255u: goto L_08AD8E9C;
    case 256u: goto L_08AD8EA8;
    case 257u: goto L_08AD8EB0;
    case 258u: goto L_08AD8EB8;
    case 259u: goto L_08AD8ECC;
    case 260u: goto L_08AD8EEC;
    case 261u: goto L_08AD8F00;
    case 262u: goto L_08AD8F08;
    case 263u: goto L_08AD8F20;
    case 264u: goto L_08AD8F28;
    case 265u: goto L_08AD8F40;
    case 266u: goto L_08AD8F48;
    case 267u: goto L_08AD8F58;
    case 268u: goto L_08AD8F60;
    case 269u: goto L_08AD8F68;
    case 270u: goto L_08AD8F70;
    case 271u: goto L_08AD8F78;
    case 272u: goto L_08AD8F84;
    case 273u: goto L_08AD8F8C;
    case 274u: goto L_08AD8FAC;
    case 275u: goto L_08AD8FBC;
    case 276u: goto L_08AD8FCC;
    case 277u: goto L_08AD8FE4;
    case 278u: goto L_08AD8FFC;
    case 279u: goto L_08AD9008;
    case 280u: goto L_08AD9024;
    case 281u: goto L_08AD9034;
    case 282u: goto L_08AD9038;
    case 283u: goto L_08AD9044;
    case 284u: goto L_08AD9060;
    case 285u: goto L_08AD9070;
    case 286u: goto L_08AD907C;
    case 287u: goto L_08AD9090;
    case 288u: goto L_08AD9098;
    case 289u: goto L_08AD90B0;
    case 290u: goto L_08AD90B8;
    case 291u: goto L_08AD90D0;
    case 292u: goto L_08AD90D8;
    case 293u: goto L_08AD90E8;
    case 294u: goto L_08AD90F0;
    case 295u: goto L_08AD90F8;
    case 296u: goto L_08AD9100;
    case 297u: goto L_08AD9108;
    case 298u: goto L_08AD9114;
    case 299u: goto L_08AD911C;
    case 300u: goto L_08AD9124;
    case 301u: goto L_08AD912C;
    case 302u: goto L_08AD913C;
    case 303u: goto L_08AD9144;
    case 304u: goto L_08AD9150;
    case 305u: goto L_08AD9158;
    case 306u: goto L_08AD9160;
    case 307u: goto L_08AD9170;
    case 308u: goto L_08AD918C;
    case 309u: goto L_08AD919C;
    case 310u: goto L_08AD91A8;
    case 311u: goto L_08AD91BC;
    case 312u: goto L_08AD91D4;
    case 313u: goto L_08AD91DC;
    case 314u: goto L_08AD91E8;
    case 315u: goto L_08AD920C;
    case 316u: goto L_08AD921C;
    case 317u: goto L_08AD9228;
    case 318u: goto L_08AD923C;
    case 319u: goto L_08AD9244;
    case 320u: goto L_08AD925C;
    case 321u: goto L_08AD9264;
    case 322u: goto L_08AD927C;
    case 323u: goto L_08AD9284;
    case 324u: goto L_08AD9294;
    case 325u: goto L_08AD929C;
    case 326u: goto L_08AD92A4;
    case 327u: goto L_08AD92AC;
    case 328u: goto L_08AD92B4;
    case 329u: goto L_08AD92C0;
    case 330u: goto L_08AD92CC;
    case 331u: goto L_08AD92D4;
    case 332u: goto L_08AD92E4;
    case 333u: goto L_08AD92EC;
    case 334u: goto L_08AD92F4;
    case 335u: goto L_08AD9310;
    case 336u: goto L_08AD9320;
    case 337u: goto L_08AD932C;
    case 338u: goto L_08AD9340;
    case 339u: goto L_08AD9348;
    case 340u: goto L_08AD9360;
    case 341u: goto L_08AD9368;
    case 342u: goto L_08AD9380;
    case 343u: goto L_08AD9388;
    case 344u: goto L_08AD9398;
    case 345u: goto L_08AD93A0;
    case 346u: goto L_08AD93A8;
    case 347u: goto L_08AD93B0;
    case 348u: goto L_08AD93B8;
    case 349u: goto L_08AD93C4;
    case 350u: goto L_08AD93CC;
    case 351u: goto L_08AD93DC;
    case 352u: goto L_08AD93E8;
    case 353u: goto L_08AD93F0;
    case 354u: goto L_08AD93F8;
    case 355u: goto L_08AD9404;
    case 356u: goto L_08AD940C;
    case 357u: goto L_08AD9418;
    case 358u: goto L_08AD9420;
    case 359u: goto L_08AD9430;
    case 360u: goto L_08AD943C;
    case 361u: goto L_08AD9444;
    case 362u: goto L_08AD944C;
    case 363u: goto L_08AD9458;
    case 364u: goto L_08AD9460;
    case 365u: goto L_08AD9468;
    case 366u: goto L_08AD9478;
    case 367u: goto L_08AD9490;
    case 368u: goto L_08AD9498;
    case 369u: goto L_08AD94A0;
    case 370u: goto L_08AD94A8;
    case 371u: goto L_08AD94B8;
    case 372u: goto L_08AD94C0;
    case 373u: goto L_08AD94D4;
    case 374u: goto L_08AD94DC;
    case 375u: goto L_08AD94E0;
    case 376u: goto L_08AD94E8;
    case 377u: goto L_08AD94F0;
    case 378u: goto L_08AD94F8;
    case 379u: goto L_08AD9500;
    case 380u: goto L_08AD9510;
    case 381u: goto L_08AD9520;
    case 382u: goto L_08AD9530;
    case 383u: goto L_08AD953C;
    case 384u: goto L_08AD9544;
    case 385u: goto L_08AD9554;
    case 386u: goto L_08AD955C;
    case 387u: goto L_08AD9568;
    case 388u: goto L_08AD9570;
    case 389u: goto L_08AD9578;
    case 390u: goto L_08AD9584;
    case 391u: goto L_08AD958C;
    case 392u: goto L_08AD9590;
    case 393u: goto L_08AD95A0;
    case 394u: goto L_08AD95A8;
    case 395u: goto L_08AD95B8;
    case 396u: goto L_08AD95D0;
    case 397u: goto L_08AD95D4;
    case 398u: goto L_08AD95E0;
    case 399u: goto L_08AD95E8;
    case 400u: goto L_08AD95F8;
    case 401u: goto L_08AD9600;
    case 402u: goto L_08AD9610;
    case 403u: goto L_08AD9618;
    case 404u: goto L_08AD9620;
    case 405u: goto L_08AD963C;
    case 406u: goto L_08AD9648;
    case 407u: goto L_08AD965C;
    case 408u: goto L_08AD9664;
    case 409u: goto L_08AD9674;
    case 410u: goto L_08AD967C;
    case 411u: goto L_08AD9690;
    case 412u: goto L_08AD9698;
    case 413u: goto L_08AD969C;
    case 414u: goto L_08AD96A4;
    case 415u: goto L_08AD96AC;
    case 416u: goto L_08AD96B4;
    case 417u: goto L_08AD96C0;
    case 418u: goto L_08AD96C8;
    case 419u: goto L_08AD96DC;
    case 420u: goto L_08AD96F0;
    case 421u: goto L_08AD96F8;
    case 422u: goto L_08AD9700;
    case 423u: goto L_08AD9708;
    case 424u: goto L_08AD9714;
    case 425u: goto L_08AD971C;
    case 426u: goto L_08AD9724;
    case 427u: goto L_08AD972C;
    case 428u: goto L_08AD973C;
    case 429u: goto L_08AD9748;
    case 430u: goto L_08AD975C;
    case 431u: goto L_08AD9760;
    case 432u: goto L_08AD976C;
    case 433u: goto L_08AD9784;
    case 434u: goto L_08AD9794;
    case 435u: goto L_08AD979C;
    case 436u: goto L_08AD97A8;
    case 437u: goto L_08AD97B0;
    case 438u: goto L_08AD97C0;
    case 439u: goto L_08AD97C8;
    case 440u: goto L_08AD97D0;
    case 441u: goto L_08AD97E0;
    case 442u: goto L_08AD97F0;
    case 443u: goto L_08AD9800;
    case 444u: goto L_08AD9814;
    case 445u: goto L_08AD9818;
    case 446u: goto L_08AD9820;
    case 447u: goto L_08AD9830;
    case 448u: goto L_08AD9838;
    case 449u: goto L_08AD984C;
    case 450u: goto L_08AD9854;
    case 451u: goto L_08AD9858;
    case 452u: goto L_08AD9860;
    case 453u: goto L_08AD986C;
    case 454u: goto L_08AD9874;
    case 455u: goto L_08AD987C;
    case 456u: goto L_08AD9880;
    case 457u: goto L_08AD9894;
    case 458u: goto L_08AD98A0;
    case 459u: goto L_08AD98A8;
    case 460u: goto L_08AD98BC;
    case 461u: goto L_08AD98CC;
    case 462u: goto L_08AD98D8;
    case 463u: goto L_08AD98FC;
    case 464u: goto L_08AD9904;
    case 465u: goto L_08AD9914;
    case 466u: goto L_08AD991C;
    case 467u: goto L_08AD9930;
    case 468u: goto L_08AD9938;
    case 469u: goto L_08AD993C;
    case 470u: goto L_08AD9948;
    case 471u: goto L_08AD9954;
    case 472u: goto L_08AD995C;
    case 473u: goto L_08AD9964;
    case 474u: goto L_08AD9970;
    case 475u: goto L_08AD9978;
    case 476u: goto L_08AD9994;
    case 477u: goto L_08AD99A8;
    case 478u: goto L_08AD99B4;
    case 479u: goto L_08AD99BC;
    case 480u: goto L_08AD99C4;
    case 481u: goto L_08AD99CC;
    case 482u: goto L_08AD99D8;
    case 483u: goto L_08AD99E0;
    case 484u: goto L_08AD99F4;
    case 485u: goto L_08AD99FC;
    case 486u: goto L_08AD9A38;
    case 487u: goto L_08AD9A58;
    case 488u: goto L_08AD9A64;
    case 489u: goto L_08AD9A80;
    case 490u: goto L_08AD9A98;
    case 491u: goto L_08AD9AA8;
    case 492u: goto L_08AD9AB4;
    case 493u: goto L_08AD9AC0;
    case 494u: goto L_08AD9ADC;
    case 495u: goto L_08AD9AF8;
    case 496u: goto L_08AD9B00;
    case 497u: goto L_08AD9B54;
    case 498u: goto L_08AD9B74;
    case 499u: goto L_08AD9BA0;
    case 500u: goto L_08AD9BB8;
    case 501u: goto L_08AD9BC0;
    case 502u: goto L_08AD9BD8;
    case 503u: goto L_08AD9BDC;
    case 504u: goto L_08AD9BE4;
    case 505u: goto L_08AD9C10;
    case 506u: goto L_08AD9C2C;
    case 507u: goto L_08AD9C40;
    case 508u: goto L_08AD9C5C;
    case 509u: goto L_08AD9C74;
    case 510u: goto L_08AD9C90;
    case 511u: goto L_08AD9C9C;
    case 512u: goto L_08AD9CC0;
    case 513u: goto L_08AD9CCC;
    case 514u: goto L_08AD9D04;
    case 515u: goto L_08AD9D24;
    case 516u: goto L_08AD9D48;
    case 517u: goto L_08AD9D4C;
    case 518u: goto L_08AD9D54;
    case 519u: goto L_08AD9D5C;
    case 520u: goto L_08AD9D6C;
    case 521u: goto L_08AD9D78;
    case 522u: goto L_08AD9D80;
    case 523u: goto L_08AD9D88;
    case 524u: goto L_08AD9D94;
    case 525u: goto L_08AD9D98;
    case 526u: goto L_08AD9DA0;
    case 527u: goto L_08AD9DA4;
    case 528u: goto L_08AD9DAC;
    case 529u: goto L_08AD9DC8;
    case 530u: goto L_08AD9E04;
    case 531u: goto L_08AD9E20;
    case 532u: goto L_08AD9E34;
    case 533u: goto L_08AD9E4C;
    case 534u: goto L_08AD9E84;
    case 535u: goto L_08AD9E9C;
    case 536u: goto L_08AD9EB4;
    case 537u: goto L_08AD9EE8;
    case 538u: goto L_08AD9F00;
    case 539u: goto L_08AD9F0C;
    case 540u: goto L_08AD9F28;
    case 541u: goto L_08AD9F30;
    case 542u: goto L_08AD9F34;
    case 543u: goto L_08AD9F40;
    case 544u: goto L_08AD9F48;
    case 545u: goto L_08AD9F50;
    case 546u: goto L_08AD9F60;
    case 547u: goto L_08AD9F68;
    case 548u: goto L_08AD9F70;
    case 549u: goto L_08AD9F78;
    case 550u: goto L_08AD9F88;
    case 551u: goto L_08AD9F90;
    case 552u: goto L_08AD9FB4;
    case 553u: goto L_08AD9FBC;
    case 554u: goto L_08AD9FD0;
    case 555u: goto L_08AD9FEC;
    case 556u: goto L_08ADA000;
    case 557u: goto L_08ADA058;
    case 558u: goto L_08ADA06C;
    case 559u: goto L_08ADA094;
    case 560u: goto L_08ADA0A0;
    case 561u: goto L_08ADA0BC;
    case 562u: goto L_08ADA0D4;
    case 563u: goto L_08ADA0DC;
    case 564u: goto L_08ADA0E8;
    case 565u: goto L_08ADA0F8;
    case 566u: goto L_08ADA108;
    case 567u: goto L_08ADA118;
    case 568u: goto L_08ADA124;
    case 569u: goto L_08ADA184;
    case 570u: goto L_08ADA1B8;
    case 571u: goto L_08ADA1CC;
    case 572u: goto L_08ADA1E0;
    case 573u: goto L_08ADA1F4;
    case 574u: goto L_08ADA208;
    case 575u: goto L_08ADA21C;
    case 576u: goto L_08ADA228;
    case 577u: goto L_08ADA230;
    case 578u: goto L_08ADA248;
    case 579u: goto L_08ADA250;
    case 580u: goto L_08ADA25C;
    case 581u: goto L_08ADA278;
    case 582u: goto L_08ADA284;
    case 583u: goto L_08ADA2A4;
    case 584u: goto L_08ADA2A8;
    case 585u: goto L_08ADA2B0;
    case 586u: goto L_08ADA2B8;
    case 587u: goto L_08ADA2C0;
    case 588u: goto L_08ADA2DC;
    case 589u: goto L_08ADA30C;
    case 590u: goto L_08ADA354;
    case 591u: goto L_08ADA360;
    case 592u: goto L_08ADA36C;
    case 593u: goto L_08ADA384;
    case 594u: goto L_08ADA394;
    case 595u: goto L_08ADA3B4;
    case 596u: goto L_08ADA3D8;
    case 597u: goto L_08ADA3F0;
    case 598u: goto L_08ADA3F8;
    case 599u: goto L_08ADA400;
    case 600u: goto L_08ADA424;
    case 601u: goto L_08ADA440;
    case 602u: goto L_08ADA458;
    case 603u: goto L_08ADA468;
    case 604u: goto L_08ADA478;
    case 605u: goto L_08ADA494;
    case 606u: goto L_08ADA49C;
    case 607u: goto L_08ADA4AC;
    case 608u: goto L_08ADA4B4;
    case 609u: goto L_08ADA4C4;
    case 610u: goto L_08ADA4C8;
    case 611u: goto L_08ADA4D8;
    case 612u: goto L_08ADA4F0;
    case 613u: goto L_08ADA508;
    case 614u: goto L_08ADA520;
    case 615u: goto L_08ADA52C;
    case 616u: goto L_08ADA538;
    case 617u: goto L_08ADA544;
    case 618u: goto L_08ADA550;
    case 619u: goto L_08ADA558;
    case 620u: goto L_08ADA564;
    case 621u: goto L_08ADA578;
    case 622u: goto L_08ADA57C;
    case 623u: goto L_08ADA58C;
    case 624u: goto L_08ADA5BC;
    case 625u: goto L_08ADA5F4;
    case 626u: goto L_08ADA600;
    case 627u: goto L_08ADA694;
    case 628u: goto L_08ADA6D8;
    case 629u: goto L_08ADA6E8;
    case 630u: goto L_08ADA718;
    case 631u: goto L_08ADA730;
    case 632u: goto L_08ADA748;
    case 633u: goto L_08ADA754;
    case 634u: goto L_08ADA75C;
    case 635u: goto L_08ADA770;
    case 636u: goto L_08ADA778;
    case 637u: goto L_08ADA798;
    case 638u: goto L_08ADA7A8;
    case 639u: goto L_08ADA7B0;
    case 640u: goto L_08ADA7C0;
    case 641u: goto L_08ADA7DC;
    case 642u: goto L_08ADA7F0;
    case 643u: goto L_08ADA800;
    case 644u: goto L_08ADA830;
    case 645u: goto L_08ADA838;
    case 646u: goto L_08ADA848;
    case 647u: goto L_08ADA850;
    case 648u: goto L_08ADA860;
    case 649u: goto L_08ADA878;
    case 650u: goto L_08ADA888;
    case 651u: goto L_08ADA894;
    case 652u: goto L_08ADA8BC;
    case 653u: goto L_08ADA8C8;
    case 654u: goto L_08ADA8EC;
    case 655u: goto L_08ADA8F4;
    case 656u: goto L_08ADA8FC;
    case 657u: goto L_08ADA920;
    case 658u: goto L_08ADA928;
    case 659u: goto L_08ADA94C;
    case 660u: goto L_08ADA954;
    case 661u: goto L_08ADA95C;
    case 662u: goto L_08ADA964;
    case 663u: goto L_08ADA96C;
    case 664u: goto L_08ADA978;
    case 665u: goto L_08ADA9A4;
    case 666u: goto L_08ADAA24;
    case 667u: goto L_08ADAA38;
    case 668u: goto L_08ADAA48;
    case 669u: goto L_08ADAA58;
    case 670u: goto L_08ADAA60;
    case 671u: goto L_08ADAA68;
    case 672u: goto L_08ADAA88;
    case 673u: goto L_08ADAA90;
    case 674u: goto L_08ADAAA0;
    case 675u: goto L_08ADAAC8;
    case 676u: goto L_08ADAADC;
    case 677u: goto L_08ADAAE4;
    case 678u: goto L_08ADAAEC;
    case 679u: goto L_08ADAAF8;
    case 680u: goto L_08ADAB04;
    case 681u: goto L_08ADAB18;
    case 682u: goto L_08ADAB24;
    case 683u: goto L_08ADAB54;
    case 684u: goto L_08ADAB5C;
    case 685u: goto L_08ADAB88;
    case 686u: goto L_08ADAB90;
    case 687u: goto L_08ADABB0;
    case 688u: goto L_08ADABB4;
    case 689u: goto L_08ADABBC;
    case 690u: goto L_08ADABE4;
    case 691u: goto L_08ADABEC;
    case 692u: goto L_08ADABF0;
    case 693u: goto L_08ADABF8;
    case 694u: goto L_08ADAC0C;
    case 695u: goto L_08ADAC28;
    case 696u: goto L_08ADAC3C;
    case 697u: goto L_08ADAC50;
    case 698u: goto L_08ADAC74;
    case 699u: goto L_08ADAC98;
    case 700u: goto L_08ADACA0;
    case 701u: goto L_08ADACB4;
    case 702u: goto L_08ADACC0;
    case 703u: goto L_08ADACC4;
    case 704u: goto L_08ADACD8;
    case 705u: goto L_08ADACE0;
    case 706u: goto L_08ADACEC;
    case 707u: goto L_08ADAD14;
    case 708u: goto L_08ADAD18;
    case 709u: goto L_08ADAD38;
    case 710u: goto L_08ADAD5C;
    case 711u: goto L_08ADAD68;
    case 712u: goto L_08ADAD84;
    case 713u: goto L_08ADADA0;
    case 714u: goto L_08ADADAC;
    case 715u: goto L_08ADADB4;
    case 716u: goto L_08ADADBC;
    case 717u: goto L_08ADADD8;
    case 718u: goto L_08ADADE4;
    case 719u: goto L_08ADADE8;
    case 720u: goto L_08ADADF0;
    case 721u: goto L_08ADAE30;
    case 722u: goto L_08ADAE34;
    case 723u: goto L_08ADAE3C;
    case 724u: goto L_08ADAE78;
    case 725u: goto L_08ADAE80;
    case 726u: goto L_08ADAE90;
    case 727u: goto L_08ADAE98;
    case 728u: goto L_08ADAE9C;
    case 729u: goto L_08ADAEB0;
    case 730u: goto L_08ADAEB8;
    case 731u: goto L_08ADAEF8;
    case 732u: goto L_08ADAF00;
    case 733u: goto L_08ADAF14;
    case 734u: goto L_08ADAF34;
    case 735u: goto L_08ADAF3C;
    case 736u: goto L_08ADAF44;
    case 737u: goto L_08ADAF60;
    case 738u: goto L_08ADAF84;
    case 739u: goto L_08ADAFC0;
    case 740u: goto L_08ADAFDC;
    case 741u: goto L_08ADAFEC;
    case 742u: goto L_08ADB00C;
    case 743u: goto L_08ADB030;
    case 744u: goto L_08ADB044;
    case 745u: goto L_08ADB04C;
    case 746u: goto L_08ADB05C;
    case 747u: goto L_08ADB060;
    case 748u: goto L_08ADB088;
    case 749u: goto L_08ADB0A8;
    case 750u: goto L_08ADB0B8;
    case 751u: goto L_08ADB0C0;
    case 752u: goto L_08ADB0E0;
    case 753u: goto L_08ADB10C;
    case 754u: goto L_08ADB114;
    case 755u: goto L_08ADB124;
    case 756u: goto L_08ADB128;
    case 757u: goto L_08ADB148;
    case 758u: goto L_08ADB154;
    case 759u: goto L_08ADB180;
    case 760u: goto L_08ADB184;
    case 761u: goto L_08ADB1B8;
    case 762u: goto L_08ADB1DC;
    case 763u: goto L_08ADB28C;
    case 764u: goto L_08ADB298;
    case 765u: goto L_08ADB2A0;
    case 766u: goto L_08ADB2A4;
    case 767u: goto L_08ADB2F4;
    case 768u: goto L_08ADB300;
    case 769u: goto L_08ADB308;
    case 770u: goto L_08ADB30C;
    case 771u: goto L_08ADB374;
    case 772u: goto L_08ADB380;
    case 773u: goto L_08ADB388;
    case 774u: goto L_08ADB38C;
    case 775u: goto L_08ADB3D0;
    case 776u: goto L_08ADB3D8;
    case 777u: goto L_08ADB400;
    case 778u: goto L_08ADB40C;
    case 779u: goto L_08ADB414;
    case 780u: goto L_08ADB42C;
    case 781u: goto L_08ADB448;
    case 782u: goto L_08ADB474;
    case 783u: goto L_08ADB488;
    case 784u: goto L_08ADB494;
    case 785u: goto L_08ADB49C;
    case 786u: goto L_08ADB4A4;
    case 787u: goto L_08ADB4B0;
    case 788u: goto L_08ADB4BC;
    case 789u: goto L_08ADB4C8;
    case 790u: goto L_08ADB4D4;
    case 791u: goto L_08ADB4DC;
    case 792u: goto L_08ADB4E4;
    case 793u: goto L_08ADB4EC;
    case 794u: goto L_08ADB4F0;
    case 795u: goto L_08ADB4F8;
    case 796u: goto L_08ADB500;
    case 797u: goto L_08ADB510;
    case 798u: goto L_08ADB518;
    case 799u: goto L_08ADB520;
    case 800u: goto L_08ADB528;
    case 801u: goto L_08ADB530;
    case 802u: goto L_08ADB538;
    case 803u: goto L_08ADB544;
    case 804u: goto L_08ADB558;
    case 805u: goto L_08ADB57C;
    case 806u: goto L_08ADB584;
    case 807u: goto L_08ADB590;
    case 808u: goto L_08ADB598;
    case 809u: goto L_08ADB5A0;
    case 810u: goto L_08ADB5A8;
    case 811u: goto L_08ADB5B4;
    case 812u: goto L_08ADB5C8;
    case 813u: goto L_08ADB5EC;
    case 814u: goto L_08ADB5F4;
    case 815u: goto L_08ADB600;
    case 816u: goto L_08ADB608;
    case 817u: goto L_08ADB610;
    case 818u: goto L_08ADB618;
    case 819u: goto L_08ADB620;
    case 820u: goto L_08ADB62C;
    case 821u: goto L_08ADB640;
    case 822u: goto L_08ADB664;
    case 823u: goto L_08ADB66C;
    case 824u: goto L_08ADB678;
    case 825u: goto L_08ADB680;
    case 826u: goto L_08ADB688;
    case 827u: goto L_08ADB690;
    case 828u: goto L_08ADB69C;
    case 829u: goto L_08ADB6B0;
    case 830u: goto L_08ADB6D4;
    case 831u: goto L_08ADB6DC;
    case 832u: goto L_08ADB6E8;
    case 833u: goto L_08ADB6F0;
    case 834u: goto L_08ADB6F4;
    case 835u: goto L_08ADB6FC;
    case 836u: goto L_08ADB704;
    case 837u: goto L_08ADB728;
    case 838u: goto L_08ADB744;
    case 839u: goto L_08ADB760;
    case 840u: goto L_08ADB764;
    case 841u: goto L_08ADB768;
    case 842u: goto L_08ADB770;
    case 843u: goto L_08ADB77C;
    case 844u: goto L_08ADB784;
    case 845u: goto L_08ADB788;
    case 846u: goto L_08ADB798;
    case 847u: goto L_08ADB7A8;
    case 848u: goto L_08ADB7B0;
    case 849u: goto L_08ADB7B8;
    case 850u: goto L_08ADB7C4;
    case 851u: goto L_08ADB7E0;
    case 852u: goto L_08ADB7EC;
    case 853u: goto L_08ADB804;
    case 854u: goto L_08ADB84C;
    case 855u: goto L_08ADB854;
    case 856u: goto L_08ADB85C;
    case 857u: goto L_08ADB860;
    case 858u: goto L_08ADB894;
    case 859u: goto L_08ADB8A4;
    case 860u: goto L_08ADB8C8;
    case 861u: goto L_08ADB8E4;
    case 862u: goto L_08ADB8E8;
    case 863u: goto L_08ADB8EC;
    case 864u: goto L_08ADB8F4;
    case 865u: goto L_08ADB900;
    case 866u: goto L_08ADB908;
    case 867u: goto L_08ADB90C;
    case 868u: goto L_08ADB91C;
    case 869u: goto L_08ADB92C;
    case 870u: goto L_08ADB934;
    case 871u: goto L_08ADB93C;
    case 872u: goto L_08ADB948;
    case 873u: goto L_08ADB964;
    case 874u: goto L_08ADB970;
    case 875u: goto L_08ADB9A8;
    case 876u: goto L_08ADB9DC;
    case 877u: goto L_08ADB9E4;
    case 878u: goto L_08ADB9EC;
    case 879u: goto L_08ADB9F4;
    case 880u: goto L_08ADB9FC;
    case 881u: goto L_08ADBA04;
    case 882u: goto L_08ADBA30;
    case 883u: goto L_08ADBA40;
    case 884u: goto L_08ADBA4C;
    case 885u: goto L_08ADBA6C;
    case 886u: goto L_08ADBA8C;
    case 887u: goto L_08ADBA94;
    case 888u: goto L_08ADBA9C;
    case 889u: goto L_08ADBAA8;
    case 890u: goto L_08ADBAC4;
    case 891u: goto L_08ADBAC8;
    case 892u: goto L_08ADBACC;
    case 893u: goto L_08ADBAD4;
    case 894u: goto L_08ADBAE0;
    case 895u: goto L_08ADBAE8;
    case 896u: goto L_08ADBAEC;
    case 897u: goto L_08ADBAFC;
    case 898u: goto L_08ADBB0C;
    case 899u: goto L_08ADBB14;
    case 900u: goto L_08ADBB1C;
    case 901u: goto L_08ADBB28;
    case 902u: goto L_08ADBB30;
    case 903u: goto L_08ADBB38;
    case 904u: goto L_08ADBB40;
    case 905u: goto L_08ADBB50;
    case 906u: goto L_08ADBB58;
    case 907u: goto L_08ADBB60;
    case 908u: goto L_08ADBB68;
    case 909u: goto L_08ADBB74;
    case 910u: goto L_08ADBB90;
    case 911u: goto L_08ADBB94;
    case 912u: goto L_08ADBB98;
    case 913u: goto L_08ADBBA0;
    case 914u: goto L_08ADBBAC;
    case 915u: goto L_08ADBBB4;
    case 916u: goto L_08ADBBB8;
    case 917u: goto L_08ADBBC8;
    case 918u: goto L_08ADBBD8;
    case 919u: goto L_08ADBBE0;
    case 920u: goto L_08ADBBE8;
    case 921u: goto L_08ADBBF0;
    case 922u: goto L_08ADBBF8;
    case 923u: goto L_08ADBC04;
    case 924u: goto L_08ADBC0C;
    case 925u: goto L_08ADBC10;
    case 926u: goto L_08ADBC3C;
    case 927u: goto L_08ADBC48;
    case 928u: goto L_08ADBC50;
    case 929u: goto L_08ADBC54;
    case 930u: goto L_08ADBC5C;
    case 931u: goto L_08ADBC68;
    case 932u: goto L_08ADBC70;
    case 933u: goto L_08ADBC80;
    case 934u: goto L_08ADBC88;
    case 935u: goto L_08ADBC90;
    case 936u: goto L_08ADBCA0;
    case 937u: goto L_08ADBCB8;
    case 938u: goto L_08ADBCCC;
    case 939u: goto L_08ADBCF4;
    case 940u: goto L_08ADBCFC;
    case 941u: goto L_08ADBD14;
    case 942u: goto L_08ADBD2C;
    case 943u: goto L_08ADBD40;
    case 944u: goto L_08ADBD48;
    case 945u: goto L_08ADBD50;
    case 946u: goto L_08ADBD58;
    case 947u: goto L_08ADBD5C;
    case 948u: goto L_08ADBD78;
    case 949u: goto L_08ADBD94;
    case 950u: goto L_08ADBD98;
    case 951u: goto L_08ADBD9C;
    case 952u: goto L_08ADBDA4;
    case 953u: goto L_08ADBDAC;
    case 954u: goto L_08ADBDBC;
    case 955u: goto L_08ADBDD8;
    case 956u: goto L_08ADBDE0;
    case 957u: goto L_08ADBDE8;
    case 958u: goto L_08ADBDF0;
    case 959u: goto L_08ADBE00;
    case 960u: goto L_08ADBE08;
    case 961u: goto L_08ADBE10;
    case 962u: goto L_08ADBE20;
    case 963u: goto L_08ADBE58;
    case 964u: goto L_08ADBE64;
    case 965u: goto L_08ADBE6C;
    case 966u: goto L_08ADBEAC;
    case 967u: goto L_08ADBEC0;
    case 968u: goto L_08ADBECC;
    case 969u: goto L_08ADBED4;
    case 970u: goto L_08ADBEDC;
    case 971u: goto L_08ADBF10;
    case 972u: goto L_08ADBF20;
    case 973u: goto L_08ADBF30;
    case 974u: goto L_08ADBF34;
    case 975u: goto L_08ADBF38;
    case 976u: goto L_08ADBF48;
    case 977u: goto L_08ADBF54;
    case 978u: goto L_08ADBF5C;
    case 979u: goto L_08ADBF68;
    case 980u: goto L_08ADBF78;
    case 981u: goto L_08ADBF88;
    case 982u: goto L_08ADBF98;
    case 983u: goto L_08ADBF9C;
    case 984u: goto L_08ADBFA0;
    case 985u: goto L_08ADBFB0;
    case 986u: goto L_08ADBFB8;
    case 987u: goto L_08ADBFC0;
    case 988u: goto L_08ADBFC8;
    case 989u: goto L_08ADBFD0;
    case 990u: goto L_08ADBFD8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AD8000:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD801C;
      }
      goto L_08AD8008;
    }
L_08AD8008:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-556));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 14u);
    ctx.gpr[31] = (0x08AD801Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD801Cu) goto L_08AD801C;
    return;
L_08AD801C:
    ctx.gpr[31] = (0x08AD8024u);
    ctx.gpr[4] = (0u | 35u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 674u, 0x08AD3A78u>(ctx, &aot_mem) && ctx.pc == 0x08AD8024u) goto L_08AD8024;
    return;
L_08AD8024:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8040;
      }
      goto L_08AD802C;
    }
L_08AD802C:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-544));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 35u);
    ctx.gpr[31] = (0x08AD8040u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8040u) goto L_08AD8040;
    return;
L_08AD8040:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(50)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[6] = (aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(46)));
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[21] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[8];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08AD8064;
      }
      goto L_08AD8060;
    }
L_08AD8060:
    ctx.gpr[30] = (0u | 1u);
    goto L_08AD8064;
L_08AD8064:
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[8] = (ctx.gpr[9] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    goto L_08AD8070;
L_08AD8070:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(50)));
    ctx.gpr[11] = (aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AD8088;
      }
      goto L_08AD8080;
    }
L_08AD8080:
    ctx.gpr[10] = (ctx.gpr[9] << (ctx.gpr[8] & 31u));
    ctx.gpr[30] = (ctx.gpr[30] | ctx.gpr[10]);
    goto L_08AD8088;
L_08AD8088:
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(1));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[8]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AD8070;
      }
      goto L_08AD8098;
    }
L_08AD8098:
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD80A4;
      }
      goto L_08AD80A0;
    }
L_08AD80A0:
    ctx.gpr[21] = (0u | 1u);
    goto L_08AD80A4;
L_08AD80A4:
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    goto L_08AD80B0;
L_08AD80B0:
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(28)));
    ctx.gpr[9] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(26)));
    { const bool branch_taken = ctx.gpr[8] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08AD80C8;
      }
      goto L_08AD80C0;
    }
L_08AD80C0:
    ctx.gpr[8] = (ctx.gpr[7] << (ctx.gpr[6] & 31u));
    ctx.gpr[21] = (ctx.gpr[21] | ctx.gpr[8]);
    goto L_08AD80C8;
L_08AD80C8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[6]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AD80B0;
      }
      goto L_08AD80D8;
    }
L_08AD80D8:
    ctx.gpr[30] = (ctx.gpr[21] | ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[30] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD80F0;
      }
      goto L_08AD80E4;
    }
L_08AD80E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(144)));
    { const bool branch_taken = ctx.gpr[21] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD8244;
      }
      goto L_08AD80F0;
    }
L_08AD80F0:
    ctx.gpr[17] = (2246u << 16u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (ctx.gpr[28] + static_cast<std::uint32_t>(-416));
    ctx.gpr[23] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(-408));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(31672));
    goto L_08AD8108;
L_08AD8108:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[16] = (ctx.gpr[16] << (ctx.gpr[19] & 31u));
    ctx.gpr[4] = (ctx.gpr[16] & ctx.gpr[30]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8164;
      }
      goto L_08AD811C;
    }
L_08AD811C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(140)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8164;
      }
      goto L_08AD812C;
    }
L_08AD812C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD8140u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8140u) goto L_08AD8140;
    return;
L_08AD8140:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD8154u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8154u) goto L_08AD8154;
    return;
L_08AD8154:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[16]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD81BC;
      }
      goto L_08AD8164;
    }
L_08AD8164:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD81BC;
      }
      goto L_08AD816C;
    }
L_08AD816C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(140)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD81BC;
      }
      goto L_08AD817C;
    }
L_08AD817C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD8188u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8188u) goto L_08AD8188;
    return;
L_08AD8188:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AD8194u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8194u) goto L_08AD8194;
    return;
L_08AD8194:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08AD81A0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 605u, 0x08AD6400u>(ctx, &aot_mem) && ctx.pc == 0x08AD81A0u) goto L_08AD81A0;
    return;
L_08AD81A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AD81ACu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 605u, 0x08AD6400u>(ctx, &aot_mem) && ctx.pc == 0x08AD81ACu) goto L_08AD81AC;
    return;
L_08AD81AC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(140)));
    ctx.gpr[5] = (~(ctx.gpr[16] | 0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(140), ctx.gpr[4]);
    goto L_08AD81BC;
L_08AD81BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_08AD8230;
      }
      goto L_08AD81C8;
    }
L_08AD81C8:
    ctx.gpr[5] = (ctx.gpr[16] & ctx.gpr[21]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8200;
      }
      goto L_08AD81D4;
    }
L_08AD81D4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(144)));
    ctx.gpr[6] = (ctx.gpr[6] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8200;
      }
      goto L_08AD81E4;
    }
L_08AD81E4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (0u | 4u);
    ctx.gpr[31] = (0x08AD81F8u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD81F8u) goto L_08AD81F8;
    return;
L_08AD81F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8230;
      }
      goto L_08AD8200;
    }
L_08AD8200:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8230;
      }
      goto L_08AD8208;
    }
L_08AD8208:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(144)));
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[16]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8230;
      }
      goto L_08AD8218;
    }
L_08AD8218:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08AD8224u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8224u) goto L_08AD8224;
    return;
L_08AD8224:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08AD8230u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 605u, 0x08AD6400u>(ctx, &aot_mem) && ctx.pc == 0x08AD8230u) goto L_08AD8230;
    return;
L_08AD8230:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 9 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(28));
      if (branch_taken) {
          goto L_08AD8108;
      }
      goto L_08AD8240;
    }
L_08AD8240:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(144), ctx.gpr[21]);
    goto L_08AD8244;
L_08AD8244:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8274:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AD82FC;
      }
      goto L_08AD829C;
    }
L_08AD829C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[28] + static_cast<std::uint32_t>(9328))))));
    ctx.gpr[17] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[17];
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08AD82F4;
      }
      goto L_08AD82AC;
    }
L_08AD82AC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD82F4;
      }
      goto L_08AD82B4;
    }
L_08AD82B4:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-368));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 191u);
    ctx.gpr[31] = (0x08AD82C8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD82C8u) goto L_08AD82C8;
    return;
L_08AD82C8:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-356));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 119u);
    ctx.gpr[31] = (0x08AD82DCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD82DCu) goto L_08AD82DC;
    return;
L_08AD82DC:
    ctx.gpr[31] = (0x08AD82E4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD82E4u) goto L_08AD82E4;
    return;
L_08AD82E4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8304;
      }
      goto L_08AD82EC;
    }
L_08AD82EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD834C;
      }
      goto L_08AD82F4;
    }
L_08AD82F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8744;
      }
      goto L_08AD82FC;
    }
L_08AD82FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8744;
      }
      goto L_08AD8304;
    }
L_08AD8304:
    ctx.gpr[31] = (0x08AD830Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD830Cu) goto L_08AD830C;
    return;
L_08AD830C:
    ctx.gpr[31] = (0x08AD8314u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 50u, 0x08AB42BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8314u) goto L_08AD8314;
    return;
L_08AD8314:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD834C;
      }
      goto L_08AD831C;
    }
L_08AD831C:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-348));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 234u);
    ctx.gpr[31] = (0x08AD8330u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8330u) goto L_08AD8330;
    return;
L_08AD8330:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-336));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[31] = (0x08AD8344u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8344u) goto L_08AD8344;
    return;
L_08AD8344:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8378;
      }
      goto L_08AD834C;
    }
L_08AD834C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8358u);
    ctx.gpr[5] = (0u | 234u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8358u) goto L_08AD8358;
    return;
L_08AD8358:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8364u);
    ctx.gpr[5] = (0u | 234u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 298u, 0x08AD5214u>(ctx, &aot_mem) && ctx.pc == 0x08AD8364u) goto L_08AD8364;
    return;
L_08AD8364:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8378;
      }
      goto L_08AD836C;
    }
L_08AD836C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8378u);
    ctx.gpr[5] = (0u | 9u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8378u) goto L_08AD8378;
    return;
L_08AD8378:
    ctx.gpr[31] = (0x08AD8380u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8380u) goto L_08AD8380;
    return;
L_08AD8380:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD83D0;
      }
      goto L_08AD8388;
    }
L_08AD8388:
    ctx.gpr[31] = (0x08AD8390u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8390u) goto L_08AD8390;
    return;
L_08AD8390:
    ctx.gpr[31] = (0x08AD8398u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 58u, 0x08AB4304u>(ctx, &aot_mem) && ctx.pc == 0x08AD8398u) goto L_08AD8398;
    return;
L_08AD8398:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD83D0;
      }
      goto L_08AD83A0;
    }
L_08AD83A0:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-328));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 193u);
    ctx.gpr[31] = (0x08AD83B4u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD83B4u) goto L_08AD83B4;
    return;
L_08AD83B4:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-320));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 10u);
    ctx.gpr[31] = (0x08AD83C8u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD83C8u) goto L_08AD83C8;
    return;
L_08AD83C8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD83FC;
      }
      goto L_08AD83D0;
    }
L_08AD83D0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD83DCu);
    ctx.gpr[5] = (0u | 193u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD83DCu) goto L_08AD83DC;
    return;
L_08AD83DC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD83E8u);
    ctx.gpr[5] = (0u | 193u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 298u, 0x08AD5214u>(ctx, &aot_mem) && ctx.pc == 0x08AD83E8u) goto L_08AD83E8;
    return;
L_08AD83E8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD83FC;
      }
      goto L_08AD83F0;
    }
L_08AD83F0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD83FCu);
    ctx.gpr[5] = (0u | 10u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD83FCu) goto L_08AD83FC;
    return;
L_08AD83FC:
    ctx.gpr[31] = (0x08AD8404u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8404u) goto L_08AD8404;
    return;
L_08AD8404:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8468;
      }
      goto L_08AD840C;
    }
L_08AD840C:
    ctx.gpr[31] = (0x08AD8414u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8414u) goto L_08AD8414;
    return;
L_08AD8414:
    ctx.gpr[31] = (0x08AD841Cu);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 66u, 0x08AB434Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD841Cu) goto L_08AD841C;
    return;
L_08AD841C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8468;
      }
      goto L_08AD8424;
    }
L_08AD8424:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-312));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 246u);
    ctx.gpr[31] = (0x08AD8438u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8438u) goto L_08AD8438;
    return;
L_08AD8438:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-304));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 218u);
    ctx.gpr[31] = (0x08AD844Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD844Cu) goto L_08AD844C;
    return;
L_08AD844C:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-292));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 11u);
    ctx.gpr[31] = (0x08AD8460u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8460u) goto L_08AD8460;
    return;
L_08AD8460:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD84B0;
      }
      goto L_08AD8468;
    }
L_08AD8468:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8474u);
    ctx.gpr[5] = (0u | 218u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8474u) goto L_08AD8474;
    return;
L_08AD8474:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8480u);
    ctx.gpr[5] = (0u | 246u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8480u) goto L_08AD8480;
    return;
L_08AD8480:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD848Cu);
    ctx.gpr[5] = (0u | 218u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 298u, 0x08AD5214u>(ctx, &aot_mem) && ctx.pc == 0x08AD848Cu) goto L_08AD848C;
    return;
L_08AD848C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD84B0;
      }
      goto L_08AD8494;
    }
L_08AD8494:
    ctx.gpr[31] = (0x08AD849Cu);
    ctx.gpr[5] = (0u | 246u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 298u, 0x08AD5214u>(ctx, &aot_mem) && ctx.pc == 0x08AD849Cu) goto L_08AD849C;
    return;
L_08AD849C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD84B0;
      }
      goto L_08AD84A4;
    }
L_08AD84A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD84B0u);
    ctx.gpr[5] = (0u | 11u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD84B0u) goto L_08AD84B0;
    return;
L_08AD84B0:
    ctx.gpr[31] = (0x08AD84B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD84B8u) goto L_08AD84B8;
    return;
L_08AD84B8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD84F4;
      }
      goto L_08AD84C0;
    }
L_08AD84C0:
    ctx.gpr[31] = (0x08AD84C8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD84C8u) goto L_08AD84C8;
    return;
L_08AD84C8:
    ctx.gpr[31] = (0x08AD84D0u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 74u, 0x08AB4394u>(ctx, &aot_mem) && ctx.pc == 0x08AD84D0u) goto L_08AD84D0;
    return;
L_08AD84D0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD84F4;
      }
      goto L_08AD84D8;
    }
L_08AD84D8:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-284));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 261u);
    ctx.gpr[31] = (0x08AD84ECu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD84ECu) goto L_08AD84EC;
    return;
L_08AD84EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8500;
      }
      goto L_08AD84F4;
    }
L_08AD84F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8500u);
    ctx.gpr[5] = (0u | 261u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8500u) goto L_08AD8500;
    return;
L_08AD8500:
    ctx.gpr[31] = (0x08AD8508u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8508u) goto L_08AD8508;
    return;
L_08AD8508:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85B0;
      }
      goto L_08AD8510;
    }
L_08AD8510:
    ctx.gpr[31] = (0x08AD8518u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8518u) goto L_08AD8518;
    return;
L_08AD8518:
    ctx.gpr[31] = (0x08AD8520u);
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2288));
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 46u, 0x08AB4294u>(ctx, &aot_mem) && ctx.pc == 0x08AD8520u) goto L_08AD8520;
    return;
L_08AD8520:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85B0;
      }
      goto L_08AD8528;
    }
L_08AD8528:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8534u);
    ctx.gpr[5] = (0u | 117u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8534u) goto L_08AD8534;
    return;
L_08AD8534:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8540u);
    ctx.gpr[5] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8540u) goto L_08AD8540;
    return;
L_08AD8540:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 204u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AD8554u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8554u) goto L_08AD8554;
    return;
L_08AD8554:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-11816)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85D4;
      }
      goto L_08AD8560;
    }
L_08AD8560:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5504)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD85A8;
      }
      goto L_08AD856C;
    }
L_08AD856C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85A8;
      }
      goto L_08AD8574;
    }
L_08AD8574:
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-272));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 117u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AD858Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD858Cu) goto L_08AD858C;
    return;
L_08AD858C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x08AD85A0u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD85A0u) goto L_08AD85A0;
    return;
L_08AD85A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85D4;
      }
      goto L_08AD85A8;
    }
L_08AD85A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85D4;
      }
      goto L_08AD85B0;
    }
L_08AD85B0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD85BCu);
    ctx.gpr[5] = (0u | 204u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD85BCu) goto L_08AD85BC;
    return;
L_08AD85BC:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD85C8u);
    ctx.gpr[5] = (0u | 117u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD85C8u) goto L_08AD85C8;
    return;
L_08AD85C8:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD85D4u);
    ctx.gpr[5] = (0u | 118u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD85D4u) goto L_08AD85D4;
    return;
L_08AD85D4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD85F4;
      }
      goto L_08AD85E0;
    }
L_08AD85E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-376)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD85FC;
      }
      goto L_08AD85EC;
    }
L_08AD85EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD873C;
      }
      goto L_08AD85F4;
    }
L_08AD85F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8744;
      }
      goto L_08AD85FC;
    }
L_08AD85FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8744;
      }
      goto L_08AD8610;
    }
L_08AD8610:
    ctx.gpr[31] = (0x08AD8618u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 35u, 0x0896048Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8618u) goto L_08AD8618;
    return;
L_08AD8618:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08AD8628u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 562u, 0x08A8EEDCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8628u) goto L_08AD8628;
    return;
L_08AD8628:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5460)));
    ctx.gpr[20] = (2280u << 16u);
    ctx.gpr[18] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(12912));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
    goto L_08AD864C;
L_08AD864C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD869C;
      }
      goto L_08AD8658;
    }
L_08AD8658:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD869C;
      }
      goto L_08AD8668;
    }
L_08AD8668:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD867C;
      }
      goto L_08AD8670;
    }
L_08AD8670:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(18)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[10]) > 0;
    // nop
      if (branch_taken) {
          goto L_08AD8694;
      }
      goto L_08AD867C;
    }
L_08AD867C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AD869C;
      }
      goto L_08AD8684;
    }
L_08AD8684:
    ctx.gpr[10] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(18)));
    ctx.gpr[11] = (aot_mem.aot_load16(ctx.gpr[9] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[10] == ctx.gpr[11];
    // nop
      if (branch_taken) {
          goto L_08AD869C;
      }
      goto L_08AD8694;
    }
L_08AD8694:
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    goto L_08AD869C;
L_08AD869C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[5]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AD864C;
      }
      goto L_08AD86B4;
    }
L_08AD86B4:
    ctx.gpr[31] = (0x08AD86BCu);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 481u, 0x08B42198u>(ctx, &aot_mem) && ctx.pc == 0x08AD86BCu) goto L_08AD86BC;
    return;
L_08AD86BC:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD86CCu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 298u, 0x08AD5214u>(ctx, &aot_mem) && ctx.pc == 0x08AD86CCu) goto L_08AD86CC;
    return;
L_08AD86CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD872C;
      }
      goto L_08AD86D4;
    }
L_08AD86D4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7684)));
      if (branch_taken) {
          goto L_08AD86F8;
      }
      goto L_08AD86E8;
    }
L_08AD86E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[19] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD86F8;
L_08AD86F8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(630))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[17] << (ctx.gpr[5] & 31u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD872C;
      }
      goto L_08AD8710;
    }
L_08AD8710:
    ctx.gpr[7] = (ctx.gpr[28] + static_cast<std::uint32_t>(-264));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD8724u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 68u, 0x08AD4420u>(ctx, &aot_mem) && ctx.pc == 0x08AD8724u) goto L_08AD8724;
    return;
L_08AD8724:
    ctx.gpr[4] = (0u | 350u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-376), ctx.gpr[4]);
    goto L_08AD872C;
L_08AD872C:
    ctx.gpr[4] = (ctx.gpr[18] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08AD8744;
      }
      goto L_08AD873C;
    }
L_08AD873C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-376), ctx.gpr[4]);
    goto L_08AD8744;
L_08AD8744:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8764:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[20]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[7]) ? 1u : 0u);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08AD87AC;
      }
      goto L_08AD879C;
    }
L_08AD879C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[17] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD87AC;
L_08AD87AC:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD87BCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 52u, 0x08AD4310u>(ctx, &aot_mem) && ctx.pc == 0x08AD87BCu) goto L_08AD87BC;
    return;
L_08AD87BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] << 11u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (109u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(25708));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (0u + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD88B4;
      }
      goto L_08AD87DC;
    }
L_08AD87DC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88B4;
      }
      goto L_08AD87EC;
    }
L_08AD87EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88B4;
      }
      goto L_08AD87FC;
    }
L_08AD87FC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[5] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD88B4;
      }
      goto L_08AD8814;
    }
L_08AD8814:
    ctx.gpr[4] = (109u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(25708));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08AD8834u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0139_entry, 139u, 315u, 0x08A31710u>(ctx, &aot_mem) && ctx.pc == 0x08AD8834u) goto L_08AD8834;
    return;
L_08AD8834:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AD8858u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD8858u) goto L_08AD8858;
    return;
L_08AD8858:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD8870u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD8870u) goto L_08AD8870;
    return;
L_08AD8870:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AD88BC;
      }
      goto L_08AD8884;
    }
L_08AD8884:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD8894u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD8894u) goto L_08AD8894;
    return;
L_08AD8894:
    ctx.gpr[5] = (2221u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD88A8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(13496));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 126u, 0x089D8A90u>(ctx, &aot_mem) && ctx.pc == 0x08AD88A8u) goto L_08AD88A8;
    return;
L_08AD88A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AD8904;
      }
      goto L_08AD88B4;
    }
L_08AD88B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD8A3C;
      }
      goto L_08AD88BC;
    }
L_08AD88BC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD88CCu);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD88CCu) goto L_08AD88CC;
    return;
L_08AD88CC:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_08AD8904;
      }
      goto L_08AD88E0;
    }
L_08AD88E0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD88F0u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD88F0u) goto L_08AD88F0;
    return;
L_08AD88F0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AD88FCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 588u, 0x08AD34B8u>(ctx, &aot_mem) && ctx.pc == 0x08AD88FCu) goto L_08AD88FC;
    return;
L_08AD88FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    goto L_08AD8904;
L_08AD8904:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD8914u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD8914u) goto L_08AD8914;
    return;
L_08AD8914:
    ctx.gpr[31] = (0x08AD891Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 463u, 0x088DF79Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD891Cu) goto L_08AD891C;
    return;
L_08AD891C:
    ctx.gpr[31] = (0x08AD8924u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 463u, 0x088DF79Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8924u) goto L_08AD8924;
    return;
L_08AD8924:
    ctx.gpr[31] = (0x08AD892Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0054_entry, 54u, 471u, 0x088DF818u>(ctx, &aot_mem) && ctx.pc == 0x08AD892Cu) goto L_08AD892C;
    return;
L_08AD892C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD8944u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD8944u) goto L_08AD8944;
    return;
L_08AD8944:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD898C;
      }
      goto L_08AD8950;
    }
L_08AD8950:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
        goto L_08AD8968;
    }
    goto L_08AD895C;
L_08AD895C:
    ctx.gpr[31] = (0x08AD8964u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 357u, 0x08B65944u>(ctx, &aot_mem) && ctx.pc == 0x08AD8964u) goto L_08AD8964;
    return;
L_08AD8964:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(36)));
    goto L_08AD8968;
L_08AD8968:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5868)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(72));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08AD8980u);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD8980u) goto L_08AD8980;
    return;
L_08AD8980:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD898Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0078_entry, 78u, 722u, 0x0893F0D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD898Cu) goto L_08AD898C;
    return;
L_08AD898C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(16)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[8] = (ctx.gpr[16] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08AD8A08;
      }
      goto L_08AD89AC;
    }
L_08AD89AC:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[6] < static_cast<std::uint32_t>(32) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[7] = (ctx.gpr[16] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AD89EC;
      }
      goto L_08AD89BC;
    }
L_08AD89BC:
    ctx.gpr[9] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[9] = (ctx.gpr[9] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD89EC;
      }
      goto L_08AD89D0;
    }
L_08AD89D0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (ctx.gpr[7] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[16] + ctx.gpr[6]);
      if (branch_taken) {
          goto L_08AD89EC;
      }
      goto L_08AD89E0;
    }
L_08AD89E0:
    ctx.gpr[6] = (ctx.gpr[7] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD89F0;
      }
      goto L_08AD89EC;
    }
L_08AD89EC:
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), 0u);
    goto L_08AD89F0;
L_08AD89F0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD89AC;
      }
      goto L_08AD8A08;
    }
L_08AD8A08:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8A24u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 569u, 0x08ABEA50u>(ctx, &aot_mem) && ctx.pc == 0x08AD8A24u) goto L_08AD8A24;
    return;
L_08AD8A24:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD8A38u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 609u, 0x08ABED1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD8A38u) goto L_08AD8A38;
    return;
L_08AD8A38:
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
    goto L_08AD8A3C;
L_08AD8A3C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD8A5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-528));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(444), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(464), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(468), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(508), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD8AACu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD8AACu) goto L_08AD8AAC;
    return;
L_08AD8AAC:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32592));
    ctx.gpr[31] = (0x08AD8ABCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD8ABCu) goto L_08AD8ABC;
    return;
L_08AD8ABC:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[16] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), ctx.gpr[17]);
      if (branch_taken) {
          goto L_08AD8B10;
      }
      goto L_08AD8AC8;
    }
L_08AD8AC8:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-32272));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[6] = (17056u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[6] = (16880u << 16u);
    ctx.gpr[7] = (0u | 49u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[14];
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[13]));
    ctx.gpr[23] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[23]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.fpr[24] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08AD8B18;
      }
      goto L_08AD8B08;
    }
L_08AD8B08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[23]) < 0 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD8B20;
      }
      goto L_08AD8B10;
    }
L_08AD8B10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8B18;
    }
L_08AD8B18:
    ctx.gpr[23] = (0u | 49u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[23]) < 0 ? 1u : 0u);
    goto L_08AD8B20;
L_08AD8B20:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[23] = (0u | 0u);
        goto L_08AD8B28;
    }
    goto L_08AD8B28;
L_08AD8B28:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.gpr[5] = (16840u << 16u);
    ctx.gpr[6] = (0u | 49u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[6]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[5] = (0u | 49u);
        goto L_08AD8B54;
    }
    goto L_08AD8B54;
L_08AD8B54:
    ctx.gpr[6] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[6]) < 0 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[6] = (0u | 0u);
        goto L_08AD8B64;
    }
    goto L_08AD8B64;
L_08AD8B64:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) & 0x7FFFFFFFu);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD8F8C;
      }
      goto L_08AD8B84;
    }
L_08AD8B84:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-10));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(10));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[21] = (ctx.gpr[5] | 0u);
        goto L_08AD8BA0;
    }
    goto L_08AD8BA0;
L_08AD8BA0:
    ctx.gpr[18] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
        goto L_08AD8BB0;
    }
    goto L_08AD8BB0;
L_08AD8BB0:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD8BF8;
      }
      goto L_08AD8BC0;
    }
L_08AD8BC0:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(-10));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
        goto L_08AD8BD8;
    }
    goto L_08AD8BD8;
L_08AD8BD8:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
        goto L_08AD8BF0;
    }
    goto L_08AD8BF0;
L_08AD8BF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD8C24;
      }
      goto L_08AD8BF8;
    }
L_08AD8BF8:
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(2));
    ctx.gpr[22] = (0u | 49u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 49 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(10));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
        goto L_08AD8C10;
    }
    goto L_08AD8C10;
L_08AD8C10:
    ctx.gpr[19] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
        goto L_08AD8C20;
    }
    goto L_08AD8C20;
L_08AD8C20:
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AD8C24;
L_08AD8C24:
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD8CF4;
      }
      goto L_08AD8C2C;
    }
L_08AD8C2C:
    ctx.gpr[17] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
      if (branch_taken) {
          goto L_08AD8CE8;
      }
      goto L_08AD8C3C;
    }
L_08AD8C3C:
    ctx.gpr[4] = (ctx.gpr[21] << 4u);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08AD8C5C;
L_08AD8C5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AD8C70u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD8C70u) goto L_08AD8C70;
    return;
L_08AD8C70:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8CE0;
      }
      goto L_08AD8C78;
    }
L_08AD8C78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD8C90u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD8C90u) goto L_08AD8C90;
    return;
L_08AD8C90:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8CD8;
      }
      goto L_08AD8C98;
    }
L_08AD8C98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD8CB0u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD8CB0u) goto L_08AD8CB0;
    return;
L_08AD8CB0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8CD0;
      }
      goto L_08AD8CB8;
    }
L_08AD8CB8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2800));
      if (branch_taken) {
          goto L_08AD8C5C;
      }
      goto L_08AD8CC8;
    }
L_08AD8CC8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8CE8;
      }
      goto L_08AD8CD0;
    }
L_08AD8CD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8CD8;
    }
L_08AD8CD8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8CE0;
    }
L_08AD8CE0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8CE8;
    }
L_08AD8CE8:
    ctx.gpr[19] = (ctx.gpr[20] + ctx.gpr[19]);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD8C2C;
      }
      goto L_08AD8CF4;
    }
L_08AD8CF4:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    goto L_08AD8CFC;
L_08AD8CFC:
    ctx.gpr[31] = (0x08AD8D04u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 503u, 0x08AD5CF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD8D04u) goto L_08AD8D04;
    return;
L_08AD8D04:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8D40;
      }
      goto L_08AD8D0C;
    }
L_08AD8D0C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD8D1Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD8D1Cu) goto L_08AD8D1C;
    return;
L_08AD8D1C:
    ctx.gpr[31] = (0x08AD8D24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD8D24u) goto L_08AD8D24;
    return;
L_08AD8D24:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8D38;
      }
      goto L_08AD8D30;
    }
L_08AD8D30:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8CFC;
      }
      goto L_08AD8D38;
    }
L_08AD8D38:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8D40;
    }
L_08AD8D40:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD8D84;
      }
      goto L_08AD8D50;
    }
L_08AD8D50:
    ctx.gpr[5] = (ctx.gpr[23] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(10));
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
        goto L_08AD8D6C;
    }
    goto L_08AD8D6C;
L_08AD8D6C:
    ctx.gpr[23] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
        goto L_08AD8D7C;
    }
    goto L_08AD8D7C;
L_08AD8D7C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD8DB4;
      }
      goto L_08AD8D84;
    }
L_08AD8D84:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(2));
    ctx.gpr[22] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
        goto L_08AD8D98;
    }
    goto L_08AD8D98;
L_08AD8D98:
    ctx.gpr[4] = (ctx.gpr[23] + static_cast<std::uint32_t>(-10));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
        goto L_08AD8DB0;
    }
    goto L_08AD8DB0;
L_08AD8DB0:
    ctx.gpr[20] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AD8DB4;
L_08AD8DB4:
    ctx.gpr[19] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[19] == ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD8E88;
      }
      goto L_08AD8DC0;
    }
L_08AD8DC0:
    ctx.gpr[17] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
      if (branch_taken) {
          goto L_08AD8E7C;
      }
      goto L_08AD8DD0;
    }
L_08AD8DD0:
    ctx.gpr[4] = (ctx.gpr[21] << 4u);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08AD8DF0;
L_08AD8DF0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AD8E04u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 894u, 0x08AD74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8E04u) goto L_08AD8E04;
    return;
L_08AD8E04:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8E74;
      }
      goto L_08AD8E0C;
    }
L_08AD8E0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD8E24u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 894u, 0x08AD74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8E24u) goto L_08AD8E24;
    return;
L_08AD8E24:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8E6C;
      }
      goto L_08AD8E2C;
    }
L_08AD8E2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD8E44u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 894u, 0x08AD74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD8E44u) goto L_08AD8E44;
    return;
L_08AD8E44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8E64;
      }
      goto L_08AD8E4C;
    }
L_08AD8E4C:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2800));
      if (branch_taken) {
          goto L_08AD8DF0;
      }
      goto L_08AD8E5C;
    }
L_08AD8E5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8E7C;
      }
      goto L_08AD8E64;
    }
L_08AD8E64:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8E6C;
    }
L_08AD8E6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8E74;
    }
L_08AD8E74:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8E7C;
    }
L_08AD8E7C:
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD8DC0;
      }
      goto L_08AD8E88;
    }
L_08AD8E88:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD8E94u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 926u, 0x08AD76C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD8E94u) goto L_08AD8E94;
    return;
L_08AD8E94:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8EB0;
      }
      goto L_08AD8E9C;
    }
L_08AD8E9C:
    ctx.gpr[19] = (ctx.gpr[23] | 0u);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD8EB8;
      }
      goto L_08AD8EA8;
    }
L_08AD8EA8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8F84;
      }
      goto L_08AD8EB0;
    }
L_08AD8EB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8EB8;
    }
L_08AD8EB8:
    ctx.gpr[17] = (ctx.gpr[21] | 0u);
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
      if (branch_taken) {
          goto L_08AD8F78;
      }
      goto L_08AD8ECC;
    }
L_08AD8ECC:
    ctx.gpr[4] = (ctx.gpr[21] << 4u);
    ctx.gpr[5] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[19] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08AD8EEC;
L_08AD8EEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AD8F00u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD8F00u) goto L_08AD8F00;
    return;
L_08AD8F00:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8F70;
      }
      goto L_08AD8F08;
    }
L_08AD8F08:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD8F20u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD8F20u) goto L_08AD8F20;
    return;
L_08AD8F20:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8F68;
      }
      goto L_08AD8F28;
    }
L_08AD8F28:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD8F40u);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD8F40u) goto L_08AD8F40;
    return;
L_08AD8F40:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8F60;
      }
      goto L_08AD8F48;
    }
L_08AD8F48:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2800));
      if (branch_taken) {
          goto L_08AD8EEC;
      }
      goto L_08AD8F58;
    }
L_08AD8F58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD8F78;
      }
      goto L_08AD8F60;
    }
L_08AD8F60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8F68;
    }
L_08AD8F68:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8F70;
    }
L_08AD8F70:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD8F78;
    }
L_08AD8F78:
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[22];
    // nop
      if (branch_taken) {
          goto L_08AD8EB8;
      }
      goto L_08AD8F84;
    }
L_08AD8F84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93C4;
      }
      goto L_08AD8F8C;
    }
L_08AD8F8C:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[23] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[23] = (ctx.gpr[5] | 0u);
        goto L_08AD8FAC;
    }
    goto L_08AD8FAC;
L_08AD8FAC:
    ctx.gpr[18] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
        goto L_08AD8FBC;
    }
    goto L_08AD8FBC;
L_08AD8FBC:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AD9008;
      }
      goto L_08AD8FCC;
    }
L_08AD8FCC:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-10));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
        goto L_08AD8FE4;
    }
    goto L_08AD8FE4;
L_08AD8FE4:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-2));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
        goto L_08AD8FFC;
    }
    goto L_08AD8FFC;
L_08AD8FFC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[6]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD9038;
      }
      goto L_08AD9008;
    }
L_08AD9008:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), ctx.gpr[6]);
    ctx.gpr[30] = (0u | 49u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < 49 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(10));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
        goto L_08AD9024;
    }
    goto L_08AD9024;
L_08AD9024:
    ctx.gpr[21] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[21] = (ctx.gpr[4] | 0u);
        goto L_08AD9034;
    }
    goto L_08AD9034;
L_08AD9034:
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AD9038;
L_08AD9038:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[30];
    ctx.gpr[4] = (ctx.gpr[21] << 4u);
      if (branch_taken) {
          goto L_08AD9114;
      }
      goto L_08AD9044;
    }
L_08AD9044:
    ctx.gpr[19] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[21] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[21]);
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08AD9060;
L_08AD9060:
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AD9108;
      }
      goto L_08AD9070;
    }
L_08AD9070:
    ctx.gpr[16] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08AD907C;
L_08AD907C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AD9090u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD9090u) goto L_08AD9090;
    return;
L_08AD9090:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9100;
      }
      goto L_08AD9098;
    }
L_08AD9098:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD90B0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD90B0u) goto L_08AD90B0;
    return;
L_08AD90B0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD90F8;
      }
      goto L_08AD90B8;
    }
L_08AD90B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD90D0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD90D0u) goto L_08AD90D0;
    return;
L_08AD90D0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD90F0;
      }
      goto L_08AD90D8;
    }
L_08AD90D8:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08AD907C;
      }
      goto L_08AD90E8;
    }
L_08AD90E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9108;
      }
      goto L_08AD90F0;
    }
L_08AD90F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD90F8;
    }
L_08AD90F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD9100;
    }
L_08AD9100:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD9108;
    }
L_08AD9108:
    ctx.gpr[20] = (ctx.gpr[22] + ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[30];
    ctx.gpr[19] = (ctx.gpr[19] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AD9060;
      }
      goto L_08AD9114;
    }
L_08AD9114:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    goto L_08AD911C;
L_08AD911C:
    ctx.gpr[31] = (0x08AD9124u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 503u, 0x08AD5CF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD9124u) goto L_08AD9124;
    return;
L_08AD9124:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9160;
      }
      goto L_08AD912C;
    }
L_08AD912C:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AD913Cu);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD913Cu) goto L_08AD913C;
    return;
L_08AD913C:
    ctx.gpr[31] = (0x08AD9144u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD9144u) goto L_08AD9144;
    return;
L_08AD9144:
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[19] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9158;
      }
      goto L_08AD9150;
    }
L_08AD9150:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD911C;
      }
      goto L_08AD9158;
    }
L_08AD9158:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD9160;
    }
L_08AD9160:
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(456)));
      if (branch_taken) {
          goto L_08AD91A8;
      }
      goto L_08AD9170;
    }
L_08AD9170:
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(-2));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    ctx.gpr[30] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(10));
    if (ctx.gpr[7] != 0u) {
    ctx.gpr[30] = (ctx.gpr[5] | 0u);
        goto L_08AD918C;
    }
    goto L_08AD918C;
L_08AD918C:
    ctx.gpr[22] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
        goto L_08AD919C;
    }
    goto L_08AD919C;
L_08AD919C:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 1u);
      if (branch_taken) {
          goto L_08AD91DC;
      }
      goto L_08AD91A8;
    }
L_08AD91A8:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(2));
    ctx.gpr[30] = (0u | 49u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 49 ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
        goto L_08AD91BC;
    }
    goto L_08AD91BC;
L_08AD91BC:
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(-10));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[5] != 0u) {
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
        goto L_08AD91D4;
    }
    goto L_08AD91D4;
L_08AD91D4:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[22] = (0u + static_cast<std::uint32_t>(-1));
    goto L_08AD91DC;
L_08AD91DC:
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[20] == ctx.gpr[30];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD92C0;
      }
      goto L_08AD91E8;
    }
L_08AD91E8:
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(448), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[22] << 4u);
    ctx.gpr[21] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[19] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08AD920C;
L_08AD920C:
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AD92B4;
      }
      goto L_08AD921C;
    }
L_08AD921C:
    ctx.gpr[16] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08AD9228;
L_08AD9228:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AD923Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 894u, 0x08AD74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD923Cu) goto L_08AD923C;
    return;
L_08AD923C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD92AC;
      }
      goto L_08AD9244;
    }
L_08AD9244:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD925Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 894u, 0x08AD74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD925Cu) goto L_08AD925C;
    return;
L_08AD925C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD92A4;
      }
      goto L_08AD9264;
    }
L_08AD9264:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD927Cu);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 894u, 0x08AD74DCu>(ctx, &aot_mem) && ctx.pc == 0x08AD927Cu) goto L_08AD927C;
    return;
L_08AD927C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD929C;
      }
      goto L_08AD9284;
    }
L_08AD9284:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08AD9228;
      }
      goto L_08AD9294;
    }
L_08AD9294:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD92B4;
      }
      goto L_08AD929C;
    }
L_08AD929C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD92A4;
    }
L_08AD92A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD92AC;
    }
L_08AD92AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD92B4;
    }
L_08AD92B4:
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[30];
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AD920C;
      }
      goto L_08AD92C0;
    }
L_08AD92C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD92CCu);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 926u, 0x08AD76C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD92CCu) goto L_08AD92CC;
    return;
L_08AD92CC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD92EC;
      }
      goto L_08AD92D4;
    }
L_08AD92D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(448)));
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[30];
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
      if (branch_taken) {
          goto L_08AD92F4;
      }
      goto L_08AD92E4;
    }
L_08AD92E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93C4;
      }
      goto L_08AD92EC;
    }
L_08AD92EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD92F4;
    }
L_08AD92F4:
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[22] << 4u);
    ctx.gpr[21] = (ctx.gpr[22] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[21]);
    ctx.gpr[19] = (ctx.gpr[5] + ctx.gpr[19]);
    ctx.gpr[21] = (ctx.gpr[4] + ctx.gpr[21]);
    goto L_08AD9310;
L_08AD9310:
    ctx.gpr[17] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[23] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08AD93B8;
      }
      goto L_08AD9320;
    }
L_08AD9320:
    ctx.gpr[16] = (ctx.gpr[4] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[16] = (ctx.gpr[16] - ctx.gpr[4]);
    goto L_08AD932C;
L_08AD932C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[16]);
    ctx.gpr[31] = (0x08AD9340u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD9340u) goto L_08AD9340;
    return;
L_08AD9340:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93B0;
      }
      goto L_08AD9348;
    }
L_08AD9348:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08AD9360u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD9360u) goto L_08AD9360;
    return;
L_08AD9360:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93A8;
      }
      goto L_08AD9368;
    }
L_08AD9368:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-25496)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x08AD9380u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 869u, 0x08AD7370u>(ctx, &aot_mem) && ctx.pc == 0x08AD9380u) goto L_08AD9380;
    return;
L_08AD9380:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93A0;
      }
      goto L_08AD9388;
    }
L_08AD9388:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(56));
      if (branch_taken) {
          goto L_08AD932C;
      }
      goto L_08AD9398;
    }
L_08AD9398:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93B8;
      }
      goto L_08AD93A0;
    }
L_08AD93A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD93A8;
    }
L_08AD93A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD93B0;
    }
L_08AD93B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD93B8;
    }
L_08AD93B8:
    ctx.gpr[20] = (ctx.gpr[20] - ctx.gpr[22]);
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[30];
    ctx.gpr[19] = (ctx.gpr[19] - ctx.gpr[21]);
      if (branch_taken) {
          goto L_08AD9310;
      }
      goto L_08AD93C4;
    }
L_08AD93C4:
    ctx.gpr[31] = (0x08AD93CCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD93CCu) goto L_08AD93CC;
    return;
L_08AD93CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD940C;
      }
      goto L_08AD93DC;
    }
L_08AD93DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD93E8u);
    ctx.gpr[5] = (0u | 131u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 446u, 0x08AD5A38u>(ctx, &aot_mem) && ctx.pc == 0x08AD93E8u) goto L_08AD93E8;
    return;
L_08AD93E8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93F8;
      }
      goto L_08AD93F0;
    }
L_08AD93F0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD940C;
      }
      goto L_08AD93F8;
    }
L_08AD93F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[31] = (0x08AD9404u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD9404u) goto L_08AD9404;
    return;
L_08AD9404:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD93C4;
      }
      goto L_08AD940C;
    }
L_08AD940C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[31] = (0x08AD9418u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD9418u) goto L_08AD9418;
    return;
L_08AD9418:
    ctx.gpr[31] = (0x08AD9420u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD9420u) goto L_08AD9420;
    return;
L_08AD9420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9460;
      }
      goto L_08AD9430;
    }
L_08AD9430:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD943Cu);
    ctx.gpr[5] = (0u | 131u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 446u, 0x08AD5A38u>(ctx, &aot_mem) && ctx.pc == 0x08AD943Cu) goto L_08AD943C;
    return;
L_08AD943C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD944C;
      }
      goto L_08AD9444;
    }
L_08AD9444:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9460;
      }
      goto L_08AD944C;
    }
L_08AD944C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[31] = (0x08AD9458u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD9458u) goto L_08AD9458;
    return;
L_08AD9458:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9418;
      }
      goto L_08AD9460;
    }
L_08AD9460:
    ctx.gpr[31] = (0x08AD9468u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD9468u) goto L_08AD9468;
    return;
L_08AD9468:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD971C;
      }
      goto L_08AD9478;
    }
L_08AD9478:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15976)));
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    goto L_08AD9490;
L_08AD9490:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 32 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD95A0;
      }
      goto L_08AD9498;
    }
L_08AD9498:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD95A0;
      }
      goto L_08AD94A0;
    }
L_08AD94A0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD94B8;
      }
      goto L_08AD94A8;
    }
L_08AD94A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
        goto L_08AD94C0;
    }
    goto L_08AD94B8;
L_08AD94B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD94E0;
      }
      goto L_08AD94C0;
    }
L_08AD94C0:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[19]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
        goto L_08AD94DC;
    }
    goto L_08AD94D4;
L_08AD94D4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD94E0;
      }
      goto L_08AD94DC;
    }
L_08AD94DC:
    ctx.gpr[18] = (ctx.gpr[18] + ctx.gpr[22]);
    goto L_08AD94E0;
L_08AD94E0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD94F8;
      }
      goto L_08AD94E8;
    }
L_08AD94E8:
    ctx.gpr[31] = (0x08AD94F0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 128u, 0x0890C798u>(ctx, &aot_mem) && ctx.pc == 0x08AD94F0u) goto L_08AD94F0;
    return;
L_08AD94F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9500;
      }
      goto L_08AD94F8;
    }
L_08AD94F8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08AD9590;
      }
      goto L_08AD9500;
    }
L_08AD9500:
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD9510u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 52u, 0x08AD4310u>(ctx, &aot_mem) && ctx.pc == 0x08AD9510u) goto L_08AD9510;
    return;
L_08AD9510:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD958C;
      }
      goto L_08AD9520;
    }
L_08AD9520:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[16] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_08AD9554;
      }
      goto L_08AD9530;
    }
L_08AD9530:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08AD9544;
      }
      goto L_08AD953C;
    }
L_08AD953C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9554;
      }
      goto L_08AD9544;
    }
L_08AD9544:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD9530;
      }
      goto L_08AD9554;
    }
L_08AD9554:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AD9568;
      }
      goto L_08AD955C;
    }
L_08AD955C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(224), 0u);
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    goto L_08AD9568;
L_08AD9568:
    ctx.gpr[31] = (0x08AD9570u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08AD9570u) goto L_08AD9570;
    return;
L_08AD9570:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
      if (branch_taken) {
          goto L_08AD9584;
      }
      goto L_08AD9578;
    }
L_08AD9578:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(5));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AD958C;
      }
      goto L_08AD9584;
    }
L_08AD9584:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
    goto L_08AD958C;
L_08AD958C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    goto L_08AD9590;
L_08AD9590:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(3344));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
      if (branch_taken) {
          goto L_08AD9490;
      }
      goto L_08AD95A0;
    }
L_08AD95A0:
    ctx.gpr[31] = (0x08AD95A8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD95A8u) goto L_08AD95A8;
    return;
L_08AD95A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD971C;
      }
      goto L_08AD95B8;
    }
L_08AD95B8:
    ctx.gpr[8] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (0u | 10000u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[22] = (ctx.gpr[8] | 0u);
      if (branch_taken) {
          goto L_08AD9610;
      }
      goto L_08AD95D0;
    }
L_08AD95D0:
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    goto L_08AD95D4;
L_08AD95D4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(96)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AD95E8;
      }
      goto L_08AD95E0;
    }
L_08AD95E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9600;
      }
      goto L_08AD95E8;
    }
L_08AD95E8:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(224)));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9600;
      }
      goto L_08AD95F8;
    }
L_08AD95F8:
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[22] = (ctx.gpr[5] | 0u);
    goto L_08AD9600;
L_08AD9600:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD95D4;
      }
      goto L_08AD9610;
    }
L_08AD9610:
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08AD9620;
      }
      goto L_08AD9618;
    }
L_08AD9618:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD971C;
      }
      goto L_08AD9620;
    }
L_08AD9620:
    ctx.gpr[22] = (ctx.gpr[22] << 2u);
    ctx.gpr[22] = (ctx.gpr[29] + ctx.gpr[22]);
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(96)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD963Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 585u, 0x08AD62D8u>(ctx, &aot_mem) && ctx.pc == 0x08AD963Cu) goto L_08AD963C;
    return;
L_08AD963C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD9648u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 605u, 0x08AD6400u>(ctx, &aot_mem) && ctx.pc == 0x08AD9648u) goto L_08AD9648;
    return;
L_08AD9648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD96DC;
      }
      goto L_08AD965C;
    }
L_08AD965C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[17]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD9674;
      }
      goto L_08AD9664;
    }
L_08AD9664:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
        goto L_08AD967C;
    }
    goto L_08AD9674;
L_08AD9674:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD969C;
      }
      goto L_08AD967C;
    }
L_08AD967C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
        goto L_08AD9698;
    }
    goto L_08AD9690;
L_08AD9690:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD969C;
      }
      goto L_08AD9698;
    }
L_08AD9698:
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[18]);
    goto L_08AD969C;
L_08AD969C:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD96C8;
      }
      goto L_08AD96A4;
    }
L_08AD96A4:
    ctx.gpr[31] = (0x08AD96ACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 128u, 0x0890C798u>(ctx, &aot_mem) && ctx.pc == 0x08AD96ACu) goto L_08AD96AC;
    return;
L_08AD96AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD96C8;
      }
      goto L_08AD96B4;
    }
L_08AD96B4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08AD96C8;
      }
      goto L_08AD96C0;
    }
L_08AD96C0:
    ctx.gpr[31] = (0x08AD96C8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 880u, 0x089C7B98u>(ctx, &aot_mem) && ctx.pc == 0x08AD96C8u) goto L_08AD96C8;
    return;
L_08AD96C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(3344));
      if (branch_taken) {
          goto L_08AD965C;
      }
      goto L_08AD96DC;
    }
L_08AD96DC:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[22] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD96F0u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 503u, 0x08AD5CF4u>(ctx, &aot_mem) && ctx.pc == 0x08AD96F0u) goto L_08AD96F0;
    return;
L_08AD96F0:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
      if (branch_taken) {
          goto L_08AD9708;
      }
      goto L_08AD96F8;
    }
L_08AD96F8:
    ctx.gpr[31] = (0x08AD9700u);
    ctx.gpr[5] = (0u | 131u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 446u, 0x08AD5A38u>(ctx, &aot_mem) && ctx.pc == 0x08AD9700u) goto L_08AD9700;
    return;
L_08AD9700:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9714;
      }
      goto L_08AD9708;
    }
L_08AD9708:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[31] = (0x08AD9714u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD9714u) goto L_08AD9714;
    return;
L_08AD9714:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD95A0;
      }
      goto L_08AD971C;
    }
L_08AD971C:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(452), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AD9724;
L_08AD9724:
    ctx.gpr[31] = (0x08AD972Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(460)));
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 732u, 0x08ABF684u>(ctx, &aot_mem) && ctx.pc == 0x08AD972Cu) goto L_08AD972C;
    return;
L_08AD972C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[4] = (ctx.gpr[2] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD973C;
    }
L_08AD973C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(452)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99FC;
      }
      goto L_08AD9748;
    }
L_08AD9748:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15972)));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(356));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(436));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD976C;
      }
      goto L_08AD975C;
    }
L_08AD975C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    goto L_08AD9760;
L_08AD9760:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    if (ctx.gpr[4] != ctx.gpr[6]) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
        goto L_08AD9760;
    }
    goto L_08AD976C;
L_08AD976C:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[30] = (0u | 10000u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[4]);
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[22] = (ctx.gpr[29] | 0u);
    goto L_08AD9784;
L_08AD9784:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[20] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD979C;
      }
      goto L_08AD9794;
    }
L_08AD9794:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98A8;
      }
      goto L_08AD979C;
    }
L_08AD979C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(356)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD97B0;
      }
      goto L_08AD97A8;
    }
L_08AD97A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98A8;
      }
      goto L_08AD97B0;
    }
L_08AD97B0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD97C0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 298u, 0x08AD5214u>(ctx, &aot_mem) && ctx.pc == 0x08AD97C0u) goto L_08AD97C0;
    return;
L_08AD97C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD98A8;
      }
      goto L_08AD97C8;
    }
L_08AD97C8:
    ctx.gpr[31] = (0x08AD97D0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 52u, 0x08AD4310u>(ctx, &aot_mem) && ctx.pc == 0x08AD97D0u) goto L_08AD97D0;
    return;
L_08AD97D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(9)));
    ctx.gpr[4] = (ctx.gpr[4] & 131u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98A8;
      }
      goto L_08AD97E0;
    }
L_08AD97E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[20]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9800;
      }
      goto L_08AD97F0;
    }
L_08AD97F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[5] = (ctx.gpr[20] << 2u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08AD9800;
L_08AD9800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(28))))));
      if (branch_taken) {
          goto L_08AD9894;
      }
      goto L_08AD9814;
    }
L_08AD9814:
    ctx.gpr[17] = (0u | 0u);
    goto L_08AD9818;
L_08AD9818:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[16]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD9830;
      }
      goto L_08AD9820;
    }
L_08AD9820:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_08AD9838;
    }
    goto L_08AD9830;
L_08AD9830:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9858;
      }
      goto L_08AD9838;
    }
L_08AD9838:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_08AD9854;
    }
    goto L_08AD984C;
L_08AD984C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9858;
      }
      goto L_08AD9854;
    }
L_08AD9854:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    goto L_08AD9858;
L_08AD9858:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9880;
      }
      goto L_08AD9860;
    }
L_08AD9860:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[20];
    // nop
      if (branch_taken) {
          goto L_08AD9880;
      }
      goto L_08AD986C;
    }
L_08AD986C:
    ctx.gpr[31] = (0x08AD9874u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 117u, 0x08AD0910u>(ctx, &aot_mem) && ctx.pc == 0x08AD9874u) goto L_08AD9874;
    return;
L_08AD9874:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9880;
      }
      goto L_08AD987C;
    }
L_08AD987C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(5));
    goto L_08AD9880;
L_08AD9880:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(2080));
      if (branch_taken) {
          goto L_08AD9818;
      }
      goto L_08AD9894;
    }
L_08AD9894:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[30]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD98A8;
      }
      goto L_08AD98A0;
    }
L_08AD98A0:
    ctx.gpr[30] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(436), ctx.gpr[21]);
    goto L_08AD98A8;
L_08AD98A8:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 20 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD9784;
      }
      goto L_08AD98BC;
    }
L_08AD98BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(436)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AD98D8;
      }
      goto L_08AD98CC;
    }
L_08AD98CC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(452), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AD99F4;
      }
      goto L_08AD98D8;
    }
L_08AD98D8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[22] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[22]);
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD99A8;
      }
      goto L_08AD98FC;
    }
L_08AD98FC:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[18]) < 0;
    // nop
      if (branch_taken) {
          goto L_08AD9914;
      }
      goto L_08AD9904;
    }
L_08AD9904:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
        goto L_08AD991C;
    }
    goto L_08AD9914;
L_08AD9914:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD993C;
      }
      goto L_08AD991C;
    }
L_08AD991C:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[18]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] & 128u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
        goto L_08AD9938;
    }
    goto L_08AD9930;
L_08AD9930:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD993C;
      }
      goto L_08AD9938;
    }
L_08AD9938:
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[20]);
    goto L_08AD993C;
L_08AD993C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9994;
      }
      goto L_08AD9948;
    }
L_08AD9948:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[21];
    // nop
      if (branch_taken) {
          goto L_08AD9994;
      }
      goto L_08AD9954;
    }
L_08AD9954:
    ctx.gpr[31] = (0x08AD995Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 806u, 0x08AFF8E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD995Cu) goto L_08AD995C;
    return;
L_08AD995C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9994;
      }
      goto L_08AD9964;
    }
L_08AD9964:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD9970u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 247u, 0x08891B8Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9970u) goto L_08AD9970;
    return;
L_08AD9970:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9994;
      }
      goto L_08AD9978;
    }
L_08AD9978:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AD9994u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD9994u) goto L_08AD9994;
    return;
L_08AD9994:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(2080));
      if (branch_taken) {
          goto L_08AD98FC;
      }
      goto L_08AD99A8;
    }
L_08AD99A8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(440)));
    ctx.gpr[31] = (0x08AD99B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 567u, 0x08AD61C8u>(ctx, &aot_mem) && ctx.pc == 0x08AD99B4u) goto L_08AD99B4;
    return;
L_08AD99B4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AD99CC;
      }
      goto L_08AD99BC;
    }
L_08AD99BC:
    ctx.gpr[31] = (0x08AD99C4u);
    ctx.gpr[5] = (0u | 131u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 446u, 0x08AD5A38u>(ctx, &aot_mem) && ctx.pc == 0x08AD99C4u) goto L_08AD99C4;
    return;
L_08AD99C4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99E0;
      }
      goto L_08AD99CC;
    }
L_08AD99CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(444)));
    ctx.gpr[31] = (0x08AD99D8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0030_entry, 30u, 669u, 0x0887F210u>(ctx, &aot_mem) && ctx.pc == 0x08AD99D8u) goto L_08AD99D8;
    return;
L_08AD99D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD99F4;
      }
      goto L_08AD99E0;
    }
L_08AD99E0:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(356), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD976C;
      }
      goto L_08AD99F4;
    }
L_08AD99F4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9724;
      }
      goto L_08AD99FC;
    }
L_08AD99FC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(464)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(468)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(492)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(496)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(500)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(504)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(508)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(528));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9A38:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[6] + static_cast<std::uint32_t>(8), 0u);
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9A58u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(12));
    goto L_08ADA58C;
L_08AD9A58:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9A64:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9A80u);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 510u, 0x0881EEC0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9A80u) goto L_08AD9A80;
    return;
L_08AD9A80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[4] & 1024u);
    ctx.gpr[5] = (0u < ctx.gpr[5] ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
      if (branch_taken) {
          goto L_08AD9ADC;
      }
      goto L_08AD9A98;
    }
L_08AD9A98:
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9ADC;
      }
      goto L_08AD9AA8;
    }
L_08AD9AA8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9ADC;
      }
      goto L_08AD9AB4;
    }
L_08AD9AB4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD9AC0u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 982u, 0x0890BE50u>(ctx, &aot_mem) && ctx.pc == 0x08AD9AC0u) goto L_08AD9AC0;
    return;
L_08AD9AC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(248));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AD9ADCu);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD9ADCu) goto L_08AD9ADC;
    return;
L_08AD9ADC:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9AF8:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9B00:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-248)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-248), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[20]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[19] = (ctx.gpr[5] & 255u);
    ctx.gpr[18] = (ctx.gpr[9] | 0u);
    ctx.gpr[20] = (ctx.gpr[8] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9B54u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 727u, 0x0881FF54u>(ctx, &aot_mem) && ctx.pc == 0x08AD9B54u) goto L_08AD9B54;
    return;
L_08AD9B54:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AD9B74u);
    ctx.gpr[9] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 55u, 0x08820384u>(ctx, &aot_mem) && ctx.pc == 0x08AD9B74u) goto L_08AD9B74;
    return;
L_08AD9B74:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[19] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(44))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08AD9BC0;
      }
      goto L_08AD9BA0;
    }
L_08AD9BA0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AD9BB8u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 4u, 0x0882001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9BB8u) goto L_08AD9BB8;
    return;
L_08AD9BB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD9BDC;
      }
      goto L_08AD9BC0;
    }
L_08AD9BC0:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08AD9BD8u);
    ctx.gpr[8] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 4u, 0x0882001Cu>(ctx, &aot_mem) && ctx.pc == 0x08AD9BD8u) goto L_08AD9BD8;
    return;
L_08AD9BD8:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08AD9BDC;
L_08AD9BDC:
    ctx.gpr[31] = (0x08AD9BE4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08ADA058;
L_08AD9BE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 992u);
    ctx.gpr[6] = (ctx.gpr[6] >> 5u);
    ctx.gpr[31] = (0x08AD9C10u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 26u, 0x088201D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9C10u) goto L_08AD9C10;
    return;
L_08AD9C10:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AD9C2Cu);
    ctx.gpr[9] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 115u, 0x08820850u>(ctx, &aot_mem) && ctx.pc == 0x08AD9C2Cu) goto L_08AD9C2C;
    return;
L_08AD9C2C:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD9C90;
      }
      goto L_08AD9C40;
    }
L_08AD9C40:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9C90;
      }
      goto L_08AD9C5C;
    }
L_08AD9C5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(232));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08AD9C74u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD9C74u) goto L_08AD9C74;
    return;
L_08AD9C74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08AD9C90u);
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08AD9C90u) goto L_08AD9C90;
    return;
L_08AD9C90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-27440)));
    ctx.gpr[31] = (0x08AD9C9Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 388u, 0x088715BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9C9Cu) goto L_08AD9C9C;
    return;
L_08AD9C9C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (ctx.gpr[20] | 0u);
    ctx.gpr[9] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9CC0u);
    ctx.gpr[10] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 468u, 0x0881EB44u>(ctx, &aot_mem) && ctx.pc == 0x08AD9CC0u) goto L_08AD9CC0;
    return;
L_08AD9CC0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AD9CCCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 203u, 0x08820E28u>(ctx, &aot_mem) && ctx.pc == 0x08AD9CCCu) goto L_08AD9CCC;
    return;
L_08AD9CCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-248)));
    ctx.gpr[2] = (ctx.gpr[21] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-248), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9D04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[6] << 6u);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9DA0;
      }
      goto L_08AD9D24;
    }
L_08AD9D24:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(72)));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[6] = (ctx.gpr[6] & 14u);
    ctx.gpr[6] = (ctx.gpr[6] ^ 6u);
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[2] = (ctx.gpr[2] & 7u);
      if (branch_taken) {
          goto L_08AD9D4C;
      }
      goto L_08AD9D48;
    }
L_08AD9D48:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    goto L_08AD9D4C;
L_08AD9D4C:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9DA0;
      }
      goto L_08AD9D54;
    }
L_08AD9D54:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9D88;
      }
      goto L_08AD9D5C;
    }
L_08AD9D5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 58u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08AD9D78;
      }
      goto L_08AD9D6C;
    }
L_08AD9D6C:
    ctx.gpr[6] = (0u | 57u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08AD9D80;
      }
      goto L_08AD9D78;
    }
L_08AD9D78:
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08AD9D80;
L_08AD9D80:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9DA0;
      }
      goto L_08AD9D88;
    }
L_08AD9D88:
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD9D98;
      }
      goto L_08AD9D94;
    }
L_08AD9D94:
    ctx.gpr[2] = (0u | 0u);
    goto L_08AD9D98;
L_08AD9D98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9DA4;
      }
      goto L_08AD9DA0;
    }
L_08AD9DA0:
    ctx.gpr[2] = (0u | 5u);
    goto L_08AD9DA4;
L_08AD9DA4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9DAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9DC8u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    goto L_08ADA058;
L_08AD9DC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[6] = (ctx.gpr[5] & 992u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[6] >> 5u);
    ctx.gpr[31] = (0x08AD9E04u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 26u, 0x088201D0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E04u) goto L_08AD9E04;
    return;
L_08AD9E04:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[31] = (0x08AD9E20u);
    ctx.gpr[9] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 115u, 0x08820850u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E20u) goto L_08AD9E20;
    return;
L_08AD9E20:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-27440)));
    ctx.gpr[31] = (0x08AD9E34u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 388u, 0x088715BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9E34u) goto L_08AD9E34;
    return;
L_08AD9E34:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AD9E4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[18] << 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9E84u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E84u) goto L_08AD9E84;
    return;
L_08AD9E84:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AD9E9Cu);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 12u, 0x088200E8u>(ctx, &aot_mem) && ctx.pc == 0x08AD9E9Cu) goto L_08AD9E9C;
    return;
L_08AD9E9C:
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
L_08AD9EB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AD9EE8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08AD9EE8u) goto L_08AD9EE8;
    return;
L_08AD9EE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(28));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AD9F90;
      }
      goto L_08AD9F00;
    }
L_08AD9F00:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F30;
      }
      goto L_08AD9F0C;
    }
L_08AD9F0C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(72)));
    ctx.gpr[7] = (ctx.gpr[7] & 14u);
    ctx.gpr[7] = (ctx.gpr[7] ^ 6u);
    ctx.gpr[7] = (ctx.gpr[7] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F30;
      }
      goto L_08AD9F28;
    }
L_08AD9F28:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F34;
      }
      goto L_08AD9F30;
    }
L_08AD9F30:
    ctx.gpr[6] = (0u | 0u);
    goto L_08AD9F34;
L_08AD9F34:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F70;
      }
      goto L_08AD9F40;
    }
L_08AD9F40:
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F50;
      }
      goto L_08AD9F48;
    }
L_08AD9F48:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F68;
      }
      goto L_08AD9F50;
    }
L_08AD9F50:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AD9F90;
      }
      goto L_08AD9F60;
    }
L_08AD9F60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 13u);
      if (branch_taken) {
          goto L_08AD9FD0;
      }
      goto L_08AD9F68;
    }
L_08AD9F68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 13u);
      if (branch_taken) {
          goto L_08AD9FD0;
      }
      goto L_08AD9F70;
    }
L_08AD9F70:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9F90;
      }
      goto L_08AD9F78;
    }
L_08AD9F78:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[6] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AD9F90;
      }
      goto L_08AD9F88;
    }
L_08AD9F88:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 13u);
      if (branch_taken) {
          goto L_08AD9FD0;
      }
      goto L_08AD9F90;
    }
L_08AD9F90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (30u << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] >> 17u);
    ctx.gpr[5] = (ctx.gpr[5] & 15u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AD9FBC;
      }
      goto L_08AD9FB4;
    }
L_08AD9FB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 15u);
      if (branch_taken) {
          goto L_08AD9FD0;
      }
      goto L_08AD9FBC;
    }
L_08AD9FBC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AD9FD0u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 576u, 0x088230BCu>(ctx, &aot_mem) && ctx.pc == 0x08AD9FD0u) goto L_08AD9FD0;
    return;
L_08AD9FD0:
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
L_08AD9FEC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA000u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 424u, 0x0881E6E4u>(ctx, &aot_mem) && ctx.pc == 0x08ADA000u) goto L_08ADA000;
    return;
L_08ADA000:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[5] = (2235u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31480));
    ctx.gpr[4] = (ctx.gpr[4] | 15u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(36), ctx.gpr[5]);
    ctx.gpr[6] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-241));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (17279u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA058:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA06Cu);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 726u, 0x0881FF4Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA06Cu) goto L_08ADA06C;
    return;
L_08ADA06C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-257));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    ctx.gpr[5] = (65535u << 16u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(32767));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADA094u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 664u, 0x0881FA54u>(ctx, &aot_mem) && ctx.pc == 0x08ADA094u) goto L_08ADA094;
    return;
L_08ADA094:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA0E8;
      }
      goto L_08ADA0A0;
    }
L_08ADA0A0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[5] = (ctx.gpr[5] & 14u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 6u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA0E8;
      }
      goto L_08ADA0BC;
    }
L_08ADA0BC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(216));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADA0D4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA0D4u) goto L_08ADA0D4;
    return;
L_08ADA0D4:
    ctx.gpr[31] = (0x08ADA0DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 563u, 0x0881F274u>(ctx, &aot_mem) && ctx.pc == 0x08ADA0DCu) goto L_08ADA0DC;
    return;
L_08ADA0DC:
    ctx.gpr[4] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[2] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADA0F8;
      }
      goto L_08ADA0E8;
    }
L_08ADA0E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-4097));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    goto L_08ADA0F8;
L_08ADA0F8:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA108:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA118u);
    // nop
    goto L_08ADA058;
L_08ADA118:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA124:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[10] = (17278u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[10]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    ctx.gpr[20] = (ctx.gpr[9] | 0u);
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (ctx.gpr[8] | 0u);
    ctx.gpr[18] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA184u);
    ctx.gpr[21] = (ctx.gpr[21] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA184u) goto L_08ADA184;
    return;
L_08ADA184:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(13)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-2)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-1)));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[7] = (ctx.gpr[7] & 16u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADA1F4;
      }
      goto L_08ADA1B8;
    }
L_08ADA1B8:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[7] = (ctx.gpr[7] & 32u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA1E0;
      }
      goto L_08ADA1CC;
    }
L_08ADA1CC:
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08ADA228;
      }
      goto L_08ADA1E0;
    }
L_08ADA1E0:
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08ADA228;
      }
      goto L_08ADA1F4;
    }
L_08ADA1F4:
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[4] = (ctx.gpr[4] & 32u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA21C;
      }
      goto L_08ADA208;
    }
L_08ADA208:
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
      if (branch_taken) {
          goto L_08ADA228;
      }
      goto L_08ADA21C;
    }
L_08ADA21C:
    aot_mem.aot_store8(ctx.gpr[19] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    ctx.gpr[5] = (ctx.gpr[4] & 16u);
    goto L_08ADA228;
L_08ADA228:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA250;
      }
      goto L_08ADA230;
    }
L_08ADA230:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08ADA2A8;
      }
      goto L_08ADA248;
    }
L_08ADA248:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADA2A8;
      }
      goto L_08ADA250;
    }
L_08ADA250:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADA25Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA25Cu) goto L_08ADA25C;
    return;
L_08ADA25C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[17] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADA278u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA278u) goto L_08ADA278;
    return;
L_08ADA278:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[22] + static_cast<std::uint32_t>(15))))));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[2];
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
      if (branch_taken) {
          goto L_08ADA2A8;
      }
      goto L_08ADA284;
    }
L_08ADA284:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (0u | 254u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA2A8;
      }
      goto L_08ADA2A4;
    }
L_08ADA2A4:
    ctx.gpr[23] = (0u | 0u);
    goto L_08ADA2A8;
L_08ADA2A8:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA2B8;
      }
      goto L_08ADA2B0;
    }
L_08ADA2B0:
    { const bool branch_taken = ctx.gpr[23] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA2C0;
      }
      goto L_08ADA2B8;
    }
L_08ADA2B8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ADA2DC;
      }
      goto L_08ADA2C0;
    }
L_08ADA2C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (0u - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(254));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADA2DC;
L_08ADA2DC:
    ctx.gpr[2] = (ctx.gpr[23] | 0u);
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
L_08ADA30C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] << 6u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA354u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 620u, 0x0881F7A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA354u) goto L_08ADA354;
    return;
L_08ADA354:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADA360u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 348u, 0x0881E25Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADA360u) goto L_08ADA360;
    return;
L_08ADA360:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08ADA36Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 426u, 0x0881E7E0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA36Cu) goto L_08ADA36C;
    return;
L_08ADA36C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADA384u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA384u) goto L_08ADA384;
    return;
L_08ADA384:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08ADA394u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA394u) goto L_08ADA394;
    return;
L_08ADA394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[2]);
    ctx.gpr[20] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[20] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(40)));
    ctx.gpr[21] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADA3B4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA3B4u) goto L_08ADA3B4;
    return;
L_08ADA3B4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (0u | 4u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[9] = (0u | 0u);
    jump_target = ctx.gpr[11];
    ctx.gpr[31] = (0x08ADA3D8u);
    ctx.gpr[10] = (0u | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA3D8u) goto L_08ADA3D8;
    return;
L_08ADA3D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08ADA3F0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA3F0u) goto L_08ADA3F0;
    return;
L_08ADA3F0:
    { const bool branch_taken = ctx.gpr[19] != ctx.gpr[2];
    // nop
      if (branch_taken) {
          goto L_08ADA400;
      }
      goto L_08ADA3F8;
    }
L_08ADA3F8:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADA400;
L_08ADA400:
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
L_08ADA424:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA440u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA440u) goto L_08ADA440;
    return;
L_08ADA440:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(13)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA578;
      }
      goto L_08ADA458;
    }
L_08ADA458:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[9] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (ctx.gpr[4] | 0u);
    goto L_08ADA468;
L_08ADA468:
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[10]) < 21 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA564;
      }
      goto L_08ADA478;
    }
L_08ADA478:
    ctx.gpr[10] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.gpr[11] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(0)));
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (ctx.gpr[9] << (ctx.gpr[11] & 31u));
    ctx.gpr[3] = (ctx.gpr[3] & ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADA49C;
      }
      goto L_08ADA494;
    }
L_08ADA494:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 2u);
      if (branch_taken) {
          goto L_08ADA4C8;
      }
      goto L_08ADA49C;
    }
L_08ADA49C:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[3] = (ctx.gpr[3] & ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[3] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4B4;
      }
      goto L_08ADA4AC;
    }
L_08ADA4AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 5u);
      if (branch_taken) {
          goto L_08ADA4C8;
      }
      goto L_08ADA4B4;
    }
L_08ADA4B4:
    ctx.gpr[3] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[11] = (ctx.gpr[3] & ctx.gpr[11]);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA4C8;
      }
      goto L_08ADA4C4;
    }
L_08ADA4C4:
    ctx.gpr[2] = (ctx.gpr[9] | 0u);
    goto L_08ADA4C8;
L_08ADA4C8:
    ctx.gpr[10] = (aot_mem.aot_load8(ctx.gpr[10] + static_cast<std::uint32_t>(1)));
    ctx.gpr[11] = (ctx.gpr[10] < static_cast<std::uint32_t>(8) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[11] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA564;
      }
      goto L_08ADA4D8;
    }
L_08ADA4D8:
    ctx.gpr[10] = (ctx.gpr[10] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[10]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(17360)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA4F0:
    ctx.gpr[4] = (ctx.gpr[2] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[2] ^ 5u);
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA508;
    }
L_08ADA508:
    ctx.gpr[4] = (ctx.gpr[2] ^ 7u);
    ctx.gpr[5] = (ctx.gpr[2] ^ 5u);
    ctx.gpr[2] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] | ctx.gpr[4]);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA520;
    }
L_08ADA520:
    ctx.gpr[2] = (ctx.gpr[2] ^ 1u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA52C;
    }
L_08ADA52C:
    ctx.gpr[2] = (ctx.gpr[2] ^ 3u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA538;
    }
L_08ADA538:
    ctx.gpr[2] = (ctx.gpr[2] ^ 5u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA544;
    }
L_08ADA544:
    ctx.gpr[2] = (ctx.gpr[2] ^ 7u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA550;
    }
L_08ADA550:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA558;
    }
L_08ADA558:
    ctx.gpr[2] = (ctx.gpr[2] & 4u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADA57C;
      }
      goto L_08ADA564;
    }
L_08ADA564:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
    ctx.gpr[10] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[10] != 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08ADA468;
      }
      goto L_08ADA578;
    }
L_08ADA578:
    ctx.gpr[2] = (0u | 1u);
    goto L_08ADA57C;
L_08ADA57C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA58C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[18]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA5BCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-27440)));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 388u, 0x088715BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA5BCu) goto L_08ADA5BC;
    return;
L_08ADA5BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-27440)));
    ctx.gpr[5] = (ctx.gpr[2] << 4u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[2]);
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[19] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[5];
    ctx.gpr[31] = (0x08ADA5F4u);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA5F4u) goto L_08ADA5F4;
    return;
L_08ADA5F4:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADA600u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 330u, 0x0881E160u>(ctx, &aot_mem) && ctx.pc == 0x08ADA600u) goto L_08ADA600;
    return;
L_08ADA600:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17279u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (49024u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[6] = (ctx.gpr[2] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA694:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADA6D8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 438u, 0x0881E8FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA6D8u) goto L_08ADA6D8;
    return;
L_08ADA6D8:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADA6E8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 545u, 0x0881F0FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA6E8u) goto L_08ADA6E8;
    return;
L_08ADA6E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[5] << 6u);
    ctx.gpr[21] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[4] = (ctx.gpr[4] & 8u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADA748;
      }
      goto L_08ADA718;
    }
L_08ADA718:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 1024u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA748;
      }
      goto L_08ADA730;
    }
L_08ADA730:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA75C;
      }
      goto L_08ADA748;
    }
L_08ADA748:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 255u);
      if (branch_taken) {
          goto L_08ADA778;
      }
      goto L_08ADA754;
    }
L_08ADA754:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA838;
      }
      goto L_08ADA75C;
    }
L_08ADA75C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADA770u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 613u, 0x0881F6CCu>(ctx, &aot_mem) && ctx.pc == 0x08ADA770u) goto L_08ADA770;
    return;
L_08ADA770:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA978;
      }
      goto L_08ADA778;
    }
L_08ADA778:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & 14u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 6u);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA7B0;
      }
      goto L_08ADA798;
    }
L_08ADA798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADA7A8u);
    ctx.gpr[6] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0055_entry, 55u, 571u, 0x088E3E88u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7A8u) goto L_08ADA7A8;
    return;
L_08ADA7A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA7C0;
      }
      goto L_08ADA7B0;
    }
L_08ADA7B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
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
    goto L_08ADA7C0;
L_08ADA7C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ADA7DCu);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[6]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA7DCu) goto L_08ADA7DC;
    return;
L_08ADA7DC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08ADA7F0u);
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 87u, 0x088205F8u>(ctx, &aot_mem) && ctx.pc == 0x08ADA7F0u) goto L_08ADA7F0;
    return;
L_08ADA7F0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[4] = (ctx.gpr[4] & 240u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA830;
      }
      goto L_08ADA800;
    }
L_08ADA800:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-241));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[4] & 240u);
    ctx.gpr[5] = (ctx.gpr[5] >> 4u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (ctx.gpr[5] & 15u);
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADA830;
L_08ADA830:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA860;
      }
      goto L_08ADA838;
    }
L_08ADA838:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(2228)));
    ctx.gpr[5] = (0u | 17u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08ADA850;
      }
      goto L_08ADA848;
    }
L_08ADA848:
    ctx.gpr[31] = (0x08ADA850u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0065_entry, 65u, 454u, 0x08909B60u>(ctx, &aot_mem) && ctx.pc == 0x08ADA850u) goto L_08ADA850;
    return;
L_08ADA850:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-241));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADA860;
L_08ADA860:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] & 992u);
    ctx.gpr[6] = (ctx.gpr[6] >> 5u);
    ctx.gpr[31] = (0x08ADA878u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0007_entry, 7u, 26u, 0x088201D0u>(ctx, &aot_mem) && ctx.pc == 0x08ADA878u) goto L_08ADA878;
    return;
L_08ADA878:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADA888u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ADA9A4;
L_08ADA888:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(41)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ADA920;
      }
      goto L_08ADA894;
    }
L_08ADA894:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(41)));
    ctx.gpr[5] = (17278u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADA920;
      }
      goto L_08ADA8BC;
    }
L_08ADA8BC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[19];
    // nop
      if (branch_taken) {
          goto L_08ADA920;
      }
      goto L_08ADA8C8;
    }
L_08ADA8C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ADA8ECu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA8ECu) goto L_08ADA8EC;
    return;
L_08ADA8EC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA8FC;
      }
      goto L_08ADA8F4;
    }
L_08ADA8F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADA920;
      }
      goto L_08ADA8FC;
    }
L_08ADA8FC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[5] = (0u + static_cast<std::uint32_t>(-241));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08ADA920u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    goto L_08ADA9A4;
L_08ADA920:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA964;
      }
      goto L_08ADA928;
    }
L_08ADA928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[21] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ADA94Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADA94Cu) goto L_08ADA94C;
    return;
L_08ADA94C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA95C;
      }
      goto L_08ADA954;
    }
L_08ADA954:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADA964;
      }
      goto L_08ADA95C;
    }
L_08ADA95C:
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[18] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADA964;
L_08ADA964:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADA978;
      }
      goto L_08ADA96C;
    }
L_08ADA96C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08ADA978u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08ADA30C;
L_08ADA978:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADA9A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-656));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(620), ctx.gpr[20]);
    ctx.gpr[20] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(604), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(42)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(596), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(636), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[4] << 6u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[6] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[30] = (ctx.gpr[5] + ctx.gpr[30]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-27440)));
    ctx.gpr[5] = (ctx.gpr[6] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(588), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(600), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(608), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(612), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(616), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(624), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(628), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(632), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(640), ctx.gpr[31]);
    ctx.gpr[31] = (0x08ADAA24u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 418u, 0x088717A4u>(ctx, &aot_mem) && ctx.pc == 0x08ADAA24u) goto L_08ADAA24;
    return;
L_08ADAA24:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.gpr[7] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(584), ctx.gpr[7]);
      if (branch_taken) {
          goto L_08ADAA90;
      }
      goto L_08ADAA38;
    }
L_08ADAA38:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[4] = (ctx.gpr[4] & 240u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAA60;
      }
      goto L_08ADAA48;
    }
L_08ADAA48:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    if (ctx.gpr[7] == ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(36)));
        goto L_08ADAA68;
    }
    goto L_08ADAA58;
L_08ADAA58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAA90;
      }
      goto L_08ADAA60;
    }
L_08ADAA60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB184;
      }
      goto L_08ADAA68;
    }
L_08ADAA68:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ADAA88u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADAA88u) goto L_08ADAA88;
    return;
L_08ADAA88:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAAE4;
      }
      goto L_08ADAA90;
    }
L_08ADAA90:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADAAA0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 545u, 0x0881F0FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADAAA0u) goto L_08ADAAA0;
    return;
L_08ADAAA0:
    ctx.gpr[4] = (17278u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08ADAAC8u);
    ctx.gpr[16] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 344u, 0x0881E21Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADAAC8u) goto L_08ADAAC8;
    return;
L_08ADAAC8:
    ctx.gpr[23] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(580), ctx.gpr[2]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[2]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(592), static_cast<std::uint8_t>(ctx.gpr[16]));
      if (branch_taken) {
          goto L_08ADAAEC;
      }
      goto L_08ADAADC;
    }
L_08ADAADC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAEB0;
      }
      goto L_08ADAAE4;
    }
L_08ADAAE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB184;
      }
      goto L_08ADAAEC;
    }
L_08ADAAEC:
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x08ADAAF8u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADAAF8u) goto L_08ADAAF8;
    return;
L_08ADAAF8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[23] == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
      if (branch_taken) {
          goto L_08ADAB5C;
      }
      goto L_08ADAB04;
    }
L_08ADAB04:
    ctx.gpr[6] = (ctx.gpr[23] & 255u);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(596)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADAB18u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    goto L_08ADA424;
L_08ADAB18:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAB88;
      }
      goto L_08ADAB24;
    }
L_08ADAB24:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[9] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[9] + static_cast<std::uint32_t>(4));
    ctx.gpr[8] = (ctx.gpr[9] + static_cast<std::uint32_t>(5));
    ctx.gpr[6] = (ctx.gpr[23] & 255u);
    ctx.gpr[9] = (ctx.gpr[9] + static_cast<std::uint32_t>(6));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADAB54u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    goto L_08ADA124;
L_08ADAB54:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08ADAB88;
      }
      goto L_08ADAB5C;
    }
L_08ADAB5C:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(592)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (0u | 254u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[6] - ctx.gpr[5]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[22] = (0u | 1u);
    goto L_08ADAB88;
L_08ADAB88:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ADAE9C;
      }
      goto L_08ADAB90;
    }
L_08ADAB90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-30640)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(30)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADABB4;
      }
      goto L_08ADABB0;
    }
L_08ADABB0:
    ctx.gpr[22] = (0u | 0u);
    goto L_08ADABB4;
L_08ADABB4:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ADABF0;
      }
      goto L_08ADABBC;
    }
L_08ADABBC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(576), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    jump_target = ctx.gpr[8];
    ctx.gpr[31] = (0x08ADABE4u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADABE4u) goto L_08ADABE4;
    return;
L_08ADABE4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADABF0;
      }
      goto L_08ADABEC;
    }
L_08ADABEC:
    ctx.gpr[22] = (0u | 0u);
    goto L_08ADABF0;
L_08ADABF0:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADACD8;
      }
      goto L_08ADABF8;
    }
L_08ADABF8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADACD8;
      }
      goto L_08ADAC0C;
    }
L_08ADAC0C:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[31] = (0x08ADAC28u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADAC28u) goto L_08ADAC28;
    return;
L_08ADAC28:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(13)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08ADACC4;
      }
      goto L_08ADAC3C;
    }
L_08ADAC3C:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(13)));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADACB4;
      }
      goto L_08ADAC50;
    }
L_08ADAC50:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ADAC98;
      }
      goto L_08ADAC74;
    }
L_08ADAC74:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[5] << 2u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(1)));
    ctx.gpr[7] = (ctx.gpr[8] + ctx.gpr[7]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[7] + static_cast<std::uint32_t>(1)));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08ADACA0;
      }
      goto L_08ADAC98;
    }
L_08ADAC98:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADACB4;
      }
      goto L_08ADACA0;
    }
L_08ADACA0:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(13)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAC50;
      }
      goto L_08ADACB4;
    }
L_08ADACB4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[19] + static_cast<std::uint32_t>(13)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADACC4;
      }
      goto L_08ADACC0;
    }
L_08ADACC0:
    ctx.gpr[22] = (0u | 0u);
    goto L_08ADACC4;
L_08ADACC4:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAC0C;
      }
      goto L_08ADACD8;
    }
L_08ADACD8:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAE9C;
      }
      goto L_08ADACE0;
    }
L_08ADACE0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(588)));
    ctx.gpr[31] = (0x08ADACECu);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 426u, 0x08871880u>(ctx, &aot_mem) && ctx.pc == 0x08ADACECu) goto L_08ADACEC;
    return;
L_08ADACEC:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[23]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAE90;
      }
      goto L_08ADAD14;
    }
L_08ADAD14:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
    goto L_08ADAD18;
L_08ADAD18:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(576)));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADAD38u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD9E4C;
L_08ADAD38:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08ADAD5Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08AD9E4C;
L_08ADAD5C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08ADAE80;
      }
      goto L_08ADAD68;
    }
L_08ADAD68:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[19] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADADBC;
      }
      goto L_08ADAD84;
    }
L_08ADAD84:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[31] = (0x08ADADA0u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADADA0u) goto L_08ADADA0;
    return;
L_08ADADA0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADADB4;
      }
      goto L_08ADADAC;
    }
L_08ADADAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADADE8;
      }
      goto L_08ADADB4;
    }
L_08ADADB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADADE8;
      }
      goto L_08ADADBC;
    }
L_08ADADBC:
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[31] = (0x08ADADD8u);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADADD8u) goto L_08ADADD8;
    return;
L_08ADADD8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08ADADE8;
      }
      goto L_08ADADE4;
    }
L_08ADADE4:
    ctx.gpr[16] = (0u | 1u);
    goto L_08ADADE8;
L_08ADADE8:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08ADAE34;
      }
      goto L_08ADADF0;
    }
L_08ADADF0:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(5)));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAE34;
      }
      goto L_08ADAE30;
    }
L_08ADAE30:
    ctx.gpr[19] = (0u | 1u);
    goto L_08ADAE34;
L_08ADAE34:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08ADAE78;
      }
      goto L_08ADAE3C;
    }
L_08ADAE3C:
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[18] + ctx.gpr[5]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(6)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADAE78;
L_08ADAE78:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAE90;
      }
      goto L_08ADAE80;
    }
L_08ADAE80:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[21]);
      if (branch_taken) {
          goto L_08ADAD18;
      }
      goto L_08ADAE90;
    }
L_08ADAE90:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAE9C;
      }
      goto L_08ADAE98;
    }
L_08ADAE98:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
    goto L_08ADAE9C;
L_08ADAE9C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(580)));
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[23]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAAEC;
      }
      goto L_08ADAEB0;
    }
L_08ADAEB0:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAF00;
      }
      goto L_08ADAEB8;
    }
L_08ADAEB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(584)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] & 15u);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[5] | ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(43))))));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] | 240u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAF14;
      }
      goto L_08ADAEF8;
    }
L_08ADAEF8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB030;
      }
      goto L_08ADAF00;
    }
L_08ADAF00:
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08ADB184;
      }
      goto L_08ADAF14;
    }
L_08ADAF14:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (0u | 255u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ADAF84;
      }
      goto L_08ADAF34;
    }
L_08ADAF34:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08ADAF60;
      }
      goto L_08ADAF3C;
    }
L_08ADAF3C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADAF60;
      }
      goto L_08ADAF44;
    }
L_08ADAF44:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADAFC0;
      }
      goto L_08ADAF60;
    }
L_08ADAF60:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[5] = (14979u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] | 4719u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADAFC0;
      }
      goto L_08ADAF84;
    }
L_08ADAF84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(588)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(584)));
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADAFC0;
L_08ADAFC0:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    ctx.gpr[31] = (0x08ADAFDCu);
    ctx.gpr[4] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0006_entry, 6u, 340u, 0x0881E1C0u>(ctx, &aot_mem) && ctx.pc == 0x08ADAFDCu) goto L_08ADAFDC;
    return;
L_08ADAFDC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
      if (branch_taken) {
          goto L_08ADB00C;
      }
      goto L_08ADAFEC;
    }
L_08ADAFEC:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (16576u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADB00C;
L_08ADB00C:
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08ADAF14;
      }
      goto L_08ADB030;
    }
L_08ADB030:
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[12])) && ctx.fpr[20] == ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB04C;
      }
      goto L_08ADB044;
    }
L_08ADB044:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB124;
      }
      goto L_08ADB04C;
    }
L_08ADB04C:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB0B8;
      }
      goto L_08ADB05C;
    }
L_08ADB05C:
    ctx.gpr[5] = (17096u << 16u);
    goto L_08ADB060;
L_08ADB060:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[20];
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08ADB0A8;
      }
      goto L_08ADB088;
    }
L_08ADB088:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[5] = (ctx.gpr[29] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-12)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADB0A8;
L_08ADB0A8:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (17096u << 16u);
      if (branch_taken) {
          goto L_08ADB060;
      }
      goto L_08ADB0B8;
    }
L_08ADB0B8:
    ctx.gpr[31] = (0x08ADB0C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08ADB0C0u) goto L_08ADB0C0;
    return;
L_08ADB0C0:
    ctx.gpr[4] = (ctx.gpr[2] & 65535u);
    ctx.gpr[5] = (0u | 100u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[4]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[5]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    ctx.gpr[4] = (ctx.hi);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
        goto L_08ADB128;
    }
    goto L_08ADB0E0;
L_08ADB0E0:
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[6] = (ctx.gpr[6] << 2u);
    ctx.gpr[6] = (ctx.gpr[29] + ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB114;
      }
      goto L_08ADB10C;
    }
L_08ADB10C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADB128;
      }
      goto L_08ADB114;
    }
L_08ADB114:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB0E0;
      }
      goto L_08ADB124;
    }
L_08ADB124:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
    goto L_08ADB128;
L_08ADB128:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(7)));
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[20] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADB154;
      }
      goto L_08ADB148;
    }
L_08ADB148:
    ctx.gpr[4] = (0u | 255u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08ADB180;
      }
      goto L_08ADB154;
    }
L_08ADB154:
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[29] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(592)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(5)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(6)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[20] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08ADB180;
L_08ADB180:
    ctx.gpr[2] = (0u | 1u);
    goto L_08ADB184;
L_08ADB184:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(600)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(604)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(608)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(612)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(616)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(620)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(624)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(628)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(632)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(636)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(640)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(656));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADB1B8:
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(4), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(5), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(7), static_cast<std::uint8_t>(ctx.gpr[5]));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADB1DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), 0u);
    ctx.gpr[4] = (0u | 10u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(36), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(37), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(40), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 5000u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 5u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 200u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(54), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 246u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(60), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 275u);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(62), static_cast<std::uint16_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(84), 0u);
    ctx.gpr[17] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(88), static_cast<std::uint16_t>(ctx.gpr[17]));
    ctx.gpr[4] = (0u | 30u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(92), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(100), 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(104), 0u);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08ADB28Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB28Cu) goto L_08ADB28C;
    return;
L_08ADB28C:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08ADB2A4;
      }
      goto L_08ADB298;
    }
L_08ADB298:
    ctx.gpr[31] = (0x08ADB2A0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08ADB2A0u) goto L_08ADB2A0;
    return;
L_08ADB2A0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08ADB2A4;
L_08ADB2A4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(104), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(108), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(116), 0u);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08ADB2F4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB2F4u) goto L_08ADB2F4;
    return;
L_08ADB2F4:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08ADB30C;
      }
      goto L_08ADB300;
    }
L_08ADB300:
    ctx.gpr[31] = (0x08ADB308u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08ADB308u) goto L_08ADB308;
    return;
L_08ADB308:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    goto L_08ADB30C;
L_08ADB30C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(116), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(120), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(124));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(3))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(132), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(136), 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(141), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(142), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(160), static_cast<std::uint16_t>(0u));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), 0u);
    ctx.gpr[4] = (0u | 24u);
    ctx.gpr[31] = (0x08ADB374u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB374u) goto L_08ADB374;
    return;
L_08ADB374:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08ADB38C;
      }
      goto L_08ADB380;
    }
L_08ADB380:
    ctx.gpr[31] = (0x08ADB388u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08ADB388u) goto L_08ADB388;
    return;
L_08ADB388:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    goto L_08ADB38C;
L_08ADB38C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(164), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(168), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(172));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(6))))));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[31] = (0x08ADB3D0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 508u, 0x08A765A0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB3D0u) goto L_08ADB3D0;
    return;
L_08ADB3D0:
    ctx.gpr[31] = (0x08ADB3D8u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(208));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 190u, 0x089417F0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB3D8u) goto L_08ADB3D8;
    return;
L_08ADB3D8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(224), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(268), ctx.gpr[17]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(276), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(277), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(304), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(305), static_cast<std::uint8_t>(0u));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08ADB400u);
    ctx.gpr[4] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB400u) goto L_08ADB400;
    return;
L_08ADB400:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    if (ctx.gpr[18] == 0u) {
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(252), ctx.gpr[17]);
        goto L_08ADB42C;
    }
    goto L_08ADB40C;
L_08ADB40C:
    ctx.gpr[31] = (0x08ADB414u);
    ctx.gpr[4] = (0u | 200u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 514u, 0x08ABE630u>(ctx, &aot_mem) && ctx.pc == 0x08ADB414u) goto L_08ADB414;
    return;
L_08ADB414:
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), 0u);
    ctx.gpr[4] = (0u | 50u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(252), ctx.gpr[17]);
    goto L_08ADB42C;
L_08ADB42C:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADB448:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08ADB704;
      }
      goto L_08ADB474;
    }
L_08ADB474:
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(252)));
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(164));
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(116));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[21] = (ctx.gpr[16] + static_cast<std::uint32_t>(104));
      if (branch_taken) {
          goto L_08ADB4A4;
      }
      goto L_08ADB488;
    }
L_08ADB488:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB49C;
      }
      goto L_08ADB494;
    }
L_08ADB494:
    ctx.gpr[31] = (0x08ADB49Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 518u, 0x08ABE678u>(ctx, &aot_mem) && ctx.pc == 0x08ADB49Cu) goto L_08ADB49C;
    return;
L_08ADB49C:
    ctx.gpr[31] = (0x08ADB4A4u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08ADB4A4u) goto L_08ADB4A4;
    return;
L_08ADB4A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08ADB4B0u);
    ctx.gpr[5] = (0u | 3u);
    if (rt.invoke_chained_direct<&recomp_unit_0160_entry, 160u, 613u, 0x08A87FD0u>(ctx, &aot_mem) && ctx.pc == 0x08ADB4B0u) goto L_08ADB4B0;
    return;
L_08ADB4B0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(208));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
      if (branch_taken) {
          goto L_08ADB4F0;
      }
      goto L_08ADB4BC;
    }
L_08ADB4BC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(212));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADB4EC;
      }
      goto L_08ADB4C8;
    }
L_08ADB4C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ADB4EC;
      }
      goto L_08ADB4D4;
    }
L_08ADB4D4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
        goto L_08ADB4F0;
    }
    goto L_08ADB4DC;
L_08ADB4DC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
        goto L_08ADB4F0;
    }
    goto L_08ADB4E4;
L_08ADB4E4:
    ctx.gpr[31] = (0x08ADB4ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB4ECu) goto L_08ADB4EC;
    return;
L_08ADB4EC:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    goto L_08ADB4F0;
L_08ADB4F0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_08ADB598;
      }
      goto L_08ADB4F8;
    }
L_08ADB4F8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(180));
      if (branch_taken) {
          goto L_08ADB528;
      }
      goto L_08ADB500;
    }
L_08ADB500:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08ADB528;
      }
      goto L_08ADB510;
    }
L_08ADB510:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB528;
      }
      goto L_08ADB518;
    }
L_08ADB518:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB528;
      }
      goto L_08ADB520;
    }
L_08ADB520:
    ctx.gpr[31] = (0x08ADB528u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB528u) goto L_08ADB528;
    return;
L_08ADB528:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB598;
      }
      goto L_08ADB530;
    }
L_08ADB530:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB598;
      }
      goto L_08ADB538;
    }
L_08ADB538:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB57C;
      }
      goto L_08ADB544;
    }
L_08ADB544:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(180)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADB558u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 482u, 0x08B6E2FCu>(ctx, &aot_mem) && ctx.pc == 0x08ADB558u) goto L_08ADB558;
    return;
L_08ADB558:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(180)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(180)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(184), 0u);
    goto L_08ADB57C;
L_08ADB57C:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB598;
      }
      goto L_08ADB584;
    }
L_08ADB584:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(180)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB598;
      }
      goto L_08ADB590;
    }
L_08ADB590:
    ctx.gpr[31] = (0x08ADB598u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB598u) goto L_08ADB598;
    return;
L_08ADB598:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB608;
      }
      goto L_08ADB5A0;
    }
L_08ADB5A0:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB608;
      }
      goto L_08ADB5A8;
    }
L_08ADB5A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(168)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB5EC;
      }
      goto L_08ADB5B4;
    }
L_08ADB5B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADB5C8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 267u, 0x08B7189Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB5C8u) goto L_08ADB5C8;
    return;
L_08ADB5C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(168), 0u);
    goto L_08ADB5EC;
L_08ADB5EC:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB608;
      }
      goto L_08ADB5F4;
    }
L_08ADB5F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(164)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB608;
      }
      goto L_08ADB600;
    }
L_08ADB600:
    ctx.gpr[31] = (0x08ADB608u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB608u) goto L_08ADB608;
    return;
L_08ADB608:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB680;
      }
      goto L_08ADB610;
    }
L_08ADB610:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB680;
      }
      goto L_08ADB618;
    }
L_08ADB618:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB680;
      }
      goto L_08ADB620;
    }
L_08ADB620:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(120)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB664;
      }
      goto L_08ADB62C;
    }
L_08ADB62C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADB640u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 518u, 0x08B6AE44u>(ctx, &aot_mem) && ctx.pc == 0x08ADB640u) goto L_08ADB640;
    return;
L_08ADB640:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(120), 0u);
    goto L_08ADB664;
L_08ADB664:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB680;
      }
      goto L_08ADB66C;
    }
L_08ADB66C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(116)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB680;
      }
      goto L_08ADB678;
    }
L_08ADB678:
    ctx.gpr[31] = (0x08ADB680u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB680u) goto L_08ADB680;
    return;
L_08ADB680:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08ADB6F4;
      }
      goto L_08ADB688;
    }
L_08ADB688:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08ADB6F4;
      }
      goto L_08ADB690;
    }
L_08ADB690:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(108)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB6D4;
      }
      goto L_08ADB69C;
    }
L_08ADB69C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADB6B0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0219_entry, 219u, 218u, 0x08B714B8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB6B0u) goto L_08ADB6B0;
    return;
L_08ADB6B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(108), 0u);
    goto L_08ADB6D4;
L_08ADB6D4:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
      if (branch_taken) {
          goto L_08ADB6F4;
      }
      goto L_08ADB6DC;
    }
L_08ADB6DC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(104)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
        goto L_08ADB6F4;
    }
    goto L_08ADB6E8;
L_08ADB6E8:
    ctx.gpr[31] = (0x08ADB6F0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB6F0u) goto L_08ADB6F0;
    return;
L_08ADB6F0:
    ctx.gpr[4] = (ctx.gpr[17] & 1u);
    goto L_08ADB6F4;
L_08ADB6F4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB704;
      }
      goto L_08ADB6FC;
    }
L_08ADB6FC:
    ctx.gpr[31] = (0x08ADB704u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08ADB704u) goto L_08ADB704;
    return;
L_08ADB704:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADB728:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB764;
      }
      goto L_08ADB744;
    }
L_08ADB744:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADB768;
      }
      goto L_08ADB760;
    }
L_08ADB760:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADB764;
L_08ADB764:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADB768;
L_08ADB768:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB854;
      }
      goto L_08ADB770;
    }
L_08ADB770:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADB788;
    }
    goto L_08ADB77C;
L_08ADB77C:
    ctx.gpr[31] = (0x08ADB784u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB784u) goto L_08ADB784;
    return;
L_08ADB784:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADB788;
L_08ADB788:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB7A8;
      }
      goto L_08ADB798;
    }
L_08ADB798:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADB7B0;
      }
      goto L_08ADB7A8;
    }
L_08ADB7A8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADB7B0;
L_08ADB7B0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB854;
      }
      goto L_08ADB7B8;
    }
L_08ADB7B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB854;
      }
      goto L_08ADB7C4;
    }
L_08ADB7C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB854;
      }
      goto L_08ADB7E0;
    }
L_08ADB7E0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB854;
      }
      goto L_08ADB7EC;
    }
L_08ADB7EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB854;
      }
      goto L_08ADB804;
    }
L_08ADB804:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7716)));
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16968u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08ADB85C;
      }
      goto L_08ADB84C;
    }
L_08ADB84C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB860;
      }
      goto L_08ADB854;
    }
L_08ADB854:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB894;
      }
      goto L_08ADB85C;
    }
L_08ADB85C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08ADB860;
L_08ADB860:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(228)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[5] = (ctx.gpr[5] << 16u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 16u));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(88))))));
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[31] = (0x08ADB894u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 135u, 0x08A88834u>(ctx, &aot_mem) && ctx.pc == 0x08ADB894u) goto L_08ADB894;
    return;
L_08ADB894:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADB8A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-80));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB8E8;
      }
      goto L_08ADB8C8;
    }
L_08ADB8C8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADB8EC;
      }
      goto L_08ADB8E4;
    }
L_08ADB8E4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADB8E8;
L_08ADB8E8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADB8EC;
L_08ADB8EC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9EC;
      }
      goto L_08ADB8F4;
    }
L_08ADB8F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADB90C;
    }
    goto L_08ADB900;
L_08ADB900:
    ctx.gpr[31] = (0x08ADB908u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADB908u) goto L_08ADB908;
    return;
L_08ADB908:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADB90C;
L_08ADB90C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADB92C;
      }
      goto L_08ADB91C;
    }
L_08ADB91C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADB934;
      }
      goto L_08ADB92C;
    }
L_08ADB92C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADB934;
L_08ADB934:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9EC;
      }
      goto L_08ADB93C;
    }
L_08ADB93C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9EC;
      }
      goto L_08ADB948;
    }
L_08ADB948:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 0 ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] ^ 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9EC;
      }
      goto L_08ADB964;
    }
L_08ADB964:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9EC;
      }
      goto L_08ADB970;
    }
L_08ADB970:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(16), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(16))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[29] + static_cast<std::uint32_t>(40))))));
    ctx.gpr[5] = (ctx.gpr[5] ^ ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9E4;
      }
      goto L_08ADB9A8;
    }
L_08ADB9A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(236)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(228)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(236), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9F4;
      }
      goto L_08ADB9DC;
    }
L_08ADB9DC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADB9FC;
      }
      goto L_08ADB9E4;
    }
L_08ADB9E4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBCFC;
      }
      goto L_08ADB9EC;
    }
L_08ADB9EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBCFC;
      }
      goto L_08ADB9F4;
    }
L_08ADB9F4:
    ctx.gpr[31] = (0x08ADB9FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADB9FCu) goto L_08ADB9FC;
    return;
L_08ADB9FC:
    ctx.gpr[31] = (0x08ADBA04u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 608u, 0x08A53400u>(ctx, &aot_mem) && ctx.pc == 0x08ADBA04u) goto L_08ADBA04;
    return;
L_08ADBA04:
    ctx.gpr[17] = (ctx.gpr[2] + static_cast<std::uint32_t>(108));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[4] ^ ctx.gpr[5]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08ADBA8C;
      }
      goto L_08ADBA30;
    }
L_08ADBA30:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (0x08ADBA40u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0217_entry, 217u, 447u, 0x08B6A9BCu>(ctx, &aot_mem) && ctx.pc == 0x08ADBA40u) goto L_08ADBA40;
    return;
L_08ADBA40:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[2]);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBA6C;
      }
      goto L_08ADBA4C;
    }
L_08ADBA4C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(80));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08ADBA6Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(96))))));
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08ADBA6Cu) goto L_08ADBA6C;
    return;
L_08ADBA6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[5] ^ ctx.gpr[4]);
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBA30;
      }
      goto L_08ADBA8C;
    }
L_08ADBA8C:
    ctx.gpr[31] = (0x08ADBA94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 624u, 0x08ADE54Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBA94u) goto L_08ADBA94;
    return;
L_08ADBA94:
    ctx.gpr[31] = (0x08ADBA9Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 669u, 0x08ADE7E4u>(ctx, &aot_mem) && ctx.pc == 0x08ADBA9Cu) goto L_08ADBA9C;
    return;
L_08ADBA9C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBAC8;
      }
      goto L_08ADBAA8;
    }
L_08ADBAA8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADBACC;
      }
      goto L_08ADBAC4;
    }
L_08ADBAC4:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADBAC8;
L_08ADBAC8:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADBACC;
L_08ADBACC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBB58;
      }
      goto L_08ADBAD4;
    }
L_08ADBAD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADBAEC;
    }
    goto L_08ADBAE0;
L_08ADBAE0:
    ctx.gpr[31] = (0x08ADBAE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBAE8u) goto L_08ADBAE8;
    return;
L_08ADBAE8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADBAEC;
L_08ADBAEC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBB0C;
      }
      goto L_08ADBAFC;
    }
L_08ADBAFC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADBB14;
      }
      goto L_08ADBB0C;
    }
L_08ADBB0C:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADBB14;
L_08ADBB14:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBB58;
      }
      goto L_08ADBB1C;
    }
L_08ADBB1C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBB58;
      }
      goto L_08ADBB28;
    }
L_08ADBB28:
    ctx.gpr[31] = (0x08ADBB30u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(176));
    if (rt.invoke_chained_direct<&recomp_unit_0156_entry, 156u, 621u, 0x08A7703Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBB30u) goto L_08ADBB30;
    return;
L_08ADBB30:
    ctx.gpr[31] = (0x08ADBB38u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(208));
    if (rt.invoke_chained_direct<&recomp_unit_0079_entry, 79u, 233u, 0x08941AE8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBB38u) goto L_08ADBB38;
    return;
L_08ADBB38:
    ctx.gpr[31] = (0x08ADBB40u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0092_entry, 92u, 351u, 0x089757DCu>(ctx, &aot_mem) && ctx.pc == 0x08ADBB40u) goto L_08ADBB40;
    return;
L_08ADBB40:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    ctx.gpr[17] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27776));
      if (branch_taken) {
          goto L_08ADBB60;
      }
      goto L_08ADBB50;
    }
L_08ADBB50:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBB68;
      }
      goto L_08ADBB58;
    }
L_08ADBB58:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBCFC;
      }
      goto L_08ADBB60;
    }
L_08ADBB60:
    ctx.gpr[31] = (0x08ADBB68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 212u, 0x08AE0B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADBB68u) goto L_08ADBB68;
    return;
L_08ADBB68:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBB94;
      }
      goto L_08ADBB74;
    }
L_08ADBB74:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADBB98;
      }
      goto L_08ADBB90;
    }
L_08ADBB90:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADBB94;
L_08ADBB94:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADBB98;
L_08ADBB98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBBE8;
      }
      goto L_08ADBBA0;
    }
L_08ADBBA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
        goto L_08ADBBB8;
    }
    goto L_08ADBBAC;
L_08ADBBAC:
    ctx.gpr[31] = (0x08ADBBB4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBBB4u) goto L_08ADBBB4;
    return;
L_08ADBBB4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADBBB8;
L_08ADBBB8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(68)));
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBBD8;
      }
      goto L_08ADBBC8;
    }
L_08ADBBC8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(60)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADBBE0;
      }
      goto L_08ADBBD8;
    }
L_08ADBBD8:
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADBBE0;
L_08ADBBE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBBF0;
      }
      goto L_08ADBBE8;
    }
L_08ADBBE8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBCFC;
      }
      goto L_08ADBBF0;
    }
L_08ADBBF0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(116));
    goto L_08ADBBF8;
L_08ADBBF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADBC10;
    }
    goto L_08ADBC04;
L_08ADBC04:
    ctx.gpr[31] = (0x08ADBC0Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBC0Cu) goto L_08ADBC0C;
    return;
L_08ADBC0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADBC10;
L_08ADBC10:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBC70;
      }
      goto L_08ADBC3C;
    }
L_08ADBC3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
        goto L_08ADBC54;
    }
    goto L_08ADBC48;
L_08ADBC48:
    ctx.gpr[31] = (0x08ADBC50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 503u, 0x08B661C8u>(ctx, &aot_mem) && ctx.pc == 0x08ADBC50u) goto L_08ADBC50;
    return;
L_08ADBC50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5904)));
    goto L_08ADBC54;
L_08ADBC54:
    ctx.gpr[31] = (0x08ADBC5Cu);
    ctx.gpr[5] = (ctx.gpr[17] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0147_entry, 147u, 610u, 0x08A5342Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBC5Cu) goto L_08ADBC5C;
    return;
L_08ADBC5C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08ADBC68u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 741u, 0x08933D7Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBC68u) goto L_08ADBC68;
    return;
L_08ADBC68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08ADBBF8;
      }
      goto L_08ADBC70;
    }
L_08ADBC70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    ctx.gpr[31] = (0x08ADBC80u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 71u, 0x08ADC4D0u>(ctx, &aot_mem) && ctx.pc == 0x08ADBC80u) goto L_08ADBC80;
    return;
L_08ADBC80:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBC90;
      }
      goto L_08ADBC88;
    }
L_08ADBC88:
    ctx.gpr[31] = (0x08ADBC90u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0075_entry, 75u, 751u, 0x08933E38u>(ctx, &aot_mem) && ctx.pc == 0x08ADBC90u) goto L_08ADBC90;
    return;
L_08ADBC90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(33)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBCF4;
      }
      goto L_08ADBCA0;
    }
L_08ADBCA0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(104)));
    ctx.gpr[4] = (0u < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBCF4;
      }
      goto L_08ADBCB8;
    }
L_08ADBCB8:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08ADBCF4;
      }
      goto L_08ADBCCC;
    }
L_08ADBCCC:
    ctx.gpr[4] = (0u | 30u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(96), ctx.gpr[4]);
    ctx.gpr[4] = (0u | 3u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10369)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08ADBCF4u);
    ctx.gpr[6] = (0u + static_cast<std::uint32_t>(-1));
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 248u, 0x08ADCE14u>(ctx, &aot_mem) && ctx.pc == 0x08ADBCF4u) goto L_08ADBCF4;
    return;
L_08ADBCF4:
    ctx.gpr[31] = (0x08ADBCFCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    if (rt.invoke_chained_direct<&recomp_unit_0161_entry, 161u, 659u, 0x08A8B374u>(ctx, &aot_mem) && ctx.pc == 0x08ADBCFCu) goto L_08ADBCFC;
    return;
L_08ADBCFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADBD14:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADBD48;
      }
      goto L_08ADBD2C;
    }
L_08ADBD2C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(140), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBD50;
      }
      goto L_08ADBD40;
    }
L_08ADBD40:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08ADBD5C;
      }
      goto L_08ADBD48;
    }
L_08ADBD48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBDAC;
      }
      goto L_08ADBD50;
    }
L_08ADBD50:
    ctx.gpr[31] = (0x08ADBD58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBD58u) goto L_08ADBD58;
    return;
L_08ADBD58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    goto L_08ADBD5C;
L_08ADBD5C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(68));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[5] | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBD98;
      }
      goto L_08ADBD78;
    }
L_08ADBD78:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 0 ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] ^ 1u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08ADBD9C;
      }
      goto L_08ADBD94;
    }
L_08ADBD94:
    ctx.gpr[4] = (0u | 1u);
    goto L_08ADBD98;
L_08ADBD98:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_08ADBD9C;
L_08ADBD9C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBDAC;
      }
      goto L_08ADBDA4;
    }
L_08ADBDA4:
    ctx.gpr[31] = (0x08ADBDACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 212u, 0x08AE0B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADBDACu) goto L_08ADBDAC;
    return;
L_08ADBDAC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADBDBC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(141), static_cast<std::uint8_t>(0u));
    ctx.gpr[31] = (0x08ADBDD8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 35u, 0x08AE0194u>(ctx, &aot_mem) && ctx.pc == 0x08ADBDD8u) goto L_08ADBDD8;
    return;
L_08ADBDD8:
    ctx.gpr[31] = (0x08ADBDE0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 667u, 0x08AD3A14u>(ctx, &aot_mem) && ctx.pc == 0x08ADBDE0u) goto L_08ADBDE0;
    return;
L_08ADBDE0:
    ctx.gpr[31] = (0x08ADBDE8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 642u, 0x08AD389Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBDE8u) goto L_08ADBDE8;
    return;
L_08ADBDE8:
    ctx.gpr[31] = (0x08ADBDF0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 671u, 0x08AD3A50u>(ctx, &aot_mem) && ctx.pc == 0x08ADBDF0u) goto L_08ADBDF0;
    return;
L_08ADBDF0:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[31] = (0x08ADBE00u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 613u, 0x08AD3638u>(ctx, &aot_mem) && ctx.pc == 0x08ADBE00u) goto L_08ADBE00;
    return;
L_08ADBE00:
    ctx.gpr[31] = (0x08ADBE08u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 957u, 0x08ADFDF4u>(ctx, &aot_mem) && ctx.pc == 0x08ADBE08u) goto L_08ADBE08;
    return;
L_08ADBE08:
    ctx.gpr[31] = (0x08ADBE10u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 576u, 0x08ADE354u>(ctx, &aot_mem) && ctx.pc == 0x08ADBE10u) goto L_08ADBE10;
    return;
L_08ADBE10:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08ADBE20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-272));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[31]);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(140)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08ADBE6C;
      }
      goto L_08ADBE58;
    }
L_08ADBE58:
    ctx.gpr[4] = (2237u << 16u);
    ctx.gpr[31] = (0x08ADBE64u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-27776));
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 212u, 0x08AE0B70u>(ctx, &aot_mem) && ctx.pc == 0x08ADBE64u) goto L_08ADBE64;
    return;
L_08ADBE64:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 28u, 0x08ADC1ACu>(ctx, &aot_mem); return;
      }
      goto L_08ADBE6C;
    }
L_08ADBE6C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[4] = (0u | 216u);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(4), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(10117)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(6), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (18766u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(17999));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(12), static_cast<std::uint16_t>(ctx.gpr[18]));
    aot_mem.aot_store16(ctx.gpr[29] + static_cast<std::uint32_t>(14), static_cast<std::uint16_t>(ctx.gpr[18]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[7] = (2222u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-20040));
    ctx.gpr[5] = (0u | 16u);
    ctx.gpr[31] = (0x08ADBEACu);
    ctx.gpr[6] = (0u | 12u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 203u, 0x08B6105Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBEACu) goto L_08ADBEAC;
    return;
L_08ADBEAC:
    ctx.gpr[21] = (0u | 0u);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(214));
    ctx.gpr[22] = (0u | 3u);
    ctx.gpr[20] = (0u | 0u);
    goto L_08ADBEC0;
L_08ADBEC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(260));
      if (branch_taken) {
          goto L_08ADBEDC;
      }
      goto L_08ADBECC;
    }
L_08ADBECC:
    ctx.gpr[31] = (0x08ADBED4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08ADBED4u) goto L_08ADBED4;
    return;
L_08ADBED4:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(260));
    goto L_08ADBEDC;
L_08ADBEDC:
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[16] = (ctx.gpr[16] + ctx.gpr[20]);
    ctx.gpr[6] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(208), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(209), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(210), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(211), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(212), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(213), static_cast<std::uint8_t>(ctx.gpr[6]));
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBF34;
      }
      goto L_08ADBF10;
    }
L_08ADBF10:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
        goto L_08ADBF38;
    }
    goto L_08ADBF20;
L_08ADBF20:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
      if (branch_taken) {
          goto L_08ADBF38;
      }
      goto L_08ADBF30;
    }
L_08ADBF30:
    ctx.gpr[6] = (0u | 1u);
    goto L_08ADBF34;
L_08ADBF34:
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    goto L_08ADBF38;
L_08ADBF38:
    ctx.gpr[6] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 4u, 0x08ADC06Cu>(ctx, &aot_mem); return;
      }
      goto L_08ADBF48;
    }
L_08ADBF48:
    ctx.gpr[17] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_08ADBF68;
      }
      goto L_08ADBF54;
    }
L_08ADBF54:
    ctx.gpr[31] = (0x08ADBF5Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 700u, 0x08B66F64u>(ctx, &aot_mem) && ctx.pc == 0x08ADBF5Cu) goto L_08ADBF5C;
    return;
L_08ADBF5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5912)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(260));
    ctx.gpr[5] = (0u | 0u);
    goto L_08ADBF68;
L_08ADBF68:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
      if (branch_taken) {
          goto L_08ADBF9C;
      }
      goto L_08ADBF78;
    }
L_08ADBF78:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2)));
    ctx.gpr[8] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2)));
    if (ctx.gpr[7] != ctx.gpr[8]) {
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
        goto L_08ADBFA0;
    }
    goto L_08ADBF88;
L_08ADBF88:
    ctx.gpr[7] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[4];
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_08ADBFA0;
      }
      goto L_08ADBF98;
    }
L_08ADBF98:
    ctx.gpr[5] = (0u | 1u);
    goto L_08ADBF9C;
L_08ADBF9C:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_08ADBFA0;
L_08ADBFA0:
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08ADBFB8;
      }
      goto L_08ADBFB0;
    }
L_08ADBFB0:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    goto L_08ADBFB8;
L_08ADBFB8:
    if (ctx.gpr[6] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
        goto L_08ADBFD0;
    }
    goto L_08ADBFC0;
L_08ADBFC0:
    ctx.gpr[31] = (0x08ADBFC8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08ADBFC8u) goto L_08ADBFC8;
    return;
L_08ADBFC8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    goto L_08ADBFD0;
L_08ADBFD0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0182_entry, 182u, 3u, 0x08ADC02Cu>(ctx, &aot_mem); return;
      }
      goto L_08ADBFD8;
    }
L_08ADBFD8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[23] + static_cast<std::uint32_t>(100)));
    ctx.gpr[5] = (0u | 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(214), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(215), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(216), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(217), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(218), static_cast<std::uint8_t>(ctx.gpr[5]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(219), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(2))))));
    ctx.pc = 0x08ADC000u; return;
}

void recomp_unit_0181(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0181_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_181(Runtime &runtime) {
    runtime.register_generated_unit(181u, 0x08AD8000u, 16384u, &recomp_unit_0181, &recomp_unit_0181_entry);
    runtime.register_function(0x08AD8000u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8008u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD801Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8024u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD802Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8040u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8060u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8064u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8070u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8080u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8088u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8098u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD80F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8108u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD811Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD812Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8140u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8154u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8164u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD816Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD817Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8188u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8194u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD81F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8200u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8208u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8218u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8224u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8230u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8240u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8244u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8274u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD829Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD82FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8304u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD830Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8314u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD831Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8330u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8344u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD834Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8358u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8364u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD836Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8378u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8380u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8388u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8390u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8398u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD83FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8404u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD840Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8414u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD841Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8424u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8438u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD844Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8460u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8468u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8474u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8480u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD848Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8494u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD849Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD84F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8500u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8508u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8510u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8518u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8520u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8528u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8534u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8540u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8554u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8560u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD856Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8574u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD858Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD85FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8610u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8618u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8628u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD864Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8658u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8668u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8670u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD867Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8684u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8694u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD869Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD86F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8710u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8724u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD872Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD873Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8744u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8764u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD879Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD87FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8814u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8834u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8858u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8870u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8884u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8894u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD88FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8904u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8914u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD891Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8924u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD892Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8944u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8950u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD895Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8964u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8968u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8980u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD898Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD89F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8A5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8ABCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8AC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B18u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8B84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8BF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8C98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8CFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8D98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8DF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E7Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8E9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8ECCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8EECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8F8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FCCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD8FFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9008u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9024u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9034u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9038u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9044u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9060u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9070u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD907Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9090u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9098u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD90F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9100u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9108u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9114u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD911Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9124u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD912Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD913Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9144u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9150u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9158u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9160u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9170u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD918Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD919Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD91E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD920Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD921Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9228u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD923Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9244u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD925Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9264u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD927Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9284u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9294u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD929Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD92F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9310u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9320u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD932Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9340u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9348u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9360u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9368u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9380u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9388u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9398u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD93F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9404u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD940Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9418u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9420u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9430u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD943Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9444u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD944Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9458u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9460u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9468u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9478u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9490u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9498u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD94F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9500u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9510u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9520u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9530u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD953Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9544u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9554u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD955Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9568u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9570u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9578u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9584u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD958Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9590u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD95F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9600u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9610u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9618u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9620u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD963Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9648u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD965Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9664u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9674u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD967Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9690u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9698u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD969Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD96F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9700u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9708u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9714u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD971Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9724u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD972Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD973Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9748u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD975Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9760u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD976Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9784u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9794u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD979Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD97F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9800u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9814u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9818u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9820u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9830u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9838u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD984Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9854u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9858u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9860u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD986Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9874u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD987Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9880u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9894u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD98FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9904u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9914u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD991Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9930u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9938u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD993Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9948u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9954u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD995Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9964u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9970u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9978u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9994u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD99FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9A98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9ADCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9AF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9B74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9BE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9C9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9CC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9CCCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9D98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DA4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9DC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9E9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9EB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9EE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9F90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08AD9FECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA000u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA058u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA06Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA094u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA0F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA108u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA118u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA124u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA184u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1CCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA1F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA208u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA21Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA228u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA230u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA248u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA250u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA25Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA278u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA284u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA2DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA30Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA354u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA360u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA36Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA384u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA394u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA3B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA3D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA3F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA3F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA400u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA424u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA440u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA458u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA468u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA478u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA494u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA49Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4ACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA4F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA508u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA520u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA52Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA538u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA544u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA550u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA558u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA564u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA578u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA57Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA58Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA5F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA600u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA694u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA6E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA718u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA730u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA748u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA754u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA75Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA770u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA778u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA798u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA7F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA800u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA830u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA838u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA848u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA850u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA860u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA878u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA888u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA894u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA8FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA920u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA928u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA94Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA954u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA95Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA964u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA96Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA978u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADA9A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAA90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAADCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAAF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB18u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB24u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAB90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADABF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAC98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADACECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD18u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAD84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADE4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADADF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAE9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAEB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAEB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAEF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF44u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAF84u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAFC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAFDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADAFECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB00Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB030u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB044u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB04Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB05Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB060u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB088u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0C0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB0E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB10Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB114u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB124u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB128u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB148u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB154u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB180u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB184u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB1DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB28Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB298u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB2A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB2A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB2F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB300u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB308u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB30Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB374u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB380u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB388u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB38Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB3D0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB3D8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB400u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB40Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB414u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB42Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB448u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB474u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB488u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB494u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB49Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4BCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB4F8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB500u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB510u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB518u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB520u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB528u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB530u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB538u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB544u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB558u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB57Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB584u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB590u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB598u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5A0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5B4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB5F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB600u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB608u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB610u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB618u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB620u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB62Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB640u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB664u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB66Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB678u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB680u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB688u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB690u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB69Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6D4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6F0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB6FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB704u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB728u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB744u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB760u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB764u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB768u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB770u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB77Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB784u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB788u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB798u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7B0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7B8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7C4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7E0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB7ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB804u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB84Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB854u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB85Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB860u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB894u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8A4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8C8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8E8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB8F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB900u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB908u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB90Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB91Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB92Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB934u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB93Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB948u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB964u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB970u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9A8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9DCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9E4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9ECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9F4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADB9FCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA4Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA8Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBA9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAA8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAC4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBACCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAD4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAECu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBAFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB1Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB28u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB60u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB74u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBB98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBB4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBBF8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC04u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC0Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC3Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC70u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC80u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBC90u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCCCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCF4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBCFCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD14u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD2Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD40u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD50u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD94u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBD9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDA4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDBCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDD8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDE0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDE8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBDF0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE00u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE08u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE58u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE64u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBE6Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEACu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBECCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBED4u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBEDCu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF10u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF20u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF30u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF34u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF38u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF48u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF54u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF5Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF68u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF78u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF88u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF98u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBF9Cu, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFA0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFB0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFB8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFC0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFC8u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFD0u, &recomp_unit_0181, "recomp_unit_0181");
    runtime.register_function(0x08ADBFD8u, &recomp_unit_0181, "recomp_unit_0181");
}
} // namespace psprecomp
