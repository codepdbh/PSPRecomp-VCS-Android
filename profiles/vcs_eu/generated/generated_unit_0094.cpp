#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0094[4094] = {
    1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 12, 0, 13, 0, 0, 14,
    0, 15, 16, 0, 0, 0, 0, 0, 0, 17, 0, 18, 19, 0, 0, 0, 0, 20, 0, 0, 0, 21, 0, 0, 22, 0, 23, 0, 24, 0, 25, 0,
    0, 0, 0, 26, 0, 27, 28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 29,
    0, 0, 30, 0, 31, 32, 0, 0, 0, 33, 0, 0, 34, 0, 35, 36, 0, 0, 0, 0, 0, 0, 0, 0, 37, 0, 38, 0, 39, 0, 0, 0,
    40, 0, 0, 41, 0, 42, 43, 0, 0, 0, 0, 0, 44, 0, 0, 45, 0, 46, 0, 0, 47, 0, 48, 0, 0, 0, 0, 0, 0, 0, 0, 49,
    0, 0, 50, 0, 51, 52, 0, 0, 53, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0, 0, 0, 55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    56, 0, 0, 57, 0, 0, 0, 0, 58, 0, 0, 0, 0, 59, 0, 60, 0, 0, 0, 0, 61, 62, 0, 0, 63, 0, 64, 65, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 66, 0, 0, 67, 0, 68, 69, 0, 0, 0, 70, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 71, 0, 72, 0, 0, 0,
    0, 73, 0, 0, 74, 0, 75, 76, 0, 0, 77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 78, 0, 79, 0, 80,
    0, 81, 0, 0, 82, 0, 83, 84, 0, 85, 0, 0, 86, 0, 87, 88, 0, 89, 0, 90, 0, 0, 0, 91, 0, 0, 92, 93, 94, 0, 95, 0,
    0, 96, 0, 97, 0, 98, 0, 99, 0, 0, 100, 0, 0, 101, 0, 102, 103, 0, 104, 0, 105, 0, 106, 0, 0, 0, 107, 0, 108, 0, 0, 109,
    0, 110, 111, 0, 112, 0, 0, 113, 0, 114, 0, 115, 0, 116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 124, 0, 125,
    0, 126, 0, 127, 0, 128, 0, 0, 0, 129, 0, 0, 130, 0, 131, 132, 0, 133, 0, 134, 0, 135, 0, 0, 0, 136, 0, 137, 0, 0, 138, 0,
    139, 0, 140, 0, 0, 141, 0, 142, 0, 143, 0, 144, 0, 145, 0, 146, 0, 0, 0, 147, 0, 0, 148, 0, 0, 149, 0, 150, 151, 0, 152, 0,
    0, 153, 0, 154, 0, 155, 0, 156, 0, 157, 0, 158, 0, 159, 0, 160, 0, 161, 0, 162, 0, 163, 0, 164, 0, 165, 0, 0, 0, 166, 167, 0,
    0, 168, 0, 0, 0, 169, 0, 0, 170, 171, 172, 0, 173, 0, 0, 0, 174, 0, 0, 175, 0, 176, 0, 177, 0, 178, 0, 0, 179, 0, 180, 181,
    0, 182, 0, 0, 183, 0, 184, 185, 0, 186, 0, 187, 0, 188, 0, 0, 189, 0, 0, 190, 0, 191, 192, 0, 193, 0, 194, 0, 0, 0, 195, 0,
    196, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 197, 0, 0, 198, 0, 199,
    200, 0, 0, 0, 201, 0, 0, 202, 0, 203, 204, 0, 0, 0, 0, 0, 205, 0, 0, 206, 0, 207, 208, 0, 209, 0, 210, 0, 0, 0, 0, 0,
    0, 0, 211, 0, 0, 212, 0, 0, 213, 0, 214, 0, 215, 0, 216, 0, 0, 217, 0, 218, 219, 0, 220, 0, 0, 221, 0, 0, 222, 0, 223, 0,
    0, 224, 0, 225, 0, 226, 0, 227, 228, 0, 0, 0, 0, 0, 0, 229, 0, 0, 0, 0, 0, 0, 0, 230, 0, 231, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 233, 0, 0, 0, 0, 234, 0, 235, 236, 0, 237, 0, 0, 0, 0, 238, 0, 0, 0, 0, 0, 0, 0, 0, 239, 0, 0, 0, 0, 240, 0,
    0, 0, 0, 241, 0, 242, 243, 0, 244, 0, 0, 0, 0, 245, 0, 0, 0, 0, 0, 0, 0, 0, 246, 0, 0, 247, 0, 248, 249, 0, 0, 250,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 251, 0, 0, 0, 252, 0, 0, 0, 0, 253, 0, 0,
    0, 254, 0, 255, 0, 256, 0, 0, 0, 257, 0, 0, 0, 0, 258, 0, 0, 0, 259, 0, 0, 0, 0, 260, 261, 0, 0, 0, 0, 262, 0, 0,
    0, 263, 264, 0, 0, 0, 265, 0, 0, 0, 266, 0, 267, 0, 268, 0, 0, 0, 269, 0, 0, 0, 0, 270, 0, 0, 0, 271, 0, 0, 0, 0,
    272, 273, 274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 275, 0, 276, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 277, 0, 278,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 280, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 282,
    283, 0, 284, 0, 0, 285, 0, 286, 0, 0, 287, 0, 288, 0, 289, 0, 0, 290, 291, 0, 0, 0, 0, 0, 292, 0, 0, 0, 0, 0, 0, 0,
    293, 0, 294, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 295, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 296, 0, 0, 0, 0, 297, 0, 0, 298, 0, 299, 0, 300, 0, 0, 0, 0, 301,
    0, 0, 0, 0, 0, 0, 0, 0, 302, 0, 0, 0, 0, 0, 303, 0, 0, 0, 0, 0, 304, 0, 0, 0, 0, 0, 305, 0, 306, 0, 0, 0,
    0, 0, 307, 0, 308, 309, 0, 0, 310, 0, 0, 0, 0, 311, 0, 0, 0, 0, 312, 0, 0, 313, 0, 314, 0, 315, 0, 0, 0, 0, 316, 0,
    0, 0, 0, 0, 0, 0, 0, 317, 0, 0, 0, 0, 0, 318, 0, 0, 0, 0, 0, 319, 0, 0, 0, 0, 0, 320, 0, 321, 0, 0, 0, 0,
    0, 322, 0, 323, 324, 0, 0, 325, 0, 0, 326, 0, 327, 328, 0, 0, 329, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 330, 0, 0, 0, 331, 0, 0, 0, 0, 332, 0, 0, 0, 333, 0, 334, 0, 335, 0, 0, 0, 336, 0, 0, 0, 0, 337,
    0, 0, 0, 338, 0, 0, 0, 0, 339, 340, 0, 0, 0, 0, 341, 0, 0, 0, 342, 343, 0, 0, 0, 344, 0, 0, 0, 345, 0, 346, 0, 347,
    0, 0, 0, 348, 0, 0, 0, 0, 349, 0, 0, 0, 350, 0, 0, 0, 0, 351, 352, 353, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 354,
    0, 355, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 356, 0, 357, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 358, 0,
    359, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 360, 0, 361, 362, 0, 0, 363, 0, 364, 0, 365, 0, 366, 0, 367, 0, 368, 369,
    0, 370, 0, 371, 0, 372, 0, 373, 0, 0, 0, 0, 374, 375, 0, 0, 0, 376, 0, 0, 0, 0, 377, 0, 0, 378, 0, 379, 0, 380, 0, 381,
    382, 0, 383, 0, 384, 0, 385, 0, 386, 0, 387, 0, 0, 0, 0, 0, 0, 0, 388, 389, 0, 0, 0, 0, 0, 0, 0, 0, 0, 390, 0, 0,
    0, 0, 391, 0, 0, 0, 392, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 393, 0, 394, 0, 395, 0, 0, 0, 0, 396, 0, 0,
    0, 397, 0, 0, 0, 0, 0, 398, 0, 399, 400, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 401, 0, 402, 403, 0, 404, 0, 405,
    0, 406, 0, 407, 0, 408, 0, 409, 410, 0, 411, 0, 412, 0, 413, 0, 414, 0, 0, 0, 0, 415, 416, 0, 0, 0, 417, 0, 0, 0, 0, 418,
    0, 419, 0, 420, 0, 421, 0, 422, 423, 0, 424, 0, 425, 0, 426, 0, 427, 0, 428, 0, 0, 0, 0, 0, 0, 0, 429, 430, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 431, 0, 0, 0, 0, 432, 0, 0, 0, 433, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 434, 0, 435, 0, 436, 0,
    0, 0, 0, 437, 0, 0, 0, 438, 0, 0, 0, 0, 0, 439, 0, 440, 441, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 442, 0, 443, 444,
    0, 445, 0, 446, 0, 447, 0, 448, 0, 449, 0, 450, 451, 0, 452, 0, 453, 0, 454, 0, 455, 0, 0, 0, 0, 456, 457, 0, 0, 0, 458, 0,
    0, 0, 0, 459, 0, 0, 460, 0, 461, 0, 462, 0, 463, 464, 0, 465, 0, 466, 0, 467, 0, 468, 0, 469, 0, 0, 0, 0, 0, 0, 0, 470,
    471, 0, 0, 0, 0, 0, 0, 0, 0, 0, 472, 0, 0, 0, 0, 473, 0, 0, 0, 474, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 475, 0, 476, 0, 477, 0, 0, 0, 0, 478, 0, 0, 0, 479, 0, 0, 0, 0, 0, 480, 0, 481, 482, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 483, 0, 484, 485, 0, 486, 0, 487, 0, 488, 0, 489, 0, 490, 0, 491, 492, 0, 493, 0, 494, 0, 495, 0, 496, 0, 0,
    0, 0, 497, 498, 0, 0, 0, 499, 0, 0, 0, 0, 500, 0, 501, 0, 502, 0, 503, 0, 504, 505, 0, 506, 0, 507, 0, 508, 0, 509, 0, 510,
    0, 0, 0, 0, 0, 0, 0, 511, 512, 0, 0, 0, 0, 0, 0, 0, 0, 0, 513, 0, 0, 0, 0, 514, 0, 0, 0, 515, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 516, 0, 517, 0, 518, 0, 0, 0, 0, 519, 0, 0, 0, 520, 0, 0, 0, 0, 0, 521, 0, 522, 523, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 524, 0, 525, 526, 0, 0, 527, 0, 528, 529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 530,
    0, 0, 531, 0, 532, 533, 0, 0, 0, 534, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 535, 0, 0, 0, 0, 536, 0, 0, 0, 0, 0, 0, 537, 0, 0, 0, 0, 538, 0, 0, 0, 539, 0, 540, 541, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 542, 0, 0, 543, 0, 544, 545, 0, 0, 546, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 547, 0, 0, 0, 0, 548, 0, 0, 0, 0, 0, 549, 0, 0, 0, 0, 550, 0, 551, 0, 0, 552, 0, 0, 0, 0, 553, 0,
    554, 0, 555, 0, 0, 556, 0, 557, 0, 558, 0, 0, 559, 0, 560, 0, 0, 561, 562, 0, 563, 0, 564, 0, 0, 0, 0, 565, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 566, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 567, 0, 568, 0, 0, 569, 0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 571, 0, 572, 573, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 574, 0, 0, 0, 575, 0, 0, 576, 0, 577, 0, 0, 0, 578, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 579, 0, 580, 0, 0, 581, 0, 0, 582, 0, 0, 583, 0, 584, 585, 586, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0,
    0, 588, 0, 0, 0, 0, 589, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 590, 0, 0, 0, 0, 0, 0, 591, 0, 0,
    0, 592, 0, 0, 0, 0, 0, 0, 0, 593, 0, 594, 0, 595, 0, 596, 0, 0, 597, 0, 598, 0, 599, 0, 600, 0, 601, 0, 602, 603, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 604, 0, 605, 0, 0, 0, 0, 0, 606, 0, 0, 607, 0, 608, 0, 609, 0, 610, 0, 0, 611, 0, 612, 0,
    613, 614, 0, 0, 0, 615, 0, 0, 616, 0, 0, 617, 0, 0, 618, 0, 619, 620, 0, 621, 0, 622, 0, 0, 0, 0, 0, 0, 0, 623, 624, 0,
    625, 0, 626, 0, 627, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 628, 0,
    0, 629, 0, 630, 0, 631, 0, 0, 0, 632, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 633, 0, 634, 0, 0, 0, 0, 635, 636, 0,
    637, 0, 638, 0, 0, 639, 0, 640, 0, 0, 641, 0, 0, 642, 0, 0, 643, 0, 644, 645, 0, 646, 0, 647, 0, 0, 648, 649, 0, 650, 0, 651,
    0, 652, 0, 653, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 654, 0, 655, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 656, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 657, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 658, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 659, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 661, 0, 0, 662, 0, 663, 0, 0, 0, 664, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 665, 0, 0, 0, 666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 667, 0, 668, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 669, 670, 0, 671, 0, 0, 672, 0, 0, 673, 0, 674, 675, 0, 676, 0, 677, 0, 0, 0, 678, 0, 0, 679, 0, 680, 681, 0, 682, 0, 0,
    683, 0, 684, 0, 0, 685, 0, 0, 686, 0, 687, 688, 689, 0, 0, 690, 0, 0, 0, 691, 0, 692, 0, 693, 0, 0, 694, 0, 0, 695, 0, 696,
    697, 0, 698, 0, 699, 0, 700, 701, 0, 702, 0, 0, 703, 0, 704, 705, 0, 706, 0, 0, 0, 0, 707, 0, 0, 0, 708, 709, 0, 710, 0, 0,
    711, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 713, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 714, 715, 0, 716, 0, 0, 717, 0, 0, 718, 0, 719, 720, 0,
    721, 0, 722, 0, 0, 0, 723, 0, 0, 724, 0, 725, 726, 0, 727, 0, 728, 0, 729, 0, 0, 730, 0, 0, 731, 0, 732, 733, 0, 0, 734, 0,
    735, 0, 0, 0, 736, 0, 737, 0, 738, 0, 0, 739, 0, 0, 740, 0, 741, 742, 743, 0, 0, 744, 0, 0, 0, 745, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 746, 0, 0, 0, 0, 0, 0, 747, 0, 0, 0, 0, 748, 0, 749, 0, 0, 750, 0, 751, 0, 752, 0, 753, 0, 754, 0, 755,
    0, 0, 0, 0, 756, 0, 0, 0, 757, 0, 0, 758, 0, 0, 0, 0, 759, 0, 0, 760, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 761,
    0, 0, 0, 0, 0, 0, 0, 762, 0, 0, 0, 0, 0, 763, 0, 0, 764, 765, 0, 0, 0, 0, 0, 0, 766, 0, 0, 0, 0, 0, 0, 0,
    767, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 768, 0, 0, 0, 0, 0, 0, 0, 769, 0, 0, 0, 0, 0, 770, 0, 0, 771, 772, 0,
    0, 0, 0, 0, 0, 773, 0, 0, 0, 0, 0, 0, 0, 774, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 0, 0, 0, 0,
    0, 776, 0, 0, 0, 0, 0, 777, 0, 0, 778, 779, 0, 0, 0, 0, 0, 0, 780, 0, 0, 0, 0, 0, 0, 0, 781, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 782, 0, 0, 0, 783, 0, 0, 0, 784, 0, 785, 0, 786, 0, 787, 0, 0, 788, 0, 789, 0, 0, 0, 790, 0, 0, 791,
    792, 793, 0, 794, 0, 795, 0, 796, 0, 0, 0, 0, 797, 0, 0, 798, 0, 799, 0, 800, 0, 801, 0, 802, 0, 803, 0, 804, 0, 0, 0, 0,
    0, 0, 0, 0, 805, 0, 806, 0, 0, 0, 0, 0, 807, 0, 808, 0, 0, 809, 0, 0, 810, 0, 811, 812, 0, 0, 813, 0, 0, 814, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 815, 0, 0, 0, 816, 0, 0, 817, 0, 818, 819, 0, 820, 0, 0, 821, 0, 0, 822, 0, 823, 824, 0, 0, 825,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 826, 0, 827, 0, 0, 0, 0, 0, 0, 0, 0, 828, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 829, 0, 0, 830, 0, 0, 0, 0, 0, 0, 0, 831, 0, 0, 0, 0, 0, 0, 0, 0, 0, 832, 0, 0, 0,
    833, 0, 834, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 835, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 836, 0, 837, 838, 0, 0,
    0, 0, 0, 0, 839, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 840, 0, 0, 841, 0, 0, 842, 0, 843,
    0, 0, 0, 0, 0, 844, 0, 0, 0, 0, 0, 845, 0, 0, 0, 0, 846, 0, 0, 0, 847, 0, 0, 0, 848, 0, 849, 0, 0, 0, 0, 850,
    0, 851, 0, 0, 0, 852, 0, 853, 0, 0, 0, 854, 0, 0, 855, 0, 856, 0, 857, 0, 0, 0, 0, 858, 0, 859, 860, 0, 861, 0, 0, 0,
    862, 0, 863, 0, 0, 0, 0, 864, 0, 865, 866, 0, 0, 0, 867, 868, 0, 869, 0, 870, 0, 871, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 873, 0, 0, 874, 0, 0, 875, 0, 0, 876,
    0, 877, 878, 0, 879, 0, 880, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 881, 0, 0, 0, 0, 0, 0, 0, 882, 883, 0,
    0, 0, 884, 885, 0, 886, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 887, 0, 888, 0, 0, 889, 0, 0, 890, 0, 891,
    892, 0, 893, 0, 0, 894, 0, 0, 0, 0, 0, 0, 0, 895, 0, 0, 896, 0, 0, 897, 0, 0, 898, 0, 899, 900, 0, 901, 0, 902, 0, 903,
    0, 0, 0, 0, 0, 0, 904, 0, 905, 0, 906, 0, 907, 0, 0, 908, 0, 0, 909, 0, 0, 910, 0, 911, 912, 913, 0, 0, 914, 0, 0, 0,
    0, 0, 0, 915, 0, 0, 0, 0, 916, 0, 0, 0, 0, 0, 0, 0, 917, 0, 0, 918, 0, 0, 919, 0, 920, 921, 922, 0, 0, 923, 0, 0,
    0, 0, 924, 0, 925, 0, 0, 0, 0, 0, 926, 0, 0, 927, 0, 0, 0, 0, 0, 0, 0, 928, 929, 0, 0, 0, 930, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 931, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 932, 0, 0, 0, 0, 0, 0, 0,
    933, 934, 0, 0, 935, 936, 0, 937, 0, 0, 938, 0, 0, 939, 0, 0, 0, 940, 0, 0, 941, 0, 0, 0, 0, 0, 0, 942, 0, 0, 0, 0,
    943, 944, 0, 945, 0, 946, 0, 947, 0, 948, 0, 949, 950, 0, 951, 0, 952, 0, 0, 0, 0, 953, 0, 0, 0, 0, 0, 0, 954, 0, 0, 955,
    0, 0, 0, 0, 956, 0, 0, 0, 0, 0, 0, 0, 957, 0, 0, 0, 958, 0, 959, 0, 960, 0, 0, 961, 0, 0, 0, 0, 0, 962, 0, 0,
    0, 963, 0, 0, 0, 0, 964, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 965, 0, 0, 0, 0, 0,
    0, 0, 966, 0, 0, 0, 967, 0, 0, 0, 0, 968, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 969, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 970, 971, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 972, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 973, 0, 0, 0, 0, 0, 0, 974, 0, 0, 0, 0, 975, 976, 0, 0, 0, 0, 0,
    0, 0, 977, 0, 0, 978, 0, 0, 0, 979, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 980, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 981, 0, 982, 0, 983, 0, 984, 0, 0, 0, 0, 985, 0, 0, 0, 0, 0, 0, 0, 0, 0, 986, 0,
    0, 0, 987, 0, 0, 0, 0, 0, 0, 0, 988, 0, 989, 0, 0, 0, 990, 0, 991, 0, 0, 0, 0, 0, 992, 0, 0, 993, 0, 994,
};
void recomp_unit_0094_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x0897C000u;
        entry_id = (entry_delta < 16376u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0094[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_0897C000;
    case 2u: goto L_0897C08C;
    case 3u: goto L_0897C0AC;
    case 4u: goto L_0897C0BC;
    case 5u: goto L_0897C120;
    case 6u: goto L_0897C13C;
    case 7u: goto L_0897C14C;
    case 8u: goto L_0897C168;
    case 9u: goto L_0897C1B4;
    case 10u: goto L_0897C1BC;
    case 11u: goto L_0897C1E0;
    case 12u: goto L_0897C1E8;
    case 13u: goto L_0897C1F0;
    case 14u: goto L_0897C1FC;
    case 15u: goto L_0897C204;
    case 16u: goto L_0897C208;
    case 17u: goto L_0897C224;
    case 18u: goto L_0897C22C;
    case 19u: goto L_0897C230;
    case 20u: goto L_0897C244;
    case 21u: goto L_0897C254;
    case 22u: goto L_0897C260;
    case 23u: goto L_0897C268;
    case 24u: goto L_0897C270;
    case 25u: goto L_0897C278;
    case 26u: goto L_0897C28C;
    case 27u: goto L_0897C294;
    case 28u: goto L_0897C298;
    case 29u: goto L_0897C2FC;
    case 30u: goto L_0897C308;
    case 31u: goto L_0897C310;
    case 32u: goto L_0897C314;
    case 33u: goto L_0897C324;
    case 34u: goto L_0897C330;
    case 35u: goto L_0897C338;
    case 36u: goto L_0897C33C;
    case 37u: goto L_0897C360;
    case 38u: goto L_0897C368;
    case 39u: goto L_0897C370;
    case 40u: goto L_0897C380;
    case 41u: goto L_0897C38C;
    case 42u: goto L_0897C394;
    case 43u: goto L_0897C398;
    case 44u: goto L_0897C3B0;
    case 45u: goto L_0897C3BC;
    case 46u: goto L_0897C3C4;
    case 47u: goto L_0897C3D0;
    case 48u: goto L_0897C3D8;
    case 49u: goto L_0897C3FC;
    case 50u: goto L_0897C408;
    case 51u: goto L_0897C410;
    case 52u: goto L_0897C414;
    case 53u: goto L_0897C420;
    case 54u: goto L_0897C43C;
    case 55u: goto L_0897C454;
    case 56u: goto L_0897C480;
    case 57u: goto L_0897C48C;
    case 58u: goto L_0897C4A0;
    case 59u: goto L_0897C4B4;
    case 60u: goto L_0897C4BC;
    case 61u: goto L_0897C4D0;
    case 62u: goto L_0897C4D4;
    case 63u: goto L_0897C4E0;
    case 64u: goto L_0897C4E8;
    case 65u: goto L_0897C4EC;
    case 66u: goto L_0897C550;
    case 67u: goto L_0897C55C;
    case 68u: goto L_0897C564;
    case 69u: goto L_0897C568;
    case 70u: goto L_0897C578;
    case 71u: goto L_0897C668;
    case 72u: goto L_0897C670;
    case 73u: goto L_0897C684;
    case 74u: goto L_0897C690;
    case 75u: goto L_0897C698;
    case 76u: goto L_0897C69C;
    case 77u: goto L_0897C6A8;
    case 78u: goto L_0897C76C;
    case 79u: goto L_0897C774;
    case 80u: goto L_0897C77C;
    case 81u: goto L_0897C784;
    case 82u: goto L_0897C790;
    case 83u: goto L_0897C798;
    case 84u: goto L_0897C79C;
    case 85u: goto L_0897C7A4;
    case 86u: goto L_0897C7B0;
    case 87u: goto L_0897C7B8;
    case 88u: goto L_0897C7BC;
    case 89u: goto L_0897C7C4;
    case 90u: goto L_0897C7CC;
    case 91u: goto L_0897C7DC;
    case 92u: goto L_0897C7E8;
    case 93u: goto L_0897C7EC;
    case 94u: goto L_0897C7F0;
    case 95u: goto L_0897C7F8;
    case 96u: goto L_0897C804;
    case 97u: goto L_0897C80C;
    case 98u: goto L_0897C814;
    case 99u: goto L_0897C81C;
    case 100u: goto L_0897C828;
    case 101u: goto L_0897C834;
    case 102u: goto L_0897C83C;
    case 103u: goto L_0897C840;
    case 104u: goto L_0897C848;
    case 105u: goto L_0897C850;
    case 106u: goto L_0897C858;
    case 107u: goto L_0897C868;
    case 108u: goto L_0897C870;
    case 109u: goto L_0897C87C;
    case 110u: goto L_0897C884;
    case 111u: goto L_0897C888;
    case 112u: goto L_0897C890;
    case 113u: goto L_0897C89C;
    case 114u: goto L_0897C8A4;
    case 115u: goto L_0897C8AC;
    case 116u: goto L_0897C8B4;
    case 117u: goto L_0897C8BC;
    case 118u: goto L_0897C8C4;
    case 119u: goto L_0897C8CC;
    case 120u: goto L_0897C8D4;
    case 121u: goto L_0897C8DC;
    case 122u: goto L_0897C8E4;
    case 123u: goto L_0897C8EC;
    case 124u: goto L_0897C8F4;
    case 125u: goto L_0897C8FC;
    case 126u: goto L_0897C904;
    case 127u: goto L_0897C90C;
    case 128u: goto L_0897C914;
    case 129u: goto L_0897C924;
    case 130u: goto L_0897C930;
    case 131u: goto L_0897C938;
    case 132u: goto L_0897C93C;
    case 133u: goto L_0897C944;
    case 134u: goto L_0897C94C;
    case 135u: goto L_0897C954;
    case 136u: goto L_0897C964;
    case 137u: goto L_0897C96C;
    case 138u: goto L_0897C978;
    case 139u: goto L_0897C980;
    case 140u: goto L_0897C988;
    case 141u: goto L_0897C994;
    case 142u: goto L_0897C99C;
    case 143u: goto L_0897C9A4;
    case 144u: goto L_0897C9AC;
    case 145u: goto L_0897C9B4;
    case 146u: goto L_0897C9BC;
    case 147u: goto L_0897C9CC;
    case 148u: goto L_0897C9D8;
    case 149u: goto L_0897C9E4;
    case 150u: goto L_0897C9EC;
    case 151u: goto L_0897C9F0;
    case 152u: goto L_0897C9F8;
    case 153u: goto L_0897CA04;
    case 154u: goto L_0897CA0C;
    case 155u: goto L_0897CA14;
    case 156u: goto L_0897CA1C;
    case 157u: goto L_0897CA24;
    case 158u: goto L_0897CA2C;
    case 159u: goto L_0897CA34;
    case 160u: goto L_0897CA3C;
    case 161u: goto L_0897CA44;
    case 162u: goto L_0897CA4C;
    case 163u: goto L_0897CA54;
    case 164u: goto L_0897CA5C;
    case 165u: goto L_0897CA64;
    case 166u: goto L_0897CA74;
    case 167u: goto L_0897CA78;
    case 168u: goto L_0897CA84;
    case 169u: goto L_0897CA94;
    case 170u: goto L_0897CAA0;
    case 171u: goto L_0897CAA4;
    case 172u: goto L_0897CAA8;
    case 173u: goto L_0897CAB0;
    case 174u: goto L_0897CAC0;
    case 175u: goto L_0897CACC;
    case 176u: goto L_0897CAD4;
    case 177u: goto L_0897CADC;
    case 178u: goto L_0897CAE4;
    case 179u: goto L_0897CAF0;
    case 180u: goto L_0897CAF8;
    case 181u: goto L_0897CAFC;
    case 182u: goto L_0897CB04;
    case 183u: goto L_0897CB10;
    case 184u: goto L_0897CB18;
    case 185u: goto L_0897CB1C;
    case 186u: goto L_0897CB24;
    case 187u: goto L_0897CB2C;
    case 188u: goto L_0897CB34;
    case 189u: goto L_0897CB40;
    case 190u: goto L_0897CB4C;
    case 191u: goto L_0897CB54;
    case 192u: goto L_0897CB58;
    case 193u: goto L_0897CB60;
    case 194u: goto L_0897CB68;
    case 195u: goto L_0897CB78;
    case 196u: goto L_0897CB80;
    case 197u: goto L_0897CBE8;
    case 198u: goto L_0897CBF4;
    case 199u: goto L_0897CBFC;
    case 200u: goto L_0897CC00;
    case 201u: goto L_0897CC10;
    case 202u: goto L_0897CC1C;
    case 203u: goto L_0897CC24;
    case 204u: goto L_0897CC28;
    case 205u: goto L_0897CC40;
    case 206u: goto L_0897CC4C;
    case 207u: goto L_0897CC54;
    case 208u: goto L_0897CC58;
    case 209u: goto L_0897CC60;
    case 210u: goto L_0897CC68;
    case 211u: goto L_0897CC88;
    case 212u: goto L_0897CC94;
    case 213u: goto L_0897CCA0;
    case 214u: goto L_0897CCA8;
    case 215u: goto L_0897CCB0;
    case 216u: goto L_0897CCB8;
    case 217u: goto L_0897CCC4;
    case 218u: goto L_0897CCCC;
    case 219u: goto L_0897CCD0;
    case 220u: goto L_0897CCD8;
    case 221u: goto L_0897CCE4;
    case 222u: goto L_0897CCF0;
    case 223u: goto L_0897CCF8;
    case 224u: goto L_0897CD04;
    case 225u: goto L_0897CD0C;
    case 226u: goto L_0897CD14;
    case 227u: goto L_0897CD1C;
    case 228u: goto L_0897CD20;
    case 229u: goto L_0897CD3C;
    case 230u: goto L_0897CD5C;
    case 231u: goto L_0897CD64;
    case 232u: goto L_0897CDCC;
    case 233u: goto L_0897CE04;
    case 234u: goto L_0897CE18;
    case 235u: goto L_0897CE20;
    case 236u: goto L_0897CE24;
    case 237u: goto L_0897CE2C;
    case 238u: goto L_0897CE40;
    case 239u: goto L_0897CE64;
    case 240u: goto L_0897CE78;
    case 241u: goto L_0897CE8C;
    case 242u: goto L_0897CE94;
    case 243u: goto L_0897CE98;
    case 244u: goto L_0897CEA0;
    case 245u: goto L_0897CEB4;
    case 246u: goto L_0897CED8;
    case 247u: goto L_0897CEE4;
    case 248u: goto L_0897CEEC;
    case 249u: goto L_0897CEF0;
    case 250u: goto L_0897CEFC;
    case 251u: goto L_0897CF50;
    case 252u: goto L_0897CF60;
    case 253u: goto L_0897CF74;
    case 254u: goto L_0897CF84;
    case 255u: goto L_0897CF8C;
    case 256u: goto L_0897CF94;
    case 257u: goto L_0897CFA4;
    case 258u: goto L_0897CFB8;
    case 259u: goto L_0897CFC8;
    case 260u: goto L_0897CFDC;
    case 261u: goto L_0897CFE0;
    case 262u: goto L_0897CFF4;
    case 263u: goto L_0897D004;
    case 264u: goto L_0897D008;
    case 265u: goto L_0897D018;
    case 266u: goto L_0897D028;
    case 267u: goto L_0897D030;
    case 268u: goto L_0897D038;
    case 269u: goto L_0897D048;
    case 270u: goto L_0897D05C;
    case 271u: goto L_0897D06C;
    case 272u: goto L_0897D080;
    case 273u: goto L_0897D084;
    case 274u: goto L_0897D088;
    case 275u: goto L_0897D0B8;
    case 276u: goto L_0897D0C0;
    case 277u: goto L_0897D0F4;
    case 278u: goto L_0897D0FC;
    case 279u: goto L_0897D134;
    case 280u: goto L_0897D13C;
    case 281u: goto L_0897D174;
    case 282u: goto L_0897D17C;
    case 283u: goto L_0897D180;
    case 284u: goto L_0897D188;
    case 285u: goto L_0897D194;
    case 286u: goto L_0897D19C;
    case 287u: goto L_0897D1A8;
    case 288u: goto L_0897D1B0;
    case 289u: goto L_0897D1B8;
    case 290u: goto L_0897D1C4;
    case 291u: goto L_0897D1C8;
    case 292u: goto L_0897D1E0;
    case 293u: goto L_0897D200;
    case 294u: goto L_0897D208;
    case 295u: goto L_0897D270;
    case 296u: goto L_0897D2B8;
    case 297u: goto L_0897D2CC;
    case 298u: goto L_0897D2D8;
    case 299u: goto L_0897D2E0;
    case 300u: goto L_0897D2E8;
    case 301u: goto L_0897D2FC;
    case 302u: goto L_0897D320;
    case 303u: goto L_0897D338;
    case 304u: goto L_0897D350;
    case 305u: goto L_0897D368;
    case 306u: goto L_0897D370;
    case 307u: goto L_0897D388;
    case 308u: goto L_0897D390;
    case 309u: goto L_0897D394;
    case 310u: goto L_0897D3A0;
    case 311u: goto L_0897D3B4;
    case 312u: goto L_0897D3C8;
    case 313u: goto L_0897D3D4;
    case 314u: goto L_0897D3DC;
    case 315u: goto L_0897D3E4;
    case 316u: goto L_0897D3F8;
    case 317u: goto L_0897D41C;
    case 318u: goto L_0897D434;
    case 319u: goto L_0897D44C;
    case 320u: goto L_0897D464;
    case 321u: goto L_0897D46C;
    case 322u: goto L_0897D484;
    case 323u: goto L_0897D48C;
    case 324u: goto L_0897D490;
    case 325u: goto L_0897D49C;
    case 326u: goto L_0897D4A8;
    case 327u: goto L_0897D4B0;
    case 328u: goto L_0897D4B4;
    case 329u: goto L_0897D4C0;
    case 330u: goto L_0897D514;
    case 331u: goto L_0897D524;
    case 332u: goto L_0897D538;
    case 333u: goto L_0897D548;
    case 334u: goto L_0897D550;
    case 335u: goto L_0897D558;
    case 336u: goto L_0897D568;
    case 337u: goto L_0897D57C;
    case 338u: goto L_0897D58C;
    case 339u: goto L_0897D5A0;
    case 340u: goto L_0897D5A4;
    case 341u: goto L_0897D5B8;
    case 342u: goto L_0897D5C8;
    case 343u: goto L_0897D5CC;
    case 344u: goto L_0897D5DC;
    case 345u: goto L_0897D5EC;
    case 346u: goto L_0897D5F4;
    case 347u: goto L_0897D5FC;
    case 348u: goto L_0897D60C;
    case 349u: goto L_0897D620;
    case 350u: goto L_0897D630;
    case 351u: goto L_0897D644;
    case 352u: goto L_0897D648;
    case 353u: goto L_0897D64C;
    case 354u: goto L_0897D67C;
    case 355u: goto L_0897D684;
    case 356u: goto L_0897D6B8;
    case 357u: goto L_0897D6C0;
    case 358u: goto L_0897D6F8;
    case 359u: goto L_0897D700;
    case 360u: goto L_0897D738;
    case 361u: goto L_0897D740;
    case 362u: goto L_0897D744;
    case 363u: goto L_0897D750;
    case 364u: goto L_0897D758;
    case 365u: goto L_0897D760;
    case 366u: goto L_0897D768;
    case 367u: goto L_0897D770;
    case 368u: goto L_0897D778;
    case 369u: goto L_0897D77C;
    case 370u: goto L_0897D784;
    case 371u: goto L_0897D78C;
    case 372u: goto L_0897D794;
    case 373u: goto L_0897D79C;
    case 374u: goto L_0897D7B0;
    case 375u: goto L_0897D7B4;
    case 376u: goto L_0897D7C4;
    case 377u: goto L_0897D7D8;
    case 378u: goto L_0897D7E4;
    case 379u: goto L_0897D7EC;
    case 380u: goto L_0897D7F4;
    case 381u: goto L_0897D7FC;
    case 382u: goto L_0897D800;
    case 383u: goto L_0897D808;
    case 384u: goto L_0897D810;
    case 385u: goto L_0897D818;
    case 386u: goto L_0897D820;
    case 387u: goto L_0897D828;
    case 388u: goto L_0897D848;
    case 389u: goto L_0897D84C;
    case 390u: goto L_0897D874;
    case 391u: goto L_0897D888;
    case 392u: goto L_0897D898;
    case 393u: goto L_0897D8D0;
    case 394u: goto L_0897D8D8;
    case 395u: goto L_0897D8E0;
    case 396u: goto L_0897D8F4;
    case 397u: goto L_0897D904;
    case 398u: goto L_0897D91C;
    case 399u: goto L_0897D924;
    case 400u: goto L_0897D928;
    case 401u: goto L_0897D960;
    case 402u: goto L_0897D968;
    case 403u: goto L_0897D96C;
    case 404u: goto L_0897D974;
    case 405u: goto L_0897D97C;
    case 406u: goto L_0897D984;
    case 407u: goto L_0897D98C;
    case 408u: goto L_0897D994;
    case 409u: goto L_0897D99C;
    case 410u: goto L_0897D9A0;
    case 411u: goto L_0897D9A8;
    case 412u: goto L_0897D9B0;
    case 413u: goto L_0897D9B8;
    case 414u: goto L_0897D9C0;
    case 415u: goto L_0897D9D4;
    case 416u: goto L_0897D9D8;
    case 417u: goto L_0897D9E8;
    case 418u: goto L_0897D9FC;
    case 419u: goto L_0897DA04;
    case 420u: goto L_0897DA0C;
    case 421u: goto L_0897DA14;
    case 422u: goto L_0897DA1C;
    case 423u: goto L_0897DA20;
    case 424u: goto L_0897DA28;
    case 425u: goto L_0897DA30;
    case 426u: goto L_0897DA38;
    case 427u: goto L_0897DA40;
    case 428u: goto L_0897DA48;
    case 429u: goto L_0897DA68;
    case 430u: goto L_0897DA6C;
    case 431u: goto L_0897DA94;
    case 432u: goto L_0897DAA8;
    case 433u: goto L_0897DAB8;
    case 434u: goto L_0897DAE8;
    case 435u: goto L_0897DAF0;
    case 436u: goto L_0897DAF8;
    case 437u: goto L_0897DB0C;
    case 438u: goto L_0897DB1C;
    case 439u: goto L_0897DB34;
    case 440u: goto L_0897DB3C;
    case 441u: goto L_0897DB40;
    case 442u: goto L_0897DB70;
    case 443u: goto L_0897DB78;
    case 444u: goto L_0897DB7C;
    case 445u: goto L_0897DB84;
    case 446u: goto L_0897DB8C;
    case 447u: goto L_0897DB94;
    case 448u: goto L_0897DB9C;
    case 449u: goto L_0897DBA4;
    case 450u: goto L_0897DBAC;
    case 451u: goto L_0897DBB0;
    case 452u: goto L_0897DBB8;
    case 453u: goto L_0897DBC0;
    case 454u: goto L_0897DBC8;
    case 455u: goto L_0897DBD0;
    case 456u: goto L_0897DBE4;
    case 457u: goto L_0897DBE8;
    case 458u: goto L_0897DBF8;
    case 459u: goto L_0897DC0C;
    case 460u: goto L_0897DC18;
    case 461u: goto L_0897DC20;
    case 462u: goto L_0897DC28;
    case 463u: goto L_0897DC30;
    case 464u: goto L_0897DC34;
    case 465u: goto L_0897DC3C;
    case 466u: goto L_0897DC44;
    case 467u: goto L_0897DC4C;
    case 468u: goto L_0897DC54;
    case 469u: goto L_0897DC5C;
    case 470u: goto L_0897DC7C;
    case 471u: goto L_0897DC80;
    case 472u: goto L_0897DCA8;
    case 473u: goto L_0897DCBC;
    case 474u: goto L_0897DCCC;
    case 475u: goto L_0897DD04;
    case 476u: goto L_0897DD0C;
    case 477u: goto L_0897DD14;
    case 478u: goto L_0897DD28;
    case 479u: goto L_0897DD38;
    case 480u: goto L_0897DD50;
    case 481u: goto L_0897DD58;
    case 482u: goto L_0897DD5C;
    case 483u: goto L_0897DD94;
    case 484u: goto L_0897DD9C;
    case 485u: goto L_0897DDA0;
    case 486u: goto L_0897DDA8;
    case 487u: goto L_0897DDB0;
    case 488u: goto L_0897DDB8;
    case 489u: goto L_0897DDC0;
    case 490u: goto L_0897DDC8;
    case 491u: goto L_0897DDD0;
    case 492u: goto L_0897DDD4;
    case 493u: goto L_0897DDDC;
    case 494u: goto L_0897DDE4;
    case 495u: goto L_0897DDEC;
    case 496u: goto L_0897DDF4;
    case 497u: goto L_0897DE08;
    case 498u: goto L_0897DE0C;
    case 499u: goto L_0897DE1C;
    case 500u: goto L_0897DE30;
    case 501u: goto L_0897DE38;
    case 502u: goto L_0897DE40;
    case 503u: goto L_0897DE48;
    case 504u: goto L_0897DE50;
    case 505u: goto L_0897DE54;
    case 506u: goto L_0897DE5C;
    case 507u: goto L_0897DE64;
    case 508u: goto L_0897DE6C;
    case 509u: goto L_0897DE74;
    case 510u: goto L_0897DE7C;
    case 511u: goto L_0897DE9C;
    case 512u: goto L_0897DEA0;
    case 513u: goto L_0897DEC8;
    case 514u: goto L_0897DEDC;
    case 515u: goto L_0897DEEC;
    case 516u: goto L_0897DF20;
    case 517u: goto L_0897DF28;
    case 518u: goto L_0897DF30;
    case 519u: goto L_0897DF44;
    case 520u: goto L_0897DF54;
    case 521u: goto L_0897DF6C;
    case 522u: goto L_0897DF74;
    case 523u: goto L_0897DF78;
    case 524u: goto L_0897DFAC;
    case 525u: goto L_0897DFB4;
    case 526u: goto L_0897DFB8;
    case 527u: goto L_0897DFC4;
    case 528u: goto L_0897DFCC;
    case 529u: goto L_0897DFD0;
    case 530u: goto L_0897DFFC;
    case 531u: goto L_0897E008;
    case 532u: goto L_0897E010;
    case 533u: goto L_0897E014;
    case 534u: goto L_0897E024;
    case 535u: goto L_0897E084;
    case 536u: goto L_0897E098;
    case 537u: goto L_0897E0B4;
    case 538u: goto L_0897E0C8;
    case 539u: goto L_0897E0D8;
    case 540u: goto L_0897E0E0;
    case 541u: goto L_0897E0E4;
    case 542u: goto L_0897E114;
    case 543u: goto L_0897E120;
    case 544u: goto L_0897E128;
    case 545u: goto L_0897E12C;
    case 546u: goto L_0897E138;
    case 547u: goto L_0897E190;
    case 548u: goto L_0897E1A4;
    case 549u: goto L_0897E1BC;
    case 550u: goto L_0897E1D0;
    case 551u: goto L_0897E1D8;
    case 552u: goto L_0897E1E4;
    case 553u: goto L_0897E1F8;
    case 554u: goto L_0897E200;
    case 555u: goto L_0897E208;
    case 556u: goto L_0897E214;
    case 557u: goto L_0897E21C;
    case 558u: goto L_0897E224;
    case 559u: goto L_0897E230;
    case 560u: goto L_0897E238;
    case 561u: goto L_0897E244;
    case 562u: goto L_0897E248;
    case 563u: goto L_0897E250;
    case 564u: goto L_0897E258;
    case 565u: goto L_0897E26C;
    case 566u: goto L_0897E2B4;
    case 567u: goto L_0897E318;
    case 568u: goto L_0897E320;
    case 569u: goto L_0897E32C;
    case 570u: goto L_0897E334;
    case 571u: goto L_0897E358;
    case 572u: goto L_0897E360;
    case 573u: goto L_0897E364;
    case 574u: goto L_0897E3A0;
    case 575u: goto L_0897E3B0;
    case 576u: goto L_0897E3BC;
    case 577u: goto L_0897E3C4;
    case 578u: goto L_0897E3D4;
    case 579u: goto L_0897E418;
    case 580u: goto L_0897E420;
    case 581u: goto L_0897E42C;
    case 582u: goto L_0897E438;
    case 583u: goto L_0897E444;
    case 584u: goto L_0897E44C;
    case 585u: goto L_0897E450;
    case 586u: goto L_0897E454;
    case 587u: goto L_0897E460;
    case 588u: goto L_0897E484;
    case 589u: goto L_0897E498;
    case 590u: goto L_0897E4D8;
    case 591u: goto L_0897E4F4;
    case 592u: goto L_0897E504;
    case 593u: goto L_0897E524;
    case 594u: goto L_0897E52C;
    case 595u: goto L_0897E534;
    case 596u: goto L_0897E53C;
    case 597u: goto L_0897E548;
    case 598u: goto L_0897E550;
    case 599u: goto L_0897E558;
    case 600u: goto L_0897E560;
    case 601u: goto L_0897E568;
    case 602u: goto L_0897E570;
    case 603u: goto L_0897E574;
    case 604u: goto L_0897E5A0;
    case 605u: goto L_0897E5A8;
    case 606u: goto L_0897E5C0;
    case 607u: goto L_0897E5CC;
    case 608u: goto L_0897E5D4;
    case 609u: goto L_0897E5DC;
    case 610u: goto L_0897E5E4;
    case 611u: goto L_0897E5F0;
    case 612u: goto L_0897E5F8;
    case 613u: goto L_0897E600;
    case 614u: goto L_0897E604;
    case 615u: goto L_0897E614;
    case 616u: goto L_0897E620;
    case 617u: goto L_0897E62C;
    case 618u: goto L_0897E638;
    case 619u: goto L_0897E640;
    case 620u: goto L_0897E644;
    case 621u: goto L_0897E64C;
    case 622u: goto L_0897E654;
    case 623u: goto L_0897E674;
    case 624u: goto L_0897E678;
    case 625u: goto L_0897E680;
    case 626u: goto L_0897E688;
    case 627u: goto L_0897E690;
    case 628u: goto L_0897E6F8;
    case 629u: goto L_0897E704;
    case 630u: goto L_0897E70C;
    case 631u: goto L_0897E714;
    case 632u: goto L_0897E724;
    case 633u: goto L_0897E758;
    case 634u: goto L_0897E760;
    case 635u: goto L_0897E774;
    case 636u: goto L_0897E778;
    case 637u: goto L_0897E780;
    case 638u: goto L_0897E788;
    case 639u: goto L_0897E794;
    case 640u: goto L_0897E79C;
    case 641u: goto L_0897E7A8;
    case 642u: goto L_0897E7B4;
    case 643u: goto L_0897E7C0;
    case 644u: goto L_0897E7C8;
    case 645u: goto L_0897E7CC;
    case 646u: goto L_0897E7D4;
    case 647u: goto L_0897E7DC;
    case 648u: goto L_0897E7E8;
    case 649u: goto L_0897E7EC;
    case 650u: goto L_0897E7F4;
    case 651u: goto L_0897E7FC;
    case 652u: goto L_0897E804;
    case 653u: goto L_0897E80C;
    case 654u: goto L_0897E86C;
    case 655u: goto L_0897E874;
    case 656u: goto L_0897E8A0;
    case 657u: goto L_0897E8D0;
    case 658u: goto L_0897E918;
    case 659u: goto L_0897E994;
    case 660u: goto L_0897E9B0;
    case 661u: goto L_0897E9C0;
    case 662u: goto L_0897E9CC;
    case 663u: goto L_0897E9D4;
    case 664u: goto L_0897E9E4;
    case 665u: goto L_0897EA28;
    case 666u: goto L_0897EA38;
    case 667u: goto L_0897EA98;
    case 668u: goto L_0897EAA0;
    case 669u: goto L_0897EB04;
    case 670u: goto L_0897EB08;
    case 671u: goto L_0897EB10;
    case 672u: goto L_0897EB1C;
    case 673u: goto L_0897EB28;
    case 674u: goto L_0897EB30;
    case 675u: goto L_0897EB34;
    case 676u: goto L_0897EB3C;
    case 677u: goto L_0897EB44;
    case 678u: goto L_0897EB54;
    case 679u: goto L_0897EB60;
    case 680u: goto L_0897EB68;
    case 681u: goto L_0897EB6C;
    case 682u: goto L_0897EB74;
    case 683u: goto L_0897EB80;
    case 684u: goto L_0897EB88;
    case 685u: goto L_0897EB94;
    case 686u: goto L_0897EBA0;
    case 687u: goto L_0897EBA8;
    case 688u: goto L_0897EBAC;
    case 689u: goto L_0897EBB0;
    case 690u: goto L_0897EBBC;
    case 691u: goto L_0897EBCC;
    case 692u: goto L_0897EBD4;
    case 693u: goto L_0897EBDC;
    case 694u: goto L_0897EBE8;
    case 695u: goto L_0897EBF4;
    case 696u: goto L_0897EBFC;
    case 697u: goto L_0897EC00;
    case 698u: goto L_0897EC08;
    case 699u: goto L_0897EC10;
    case 700u: goto L_0897EC18;
    case 701u: goto L_0897EC1C;
    case 702u: goto L_0897EC24;
    case 703u: goto L_0897EC30;
    case 704u: goto L_0897EC38;
    case 705u: goto L_0897EC3C;
    case 706u: goto L_0897EC44;
    case 707u: goto L_0897EC58;
    case 708u: goto L_0897EC68;
    case 709u: goto L_0897EC6C;
    case 710u: goto L_0897EC74;
    case 711u: goto L_0897EC80;
    case 712u: goto L_0897ECE0;
    case 713u: goto L_0897ECE8;
    case 714u: goto L_0897ED48;
    case 715u: goto L_0897ED4C;
    case 716u: goto L_0897ED54;
    case 717u: goto L_0897ED60;
    case 718u: goto L_0897ED6C;
    case 719u: goto L_0897ED74;
    case 720u: goto L_0897ED78;
    case 721u: goto L_0897ED80;
    case 722u: goto L_0897ED88;
    case 723u: goto L_0897ED98;
    case 724u: goto L_0897EDA4;
    case 725u: goto L_0897EDAC;
    case 726u: goto L_0897EDB0;
    case 727u: goto L_0897EDB8;
    case 728u: goto L_0897EDC0;
    case 729u: goto L_0897EDC8;
    case 730u: goto L_0897EDD4;
    case 731u: goto L_0897EDE0;
    case 732u: goto L_0897EDE8;
    case 733u: goto L_0897EDEC;
    case 734u: goto L_0897EDF8;
    case 735u: goto L_0897EE00;
    case 736u: goto L_0897EE10;
    case 737u: goto L_0897EE18;
    case 738u: goto L_0897EE20;
    case 739u: goto L_0897EE2C;
    case 740u: goto L_0897EE38;
    case 741u: goto L_0897EE40;
    case 742u: goto L_0897EE44;
    case 743u: goto L_0897EE48;
    case 744u: goto L_0897EE54;
    case 745u: goto L_0897EE64;
    case 746u: goto L_0897EE90;
    case 747u: goto L_0897EEAC;
    case 748u: goto L_0897EEC0;
    case 749u: goto L_0897EEC8;
    case 750u: goto L_0897EED4;
    case 751u: goto L_0897EEDC;
    case 752u: goto L_0897EEE4;
    case 753u: goto L_0897EEEC;
    case 754u: goto L_0897EEF4;
    case 755u: goto L_0897EEFC;
    case 756u: goto L_0897EF10;
    case 757u: goto L_0897EF20;
    case 758u: goto L_0897EF2C;
    case 759u: goto L_0897EF40;
    case 760u: goto L_0897EF4C;
    case 761u: goto L_0897EF7C;
    case 762u: goto L_0897EF9C;
    case 763u: goto L_0897EFB4;
    case 764u: goto L_0897EFC0;
    case 765u: goto L_0897EFC4;
    case 766u: goto L_0897EFE0;
    case 767u: goto L_0897F000;
    case 768u: goto L_0897F030;
    case 769u: goto L_0897F050;
    case 770u: goto L_0897F068;
    case 771u: goto L_0897F074;
    case 772u: goto L_0897F078;
    case 773u: goto L_0897F094;
    case 774u: goto L_0897F0B4;
    case 775u: goto L_0897F0E4;
    case 776u: goto L_0897F104;
    case 777u: goto L_0897F11C;
    case 778u: goto L_0897F128;
    case 779u: goto L_0897F12C;
    case 780u: goto L_0897F148;
    case 781u: goto L_0897F168;
    case 782u: goto L_0897F194;
    case 783u: goto L_0897F1A4;
    case 784u: goto L_0897F1B4;
    case 785u: goto L_0897F1BC;
    case 786u: goto L_0897F1C4;
    case 787u: goto L_0897F1CC;
    case 788u: goto L_0897F1D8;
    case 789u: goto L_0897F1E0;
    case 790u: goto L_0897F1F0;
    case 791u: goto L_0897F1FC;
    case 792u: goto L_0897F200;
    case 793u: goto L_0897F204;
    case 794u: goto L_0897F20C;
    case 795u: goto L_0897F214;
    case 796u: goto L_0897F21C;
    case 797u: goto L_0897F230;
    case 798u: goto L_0897F23C;
    case 799u: goto L_0897F244;
    case 800u: goto L_0897F24C;
    case 801u: goto L_0897F254;
    case 802u: goto L_0897F25C;
    case 803u: goto L_0897F264;
    case 804u: goto L_0897F26C;
    case 805u: goto L_0897F290;
    case 806u: goto L_0897F298;
    case 807u: goto L_0897F2B0;
    case 808u: goto L_0897F2B8;
    case 809u: goto L_0897F2C4;
    case 810u: goto L_0897F2D0;
    case 811u: goto L_0897F2D8;
    case 812u: goto L_0897F2DC;
    case 813u: goto L_0897F2E8;
    case 814u: goto L_0897F2F4;
    case 815u: goto L_0897F31C;
    case 816u: goto L_0897F32C;
    case 817u: goto L_0897F338;
    case 818u: goto L_0897F340;
    case 819u: goto L_0897F344;
    case 820u: goto L_0897F34C;
    case 821u: goto L_0897F358;
    case 822u: goto L_0897F364;
    case 823u: goto L_0897F36C;
    case 824u: goto L_0897F370;
    case 825u: goto L_0897F37C;
    case 826u: goto L_0897F3AC;
    case 827u: goto L_0897F3B4;
    case 828u: goto L_0897F3D8;
    case 829u: goto L_0897F41C;
    case 830u: goto L_0897F428;
    case 831u: goto L_0897F448;
    case 832u: goto L_0897F470;
    case 833u: goto L_0897F480;
    case 834u: goto L_0897F488;
    case 835u: goto L_0897F4B4;
    case 836u: goto L_0897F4E8;
    case 837u: goto L_0897F4F0;
    case 838u: goto L_0897F4F4;
    case 839u: goto L_0897F510;
    case 840u: goto L_0897F55C;
    case 841u: goto L_0897F568;
    case 842u: goto L_0897F574;
    case 843u: goto L_0897F57C;
    case 844u: goto L_0897F594;
    case 845u: goto L_0897F5AC;
    case 846u: goto L_0897F5C0;
    case 847u: goto L_0897F5D0;
    case 848u: goto L_0897F5E0;
    case 849u: goto L_0897F5E8;
    case 850u: goto L_0897F5FC;
    case 851u: goto L_0897F604;
    case 852u: goto L_0897F614;
    case 853u: goto L_0897F61C;
    case 854u: goto L_0897F62C;
    case 855u: goto L_0897F638;
    case 856u: goto L_0897F640;
    case 857u: goto L_0897F648;
    case 858u: goto L_0897F65C;
    case 859u: goto L_0897F664;
    case 860u: goto L_0897F668;
    case 861u: goto L_0897F670;
    case 862u: goto L_0897F680;
    case 863u: goto L_0897F688;
    case 864u: goto L_0897F69C;
    case 865u: goto L_0897F6A4;
    case 866u: goto L_0897F6A8;
    case 867u: goto L_0897F6B8;
    case 868u: goto L_0897F6BC;
    case 869u: goto L_0897F6C4;
    case 870u: goto L_0897F6CC;
    case 871u: goto L_0897F6D4;
    case 872u: goto L_0897F704;
    case 873u: goto L_0897F758;
    case 874u: goto L_0897F764;
    case 875u: goto L_0897F770;
    case 876u: goto L_0897F77C;
    case 877u: goto L_0897F784;
    case 878u: goto L_0897F788;
    case 879u: goto L_0897F790;
    case 880u: goto L_0897F798;
    case 881u: goto L_0897F7D4;
    case 882u: goto L_0897F7F4;
    case 883u: goto L_0897F7F8;
    case 884u: goto L_0897F808;
    case 885u: goto L_0897F80C;
    case 886u: goto L_0897F814;
    case 887u: goto L_0897F854;
    case 888u: goto L_0897F85C;
    case 889u: goto L_0897F868;
    case 890u: goto L_0897F874;
    case 891u: goto L_0897F87C;
    case 892u: goto L_0897F880;
    case 893u: goto L_0897F888;
    case 894u: goto L_0897F894;
    case 895u: goto L_0897F8B4;
    case 896u: goto L_0897F8C0;
    case 897u: goto L_0897F8CC;
    case 898u: goto L_0897F8D8;
    case 899u: goto L_0897F8E0;
    case 900u: goto L_0897F8E4;
    case 901u: goto L_0897F8EC;
    case 902u: goto L_0897F8F4;
    case 903u: goto L_0897F8FC;
    case 904u: goto L_0897F918;
    case 905u: goto L_0897F920;
    case 906u: goto L_0897F928;
    case 907u: goto L_0897F930;
    case 908u: goto L_0897F93C;
    case 909u: goto L_0897F948;
    case 910u: goto L_0897F954;
    case 911u: goto L_0897F95C;
    case 912u: goto L_0897F960;
    case 913u: goto L_0897F964;
    case 914u: goto L_0897F970;
    case 915u: goto L_0897F98C;
    case 916u: goto L_0897F9A0;
    case 917u: goto L_0897F9C0;
    case 918u: goto L_0897F9CC;
    case 919u: goto L_0897F9D8;
    case 920u: goto L_0897F9E0;
    case 921u: goto L_0897F9E4;
    case 922u: goto L_0897F9E8;
    case 923u: goto L_0897F9F4;
    case 924u: goto L_0897FA08;
    case 925u: goto L_0897FA10;
    case 926u: goto L_0897FA28;
    case 927u: goto L_0897FA34;
    case 928u: goto L_0897FA54;
    case 929u: goto L_0897FA58;
    case 930u: goto L_0897FA68;
    case 931u: goto L_0897FAAC;
    case 932u: goto L_0897FAE0;
    case 933u: goto L_0897FB00;
    case 934u: goto L_0897FB04;
    case 935u: goto L_0897FB10;
    case 936u: goto L_0897FB14;
    case 937u: goto L_0897FB1C;
    case 938u: goto L_0897FB28;
    case 939u: goto L_0897FB34;
    case 940u: goto L_0897FB44;
    case 941u: goto L_0897FB50;
    case 942u: goto L_0897FB6C;
    case 943u: goto L_0897FB80;
    case 944u: goto L_0897FB84;
    case 945u: goto L_0897FB8C;
    case 946u: goto L_0897FB94;
    case 947u: goto L_0897FB9C;
    case 948u: goto L_0897FBA4;
    case 949u: goto L_0897FBAC;
    case 950u: goto L_0897FBB0;
    case 951u: goto L_0897FBB8;
    case 952u: goto L_0897FBC0;
    case 953u: goto L_0897FBD4;
    case 954u: goto L_0897FBF0;
    case 955u: goto L_0897FBFC;
    case 956u: goto L_0897FC10;
    case 957u: goto L_0897FC30;
    case 958u: goto L_0897FC40;
    case 959u: goto L_0897FC48;
    case 960u: goto L_0897FC50;
    case 961u: goto L_0897FC5C;
    case 962u: goto L_0897FC74;
    case 963u: goto L_0897FC84;
    case 964u: goto L_0897FC98;
    case 965u: goto L_0897FCE8;
    case 966u: goto L_0897FD08;
    case 967u: goto L_0897FD18;
    case 968u: goto L_0897FD2C;
    case 969u: goto L_0897FD68;
    case 970u: goto L_0897FD94;
    case 971u: goto L_0897FD98;
    case 972u: goto L_0897FDE0;
    case 973u: goto L_0897FE34;
    case 974u: goto L_0897FE50;
    case 975u: goto L_0897FE64;
    case 976u: goto L_0897FE68;
    case 977u: goto L_0897FE88;
    case 978u: goto L_0897FE94;
    case 979u: goto L_0897FEA4;
    case 980u: goto L_0897FED4;
    case 981u: goto L_0897FF24;
    case 982u: goto L_0897FF2C;
    case 983u: goto L_0897FF34;
    case 984u: goto L_0897FF3C;
    case 985u: goto L_0897FF50;
    case 986u: goto L_0897FF78;
    case 987u: goto L_0897FF88;
    case 988u: goto L_0897FFA8;
    case 989u: goto L_0897FFB0;
    case 990u: goto L_0897FFC0;
    case 991u: goto L_0897FFC8;
    case 992u: goto L_0897FFE0;
    case 993u: goto L_0897FFEC;
    case 994u: goto L_0897FFF4;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_0897C000:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[31]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x0897C08Cu);
    ctx.fpr[15] = ctx.fpr[15] + ctx.fpr[20];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x0897C08Cu) goto L_0897C08C;
    return;
L_0897C08C:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 139u);
    ctx.gpr[7] = (0u | 194u);
    ctx.gpr[31] = (0x0897C0ACu);
    ctx.gpr[8] = (0u | 180u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x0897C0ACu) goto L_0897C0AC;
    return;
L_0897C0AC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897C0BCu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x0897C0BCu) goto L_0897C0BC;
    return;
L_0897C0BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[14] = ctx.fpr[15] + ctx.fpr[14];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-47));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[20];
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.gpr[31] = (0x0897C120u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[20];
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x0897C120u) goto L_0897C120;
    return;
L_0897C120:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 139u);
    ctx.gpr[7] = (0u | 194u);
    ctx.gpr[31] = (0x0897C13Cu);
    ctx.gpr[8] = (0u | 180u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x0897C13Cu) goto L_0897C13C;
    return;
L_0897C13C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897C14Cu);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x0897C14Cu) goto L_0897C14C;
    return;
L_0897C14C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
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
L_0897C168:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-544));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(476), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(480), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(484), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(488), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(492), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(496), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(500), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(504), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(508), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(512), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(516), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(520), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(524), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(528), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(532), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(536), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897C1B4u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 647u, 0x08AC6550u>(ctx, &aot_mem) && ctx.pc == 0x0897C1B4u) goto L_0897C1B4;
    return;
L_0897C1B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E250;
      }
      goto L_0897C1BC;
    }
L_0897C1BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[26] = std::bit_cast<float>(0u);
    ctx.gpr[5] = (16256u << 16u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[23] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_0897C1E8;
      }
      goto L_0897C1E0;
    }
L_0897C1E0:
    ctx.gpr[31] = (0x0897C1E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C1E8u) goto L_0897C1E8;
    return;
L_0897C1E8:
    ctx.gpr[31] = (0x0897C1F0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 289u, 0x0880D0D4u>(ctx, &aot_mem) && ctx.pc == 0x0897C1F0u) goto L_0897C1F0;
    return;
L_0897C1F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C208;
    }
    goto L_0897C1FC;
L_0897C1FC:
    ctx.gpr[31] = (0x0897C204u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C204u) goto L_0897C204;
    return;
L_0897C204:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C208;
L_0897C208:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6852), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6856), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_0897C230;
    }
    goto L_0897C224;
L_0897C224:
    ctx.gpr[31] = (0x0897C22Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C22Cu) goto L_0897C22C;
    return;
L_0897C22C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_0897C230;
L_0897C230:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(6860), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6640)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C254;
      }
      goto L_0897C244;
    }
L_0897C244:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6640), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6644), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6648), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    goto L_0897C254;
L_0897C254:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(233)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C324;
      }
      goto L_0897C260;
    }
L_0897C260:
    ctx.gpr[31] = (0x0897C268u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0897C268u) goto L_0897C268;
    return;
L_0897C268:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(104));
      if (branch_taken) {
          goto L_0897C278;
      }
      goto L_0897C270;
    }
L_0897C270:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    goto L_0897C278;
L_0897C278:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(233), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897C298;
    }
    goto L_0897C28C;
L_0897C28C:
    ctx.gpr[31] = (0x0897C294u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C294u) goto L_0897C294;
    return;
L_0897C294:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_0897C298;
L_0897C298:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897C2FCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 605u, 0x0880ED24u>(ctx, &aot_mem) && ctx.pc == 0x0897C2FCu) goto L_0897C2FC;
    return;
L_0897C2FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C314;
    }
    goto L_0897C308;
L_0897C308:
    ctx.gpr[31] = (0x0897C310u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C310u) goto L_0897C310;
    return;
L_0897C310:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C314;
L_0897C314:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(6644));
    ctx.gpr[31] = (0x0897C324u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 610u, 0x0880EE6Cu>(ctx, &aot_mem) && ctx.pc == 0x0897C324u) goto L_0897C324;
    return;
L_0897C324:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C33C;
    }
    goto L_0897C330;
L_0897C330:
    ctx.gpr[31] = (0x0897C338u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C338u) goto L_0897C338;
    return;
L_0897C338:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C33C;
L_0897C33C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6864));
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
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x0897C360u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 478u, 0x08A934D8u>(ctx, &aot_mem) && ctx.pc == 0x0897C360u) goto L_0897C360;
    return;
L_0897C360:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C380;
      }
      goto L_0897C368;
    }
L_0897C368:
    ctx.gpr[31] = (0x0897C370u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 77u, 0x08960818u>(ctx, &aot_mem) && ctx.pc == 0x0897C370u) goto L_0897C370;
    return;
L_0897C370:
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C3B0;
      }
      goto L_0897C380;
    }
L_0897C380:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C398;
    }
    goto L_0897C38C;
L_0897C38C:
    ctx.gpr[31] = (0x0897C394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C394u) goto L_0897C394;
    return;
L_0897C394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C398;
L_0897C398:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(6864));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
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
    goto L_0897C3B0;
L_0897C3B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x0897C3BCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 66u, 0x0896075Cu>(ctx, &aot_mem) && ctx.pc == 0x0897C3BCu) goto L_0897C3BC;
    return;
L_0897C3BC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C420;
      }
      goto L_0897C3C4;
    }
L_0897C3C4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(136));
      if (branch_taken) {
          goto L_0897C3D8;
      }
      goto L_0897C3D0;
    }
L_0897C3D0:
    ctx.gpr[31] = (0x0897C3D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C3D8u) goto L_0897C3D8;
    return;
L_0897C3D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    ctx.gpr[31] = (0x0897C3FCu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 606u, 0x0880EDB0u>(ctx, &aot_mem) && ctx.pc == 0x0897C3FCu) goto L_0897C3FC;
    return;
L_0897C3FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C414;
    }
    goto L_0897C408;
L_0897C408:
    ctx.gpr[31] = (0x0897C410u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C410u) goto L_0897C410;
    return;
L_0897C410:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C414;
L_0897C414:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0897C420u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 577u, 0x0880EB64u>(ctx, &aot_mem) && ctx.pc == 0x0897C420u) goto L_0897C420;
    return;
L_0897C420:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(200)));
    ctx.gpr[22] = (0u | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_0897C76C;
      }
      goto L_0897C43C;
    }
L_0897C43C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(200)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1200));
    ctx.gpr[4] = (ctx.gpr[5] < ctx.gpr[4] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C76C;
      }
      goto L_0897C454;
    }
L_0897C454:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(200)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8144)));
    ctx.gpr[6] = (17352u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1200));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(168));
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[20])));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_0897C48C;
      }
      goto L_0897C480;
    }
L_0897C480:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_0897C48C;
L_0897C48C:
    ctx.gpr[4] = (17558u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] / ctx.fpr[12];
    ctx.gpr[31] = (0x0897C4A0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0093_entry, 93u, 597u, 0x0897BFC0u>(ctx, &aot_mem) && ctx.pc == 0x0897C4A0u) goto L_0897C4A0;
    return;
L_0897C4A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = ctx.fpr[30] - ctx.fpr[0];
      if (branch_taken) {
          goto L_0897C4BC;
      }
      goto L_0897C4B4;
    }
L_0897C4B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (0u | 1u);
      if (branch_taken) {
          goto L_0897C4D4;
      }
      goto L_0897C4BC;
    }
L_0897C4BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[22]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897C4D4;
      }
      goto L_0897C4D0;
    }
L_0897C4D0:
    ctx.gpr[21] = (0u | 1u);
    goto L_0897C4D4;
L_0897C4D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897C4EC;
    }
    goto L_0897C4E0;
L_0897C4E0:
    ctx.gpr[31] = (0x0897C4E8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C4E8u) goto L_0897C4E8;
    return;
L_0897C4E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_0897C4EC;
L_0897C4EC:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897C550u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 605u, 0x0880ED24u>(ctx, &aot_mem) && ctx.pc == 0x0897C550u) goto L_0897C550;
    return;
L_0897C550:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C568;
    }
    goto L_0897C55C;
L_0897C55C:
    ctx.gpr[31] = (0x0897C564u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C564u) goto L_0897C564;
    return;
L_0897C564:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C568;
L_0897C568:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(176));
    ctx.gpr[31] = (0x0897C578u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 610u, 0x0880EE6Cu>(ctx, &aot_mem) && ctx.pc == 0x0897C578u) goto L_0897C578;
    return;
L_0897C578:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6644)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6648)));
    ctx.fpr[16] = ctx.fpr[12] - ctx.fpr[14];
    ctx.fpr[17] = ctx.fpr[13] - ctx.fpr[15];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), ctx.gpr[5]);
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[19] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[19]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), ctx.gpr[5]);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[2]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[2] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[2] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(408), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(412), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(408)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(412)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(392), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(396), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(416), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(420), std::bit_cast<std::uint32_t>(ctx.fpr[2]));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[18];
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = ctx.fpr[15] + ctx.fpr[12];
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(440), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(444), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(184), ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(188), ctx.gpr[6]);
      if (branch_taken) {
          goto L_0897C670;
      }
      goto L_0897C668;
    }
L_0897C668:
    ctx.gpr[31] = (0x0897C670u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C670u) goto L_0897C670;
    return;
L_0897C670:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(184));
    ctx.gpr[31] = (0x0897C684u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 606u, 0x0880EDB0u>(ctx, &aot_mem) && ctx.pc == 0x0897C684u) goto L_0897C684;
    return;
L_0897C684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897C69C;
    }
    goto L_0897C690;
L_0897C690:
    ctx.gpr[31] = (0x0897C698u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897C698u) goto L_0897C698;
    return;
L_0897C698:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897C69C;
L_0897C69C:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(200));
    ctx.gpr[31] = (0x0897C6A8u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 577u, 0x0880EB64u>(ctx, &aot_mem) && ctx.pc == 0x0897C6A8u) goto L_0897C6A8;
    return;
L_0897C6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[7] = (17297u << 16u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (17116u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(156), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[14];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(456), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[5]);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[5]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(460), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), ctx.gpr[5]);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    { const float fs = ctx.fpr[20]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[22] = ctx.fpr[12] + ctx.fpr[16];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
    goto L_0897C76C;
L_0897C76C:
    ctx.gpr[31] = (0x0897C774u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C774u) goto L_0897C774;
    return;
L_0897C774:
    ctx.gpr[31] = (0x0897C77Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 41u, 0x0898C164u>(ctx, &aot_mem) && ctx.pc == 0x0897C77Cu) goto L_0897C77C;
    return;
L_0897C77C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C7C4;
      }
      goto L_0897C784;
    }
L_0897C784:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897C79C;
    }
    goto L_0897C790;
L_0897C790:
    ctx.gpr[31] = (0x0897C798u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C798u) goto L_0897C798;
    return;
L_0897C798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897C79C;
L_0897C79C:
    ctx.gpr[31] = (0x0897C7A4u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 712u, 0x089C7168u>(ctx, &aot_mem) && ctx.pc == 0x0897C7A4u) goto L_0897C7A4;
    return;
L_0897C7A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897C7BC;
    }
    goto L_0897C7B0;
L_0897C7B0:
    ctx.gpr[31] = (0x0897C7B8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C7B8u) goto L_0897C7B8;
    return;
L_0897C7B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897C7BC;
L_0897C7BC:
    ctx.gpr[31] = (0x0897C7C4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 714u, 0x089C7178u>(ctx, &aot_mem) && ctx.pc == 0x0897C7C4u) goto L_0897C7C4;
    return;
L_0897C7C4:
    ctx.gpr[31] = (0x0897C7CCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C7CCu) goto L_0897C7CC;
    return;
L_0897C7CC:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0897C7EC;
      }
      goto L_0897C7DC;
    }
L_0897C7DC:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(92))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0897C7F0;
      }
      goto L_0897C7E8;
    }
L_0897C7E8:
    ctx.gpr[5] = (0u | 1u);
    goto L_0897C7EC;
L_0897C7EC:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_0897C7F0;
L_0897C7F0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C890;
      }
      goto L_0897C7F8;
    }
L_0897C7F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C80C;
      }
      goto L_0897C804;
    }
L_0897C804:
    ctx.gpr[31] = (0x0897C80Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C80Cu) goto L_0897C80C;
    return;
L_0897C80C:
    ctx.gpr[31] = (0x0897C814u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 713u, 0x089C7170u>(ctx, &aot_mem) && ctx.pc == 0x0897C814u) goto L_0897C814;
    return;
L_0897C814:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C870;
      }
      goto L_0897C81C;
    }
L_0897C81C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(234)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C870;
      }
      goto L_0897C828;
    }
L_0897C828:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897C840;
    }
    goto L_0897C834;
L_0897C834:
    ctx.gpr[31] = (0x0897C83Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C83Cu) goto L_0897C83C;
    return;
L_0897C83C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897C840;
L_0897C840:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C850;
      }
      goto L_0897C848;
    }
L_0897C848:
    ctx.gpr[31] = (0x0897C850u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C850u) goto L_0897C850;
    return;
L_0897C850:
    ctx.gpr[31] = (0x0897C858u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 711u, 0x089C7160u>(ctx, &aot_mem) && ctx.pc == 0x0897C858u) goto L_0897C858;
    return;
L_0897C858:
    ctx.gpr[5] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x0897C868u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 712u, 0x089C7168u>(ctx, &aot_mem) && ctx.pc == 0x0897C868u) goto L_0897C868;
    return;
L_0897C868:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C890;
      }
      goto L_0897C870;
    }
L_0897C870:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897C888;
    }
    goto L_0897C87C;
L_0897C87C:
    ctx.gpr[31] = (0x0897C884u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C884u) goto L_0897C884;
    return;
L_0897C884:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897C888;
L_0897C888:
    ctx.gpr[31] = (0x0897C890u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 714u, 0x089C7178u>(ctx, &aot_mem) && ctx.pc == 0x0897C890u) goto L_0897C890;
    return;
L_0897C890:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C8A4;
      }
      goto L_0897C89C;
    }
L_0897C89C:
    ctx.gpr[31] = (0x0897C8A4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C8A4u) goto L_0897C8A4;
    return;
L_0897C8A4:
    ctx.gpr[31] = (0x0897C8ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 713u, 0x089C7170u>(ctx, &aot_mem) && ctx.pc == 0x0897C8ACu) goto L_0897C8AC;
    return;
L_0897C8AC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CA78;
      }
      goto L_0897C8B4;
    }
L_0897C8B4:
    ctx.gpr[31] = (0x0897C8BCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C8BCu) goto L_0897C8BC;
    return;
L_0897C8BC:
    ctx.gpr[31] = (0x0897C8C4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 672u, 0x0898DD38u>(ctx, &aot_mem) && ctx.pc == 0x0897C8C4u) goto L_0897C8C4;
    return;
L_0897C8C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C914;
      }
      goto L_0897C8CC;
    }
L_0897C8CC:
    ctx.gpr[31] = (0x0897C8D4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C8D4u) goto L_0897C8D4;
    return;
L_0897C8D4:
    ctx.gpr[31] = (0x0897C8DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 21u, 0x0898C0B4u>(ctx, &aot_mem) && ctx.pc == 0x0897C8DCu) goto L_0897C8DC;
    return;
L_0897C8DC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C914;
      }
      goto L_0897C8E4;
    }
L_0897C8E4:
    ctx.gpr[31] = (0x0897C8ECu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C8ECu) goto L_0897C8EC;
    return;
L_0897C8EC:
    ctx.gpr[31] = (0x0897C8F4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 679u, 0x0898DD90u>(ctx, &aot_mem) && ctx.pc == 0x0897C8F4u) goto L_0897C8F4;
    return;
L_0897C8F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C914;
      }
      goto L_0897C8FC;
    }
L_0897C8FC:
    ctx.gpr[31] = (0x0897C904u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C904u) goto L_0897C904;
    return;
L_0897C904:
    ctx.gpr[31] = (0x0897C90Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 31u, 0x0898C10Cu>(ctx, &aot_mem) && ctx.pc == 0x0897C90Cu) goto L_0897C90C;
    return;
L_0897C90C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C9F8;
      }
      goto L_0897C914;
    }
L_0897C914:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_0897C96C;
      }
      goto L_0897C924;
    }
L_0897C924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897C93C;
    }
    goto L_0897C930;
L_0897C930:
    ctx.gpr[31] = (0x0897C938u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C938u) goto L_0897C938;
    return;
L_0897C938:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897C93C;
L_0897C93C:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C94C;
      }
      goto L_0897C944;
    }
L_0897C944:
    ctx.gpr[31] = (0x0897C94Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C94Cu) goto L_0897C94C;
    return;
L_0897C94C:
    ctx.gpr[31] = (0x0897C954u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 801u, 0x089C7528u>(ctx, &aot_mem) && ctx.pc == 0x0897C954u) goto L_0897C954;
    return;
L_0897C954:
    ctx.gpr[5] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    ctx.gpr[31] = (0x0897C964u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 802u, 0x089C7534u>(ctx, &aot_mem) && ctx.pc == 0x0897C964u) goto L_0897C964;
    return;
L_0897C964:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C9F8;
      }
      goto L_0897C96C;
    }
L_0897C96C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C980;
      }
      goto L_0897C978;
    }
L_0897C978:
    ctx.gpr[31] = (0x0897C980u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C980u) goto L_0897C980;
    return;
L_0897C980:
    ctx.gpr[31] = (0x0897C988u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 803u, 0x089C753Cu>(ctx, &aot_mem) && ctx.pc == 0x0897C988u) goto L_0897C988;
    return;
L_0897C988:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897C994u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C994u) goto L_0897C994;
    return;
L_0897C994:
    ctx.gpr[31] = (0x0897C99Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 672u, 0x0898DD38u>(ctx, &aot_mem) && ctx.pc == 0x0897C99Cu) goto L_0897C99C;
    return;
L_0897C99C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897C9BC;
      }
      goto L_0897C9A4;
    }
L_0897C9A4:
    ctx.gpr[31] = (0x0897C9ACu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897C9ACu) goto L_0897C9AC;
    return;
L_0897C9AC:
    ctx.gpr[31] = (0x0897C9B4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 21u, 0x0898C0B4u>(ctx, &aot_mem) && ctx.pc == 0x0897C9B4u) goto L_0897C9B4;
    return;
L_0897C9B4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897C9CC;
      }
      goto L_0897C9BC;
    }
L_0897C9BC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(-1));
    ctx.gpr[17] = (ctx.gpr[4] << 24u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 24u));
      if (branch_taken) {
          goto L_0897C9D8;
      }
      goto L_0897C9CC;
    }
L_0897C9CC:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[4] << 24u);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 24u));
    goto L_0897C9D8;
L_0897C9D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897C9F0;
    }
    goto L_0897C9E4;
L_0897C9E4:
    ctx.gpr[31] = (0x0897C9ECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897C9ECu) goto L_0897C9EC;
    return;
L_0897C9EC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897C9F0;
L_0897C9F0:
    ctx.gpr[31] = (0x0897C9F8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 804u, 0x089C7544u>(ctx, &aot_mem) && ctx.pc == 0x0897C9F8u) goto L_0897C9F8;
    return;
L_0897C9F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-10001)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CA74;
      }
      goto L_0897CA04;
    }
L_0897CA04:
    ctx.gpr[31] = (0x0897CA0Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CA0Cu) goto L_0897CA0C;
    return;
L_0897CA0C:
    ctx.gpr[31] = (0x0897CA14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 665u, 0x0898DCE0u>(ctx, &aot_mem) && ctx.pc == 0x0897CA14u) goto L_0897CA14;
    return;
L_0897CA14:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897CA64;
      }
      goto L_0897CA1C;
    }
L_0897CA1C:
    ctx.gpr[31] = (0x0897CA24u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CA24u) goto L_0897CA24;
    return;
L_0897CA24:
    ctx.gpr[31] = (0x0897CA2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 11u, 0x0898C05Cu>(ctx, &aot_mem) && ctx.pc == 0x0897CA2Cu) goto L_0897CA2C;
    return;
L_0897CA2C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897CA64;
      }
      goto L_0897CA34;
    }
L_0897CA34:
    ctx.gpr[31] = (0x0897CA3Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CA3Cu) goto L_0897CA3C;
    return;
L_0897CA3C:
    ctx.gpr[31] = (0x0897CA44u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 658u, 0x0898DC88u>(ctx, &aot_mem) && ctx.pc == 0x0897CA44u) goto L_0897CA44;
    return;
L_0897CA44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897CA64;
      }
      goto L_0897CA4C;
    }
L_0897CA4C:
    ctx.gpr[31] = (0x0897CA54u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CA54u) goto L_0897CA54;
    return;
L_0897CA54:
    ctx.gpr[31] = (0x0897CA5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 1u, 0x0898C004u>(ctx, &aot_mem) && ctx.pc == 0x0897CA5Cu) goto L_0897CA5C;
    return;
L_0897CA5C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CA78;
      }
      goto L_0897CA64;
    }
L_0897CA64:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.gpr[4] = (ctx.gpr[4] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(184), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_0897CA78;
      }
      goto L_0897CA74;
    }
L_0897CA74:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(184), static_cast<std::uint8_t>(0u));
    goto L_0897CA78;
L_0897CA78:
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x0897CA84u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CA84u) goto L_0897CA84;
    return;
L_0897CA84:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(38))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[5] = (0u | 0u);
      if (branch_taken) {
          goto L_0897CAA4;
      }
      goto L_0897CA94;
    }
L_0897CA94:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(88))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
      if (branch_taken) {
          goto L_0897CAA8;
      }
      goto L_0897CAA0;
    }
L_0897CAA0:
    ctx.gpr[5] = (0u | 1u);
    goto L_0897CAA4;
L_0897CAA4:
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    goto L_0897CAA8;
L_0897CAA8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CCD8;
      }
      goto L_0897CAB0;
    }
L_0897CAB0:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 170u);
    ctx.gpr[31] = (0x0897CAC0u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x0897CAC0u) goto L_0897CAC0;
    return;
L_0897CAC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897CAD4;
      }
      goto L_0897CACC;
    }
L_0897CACC:
    ctx.gpr[31] = (0x0897CAD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CAD4u) goto L_0897CAD4;
    return;
L_0897CAD4:
    ctx.gpr[31] = (0x0897CADCu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 715u, 0x089C7180u>(ctx, &aot_mem) && ctx.pc == 0x0897CADCu) goto L_0897CADC;
    return;
L_0897CADC:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CB68;
      }
      goto L_0897CAE4;
    }
L_0897CAE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897CAFC;
    }
    goto L_0897CAF0;
L_0897CAF0:
    ctx.gpr[31] = (0x0897CAF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CAF8u) goto L_0897CAF8;
    return;
L_0897CAF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897CAFC;
L_0897CAFC:
    ctx.gpr[31] = (0x0897CB04u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 716u, 0x089C7188u>(ctx, &aot_mem) && ctx.pc == 0x0897CB04u) goto L_0897CB04;
    return;
L_0897CB04:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897CB1C;
    }
    goto L_0897CB10;
L_0897CB10:
    ctx.gpr[31] = (0x0897CB18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897CB18u) goto L_0897CB18;
    return;
L_0897CB18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897CB1C;
L_0897CB1C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_0897CB2C;
      }
      goto L_0897CB24;
    }
L_0897CB24:
    ctx.gpr[31] = (0x0897CB2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CB2Cu) goto L_0897CB2C;
    return;
L_0897CB2C:
    ctx.gpr[31] = (0x0897CB34u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 795u, 0x089C74F8u>(ctx, &aot_mem) && ctx.pc == 0x0897CB34u) goto L_0897CB34;
    return;
L_0897CB34:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0897CB40u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 412u, 0x0880DC1Cu>(ctx, &aot_mem) && ctx.pc == 0x0897CB40u) goto L_0897CB40;
    return;
L_0897CB40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897CB58;
    }
    goto L_0897CB4C;
L_0897CB4C:
    ctx.gpr[31] = (0x0897CB54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CB54u) goto L_0897CB54;
    return;
L_0897CB54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897CB58;
L_0897CB58:
    ctx.gpr[31] = (0x0897CB60u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 796u, 0x089C7500u>(ctx, &aot_mem) && ctx.pc == 0x0897CB60u) goto L_0897CB60;
    return;
L_0897CB60:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CCD8;
      }
      goto L_0897CB68;
    }
L_0897CB68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
      if (branch_taken) {
          goto L_0897CB80;
      }
      goto L_0897CB78;
    }
L_0897CB78:
    ctx.gpr[31] = (0x0897CB80u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897CB80u) goto L_0897CB80;
    return;
L_0897CB80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897CBE8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 605u, 0x0880ED24u>(ctx, &aot_mem) && ctx.pc == 0x0897CBE8u) goto L_0897CBE8;
    return;
L_0897CBE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897CC00;
    }
    goto L_0897CBF4;
L_0897CBF4:
    ctx.gpr[31] = (0x0897CBFCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897CBFCu) goto L_0897CBFC;
    return;
L_0897CBFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897CC00;
L_0897CC00:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(280));
    ctx.gpr[31] = (0x0897CC10u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 610u, 0x0880EE6Cu>(ctx, &aot_mem) && ctx.pc == 0x0897CC10u) goto L_0897CC10;
    return;
L_0897CC10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897CC28;
    }
    goto L_0897CC1C;
L_0897CC1C:
    ctx.gpr[31] = (0x0897CC24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CC24u) goto L_0897CC24;
    return;
L_0897CC24:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897CC28;
L_0897CC28:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x0897CC40u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 794u, 0x089C74E4u>(ctx, &aot_mem) && ctx.pc == 0x0897CC40u) goto L_0897CC40;
    return;
L_0897CC40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897CC58;
    }
    goto L_0897CC4C;
L_0897CC4C:
    ctx.gpr[31] = (0x0897CC54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CC54u) goto L_0897CC54;
    return;
L_0897CC54:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897CC58;
L_0897CC58:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
      if (branch_taken) {
          goto L_0897CC68;
      }
      goto L_0897CC60;
    }
L_0897CC60:
    ctx.gpr[31] = (0x0897CC68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897CC68u) goto L_0897CC68;
    return;
L_0897CC68:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(280)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(284)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x0897CC88u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 429u, 0x0880DE38u>(ctx, &aot_mem) && ctx.pc == 0x0897CC88u) goto L_0897CC88;
    return;
L_0897CC88:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0897CC94u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 796u, 0x089C7500u>(ctx, &aot_mem) && ctx.pc == 0x0897CC94u) goto L_0897CC94;
    return;
L_0897CC94:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897CCA8;
      }
      goto L_0897CCA0;
    }
L_0897CCA0:
    ctx.gpr[31] = (0x0897CCA8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CCA8u) goto L_0897CCA8;
    return;
L_0897CCA8:
    ctx.gpr[31] = (0x0897CCB0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 795u, 0x089C74F8u>(ctx, &aot_mem) && ctx.pc == 0x0897CCB0u) goto L_0897CCB0;
    return;
L_0897CCB0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CCD8;
      }
      goto L_0897CCB8;
    }
L_0897CCB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897CCD0;
    }
    goto L_0897CCC4;
L_0897CCC4:
    ctx.gpr[31] = (0x0897CCCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897CCCCu) goto L_0897CCCC;
    return;
L_0897CCCC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897CCD0;
L_0897CCD0:
    ctx.gpr[31] = (0x0897CCD8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 716u, 0x089C7188u>(ctx, &aot_mem) && ctx.pc == 0x0897CCD8u) goto L_0897CCD8;
    return;
L_0897CCD8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(472), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x0897CCE4u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CCE4u) goto L_0897CCE4;
    return;
L_0897CCE4:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CD0C;
      }
      goto L_0897CCF0;
    }
L_0897CCF0:
    ctx.gpr[31] = (0x0897CCF8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897CCF8u) goto L_0897CCF8;
    return;
L_0897CCF8:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897CD0C;
      }
      goto L_0897CD04;
    }
L_0897CD04:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CD14;
      }
      goto L_0897CD0C;
    }
L_0897CD0C:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897D180;
      }
      goto L_0897CD14;
    }
L_0897CD14:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(220)));
      if (branch_taken) {
          goto L_0897CD20;
      }
      goto L_0897CD1C;
    }
L_0897CD1C:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    goto L_0897CD20;
L_0897CD20:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(228)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D180;
      }
      goto L_0897CD3C;
    }
L_0897CD3C:
    ctx.gpr[5] = (17264u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (17124u << 16u);
    ctx.gpr[20] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(300));
      if (branch_taken) {
          goto L_0897CD64;
      }
      goto L_0897CD5C;
    }
L_0897CD5C:
    ctx.gpr[31] = (0x0897CD64u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897CD64u) goto L_0897CD64;
    return;
L_0897CD64:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(288));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897CDCCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 605u, 0x0880ED24u>(ctx, &aot_mem) && ctx.pc == 0x0897CDCCu) goto L_0897CDCC;
    return;
L_0897CDCC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[17] = (0u | 0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[14]) || std::isnan(ctx.fpr[26])) && ctx.fpr[14] == ctx.fpr[26]));
    ctx.gpr[19] = (0u | 0u);
    ctx.fpr[22] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(204), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = ctx.fpr[24] - ctx.fpr[22];
    ctx.fpr[13] = ctx.fpr[22] + ctx.fpr[24];
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[22];
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[20];
      if (branch_taken) {
          goto L_0897CE2C;
      }
      goto L_0897CE04;
    }
L_0897CE04:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[15] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CE20;
      }
      goto L_0897CE18;
    }
L_0897CE18:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_0897CE24;
      }
      goto L_0897CE20;
    }
L_0897CE20:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897CE24;
L_0897CE24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_0897CE64;
      }
      goto L_0897CE2C;
    }
L_0897CE2C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CE64;
      }
      goto L_0897CE40;
    }
L_0897CE40:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(220)));
    ctx.fpr[15] = ctx.fpr[12] + ctx.fpr[15];
    ctx.fpr[12] = ctx.fpr[15] / ctx.fpr[12];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[16] = ctx.fpr[16] - ctx.fpr[20];
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897CE64;
L_0897CE64:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[26])) && ctx.fpr[12] == ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CEA0;
      }
      goto L_0897CE78;
    }
L_0897CE78:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CE94;
      }
      goto L_0897CE8C;
    }
L_0897CE8C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0897CE98;
      }
      goto L_0897CE94;
    }
L_0897CE94:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    goto L_0897CE98;
L_0897CE98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[20] | 0u);
      if (branch_taken) {
          goto L_0897CED8;
      }
      goto L_0897CEA0;
    }
L_0897CEA0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[24])) && ctx.fpr[12] == ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CED8;
      }
      goto L_0897CEB4;
    }
L_0897CEB4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(220)));
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[24];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897CED8;
L_0897CED8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897CEF0;
    }
    goto L_0897CEE4;
L_0897CEE4:
    ctx.gpr[31] = (0x0897CEECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897CEECu) goto L_0897CEEC;
    return;
L_0897CEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897CEF0;
L_0897CEF0:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(308));
    ctx.gpr[31] = (0x0897CEFCu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 577u, 0x0880EB64u>(ctx, &aot_mem) && ctx.pc == 0x0897CEFCu) goto L_0897CEFC;
    return;
L_0897CEFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(308)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(312)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[17] < ctx.fpr[26]));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = ctx.fpr[15] - ctx.fpr[13];
      if (branch_taken) {
          goto L_0897CF60;
      }
      goto L_0897CF50;
    }
L_0897CF50:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CF84;
      }
      goto L_0897CF60;
    }
L_0897CF60:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CF8C;
      }
      goto L_0897CF74;
    }
L_0897CF74:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CF8C;
      }
      goto L_0897CF84;
    }
L_0897CF84:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897CFE0;
      }
      goto L_0897CF8C;
    }
L_0897CF8C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897CFE0;
      }
      goto L_0897CF94;
    }
L_0897CF94:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CFB8;
      }
      goto L_0897CFA4;
    }
L_0897CFA4:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CFDC;
      }
      goto L_0897CFB8;
    }
L_0897CFB8:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CFE0;
      }
      goto L_0897CFC8;
    }
L_0897CFC8:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897CFE0;
      }
      goto L_0897CFDC;
    }
L_0897CFDC:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897CFE0;
L_0897CFE0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
        goto L_0897D008;
    }
    goto L_0897CFF4;
L_0897CFF4:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D028;
      }
      goto L_0897D004;
    }
L_0897D004:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    goto L_0897D008;
L_0897D008:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D030;
      }
      goto L_0897D018;
    }
L_0897D018:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D030;
      }
      goto L_0897D028;
    }
L_0897D028:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897D084;
      }
      goto L_0897D030;
    }
L_0897D030:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D088;
    }
    goto L_0897D038;
L_0897D038:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D05C;
      }
      goto L_0897D048;
    }
L_0897D048:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D080;
      }
      goto L_0897D05C;
    }
L_0897D05C:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[26]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D088;
    }
    goto L_0897D06C;
L_0897D06C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D088;
    }
    goto L_0897D080;
L_0897D080:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_0897D084;
L_0897D084:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_0897D088;
L_0897D088:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D0C0;
      }
      goto L_0897D0B8;
    }
L_0897D0B8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897D0C0;
      }
      goto L_0897D0C0;
    }
L_0897D0C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
          goto L_0897D0FC;
      }
      goto L_0897D0F4;
    }
L_0897D0F4:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897D0FC;
      }
      goto L_0897D0FC;
    }
L_0897D0FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[20] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D13C;
      }
      goto L_0897D134;
    }
L_0897D134:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897D13C;
      }
      goto L_0897D13C;
    }
L_0897D13C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D17C;
      }
      goto L_0897D174;
    }
L_0897D174:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897D17C;
      }
      goto L_0897D17C;
    }
L_0897D17C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D180;
L_0897D180:
    ctx.gpr[31] = (0x0897D188u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D188u) goto L_0897D188;
    return;
L_0897D188:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897D1B0;
      }
      goto L_0897D194;
    }
L_0897D194:
    ctx.gpr[31] = (0x0897D19Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D19Cu) goto L_0897D19C;
    return;
L_0897D19C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(14))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897D1B0;
      }
      goto L_0897D1A8;
    }
L_0897D1A8:
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897D1B8;
      }
      goto L_0897D1B0;
    }
L_0897D1B0:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897D744;
      }
      goto L_0897D1B8;
    }
L_0897D1B8:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(220)));
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_0897D1C8;
      }
      goto L_0897D1C4;
    }
L_0897D1C4:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(472)));
    goto L_0897D1C8;
L_0897D1C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D744;
      }
      goto L_0897D1E0;
    }
L_0897D1E0:
    ctx.gpr[5] = (17264u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (17124u << 16u);
    ctx.gpr[17] = (0u | 1u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(328));
      if (branch_taken) {
          goto L_0897D208;
      }
      goto L_0897D200;
    }
L_0897D200:
    ctx.gpr[31] = (0x0897D208u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897D208u) goto L_0897D208;
    return;
L_0897D208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[30];
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(316));
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897D270u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 605u, 0x0880ED24u>(ctx, &aot_mem) && ctx.pc == 0x0897D270u) goto L_0897D270;
    return;
L_0897D270:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.gpr[19] = (0u | 0u);
    ctx.gpr[20] = (0u | 0u);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(204), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[14] = ctx.fpr[24] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[15] = ctx.fpr[13] + ctx.fpr[24];
    ctx.fpr[16] = ctx.fpr[20] - ctx.fpr[13];
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[26])) && ctx.fpr[12] == ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(348), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0897D2E8;
      }
      goto L_0897D2B8;
    }
L_0897D2B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D2D8;
      }
      goto L_0897D2CC;
    }
L_0897D2CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897D2E0;
      }
      goto L_0897D2D8;
    }
L_0897D2D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D2E0;
L_0897D2E0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0897D3A0;
      }
      goto L_0897D2E8;
    }
L_0897D2E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[20])) && ctx.fpr[12] == ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D320;
      }
      goto L_0897D2FC;
    }
L_0897D2FC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(220)));
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[20];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[20];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D320;
L_0897D320:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D350;
      }
      goto L_0897D338;
    }
L_0897D338:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D3A0;
      }
      goto L_0897D350;
    }
L_0897D350:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(196));
      if (branch_taken) {
          goto L_0897D370;
      }
      goto L_0897D368;
    }
L_0897D368:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(352));
      if (branch_taken) {
          goto L_0897D370;
      }
      goto L_0897D370;
    }
L_0897D370:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897D390;
      }
      goto L_0897D388;
    }
L_0897D388:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(356));
      if (branch_taken) {
          goto L_0897D394;
      }
      goto L_0897D390;
    }
L_0897D390:
    ctx.gpr[20] = (ctx.gpr[16] + static_cast<std::uint32_t>(196));
    goto L_0897D394;
L_0897D394:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D3A0;
L_0897D3A0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[26])) && ctx.fpr[12] == ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D3E4;
      }
      goto L_0897D3B4;
    }
L_0897D3B4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D3D4;
      }
      goto L_0897D3C8;
    }
L_0897D3C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897D3DC;
      }
      goto L_0897D3D4;
    }
L_0897D3D4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D3DC;
L_0897D3DC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0897D49C;
      }
      goto L_0897D3E4;
    }
L_0897D3E4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[24])) && ctx.fpr[12] == ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D41C;
      }
      goto L_0897D3F8;
    }
L_0897D3F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(220)));
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[24];
    { const float fs = ctx.fpr[14]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[24];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D41C;
L_0897D41C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D44C;
      }
      goto L_0897D434;
    }
L_0897D434:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D49C;
      }
      goto L_0897D44C;
    }
L_0897D44C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(192));
      if (branch_taken) {
          goto L_0897D46C;
      }
      goto L_0897D464;
    }
L_0897D464:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(344));
      if (branch_taken) {
          goto L_0897D46C;
      }
      goto L_0897D46C;
    }
L_0897D46C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897D48C;
      }
      goto L_0897D484;
    }
L_0897D484:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(348));
      if (branch_taken) {
          goto L_0897D490;
      }
      goto L_0897D48C;
    }
L_0897D48C:
    ctx.gpr[19] = (ctx.gpr[16] + static_cast<std::uint32_t>(192));
    goto L_0897D490;
L_0897D490:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D49C;
L_0897D49C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897D4B4;
    }
    goto L_0897D4A8;
L_0897D4A8:
    ctx.gpr[31] = (0x0897D4B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897D4B0u) goto L_0897D4B0;
    return;
L_0897D4B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897D4B4;
L_0897D4B4:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(336));
    ctx.gpr[31] = (0x0897D4C0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 577u, 0x0880EB64u>(ctx, &aot_mem) && ctx.pc == 0x0897D4C0u) goto L_0897D4C0;
    return;
L_0897D4C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (16128u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(336)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(340)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.set_fpu_condition((ctx.fpr[17] <= ctx.fpr[26]));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[14];
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[13] = ctx.fpr[15] - ctx.fpr[13];
      if (branch_taken) {
          goto L_0897D524;
      }
      goto L_0897D514;
    }
L_0897D514:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D548;
      }
      goto L_0897D524;
    }
L_0897D524:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D550;
      }
      goto L_0897D538;
    }
L_0897D538:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D550;
      }
      goto L_0897D548;
    }
L_0897D548:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897D5A4;
      }
      goto L_0897D550;
    }
L_0897D550:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897D5A4;
      }
      goto L_0897D558;
    }
L_0897D558:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D57C;
      }
      goto L_0897D568;
    }
L_0897D568:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((ctx.fpr[14] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D5A0;
      }
      goto L_0897D57C;
    }
L_0897D57C:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D5A4;
      }
      goto L_0897D58C;
    }
L_0897D58C:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D5A4;
      }
      goto L_0897D5A0;
    }
L_0897D5A0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D5A4;
L_0897D5A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
        goto L_0897D5CC;
    }
    goto L_0897D5B8;
L_0897D5B8:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D5EC;
      }
      goto L_0897D5C8;
    }
L_0897D5C8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    goto L_0897D5CC;
L_0897D5CC:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D5F4;
      }
      goto L_0897D5DC;
    }
L_0897D5DC:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D5F4;
      }
      goto L_0897D5EC;
    }
L_0897D5EC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897D648;
      }
      goto L_0897D5F4;
    }
L_0897D5F4:
    if (ctx.gpr[20] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D64C;
    }
    goto L_0897D5FC;
L_0897D5FC:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D620;
      }
      goto L_0897D60C;
    }
L_0897D60C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D644;
      }
      goto L_0897D620;
    }
L_0897D620:
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[26]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D64C;
    }
    goto L_0897D630;
L_0897D630:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D64C;
    }
    goto L_0897D644;
L_0897D644:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_0897D648;
L_0897D648:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_0897D64C;
L_0897D64C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D684;
      }
      goto L_0897D67C;
    }
L_0897D67C:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897D684;
      }
      goto L_0897D684;
    }
L_0897D684:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
          goto L_0897D6C0;
      }
      goto L_0897D6B8;
    }
L_0897D6B8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897D6C0;
      }
      goto L_0897D6C0;
    }
L_0897D6C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[17] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D700;
      }
      goto L_0897D6F8;
    }
L_0897D6F8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897D700;
      }
      goto L_0897D700;
    }
L_0897D700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D740;
      }
      goto L_0897D738;
    }
L_0897D738:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897D740;
      }
      goto L_0897D740;
    }
L_0897D740:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D744;
L_0897D744:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0897D750u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D750u) goto L_0897D750;
    return;
L_0897D750:
    ctx.gpr[31] = (0x0897D758u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x0897D758u) goto L_0897D758;
    return;
L_0897D758:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897D77C;
    }
    goto L_0897D760;
L_0897D760:
    ctx.gpr[31] = (0x0897D768u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D768u) goto L_0897D768;
    return;
L_0897D768:
    ctx.gpr[31] = (0x0897D770u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897D770u) goto L_0897D770;
    return;
L_0897D770:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
        goto L_0897D7B4;
    }
    goto L_0897D778;
L_0897D778:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897D77C;
L_0897D77C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897D78C;
      }
      goto L_0897D784;
    }
L_0897D784:
    ctx.gpr[31] = (0x0897D78Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897D78Cu) goto L_0897D78C;
    return;
L_0897D78C:
    ctx.gpr[31] = (0x0897D794u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 713u, 0x089C7170u>(ctx, &aot_mem) && ctx.pc == 0x0897D794u) goto L_0897D794;
    return;
L_0897D794:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
        goto L_0897D7B4;
    }
    goto L_0897D79C;
L_0897D79C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D7C4;
      }
      goto L_0897D7B0;
    }
L_0897D7B0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    goto L_0897D7B4;
L_0897D7B4:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D96C;
      }
      goto L_0897D7C4;
    }
L_0897D7C4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D7E4;
      }
      goto L_0897D7D8;
    }
L_0897D7D8:
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_0897D848;
      }
      goto L_0897D7E4;
    }
L_0897D7E4:
    ctx.gpr[31] = (0x0897D7ECu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D7ECu) goto L_0897D7EC;
    return;
L_0897D7EC:
    ctx.gpr[31] = (0x0897D7F4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1000u, 0x0898BF84u>(ctx, &aot_mem) && ctx.pc == 0x0897D7F4u) goto L_0897D7F4;
    return;
L_0897D7F4:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897D800;
      }
      goto L_0897D7FC;
    }
L_0897D7FC:
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    goto L_0897D800;
L_0897D800:
    ctx.gpr[31] = (0x0897D808u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D808u) goto L_0897D808;
    return;
L_0897D808:
    ctx.gpr[31] = (0x0897D810u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897D810u) goto L_0897D810;
    return;
L_0897D810:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_0897D84C;
    }
    goto L_0897D818;
L_0897D818:
    ctx.gpr[31] = (0x0897D820u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D820u) goto L_0897D820;
    return;
L_0897D820:
    ctx.gpr[31] = (0x0897D828u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897D828u) goto L_0897D828;
    return;
L_0897D828:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (49408u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    goto L_0897D848;
L_0897D848:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_0897D84C;
L_0897D84C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.gpr[4] = (17124u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[26])) && ctx.fpr[15] == ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
      if (branch_taken) {
          goto L_0897D8E0;
      }
      goto L_0897D874;
    }
L_0897D874:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D898;
    }
    goto L_0897D888;
L_0897D888:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897D96C;
      }
      goto L_0897D898;
    }
L_0897D898:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[28];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0897D8D8;
      }
      goto L_0897D8D0;
    }
L_0897D8D0:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897D8D8;
      }
      goto L_0897D8D8;
    }
L_0897D8D8:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897D96C;
      }
      goto L_0897D8E0;
    }
L_0897D8E0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[28];
      if (branch_taken) {
          goto L_0897D924;
      }
      goto L_0897D8F4;
    }
L_0897D8F4:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D928;
    }
    goto L_0897D904;
L_0897D904:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897D928;
    }
    goto L_0897D91C;
L_0897D91C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897D96C;
      }
      goto L_0897D924;
    }
L_0897D924:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_0897D928;
L_0897D928:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
          goto L_0897D968;
      }
      goto L_0897D960;
    }
L_0897D960:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897D968;
      }
      goto L_0897D968;
    }
L_0897D968:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897D96C;
L_0897D96C:
    ctx.gpr[31] = (0x0897D974u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D974u) goto L_0897D974;
    return;
L_0897D974:
    ctx.gpr[31] = (0x0897D97Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0897D97Cu) goto L_0897D97C;
    return;
L_0897D97C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897D9A0;
    }
    goto L_0897D984;
L_0897D984:
    ctx.gpr[31] = (0x0897D98Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897D98Cu) goto L_0897D98C;
    return;
L_0897D98C:
    ctx.gpr[31] = (0x0897D994u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897D994u) goto L_0897D994;
    return;
L_0897D994:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
        goto L_0897D9D8;
    }
    goto L_0897D99C;
L_0897D99C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897D9A0;
L_0897D9A0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897D9B0;
      }
      goto L_0897D9A8;
    }
L_0897D9A8:
    ctx.gpr[31] = (0x0897D9B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897D9B0u) goto L_0897D9B0;
    return;
L_0897D9B0:
    ctx.gpr[31] = (0x0897D9B8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 713u, 0x089C7170u>(ctx, &aot_mem) && ctx.pc == 0x0897D9B8u) goto L_0897D9B8;
    return;
L_0897D9B8:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
        goto L_0897D9D8;
    }
    goto L_0897D9C0;
L_0897D9C0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897D9E8;
      }
      goto L_0897D9D4;
    }
L_0897D9D4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    goto L_0897D9D8;
L_0897D9D8:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DB7C;
      }
      goto L_0897D9E8;
    }
L_0897D9E8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DA04;
      }
      goto L_0897D9FC;
    }
L_0897D9FC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
      if (branch_taken) {
          goto L_0897DA68;
      }
      goto L_0897DA04;
    }
L_0897DA04:
    ctx.gpr[31] = (0x0897DA0Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DA0Cu) goto L_0897DA0C;
    return;
L_0897DA0C:
    ctx.gpr[31] = (0x0897DA14u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1004u, 0x0898BFA4u>(ctx, &aot_mem) && ctx.pc == 0x0897DA14u) goto L_0897DA14;
    return;
L_0897DA14:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897DA20;
      }
      goto L_0897DA1C;
    }
L_0897DA1C:
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    goto L_0897DA20;
L_0897DA20:
    ctx.gpr[31] = (0x0897DA28u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DA28u) goto L_0897DA28;
    return;
L_0897DA28:
    ctx.gpr[31] = (0x0897DA30u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897DA30u) goto L_0897DA30;
    return;
L_0897DA30:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_0897DA6C;
    }
    goto L_0897DA38;
L_0897DA38:
    ctx.gpr[31] = (0x0897DA40u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DA40u) goto L_0897DA40;
    return;
L_0897DA40:
    ctx.gpr[31] = (0x0897DA48u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 215u, 0x0898C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897DA48u) goto L_0897DA48;
    return;
L_0897DA48:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    goto L_0897DA68;
L_0897DA68:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_0897DA6C;
L_0897DA6C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.gpr[4] = (17124u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[26])) && ctx.fpr[15] == ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
      if (branch_taken) {
          goto L_0897DAF8;
      }
      goto L_0897DA94;
    }
L_0897DA94:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897DAB8;
    }
    goto L_0897DAA8;
L_0897DAA8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(196)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[28];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(196), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897DB7C;
      }
      goto L_0897DAB8;
    }
L_0897DAB8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[13] = ctx.fpr[12] + ctx.fpr[28];
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0897DAF0;
      }
      goto L_0897DAE8;
    }
L_0897DAE8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897DAF0;
      }
      goto L_0897DAF0;
    }
L_0897DAF0:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897DB7C;
      }
      goto L_0897DAF8;
    }
L_0897DAF8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[28];
      if (branch_taken) {
          goto L_0897DB3C;
      }
      goto L_0897DB0C;
    }
L_0897DB0C:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897DB40;
    }
    goto L_0897DB1C;
L_0897DB1C:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
        goto L_0897DB40;
    }
    goto L_0897DB34;
L_0897DB34:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897DB7C;
      }
      goto L_0897DB3C;
    }
L_0897DB3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    goto L_0897DB40;
L_0897DB40:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
          goto L_0897DB78;
      }
      goto L_0897DB70;
    }
L_0897DB70:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
      if (branch_taken) {
          goto L_0897DB78;
      }
      goto L_0897DB78;
    }
L_0897DB78:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897DB7C;
L_0897DB7C:
    ctx.gpr[31] = (0x0897DB84u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DB84u) goto L_0897DB84;
    return;
L_0897DB84:
    ctx.gpr[31] = (0x0897DB8Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1008u, 0x0898BFC4u>(ctx, &aot_mem) && ctx.pc == 0x0897DB8Cu) goto L_0897DB8C;
    return;
L_0897DB8C:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897DBB0;
    }
    goto L_0897DB94;
L_0897DB94:
    ctx.gpr[31] = (0x0897DB9Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DB9Cu) goto L_0897DB9C;
    return;
L_0897DB9C:
    ctx.gpr[31] = (0x0897DBA4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x0897DBA4u) goto L_0897DBA4;
    return;
L_0897DBA4:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
        goto L_0897DBE8;
    }
    goto L_0897DBAC;
L_0897DBAC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897DBB0;
L_0897DBB0:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897DBC0;
      }
      goto L_0897DBB8;
    }
L_0897DBB8:
    ctx.gpr[31] = (0x0897DBC0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897DBC0u) goto L_0897DBC0;
    return;
L_0897DBC0:
    ctx.gpr[31] = (0x0897DBC8u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 713u, 0x089C7170u>(ctx, &aot_mem) && ctx.pc == 0x0897DBC8u) goto L_0897DBC8;
    return;
L_0897DBC8:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
        goto L_0897DBE8;
    }
    goto L_0897DBD0;
L_0897DBD0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DBF8;
      }
      goto L_0897DBE4;
    }
L_0897DBE4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    goto L_0897DBE8;
L_0897DBE8:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DDA0;
      }
      goto L_0897DBF8;
    }
L_0897DBF8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DC18;
      }
      goto L_0897DC0C;
    }
L_0897DC0C:
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_0897DC7C;
      }
      goto L_0897DC18;
    }
L_0897DC18:
    ctx.gpr[31] = (0x0897DC20u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DC20u) goto L_0897DC20;
    return;
L_0897DC20:
    ctx.gpr[31] = (0x0897DC28u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1008u, 0x0898BFC4u>(ctx, &aot_mem) && ctx.pc == 0x0897DC28u) goto L_0897DC28;
    return;
L_0897DC28:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897DC34;
      }
      goto L_0897DC30;
    }
L_0897DC30:
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    goto L_0897DC34;
L_0897DC34:
    ctx.gpr[31] = (0x0897DC3Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DC3Cu) goto L_0897DC3C;
    return;
L_0897DC3C:
    ctx.gpr[31] = (0x0897DC44u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x0897DC44u) goto L_0897DC44;
    return;
L_0897DC44:
    if (static_cast<std::int32_t>(ctx.gpr[2]) >= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_0897DC80;
    }
    goto L_0897DC4C;
L_0897DC4C:
    ctx.gpr[31] = (0x0897DC54u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DC54u) goto L_0897DC54;
    return;
L_0897DC54:
    ctx.gpr[31] = (0x0897DC5Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x0897DC5Cu) goto L_0897DC5C;
    return;
L_0897DC5C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (49408u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    goto L_0897DC7C;
L_0897DC7C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_0897DC80;
L_0897DC80:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[26])) && ctx.fpr[15] == ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
      if (branch_taken) {
          goto L_0897DD14;
      }
      goto L_0897DCA8;
    }
L_0897DCA8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897DCCC;
    }
    goto L_0897DCBC;
L_0897DCBC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897DDA0;
      }
      goto L_0897DCCC;
    }
L_0897DCCC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[28];
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0897DD0C;
      }
      goto L_0897DD04;
    }
L_0897DD04:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897DD0C;
      }
      goto L_0897DD0C;
    }
L_0897DD0C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897DDA0;
      }
      goto L_0897DD14;
    }
L_0897DD14:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[13] - ctx.fpr[28];
      if (branch_taken) {
          goto L_0897DD58;
      }
      goto L_0897DD28;
    }
L_0897DD28:
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897DD5C;
    }
    goto L_0897DD38;
L_0897DD38:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897DD5C;
    }
    goto L_0897DD50;
L_0897DD50:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897DDA0;
      }
      goto L_0897DD58;
    }
L_0897DD58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_0897DD5C;
L_0897DD5C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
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
          goto L_0897DD9C;
      }
      goto L_0897DD94;
    }
L_0897DD94:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897DD9C;
      }
      goto L_0897DD9C;
    }
L_0897DD9C:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897DDA0;
L_0897DDA0:
    ctx.gpr[31] = (0x0897DDA8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DDA8u) goto L_0897DDA8;
    return;
L_0897DDA8:
    ctx.gpr[31] = (0x0897DDB0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1012u, 0x0898BFE4u>(ctx, &aot_mem) && ctx.pc == 0x0897DDB0u) goto L_0897DDB0;
    return;
L_0897DDB0:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897DDD4;
    }
    goto L_0897DDB8;
L_0897DDB8:
    ctx.gpr[31] = (0x0897DDC0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DDC0u) goto L_0897DDC0;
    return;
L_0897DDC0:
    ctx.gpr[31] = (0x0897DDC8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x0897DDC8u) goto L_0897DDC8;
    return;
L_0897DDC8:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
        goto L_0897DE0C;
    }
    goto L_0897DDD0;
L_0897DDD0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897DDD4;
L_0897DDD4:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897DDE4;
      }
      goto L_0897DDDC;
    }
L_0897DDDC:
    ctx.gpr[31] = (0x0897DDE4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897DDE4u) goto L_0897DDE4;
    return;
L_0897DDE4:
    ctx.gpr[31] = (0x0897DDECu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 713u, 0x089C7170u>(ctx, &aot_mem) && ctx.pc == 0x0897DDECu) goto L_0897DDEC;
    return;
L_0897DDEC:
    if (ctx.gpr[2] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
        goto L_0897DE0C;
    }
    goto L_0897DDF4;
L_0897DDF4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DE1C;
      }
      goto L_0897DE08;
    }
L_0897DE08:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    goto L_0897DE0C;
L_0897DE0C:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DFB8;
      }
      goto L_0897DE1C;
    }
L_0897DE1C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DE38;
      }
      goto L_0897DE30;
    }
L_0897DE30:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
      if (branch_taken) {
          goto L_0897DE9C;
      }
      goto L_0897DE38;
    }
L_0897DE38:
    ctx.gpr[31] = (0x0897DE40u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DE40u) goto L_0897DE40;
    return;
L_0897DE40:
    ctx.gpr[31] = (0x0897DE48u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 1012u, 0x0898BFE4u>(ctx, &aot_mem) && ctx.pc == 0x0897DE48u) goto L_0897DE48;
    return;
L_0897DE48:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897DE54;
      }
      goto L_0897DE50;
    }
L_0897DE50:
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(216)));
    goto L_0897DE54;
L_0897DE54:
    ctx.gpr[31] = (0x0897DE5Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DE5Cu) goto L_0897DE5C;
    return;
L_0897DE5C:
    ctx.gpr[31] = (0x0897DE64u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x0897DE64u) goto L_0897DE64;
    return;
L_0897DE64:
    if (static_cast<std::int32_t>(ctx.gpr[2]) <= 0) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
        goto L_0897DEA0;
    }
    goto L_0897DE6C;
L_0897DE6C:
    ctx.gpr[31] = (0x0897DE74u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897DE74u) goto L_0897DE74;
    return;
L_0897DE74:
    ctx.gpr[31] = (0x0897DE7Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0098_entry, 98u, 181u, 0x0898C758u>(ctx, &aot_mem) && ctx.pc == 0x0897DE7Cu) goto L_0897DE7C;
    return;
L_0897DE7C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.gpr[4] = (15360u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16640u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[28] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[28] = fs * ft; }
    goto L_0897DE9C;
L_0897DE9C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    goto L_0897DEA0;
L_0897DEA0:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.gpr[4] = (17264u << 16u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[17] = (0u | 1u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[15]) || std::isnan(ctx.fpr[26])) && ctx.fpr[15] == ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
      if (branch_taken) {
          goto L_0897DF30;
      }
      goto L_0897DEC8;
    }
L_0897DEC8:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
        goto L_0897DEEC;
    }
    goto L_0897DEDC;
L_0897DEDC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(192)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[28];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(192), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897DFB8;
      }
      goto L_0897DEEC;
    }
L_0897DEEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897DF28;
      }
      goto L_0897DF20;
    }
L_0897DF20:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897DF28;
      }
      goto L_0897DF28;
    }
L_0897DF28:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
      if (branch_taken) {
          goto L_0897DFB8;
      }
      goto L_0897DF30;
    }
L_0897DF30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[28] = ctx.fpr[12] + ctx.fpr[28];
      if (branch_taken) {
          goto L_0897DF74;
      }
      goto L_0897DF44;
    }
L_0897DF44:
    ctx.set_fpu_condition((ctx.fpr[28] <= ctx.fpr[26]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897DF78;
    }
    goto L_0897DF54;
L_0897DF54:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(204)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(224)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
        goto L_0897DF78;
    }
    goto L_0897DF6C;
L_0897DF6C:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897DFB8;
      }
      goto L_0897DF74;
    }
L_0897DF74:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    goto L_0897DF78;
L_0897DF78:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[28]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897DFB4;
      }
      goto L_0897DFAC;
    }
L_0897DFAC:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
      if (branch_taken) {
          goto L_0897DFB4;
      }
      goto L_0897DFB4;
    }
L_0897DFB4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    goto L_0897DFB8;
L_0897DFB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (50413u << 16u);
      if (branch_taken) {
          goto L_0897DFD0;
      }
      goto L_0897DFC4;
    }
L_0897DFC4:
    ctx.gpr[31] = (0x0897DFCCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897DFCCu) goto L_0897DFCC;
    return;
L_0897DFCC:
    ctx.gpr[5] = (50413u << 16u);
    goto L_0897DFD0;
L_0897DFD0:
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (50411u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[31] = (0x0897DFFCu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 606u, 0x0880EDB0u>(ctx, &aot_mem) && ctx.pc == 0x0897DFFCu) goto L_0897DFFC;
    return;
L_0897DFFC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
      if (branch_taken) {
          goto L_0897E014;
      }
      goto L_0897E008;
    }
L_0897E008:
    ctx.gpr[31] = (0x0897E010u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E010u) goto L_0897E010;
    return;
L_0897E010:
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    goto L_0897E014;
L_0897E014:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0897E024u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 577u, 0x0880EB64u>(ctx, &aot_mem) && ctx.pc == 0x0897E024u) goto L_0897E024;
    return;
L_0897E024:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[12] - ctx.fpr[13];
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
        goto L_0897E084;
    }
    goto L_0897E084;
L_0897E084:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
        goto L_0897E098;
    }
    goto L_0897E098;
L_0897E098:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
        goto L_0897E0B4;
    }
    goto L_0897E0B4;
L_0897E0B4:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
        goto L_0897E0C8;
    }
    goto L_0897E0C8;
L_0897E0C8:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (17551u << 16u);
      if (branch_taken) {
          goto L_0897E0E4;
      }
      goto L_0897E0D8;
    }
L_0897E0D8:
    ctx.gpr[31] = (0x0897E0E0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E0E0u) goto L_0897E0E0;
    return;
L_0897E0E0:
    ctx.gpr[5] = (17551u << 16u);
    goto L_0897E0E4;
L_0897E0E4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[5] = (ctx.gpr[5] | 49152u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (17645u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[30] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[31] = (0x0897E114u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 606u, 0x0880EDB0u>(ctx, &aot_mem) && ctx.pc == 0x0897E114u) goto L_0897E114;
    return;
L_0897E114:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897E12C;
    }
    goto L_0897E120;
L_0897E120:
    ctx.gpr[31] = (0x0897E128u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E128u) goto L_0897E128;
    return;
L_0897E128:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897E12C;
L_0897E12C:
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0897E138u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 577u, 0x0880EB64u>(ctx, &aot_mem) && ctx.pc == 0x0897E138u) goto L_0897E138;
    return;
L_0897E138:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[6] = (ctx.gpr[6] >> 31u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[20]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[13] = ctx.fpr[13] - ctx.fpr[14];
    ctx.fpr[15] = ctx.fpr[15] - ctx.fpr[16];
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
        goto L_0897E190;
    }
    goto L_0897E190;
L_0897E190:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(208)));
        goto L_0897E1A4;
    }
    goto L_0897E1A4;
L_0897E1A4:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.set_fpu_condition((ctx.fpr[26] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
        goto L_0897E1BC;
    }
    goto L_0897E1BC;
L_0897E1BC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[26]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(212)));
        goto L_0897E1D0;
    }
    goto L_0897E1D0;
L_0897E1D0:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
      if (branch_taken) {
          goto L_0897E200;
      }
      goto L_0897E1D8;
    }
L_0897E1D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(232)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E208;
      }
      goto L_0897E1E4;
    }
L_0897E1E4:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(232), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 197u);
    ctx.gpr[31] = (0x0897E1F8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x0897E1F8u) goto L_0897E1F8;
    return;
L_0897E1F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E208;
      }
      goto L_0897E200;
    }
L_0897E200:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(232), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0897E208;
L_0897E208:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897E21C;
      }
      goto L_0897E214;
    }
L_0897E214:
    ctx.gpr[31] = (0x0897E21Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E21Cu) goto L_0897E21C;
    return;
L_0897E21C:
    ctx.gpr[31] = (0x0897E224u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 299u, 0x0880D228u>(ctx, &aot_mem) && ctx.pc == 0x0897E224u) goto L_0897E224;
    return;
L_0897E224:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(234)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E248;
      }
      goto L_0897E230;
    }
L_0897E230:
    ctx.gpr[31] = (0x0897E238u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897E238u) goto L_0897E238;
    return;
L_0897E238:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897E248;
      }
      goto L_0897E244;
    }
L_0897E244:
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(234), static_cast<std::uint8_t>(0u));
    goto L_0897E248;
L_0897E248:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E258;
      }
      goto L_0897E250;
    }
L_0897E250:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(234), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_0897E258;
L_0897E258:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x0897E26Cu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 230u, 0x08861824u>(ctx, &aot_mem) && ctx.pc == 0x0897E26Cu) goto L_0897E26C;
    return;
L_0897E26C:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(476)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(480)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(484)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(488)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(492)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(496)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(500)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(504)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(508)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(512)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(516)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(520)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(524)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(528)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(532)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(536)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(544));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897E2B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-720));
    ctx.gpr[6] = (16128u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(664), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[6] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(660), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(680), ctx.gpr[19]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(644), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(648), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(652), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(656), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(668), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(672), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(676), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(684), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(688), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(692), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(696), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(700), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(704), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0897E320;
      }
      goto L_0897E318;
    }
L_0897E318:
    ctx.gpr[31] = (0x0897E320u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897E320u) goto L_0897E320;
    return;
L_0897E320:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    ctx.gpr[31] = (0x0897E32Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(636), ctx.gpr[17]);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 711u, 0x089C7160u>(ctx, &aot_mem) && ctx.pc == 0x0897E32Cu) goto L_0897E32C;
    return;
L_0897E32C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_0897E678;
      }
      goto L_0897E334;
    }
L_0897E334:
    ctx.gpr[5] = (16816u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16836));
    ctx.gpr[5] = (16768u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(640), ctx.gpr[4]);
    ctx.gpr[5] = (16640u << 16u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_0897E364;
      }
      goto L_0897E358;
    }
L_0897E358:
    ctx.gpr[31] = (0x0897E360u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E360u) goto L_0897E360;
    return;
L_0897E360:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897E364;
L_0897E364:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[21] + static_cast<std::uint32_t>(612)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<3u>(ctx.fpr[12]));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[4] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[21] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E3B0;
      }
      goto L_0897E3A0;
    }
L_0897E3A0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[22];
      if (branch_taken) {
          goto L_0897E3A0;
      }
      goto L_0897E3B0;
    }
L_0897E3B0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(636), ctx.gpr[17]);
    ctx.gpr[31] = (0x0897E3BCu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0897E3BCu) goto L_0897E3BC;
    return;
L_0897E3BC:
    ctx.gpr[31] = (0x0897E3C4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E3C4u) goto L_0897E3C4;
    return;
L_0897E3C4:
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[31] = (0x0897E3D4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x0897E3D4u) goto L_0897E3D4;
    return;
L_0897E3D4:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(620), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(620)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(621)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(622)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(623)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(580), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(581), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(582), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(583), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x0897E418u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(580));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897E418u) goto L_0897E418;
    return;
L_0897E418:
    ctx.gpr[31] = (0x0897E420u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x0897E420u) goto L_0897E420;
    return;
L_0897E420:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_0897E454;
      }
      goto L_0897E42C;
    }
L_0897E42C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897E438u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E438u) goto L_0897E438;
    return;
L_0897E438:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E450;
      }
      goto L_0897E444;
    }
L_0897E444:
    ctx.gpr[31] = (0x0897E44Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897E44Cu) goto L_0897E44C;
    return;
L_0897E44C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897E450;
L_0897E450:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    goto L_0897E454;
L_0897E454:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(640)));
    ctx.gpr[31] = (0x0897E460u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897E460u) goto L_0897E460;
    return;
L_0897E460:
    ctx.gpr[5] = (17391u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (17287u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(584));
    ctx.gpr[31] = (0x0897E484u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x0897E484u) goto L_0897E484;
    return;
L_0897E484:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897E498u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 124u, 0x08B0CABCu>(ctx, &aot_mem) && ctx.pc == 0x0897E498u) goto L_0897E498;
    return;
L_0897E498:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[5] = (16948u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (16720u << 16u);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[24]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[24] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[24] = fs * ft; }
    ctx.gpr[5] = (17385u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(600));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[24] = ctx.fpr[24] + ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[20] = ctx.fpr[24] + ctx.fpr[20];
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[15];
    ctx.gpr[31] = (0x0897E4D8u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x0897E4D8u) goto L_0897E4D8;
    return;
L_0897E4D8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(616));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0897E4F4u);
    ctx.gpr[8] = (0u | 190u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x0897E4F4u) goto L_0897E4F4;
    return;
L_0897E4F4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897E504u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x0897E504u) goto L_0897E504;
    return;
L_0897E504:
    ctx.gpr[22] = (0u | 43u);
    ctx.gpr[19] = (0u | 59u);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[30] = (ctx.gpr[29] + static_cast<std::uint32_t>(624));
    ctx.gpr[23] = (0u | 2u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[20] = (0u | 8u);
    goto L_0897E524;
L_0897E524:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(612)));
        goto L_0897E53C;
    }
    goto L_0897E52C;
L_0897E52C:
    ctx.gpr[31] = (0x0897E534u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E534u) goto L_0897E534;
    return;
L_0897E534:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(612)));
    goto L_0897E53C;
L_0897E53C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E5F0;
      }
      goto L_0897E548;
    }
L_0897E548:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897E560;
    }
    goto L_0897E550;
L_0897E550:
    ctx.gpr[31] = (0x0897E558u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E558u) goto L_0897E558;
    return;
L_0897E558:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897E560;
L_0897E560:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
        goto L_0897E574;
    }
    goto L_0897E568;
L_0897E568:
    ctx.gpr[31] = (0x0897E570u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E570u) goto L_0897E570;
    return;
L_0897E570:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897E574;
L_0897E574:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(624), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(628), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x0897E5A0u);
    ctx.gpr[7] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0003_entry, 3u, 334u, 0x088115B4u>(ctx, &aot_mem) && ctx.pc == 0x0897E5A0u) goto L_0897E5A0;
    return;
L_0897E5A0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
      if (branch_taken) {
          goto L_0897E5C0;
      }
      goto L_0897E5A8;
    }
L_0897E5A8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[22];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897E5D4;
      }
      goto L_0897E5C0;
    }
L_0897E5C0:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[23];
    // nop
      if (branch_taken) {
          goto L_0897E5D4;
      }
      goto L_0897E5CC;
    }
L_0897E5CC:
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-1));
    ctx.gpr[18] = (0u | 0u);
    goto L_0897E5D4;
L_0897E5D4:
    { const bool branch_taken = ctx.gpr[21] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_0897E5E4;
      }
      goto L_0897E5DC;
    }
L_0897E5DC:
    ctx.gpr[22] = (0u | 240u);
    ctx.gpr[19] = (0u | 59u);
    goto L_0897E5E4;
L_0897E5E4:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897E524;
      }
      goto L_0897E5F0;
    }
L_0897E5F0:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
      if (branch_taken) {
          goto L_0897E604;
      }
      goto L_0897E5F8;
    }
L_0897E5F8:
    ctx.gpr[31] = (0x0897E600u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E600u) goto L_0897E600;
    return;
L_0897E600:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897E604;
L_0897E604:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(608));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x0897E614u);
    ctx.gpr[6] = (0u | 4u);
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 77u, 0x08B5852Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E614u) goto L_0897E614;
    return;
L_0897E614:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(640)));
        goto L_0897E64C;
    }
    goto L_0897E620;
L_0897E620:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897E62Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E62Cu) goto L_0897E62C;
    return;
L_0897E62C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E644;
      }
      goto L_0897E638;
    }
L_0897E638:
    ctx.gpr[31] = (0x0897E640u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897E640u) goto L_0897E640;
    return;
L_0897E640:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897E644;
L_0897E644:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(640)));
    goto L_0897E64C;
L_0897E64C:
    ctx.gpr[31] = (0x0897E654u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897E654u) goto L_0897E654;
    return;
L_0897E654:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[24];
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (0u | 43u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[26];
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[26];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897E674u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897E674u) goto L_0897E674;
    return;
L_0897E674:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    goto L_0897E678;
L_0897E678:
    if (ctx.gpr[21] != 0u) {
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(636)));
        goto L_0897E690;
    }
    goto L_0897E680;
L_0897E680:
    ctx.gpr[31] = (0x0897E688u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E688u) goto L_0897E688;
    return;
L_0897E688:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(636)));
    goto L_0897E690;
L_0897E690:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(208)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(212)));
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[28];
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897E6F8u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 605u, 0x0880ED24u>(ctx, &aot_mem) && ctx.pc == 0x0897E6F8u) goto L_0897E6F8;
    return;
L_0897E6F8:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_0897E714;
      }
      goto L_0897E704;
    }
L_0897E704:
    ctx.gpr[31] = (0x0897E70Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 402u, 0x08B65C24u>(ctx, &aot_mem) && ctx.pc == 0x0897E70Cu) goto L_0897E70C;
    return;
L_0897E70C:
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5884)));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    goto L_0897E714;
L_0897E714:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0897E724u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0002_entry, 2u, 610u, 0x0880EE6Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E724u) goto L_0897E724;
    return;
L_0897E724:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (16840u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(12)));
    ctx.gpr[31] = (0x0897E758u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 349u, 0x08A8DE34u>(ctx, &aot_mem) && ctx.pc == 0x0897E758u) goto L_0897E758;
    return;
L_0897E758:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E778;
      }
      goto L_0897E760;
    }
L_0897E760:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-5336)));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[31] = (0x0897E774u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 481u, 0x08A8E764u>(ctx, &aot_mem) && ctx.pc == 0x0897E774u) goto L_0897E774;
    return;
L_0897E774:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    goto L_0897E778;
L_0897E778:
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E79C;
      }
      goto L_0897E780;
    }
L_0897E780:
    ctx.gpr[31] = (0x0897E788u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0162_entry, 162u, 328u, 0x08A8DC98u>(ctx, &aot_mem) && ctx.pc == 0x0897E788u) goto L_0897E788;
    return;
L_0897E788:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0897E794u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x0897E794u) goto L_0897E794;
    return;
L_0897E794:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_0897E7EC;
      }
      goto L_0897E79C;
    }
L_0897E79C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16828));
      if (branch_taken) {
          goto L_0897E7D4;
      }
      goto L_0897E7A8;
    }
L_0897E7A8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897E7B4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E7B4u) goto L_0897E7B4;
    return;
L_0897E7B4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897E7CC;
      }
      goto L_0897E7C0;
    }
L_0897E7C0:
    ctx.gpr[31] = (0x0897E7C8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897E7C8u) goto L_0897E7C8;
    return;
L_0897E7C8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897E7CC;
L_0897E7CC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16828));
    goto L_0897E7D4;
L_0897E7D4:
    ctx.gpr[31] = (0x0897E7DCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897E7DCu) goto L_0897E7DC;
    return;
L_0897E7DC:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0897E7E8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0032_entry, 32u, 851u, 0x08887B80u>(ctx, &aot_mem) && ctx.pc == 0x0897E7E8u) goto L_0897E7E8;
    return;
L_0897E7E8:
    ctx.gpr[16] = (aot_mem.aot_load16(ctx.gpr[18] + static_cast<std::uint32_t>(96)));
    goto L_0897E7EC;
L_0897E7EC:
    ctx.gpr[31] = (0x0897E7F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0897E7F4u) goto L_0897E7F4;
    return;
L_0897E7F4:
    ctx.gpr[31] = (0x0897E7FCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E7FCu) goto L_0897E7FC;
    return;
L_0897E7FC:
    ctx.gpr[31] = (0x0897E804u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(84)));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x0897E804u) goto L_0897E804;
    return;
L_0897E804:
    ctx.gpr[31] = (0x0897E80Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x0897E80Cu) goto L_0897E80C;
    return;
L_0897E80C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(12)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(20)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (16672u << 16u);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(24)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[12] + ctx.fpr[13];
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    ctx.fpr[14] = ctx.fpr[14] - ctx.fpr[13];
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(560));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[13] = ctx.fpr[15] + ctx.fpr[13];
    ctx.gpr[31] = (0x0897E86Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x0897E86Cu) goto L_0897E86C;
    return;
L_0897E86C:
    ctx.gpr[31] = (0x0897E874u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 94u, 0x08B0C8ACu>(ctx, &aot_mem) && ctx.pc == 0x0897E874u) goto L_0897E874;
    return;
L_0897E874:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[20]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(576), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(1)));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(577), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(2)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(578), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[2] + static_cast<std::uint32_t>(3)));
    ctx.gpr[31] = (0x0897E8A0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(579), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 103u, 0x08B0C93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E8A0u) goto L_0897E8A0;
    return;
L_0897E8A0:
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(576));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[8] = (ctx.gpr[16] | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[13];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[31] = (0x0897E8D0u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 55u, 0x08B0C590u>(ctx, &aot_mem) && ctx.pc == 0x0897E8D0u) goto L_0897E8D0;
    return;
L_0897E8D0:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(644)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(648)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(652)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(656)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(660)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(664)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(668)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(672)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(676)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(680)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(684)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(688)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(692)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(696)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(700)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(704)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(720));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897E918:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-10001)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[16]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (16768u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (16908u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16948u << 16u);
    ctx.fpr[13] = ctx.fpr[14] + ctx.fpr[12];
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17385u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] | 32768u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (16720u << 16u);
    ctx.fpr[13] = ctx.fpr[13] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897E994u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0115_entry, 115u, 319u, 0x089D1EB0u>(ctx, &aot_mem) && ctx.pc == 0x0897E994u) goto L_0897E994;
    return;
L_0897E994:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x0897E9B0u);
    ctx.gpr[8] = (0u | 190u);
    if (rt.invoke_chained_direct<&recomp_unit_0140_entry, 140u, 360u, 0x08A358A0u>(ctx, &aot_mem) && ctx.pc == 0x0897E9B0u) goto L_0897E9B0;
    return;
L_0897E9B0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897E9C0u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 153u, 0x08AF5510u>(ctx, &aot_mem) && ctx.pc == 0x0897E9C0u) goto L_0897E9C0;
    return;
L_0897E9C0:
    ctx.gpr[17] = (0u | 1u);
    ctx.gpr[31] = (0x0897E9CCu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0897E9CCu) goto L_0897E9CC;
    return;
L_0897E9CC:
    ctx.gpr[31] = (0x0897E9D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0897E9D4u) goto L_0897E9D4;
    return;
L_0897E9D4:
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.gpr[31] = (0x0897E9E4u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x0897E9E4u) goto L_0897E9E4;
    return;
L_0897E9E4:
    ctx.gpr[18] = (ctx.gpr[16] + static_cast<std::uint32_t>(76));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(21), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(22), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(23), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x0897EA28u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(20));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897EA28u) goto L_0897EA28;
    return;
L_0897EA28:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    ctx.gpr[19] = (0u | 43u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[23] = (0u | 59u);
      if (branch_taken) {
          goto L_0897EAA0;
      }
      goto L_0897EA38;
    }
L_0897EA38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(29)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(30)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(31)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(33), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(34), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(35), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x0897EA98u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897EA98u) goto L_0897EA98;
    return;
L_0897EA98:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897EB08;
      }
      goto L_0897EAA0;
    }
L_0897EAA0:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(37)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(38)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(39)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(43), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x0897EB04u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897EB04u) goto L_0897EB04;
    return;
L_0897EB04:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0897EB08;
L_0897EB08:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16820));
      if (branch_taken) {
          goto L_0897EB3C;
      }
      goto L_0897EB10;
    }
L_0897EB10:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x0897EB1Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EB1Cu) goto L_0897EB1C;
    return;
L_0897EB1C:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EB34;
      }
      goto L_0897EB28;
    }
L_0897EB28:
    ctx.gpr[31] = (0x0897EB30u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897EB30u) goto L_0897EB30;
    return;
L_0897EB30:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_0897EB34;
L_0897EB34:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16820));
    goto L_0897EB3C;
L_0897EB3C:
    ctx.gpr[31] = (0x0897EB44u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897EB44u) goto L_0897EB44;
    return;
L_0897EB44:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0897EB54u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897EB54u) goto L_0897EB54;
    return;
L_0897EB54:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[20] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897EB6C;
      }
      goto L_0897EB60;
    }
L_0897EB60:
    ctx.gpr[31] = (0x0897EB68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897EB68u) goto L_0897EB68;
    return;
L_0897EB68:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897EB6C;
L_0897EB6C:
    ctx.gpr[31] = (0x0897EB74u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 803u, 0x089C753Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EB74u) goto L_0897EB74;
    return;
L_0897EB74:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[2] != ctx.gpr[4];
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897EBD4;
      }
      goto L_0897EB80;
    }
L_0897EB80:
    { const bool branch_taken = ctx.gpr[20] != 0u;
    ctx.gpr[22] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16812));
      if (branch_taken) {
          goto L_0897EBB0;
      }
      goto L_0897EB88;
    }
L_0897EB88:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x0897EB94u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EB94u) goto L_0897EB94;
    return;
L_0897EB94:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EBAC;
      }
      goto L_0897EBA0;
    }
L_0897EBA0:
    ctx.gpr[31] = (0x0897EBA8u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897EBA8u) goto L_0897EBA8;
    return;
L_0897EBA8:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_0897EBAC;
L_0897EBAC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    goto L_0897EBB0;
L_0897EBB0:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x0897EBBCu);
    ctx.gpr[5] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897EBBCu) goto L_0897EBBC;
    return;
L_0897EBBC:
    ctx.gpr[5] = (0u | 313u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897EBCCu);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897EBCCu) goto L_0897EBCC;
    return;
L_0897EBCC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[22] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-10001)));
      if (branch_taken) {
          goto L_0897EC6C;
      }
      goto L_0897EBD4;
    }
L_0897EBD4:
    if (ctx.gpr[20] != 0u) {
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_0897EC08;
    }
    goto L_0897EBDC;
L_0897EBDC:
    ctx.gpr[20] = (0u | 0u);
    ctx.gpr[31] = (0x0897EBE8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EBE8u) goto L_0897EBE8;
    return;
L_0897EBE8:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EC00;
      }
      goto L_0897EBF4;
    }
L_0897EBF4:
    ctx.gpr[31] = (0x0897EBFCu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897EBFCu) goto L_0897EBFC;
    return;
L_0897EBFC:
    ctx.gpr[20] = (ctx.gpr[21] | 0u);
    goto L_0897EC00;
L_0897EC00:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[20]);
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897EC08;
L_0897EC08:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897EC1C;
      }
      goto L_0897EC10;
    }
L_0897EC10:
    ctx.gpr[31] = (0x0897EC18u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897EC18u) goto L_0897EC18;
    return;
L_0897EC18:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897EC1C;
L_0897EC1C:
    ctx.gpr[31] = (0x0897EC24u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 800u, 0x089C7520u>(ctx, &aot_mem) && ctx.pc == 0x0897EC24u) goto L_0897EC24;
    return;
L_0897EC24:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_0897EC3C;
      }
      goto L_0897EC30;
    }
L_0897EC30:
    ctx.gpr[31] = (0x0897EC38u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897EC38u) goto L_0897EC38;
    return;
L_0897EC38:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897EC3C;
L_0897EC3C:
    ctx.gpr[31] = (0x0897EC44u);
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 803u, 0x089C753Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EC44u) goto L_0897EC44;
    return;
L_0897EC44:
    ctx.gpr[4] = (ctx.gpr[2] << 3u);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x0897EC58u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897EC58u) goto L_0897EC58;
    return;
L_0897EC58:
    ctx.gpr[5] = (0u | 313u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897EC68u);
    ctx.gpr[6] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897EC68u) goto L_0897EC68;
    return;
L_0897EC68:
    ctx.gpr[22] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-10001)));
    goto L_0897EC6C;
L_0897EC6C:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[20] = (0u | 75u);
      if (branch_taken) {
          goto L_0897EE64;
      }
      goto L_0897EC74;
    }
L_0897EC74:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(184)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
      if (branch_taken) {
          goto L_0897ECE8;
      }
      goto L_0897EC80;
    }
L_0897EC80:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[18] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(45)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(46)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(47)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x0897ECE0u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897ECE0u) goto L_0897ECE0;
    return;
L_0897ECE0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897ED4C;
      }
      goto L_0897ECE8;
    }
L_0897ECE8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(53)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(24), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(54)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(25), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(55)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(26), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(27), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(25)));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(26)));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(27)));
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(56), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[6] = (ctx.gpr[6] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(57), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[7] = (ctx.gpr[7] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(58), static_cast<std::uint8_t>(ctx.gpr[6]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(59), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[31] = (0x0897ED48u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897ED48u) goto L_0897ED48;
    return;
L_0897ED48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0897ED4C;
L_0897ED4C:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16804));
      if (branch_taken) {
          goto L_0897ED80;
      }
      goto L_0897ED54;
    }
L_0897ED54:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897ED60u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897ED60u) goto L_0897ED60;
    return;
L_0897ED60:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897ED78;
      }
      goto L_0897ED6C;
    }
L_0897ED6C:
    ctx.gpr[31] = (0x0897ED74u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897ED74u) goto L_0897ED74;
    return;
L_0897ED74:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897ED78;
L_0897ED78:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16804));
    goto L_0897ED80;
L_0897ED80:
    ctx.gpr[31] = (0x0897ED88u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897ED88u) goto L_0897ED88;
    return;
L_0897ED88:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x0897ED98u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897ED98u) goto L_0897ED98;
    return;
L_0897ED98:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897EDB0;
      }
      goto L_0897EDA4;
    }
L_0897EDA4:
    ctx.gpr[31] = (0x0897EDACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x0897EDACu) goto L_0897EDAC;
    return;
L_0897EDAC:
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_0897EDB0;
L_0897EDB0:
    ctx.gpr[31] = (0x0897EDB8u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 801u, 0x089C7528u>(ctx, &aot_mem) && ctx.pc == 0x0897EDB8u) goto L_0897EDB8;
    return;
L_0897EDB8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897EE18;
      }
      goto L_0897EDC0;
    }
L_0897EDC0:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16796));
      if (branch_taken) {
          goto L_0897EDF8;
      }
      goto L_0897EDC8;
    }
L_0897EDC8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897EDD4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EDD4u) goto L_0897EDD4;
    return;
L_0897EDD4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EDEC;
      }
      goto L_0897EDE0;
    }
L_0897EDE0:
    ctx.gpr[31] = (0x0897EDE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897EDE8u) goto L_0897EDE8;
    return;
L_0897EDE8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897EDEC;
L_0897EDEC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16796));
    goto L_0897EDF8;
L_0897EDF8:
    ctx.gpr[31] = (0x0897EE00u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897EE00u) goto L_0897EE00;
    return;
L_0897EE00:
    ctx.gpr[5] = (0u | 313u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897EE10u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897EE10u) goto L_0897EE10;
    return;
L_0897EE10:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EE64;
      }
      goto L_0897EE18;
    }
L_0897EE18:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16812));
      if (branch_taken) {
          goto L_0897EE48;
      }
      goto L_0897EE20;
    }
L_0897EE20:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0897EE2Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EE2Cu) goto L_0897EE2C;
    return;
L_0897EE2C:
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[18] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EE44;
      }
      goto L_0897EE38;
    }
L_0897EE38:
    ctx.gpr[31] = (0x0897EE40u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897EE40u) goto L_0897EE40;
    return;
L_0897EE40:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_0897EE44;
L_0897EE44:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0897EE48;
L_0897EE48:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0897EE54u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897EE54u) goto L_0897EE54;
    return;
L_0897EE54:
    ctx.gpr[5] = (0u | 313u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897EE64u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897EE64u) goto L_0897EE64;
    return;
L_0897EE64:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897EE90:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_0897EEFC;
      }
      goto L_0897EEAC;
    }
L_0897EEAC:
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[6];
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_0897EEC8;
      }
      goto L_0897EEC0;
    }
L_0897EEC0:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_0897EEC8;
L_0897EEC8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EEDC;
      }
      goto L_0897EED4;
    }
L_0897EED4:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(16)));
    goto L_0897EEDC;
L_0897EEDC:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897EEEC;
      }
      goto L_0897EEE4;
    }
L_0897EEE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_0897EEEC;
L_0897EEEC:
    ctx.gpr[31] = (0x0897EEF4u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_0897EF2C;
L_0897EEF4:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897EEAC;
      }
      goto L_0897EEFC;
    }
L_0897EEFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897EF10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897EF20u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15980)));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 222u, 0x08B6D208u>(ctx, &aot_mem) && ctx.pc == 0x0897EF20u) goto L_0897EF20;
    return;
L_0897EF20:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897EF2C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897EF40u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-15980)));
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 230u, 0x08B6D2C4u>(ctx, &aot_mem) && ctx.pc == 0x0897EF40u) goto L_0897EF40;
    return;
L_0897EF40:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897EF4C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897EF7Cu);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EF7Cu) goto L_0897EF7C;
    return;
L_0897EF7C:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0897EFB4;
      }
      goto L_0897EF9C;
    }
L_0897EF9C:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897EFC4;
      }
      goto L_0897EFB4;
    }
L_0897EFB4:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x0897EFC0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x0897EFC0u) goto L_0897EFC0;
    return;
L_0897EFC0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_0897EFC4;
L_0897EFC4:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0897EFE0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 91u, 0x08A9469Cu>(ctx, &aot_mem) && ctx.pc == 0x0897EFE0u) goto L_0897EFE0;
    return;
L_0897EFE0:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897F000:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897F030u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F030u) goto L_0897F030;
    return;
L_0897F030:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0897F068;
      }
      goto L_0897F050;
    }
L_0897F050:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897F078;
      }
      goto L_0897F068;
    }
L_0897F068:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x0897F074u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x0897F074u) goto L_0897F074;
    return;
L_0897F074:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_0897F078;
L_0897F078:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0897F094u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 92u, 0x08A946DCu>(ctx, &aot_mem) && ctx.pc == 0x0897F094u) goto L_0897F094;
    return;
L_0897F094:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897F0B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.gpr[17] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[17] + static_cast<std::uint32_t>(30664));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[6] = (0u | 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897F0E4u);
    ctx.gpr[7] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0024_entry, 24u, 371u, 0x0886589Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F0E4u) goto L_0897F0E4;
    return;
L_0897F0E4:
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(30664)));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (49864u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0897F11C;
      }
      goto L_0897F104;
    }
L_0897F104:
    ctx.gpr[4] = (50042u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897F12C;
      }
      goto L_0897F11C;
    }
L_0897F11C:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[31] = (0x0897F128u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 514u, 0x088933E8u>(ctx, &aot_mem) && ctx.pc == 0x0897F128u) goto L_0897F128;
    return;
L_0897F128:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    goto L_0897F12C;
L_0897F12C:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[31] = (0x0897F148u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 151u, 0x08A94D18u>(ctx, &aot_mem) && ctx.pc == 0x0897F148u) goto L_0897F148;
    return;
L_0897F148:
    ctx.gpr[2] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897F168:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16752)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F3B4;
      }
      goto L_0897F194;
    }
L_0897F194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_0897F1BC;
      }
      goto L_0897F1A4;
    }
L_0897F1A4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x0897F1B4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x0897F1B4u) goto L_0897F1B4;
    return;
L_0897F1B4:
    ctx.gpr[31] = (0x0897F1BCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16744));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x0897F1BCu) goto L_0897F1BC;
    return;
L_0897F1BC:
    ctx.gpr[31] = (0x0897F1C4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 611u, 0x0882E9B4u>(ctx, &aot_mem) && ctx.pc == 0x0897F1C4u) goto L_0897F1C4;
    return;
L_0897F1C4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897F3B4;
      }
      goto L_0897F1CC;
    }
L_0897F1CC:
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[31] = (0x0897F1D8u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-8752), static_cast<std::uint8_t>(ctx.gpr[4]));
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 857u, 0x0898B780u>(ctx, &aot_mem) && ctx.pc == 0x0897F1D8u) goto L_0897F1D8;
    return;
L_0897F1D8:
    ctx.gpr[31] = (0x0897F1E0u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897F1E0u) goto L_0897F1E0;
    return;
L_0897F1E0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(34))))));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_0897F200;
      }
      goto L_0897F1F0;
    }
L_0897F1F0:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(84))))));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_0897F204;
      }
      goto L_0897F1FC;
    }
L_0897F1FC:
    ctx.gpr[4] = (0u | 1u);
    goto L_0897F200;
L_0897F200:
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    goto L_0897F204;
L_0897F204:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897F23C;
      }
      goto L_0897F20C;
    }
L_0897F20C:
    ctx.gpr[31] = (0x0897F214u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0038_entry, 38u, 579u, 0x0889E7C4u>(ctx, &aot_mem) && ctx.pc == 0x0897F214u) goto L_0897F214;
    return;
L_0897F214:
    ctx.gpr[31] = (0x0897F21Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x0897F21Cu) goto L_0897F21C;
    return;
L_0897F21C:
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(42))))));
    ctx.gpr[16] = (2237u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16748)));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-32272));
      if (branch_taken) {
          goto L_0897F24C;
      }
      goto L_0897F230;
    }
L_0897F230:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16748), ctx.gpr[4]);
      if (branch_taken) {
          goto L_0897F254;
      }
      goto L_0897F23C;
    }
L_0897F23C:
    ctx.gpr[31] = (0x0897F244u);
    // nop
    goto L_0897FAAC;
L_0897F244:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F3B4;
      }
      goto L_0897F24C;
    }
L_0897F24C:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(20));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16748), ctx.gpr[4]);
    goto L_0897F254;
L_0897F254:
    ctx.gpr[31] = (0x0897F25Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0897F25Cu) goto L_0897F25C;
    return;
L_0897F25C:
    ctx.gpr[31] = (0x0897F264u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 39u, 0x08B0C43Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F264u) goto L_0897F264;
    return;
L_0897F264:
    ctx.gpr[31] = (0x0897F26Cu);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 113u, 0x08B0C9E4u>(ctx, &aot_mem) && ctx.pc == 0x0897F26Cu) goto L_0897F26C;
    return;
L_0897F26C:
    ctx.gpr[5] = (16928u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[5] = (17372u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (17288u << 16u);
    ctx.gpr[31] = (0x0897F290u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x0897F290u) goto L_0897F290;
    return;
L_0897F290:
    ctx.gpr[31] = (0x0897F298u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 95u, 0x08B0C8B4u>(ctx, &aot_mem) && ctx.pc == 0x0897F298u) goto L_0897F298;
    return;
L_0897F298:
    ctx.gpr[5] = (16153u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] | 39322u);
    ctx.gpr[19] = (0u | 0u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    ctx.gpr[17] = (0u | 0u);
    goto L_0897F2B0;
L_0897F2B0:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
        goto L_0897F2E8;
    }
    goto L_0897F2B8;
L_0897F2B8:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x0897F2C4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F2C4u) goto L_0897F2C4;
    return;
L_0897F2C4:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F2DC;
      }
      goto L_0897F2D0;
    }
L_0897F2D0:
    ctx.gpr[31] = (0x0897F2D8u);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F2D8u) goto L_0897F2D8;
    return;
L_0897F2D8:
    ctx.gpr[18] = (ctx.gpr[20] | 0u);
    goto L_0897F2DC;
L_0897F2DC:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    goto L_0897F2E8;
L_0897F2E8:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[19]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F32C;
      }
      goto L_0897F2F4;
    }
L_0897F2F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9264)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16748)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[31] = (0x0897F31Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    goto L_0897F3D8;
L_0897F31C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897F2B0;
      }
      goto L_0897F32C;
    }
L_0897F32C:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(2052)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F344;
      }
      goto L_0897F338;
    }
L_0897F338:
    ctx.gpr[31] = (0x0897F340u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 45u, 0x08A1C2C8u>(ctx, &aot_mem) && ctx.pc == 0x0897F340u) goto L_0897F340;
    return;
L_0897F340:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0897F344;
L_0897F344:
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
        goto L_0897F37C;
    }
    goto L_0897F34C;
L_0897F34C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897F358u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F358u) goto L_0897F358;
    return;
L_0897F358:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F370;
      }
      goto L_0897F364;
    }
L_0897F364:
    ctx.gpr[31] = (0x0897F36Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F36Cu) goto L_0897F36C;
    return;
L_0897F36C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897F370;
L_0897F370:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    goto L_0897F37C;
L_0897F37C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9264)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    ctx.gpr[4] = (ctx.gpr[4] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16748)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < -256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F3B4;
      }
      goto L_0897F3AC;
    }
L_0897F3AC:
    ctx.gpr[31] = (0x0897F3B4u);
    // nop
    goto L_0897FAAC;
L_0897F3B4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897F3D8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[6] = (16968u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) >= 0;
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[15];
      if (branch_taken) {
          goto L_0897F428;
      }
      goto L_0897F41C;
    }
L_0897F41C:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[14];
    goto L_0897F428;
L_0897F428:
    ctx.fpr[22] = ctx.fpr[12] + ctx.fpr[22];
    ctx.gpr[4] = (49998u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[22] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897F4F0;
      }
      goto L_0897F448;
    }
L_0897F448:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8740)));
    ctx.gpr[5] = (16968u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    ctx.set_fpu_condition((ctx.fpr[22] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_0897F4F0;
      }
      goto L_0897F470;
    }
L_0897F470:
    ctx.gpr[5] = (17279u << 16u);
    ctx.gpr[4] = (0u | 1u);
    ctx.gpr[31] = (0x0897F480u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0897F480u) goto L_0897F480;
    return;
L_0897F480:
    ctx.gpr[31] = (0x0897F488u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x0897F488u) goto L_0897F488;
    return;
L_0897F488:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[24]));
    ctx.gpr[4] = (0u | 220u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (ctx.gpr[5] & 255u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(3), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x0897F4B4u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 93u, 0x08B0C888u>(ctx, &aot_mem) && ctx.pc == 0x0897F4B4u) goto L_0897F4B4;
    return;
L_0897F4B4:
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8744)));
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[13];
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-14));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0897F4E8u);
    ctx.gpr[6] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 50u, 0x08B0C518u>(ctx, &aot_mem) && ctx.pc == 0x0897F4E8u) goto L_0897F4E8;
    return;
L_0897F4E8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_0897F4F4;
      }
      goto L_0897F4F0;
    }
L_0897F4F0:
    ctx.gpr[2] = (0u | 0u);
    goto L_0897F4F4;
L_0897F4F4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897F510:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 3u));
    ctx.gpr[9] = (ctx.gpr[9] >> 29u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[17]) >> 3u));
    ctx.gpr[7] = (ctx.gpr[17] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
      if (branch_taken) {
          goto L_0897F568;
      }
      goto L_0897F55C;
    }
L_0897F55C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
      if (branch_taken) {
          goto L_0897F574;
      }
      goto L_0897F568;
    }
L_0897F568:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + ctx.gpr[7]);
    goto L_0897F574;
L_0897F574:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_0897F5D0;
      }
      goto L_0897F57C;
    }
L_0897F57C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x0897F594u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F594u) goto L_0897F594;
    return;
L_0897F594:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_0897F5D0;
      }
      goto L_0897F5AC;
    }
L_0897F5AC:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x0897F5C0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x0897F5C0u) goto L_0897F5C0;
    return;
L_0897F5C0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_0897F5D0;
L_0897F5D0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897F604;
      }
      goto L_0897F5E0;
    }
L_0897F5E0:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
        goto L_0897F5FC;
    }
    goto L_0897F5E8;
L_0897F5E8:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    goto L_0897F5FC;
L_0897F5FC:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897F5E0;
      }
      goto L_0897F604;
    }
L_0897F604:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_0897F638;
      }
      goto L_0897F614;
    }
L_0897F614:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F62C;
      }
      goto L_0897F61C;
    }
L_0897F61C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    goto L_0897F62C;
L_0897F62C:
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_0897F668;
      }
      goto L_0897F638;
    }
L_0897F638:
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897F664;
      }
      goto L_0897F640;
    }
L_0897F640:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_0897F65C;
    }
    goto L_0897F648;
L_0897F648:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[9]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_0897F65C;
L_0897F65C:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897F640;
      }
      goto L_0897F664;
    }
L_0897F664:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_0897F668;
L_0897F668:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897F6A8;
      }
      goto L_0897F670;
    }
L_0897F670:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897F6A8;
      }
      goto L_0897F680;
    }
L_0897F680:
    if (ctx.gpr[19] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
        goto L_0897F69C;
    }
    goto L_0897F688;
L_0897F688:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[19] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_0897F69C;
L_0897F69C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897F680;
      }
      goto L_0897F6A4;
    }
L_0897F6A4:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_0897F6A8;
L_0897F6A8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897F6C4;
      }
      goto L_0897F6B8;
    }
L_0897F6B8:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    goto L_0897F6BC;
L_0897F6BC:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897F6BC;
      }
      goto L_0897F6C4;
    }
L_0897F6C4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F6D4;
      }
      goto L_0897F6CC;
    }
L_0897F6CC:
    ctx.gpr[31] = (0x0897F6D4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F6D4u) goto L_0897F6D4;
    return;
L_0897F6D4:
    ctx.gpr[4] = (ctx.gpr[17] << 3u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897F704:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[23]);
    ctx.gpr[23] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16732));
    ctx.gpr[6] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897F758u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0897F758u) goto L_0897F758;
    return;
L_0897F758:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_0897F790;
      }
      goto L_0897F764;
    }
L_0897F764:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x0897F770u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F770u) goto L_0897F770;
    return;
L_0897F770:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F788;
      }
      goto L_0897F77C;
    }
L_0897F77C:
    ctx.gpr[31] = (0x0897F784u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F784u) goto L_0897F784;
    return;
L_0897F784:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_0897F788;
L_0897F788:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_0897F790;
L_0897F790:
    ctx.gpr[31] = (0x0897F798u);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 519u, 0x089F6BACu>(ctx, &aot_mem) && ctx.pc == 0x0897F798u) goto L_0897F798;
    return;
L_0897F798:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9268)));
    ctx.gpr[5] = (0u | 48u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-16748), ctx.gpr[5]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9264)));
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16752), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (ctx.gpr[16] - ctx.gpr[16]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 3u));
    ctx.gpr[6] = (ctx.gpr[6] >> 29u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(49), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 3u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(50), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897F7F8;
      }
      goto L_0897F7D4;
    }
L_0897F7D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), ctx.gpr[6]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(8));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[5]) > 0;
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897F7D4;
      }
      goto L_0897F7F4;
    }
L_0897F7F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9268)));
    goto L_0897F7F8;
L_0897F7F8:
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(51), static_cast<std::uint8_t>(0u));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897F814;
      }
      goto L_0897F808;
    }
L_0897F808:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    goto L_0897F80C;
L_0897F80C:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897F80C;
      }
      goto L_0897F814;
    }
L_0897F814:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9268), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(9264));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(52), ctx.gpr[4]);
    ctx.fpr[24] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (16153u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[4] = (17391u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (17287u << 16u);
    ctx.gpr[21] = (0u | 0u);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(28));
    ctx.gpr[30] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16720));
    goto L_0897F854;
L_0897F854:
    if (ctx.gpr[17] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
        goto L_0897F888;
    }
    goto L_0897F85C;
L_0897F85C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0897F868u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F868u) goto L_0897F868;
    return;
L_0897F868:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F880;
      }
      goto L_0897F874;
    }
L_0897F874:
    ctx.gpr[31] = (0x0897F87Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F87Cu) goto L_0897F87C;
    return;
L_0897F87C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0897F880;
L_0897F880:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(20)));
    goto L_0897F888;
L_0897F888:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[21]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897FA68;
      }
      goto L_0897F894;
    }
L_0897F894:
    ctx.gpr[19] = (ctx.gpr[18] | 0u);
    ctx.gpr[18] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x0897F8B4u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0897F8B4u) goto L_0897F8B4;
    return;
L_0897F8B4:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
      if (branch_taken) {
          goto L_0897F8EC;
      }
      goto L_0897F8C0;
    }
L_0897F8C0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0897F8CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F8CCu) goto L_0897F8CC;
    return;
L_0897F8CC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F8E4;
      }
      goto L_0897F8D8;
    }
L_0897F8D8:
    ctx.gpr[31] = (0x0897F8E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F8E0u) goto L_0897F8E0;
    return;
L_0897F8E0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0897F8E4;
L_0897F8E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_0897F8EC;
L_0897F8EC:
    ctx.gpr[31] = (0x0897F8F4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 468u, 0x089F6890u>(ctx, &aot_mem) && ctx.pc == 0x0897F8F4u) goto L_0897F8F4;
    return;
L_0897F8F4:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_0897F918;
      }
      goto L_0897F8FC;
    }
L_0897F8FC:
    ctx.gpr[23] = (ctx.gpr[18] | 0u);
    ctx.gpr[19] = (0u | 1u);
    ctx.gpr[6] = (ctx.gpr[23] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    ctx.gpr[31] = (0x0897F918u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 626u, 0x08B566B8u>(ctx, &aot_mem) && ctx.pc == 0x0897F918u) goto L_0897F918;
    return;
L_0897F918:
    ctx.gpr[31] = (0x0897F920u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 91u, 0x08B0C878u>(ctx, &aot_mem) && ctx.pc == 0x0897F920u) goto L_0897F920;
    return;
L_0897F920:
    ctx.gpr[31] = (0x0897F928u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 99u, 0x08B0C900u>(ctx, &aot_mem) && ctx.pc == 0x0897F928u) goto L_0897F928;
    return;
L_0897F928:
    ctx.gpr[31] = (0x0897F930u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 106u, 0x08B0C960u>(ctx, &aot_mem) && ctx.pc == 0x0897F930u) goto L_0897F930;
    return;
L_0897F930:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_0897F964;
      }
      goto L_0897F93C;
    }
L_0897F93C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0897F948u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F948u) goto L_0897F948;
    return;
L_0897F948:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F960;
      }
      goto L_0897F954;
    }
L_0897F954:
    ctx.gpr[31] = (0x0897F95Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F95Cu) goto L_0897F95C;
    return;
L_0897F95C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0897F960;
L_0897F960:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0897F964;
L_0897F964:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0897F970u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897F970u) goto L_0897F970;
    return;
L_0897F970:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x0897F98Cu);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    if (rt.invoke_chained_direct<&recomp_unit_0027_entry, 27u, 732u, 0x08873400u>(ctx, &aot_mem) && ctx.pc == 0x0897F98Cu) goto L_0897F98C;
    return;
L_0897F98C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x0897F9A0u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0194_entry, 194u, 124u, 0x08B0CABCu>(ctx, &aot_mem) && ctx.pc == 0x0897F9A0u) goto L_0897F9A0;
    return;
L_0897F9A0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[22]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[17] != 0u;
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_0897F9E8;
      }
      goto L_0897F9C0;
    }
L_0897F9C0:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x0897F9CCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x0897F9CCu) goto L_0897F9CC;
    return;
L_0897F9CC:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897F9E4;
      }
      goto L_0897F9D8;
    }
L_0897F9D8:
    ctx.gpr[31] = (0x0897F9E0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 429u, 0x089F65A0u>(ctx, &aot_mem) && ctx.pc == 0x0897F9E0u) goto L_0897F9E0;
    return;
L_0897F9E0:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_0897F9E4;
L_0897F9E4:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752), ctx.gpr[17]);
    goto L_0897F9E8;
L_0897F9E8:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x0897F9F4u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0124_entry, 124u, 447u, 0x089F6724u>(ctx, &aot_mem) && ctx.pc == 0x0897F9F4u) goto L_0897F9F4;
    return;
L_0897F9F4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[2]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9268)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9272)));
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0897FA34;
      }
      goto L_0897FA08;
    }
L_0897FA08:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897FA28;
      }
      goto L_0897FA10;
    }
L_0897FA10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9268)));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(8));
    goto L_0897FA28;
L_0897FA28:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9268), ctx.gpr[4]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
      if (branch_taken) {
          goto L_0897FA58;
      }
      goto L_0897FA34;
    }
L_0897FA34:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(40));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x0897FA54u);
    ctx.gpr[9] = (0u | 1u);
    goto L_0897F510;
L_0897FA54:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9752)));
    goto L_0897FA58;
L_0897FA58:
    ctx.gpr[22] = (ctx.gpr[18] + ctx.gpr[22]);
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_0897F854;
      }
      goto L_0897FA68;
    }
L_0897FA68:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FAAC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9268)));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[6] = (ctx.gpr[7] - ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9264)));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 3u));
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16752), static_cast<std::uint8_t>(0u));
    ctx.gpr[8] = (ctx.gpr[8] >> 29u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[8]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 3u));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) <= 0;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897FB04;
      }
      goto L_0897FAE0;
    }
L_0897FAE0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[6]) > 0;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897FAE0;
      }
      goto L_0897FB00;
    }
L_0897FB00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9268)));
    goto L_0897FB04;
L_0897FB04:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(2), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897FB1C;
      }
      goto L_0897FB10;
    }
L_0897FB10:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
    goto L_0897FB14;
L_0897FB14:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897FB14;
      }
      goto L_0897FB1C;
    }
L_0897FB1C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9268), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FB28:
    ctx.gpr[2] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-16752)));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FB34:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897FB44u);
    // nop
    goto L_0897FAAC;
L_0897FB44:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FB50:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_0897FBC0;
      }
      goto L_0897FB6C;
    }
L_0897FB6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_0897FB8C;
      }
      goto L_0897FB80;
    }
L_0897FB80:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
    goto L_0897FB84;
L_0897FB84:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(8));
      if (branch_taken) {
          goto L_0897FB84;
      }
      goto L_0897FB8C;
    }
L_0897FB8C:
    if (ctx.gpr[17] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_0897FBB0;
    }
    goto L_0897FB94;
L_0897FB94:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_0897FBB0;
    }
    goto L_0897FB9C;
L_0897FB9C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_0897FBB0;
    }
    goto L_0897FBA4;
L_0897FBA4:
    ctx.gpr[31] = (0x0897FBACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FBACu) goto L_0897FBAC;
    return;
L_0897FBAC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_0897FBB0;
L_0897FBB0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897FBC0;
      }
      goto L_0897FBB8;
    }
L_0897FBB8:
    ctx.gpr[31] = (0x0897FBC0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x0897FBC0u) goto L_0897FBC0;
    return;
L_0897FBC0:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FBD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9264), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9268), 0u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9272), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897FBF0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-16692));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x0897FBF0u) goto L_0897FBF0;
    return;
L_0897FBF0:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FBFC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897FC10u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_0897FC5C;
L_0897FC10:
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FC30:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
      if (branch_taken) {
          goto L_0897FC50;
      }
      goto L_0897FC40;
    }
L_0897FC40:
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_0897FC50;
      }
      goto L_0897FC48;
    }
L_0897FC48:
    ctx.gpr[31] = (0x0897FC50u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x0897FC50u) goto L_0897FC50;
    return;
L_0897FC50:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FC5C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897FC74u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73814u;
    return;
L_0897FC74:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x0897FC84u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B7390Cu;
    return;
L_0897FC84:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16676)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16680)));
    ctx.gpr[31] = (0x0897FC98u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FC98u) goto L_0897FC98;
    return;
L_0897FC98:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[6] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[3]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FCE8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897FD08u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B73814u;
    return;
L_0897FD08:
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(8));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(12));
    ctx.gpr[31] = (0x0897FD18u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08B7390Cu;
    return;
L_0897FD18:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16676)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-16680)));
    ctx.gpr[31] = (0x0897FD2Cu);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FD2Cu) goto L_0897FD2C;
    return;
L_0897FD2C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[18] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.gpr[7] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 31u));
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[3]);
    ctx.gpr[19] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[19]);
    ctx.gpr[6] = (ctx.gpr[18] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[7] = (ctx.gpr[19] - ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[31] = (0x0897FD68u);
    ctx.gpr[5] = (ctx.gpr[7] - ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 228u, 0x08B612A8u>(ctx, &aot_mem) && ctx.pc == 0x0897FD68u) goto L_0897FD68;
    return;
L_0897FD68:
    ctx.gpr[4] = (13702u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 14269u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    ctx.gpr[4] = (15820u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_0897FD98;
      }
      goto L_0897FD94;
    }
L_0897FD94:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_0897FD98;
L_0897FD98:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[13]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(28)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_0897FDE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] & 65535u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[17]);
    ctx.fpr[26] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.fpr[24] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[17] = (0u | 0u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[4] = (0u | 1920u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[31] = (0x0897FE34u);
    ctx.fpr[20] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0190_entry, 190u, 766u, 0x08AFF6A4u>(ctx, &aot_mem) && ctx.pc == 0x0897FE34u) goto L_0897FE34;
    return;
L_0897FE34:
    ctx.gpr[20] = (2238u << 16u);
    ctx.gpr[21] = (2237u << 16u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[19] = (0u + static_cast<std::uint32_t>(-497));
    ctx.gpr[20] = (ctx.gpr[20] + static_cast<std::uint32_t>(-6032));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(-32272));
      if (branch_taken) {
          goto L_0897FE68;
      }
      goto L_0897FE50;
    }
L_0897FE50:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 2u);
    ctx.gpr[31] = (0x0897FE64u);
    ctx.gpr[7] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0012_entry, 12u, 92u, 0x08834A84u>(ctx, &aot_mem) && ctx.pc == 0x0897FE64u) goto L_0897FE64;
    return;
L_0897FE64:
    ctx.gpr[17] = (ctx.gpr[18] | 0u);
    goto L_0897FE68;
L_0897FE68:
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x0897FE88u);
    ctx.fpr[14] = ctx.fpr[24] + ctx.fpr[14];
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 519u, 0x08893460u>(ctx, &aot_mem) && ctx.pc == 0x0897FE88u) goto L_0897FE88;
    return;
L_0897FE88:
    ctx.fpr[28] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]));
    ctx.gpr[31] = (0x0897FE94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 227u, 0x08AD0EC4u>(ctx, &aot_mem) && ctx.pc == 0x0897FE94u) goto L_0897FE94;
    return;
L_0897FE94:
    ctx.fpr[28] = ctx.fpr[28] + ctx.fpr[0];
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x0897FEA4u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 916u, 0x0885F93Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FEA4u) goto L_0897FEA4;
    return;
L_0897FEA4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(72)));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | 192u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[5] | 8u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x0897FED4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0207_entry, 207u, 405u, 0x08B41A74u>(ctx, &aot_mem) && ctx.pc == 0x0897FED4u) goto L_0897FED4;
    return;
L_0897FED4:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(533), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(534), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(532), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (0u | 9u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(535), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (16656u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(439), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(520), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[16] + static_cast<std::uint32_t>(613))))));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(433), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(427), static_cast<std::uint8_t>(0u));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(421), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[4] | 16u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(613), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[31] = (0x0897FF24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 224u, 0x08891A2Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FF24u) goto L_0897FF24;
    return;
L_0897FF24:
    ctx.gpr[31] = (0x0897FF2Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0897FF2Cu) goto L_0897FF2C;
    return;
L_0897FF2C:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
        goto L_0897FF50;
    }
    goto L_0897FF34;
L_0897FF34:
    ctx.gpr[31] = (0x0897FF3Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0087_entry, 87u, 47u, 0x08960600u>(ctx, &aot_mem) && ctx.pc == 0x0897FF3Cu) goto L_0897FF3C;
    return;
L_0897FF3C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[2] + static_cast<std::uint32_t>(72)));
    ctx.gpr[4] = (ctx.gpr[4] & ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] | 208u);
    aot_mem.aot_store32(ctx.gpr[2] + static_cast<std::uint32_t>(72), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    goto L_0897FF50;
L_0897FF50:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[6] = (ctx.gpr[20] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_0897FFA8;
      }
      goto L_0897FF78;
    }
L_0897FF78:
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x0897FF88u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 441u, 0x08A9330Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FF88u) goto L_0897FF88;
    return;
L_0897FF88:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(7832)));
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[4] << 8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] << 5u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[20]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(4)));
    goto L_0897FFA8;
L_0897FFA8:
    ctx.gpr[31] = (0x0897FFB0u);
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0191_entry, 191u, 562u, 0x08B021E0u>(ctx, &aot_mem) && ctx.pc == 0x0897FFB0u) goto L_0897FFB0;
    return;
L_0897FFB0:
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    ctx.gpr[4] = (0u | 3u);
      if (branch_taken) {
          goto L_0897FFC8;
      }
      goto L_0897FFC0;
    }
L_0897FFC0:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_0897FFF4;
      }
      goto L_0897FFC8;
    }
L_0897FFC8:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 18u);
    ctx.gpr[7] = (0u | 1u);
    ctx.gpr[31] = (0x0897FFE0u);
    ctx.gpr[8] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 291u, 0x08A1D7D0u>(ctx, &aot_mem) && ctx.pc == 0x0897FFE0u) goto L_0897FFE0;
    return;
L_0897FFE0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x0897FFECu);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0134_entry, 134u, 271u, 0x08A1D66Cu>(ctx, &aot_mem) && ctx.pc == 0x0897FFECu) goto L_0897FFEC;
    return;
L_0897FFEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 2u, 0x0898000Cu>(ctx, &aot_mem); return;
      }
      goto L_0897FFF4;
    }
L_0897FFF4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (0u | 3u);
    ctx.pc = 0x08980000u; return;
}

void recomp_unit_0094(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0094_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_94(Runtime &runtime) {
    runtime.register_generated_unit(94u, 0x0897C000u, 16384u, &recomp_unit_0094, &recomp_unit_0094_entry);
    runtime.register_function(0x0897C000u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C08Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C0ACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C0BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C120u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C13Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C14Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C168u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C1B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C1BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C1E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C1E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C1F0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C1FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C204u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C208u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C224u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C22Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C230u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C244u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C254u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C260u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C268u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C270u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C278u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C28Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C294u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C298u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C2FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C308u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C310u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C314u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C324u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C330u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C338u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C33Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C360u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C368u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C370u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C380u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C38Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C394u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C398u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C3B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C3BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C3C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C3D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C3D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C3FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C408u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C410u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C414u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C420u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C43Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C454u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C480u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C48Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C4ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C550u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C55Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C564u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C568u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C578u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C668u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C670u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C684u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C690u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C698u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C69Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C6A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C76Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C774u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C77Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C784u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C790u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C798u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C79Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7F0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C7F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C804u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C80Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C814u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C81Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C828u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C834u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C83Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C840u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C848u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C850u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C858u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C868u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C870u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C87Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C884u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C888u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C890u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C89Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8ACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C8FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C904u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C90Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C914u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C924u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C930u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C938u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C93Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C944u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C94Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C954u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C964u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C96Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C978u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C980u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C988u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C994u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C99Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9ACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9F0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897C9F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA14u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA24u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA4Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA5Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA64u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA84u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CA94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAA4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CACCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAD4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CADCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAE4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAF0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAF8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CAFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB18u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB24u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB4Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB58u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB60u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CB80u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CBE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CBF4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CBFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC00u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC24u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC4Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC58u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC60u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC88u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CC94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCC4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCCCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCD0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCD8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCE4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCF0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CCF8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD14u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD5Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CD64u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CDCCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE18u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE24u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE64u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE8Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CE98u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CEA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CEB4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CED8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CEE4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CEECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CEF0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CEFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CF50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CF60u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CF74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CF84u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CF8Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CF94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CFA4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CFB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CFC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CFDCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CFE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897CFF4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D004u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D008u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D018u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D028u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D030u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D038u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D048u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D05Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D06Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D080u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D084u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D088u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D0B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D0C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D0F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D0FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D134u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D13Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D174u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D17Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D180u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D188u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D194u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D19Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D1A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D1B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D1B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D1C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D1C8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D1E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D200u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D208u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D270u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D2B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D2CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D2D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D2E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D2E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D2FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D320u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D338u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D350u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D368u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D370u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D388u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D390u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D394u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3C8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D3F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D41Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D434u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D44Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D464u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D46Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D484u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D48Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D490u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D49Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D4A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D4B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D4B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D4C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D514u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D524u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D538u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D548u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D550u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D558u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D568u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D57Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D58Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5C8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D5FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D60Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D620u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D630u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D644u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D648u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D64Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D67Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D684u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D6B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D6C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D6F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D700u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D738u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D740u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D744u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D750u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D758u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D760u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D768u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D770u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D778u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D77Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D784u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D78Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D794u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D79Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D7FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D800u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D808u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D810u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D818u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D820u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D828u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D848u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D84Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D874u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D888u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D898u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D8D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D8D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D8E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D8F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D904u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D91Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D924u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D928u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D960u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D968u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D96Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D974u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D97Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D984u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D98Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D994u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D99Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897D9FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA14u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA38u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA48u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DA94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DAA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DAB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DAE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DAF0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DAF8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB70u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB7Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB84u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB8Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DB9Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBA4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBD0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBE4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DBF8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC18u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC4Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC5Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC7Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DC80u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DCA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DCBCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DCCCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD14u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD38u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD58u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD5Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DD9Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDD0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDD4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDDCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDE4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DDF4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE08u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE0Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE38u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE48u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE5Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE64u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE7Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DE9Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DEA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DEC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DEDCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DEECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DF78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFB4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFC4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFCCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFD0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897DFFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E008u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E010u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E014u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E024u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E084u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E098u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E0B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E0C8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E0D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E0E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E0E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E114u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E120u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E128u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E12Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E138u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E190u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E1A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E1BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E1D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E1D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E1E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E1F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E200u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E208u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E214u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E21Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E224u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E230u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E238u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E244u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E248u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E250u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E258u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E26Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E2B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E318u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E320u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E32Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E334u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E358u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E360u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E364u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E3A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E3B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E3BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E3C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E3D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E418u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E420u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E42Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E438u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E444u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E44Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E450u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E454u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E460u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E484u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E498u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E4D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E4F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E504u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E524u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E52Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E534u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E53Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E548u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E550u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E558u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E560u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E568u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E570u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E574u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5F0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E5F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E600u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E604u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E614u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E620u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E62Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E638u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E640u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E644u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E64Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E654u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E674u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E678u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E680u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E688u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E690u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E6F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E704u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E70Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E714u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E724u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E758u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E760u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E774u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E778u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E780u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E788u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E794u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E79Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7C8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E7FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E804u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E80Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E86Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E874u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E8A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E8D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E918u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E994u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E9B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E9C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E9CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E9D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897E9E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EA28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EA38u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EA98u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EAA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB08u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB60u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB80u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB88u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EB94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBA0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBBCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBCCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBD4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBDCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBF4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EBFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC00u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC08u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC18u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC24u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC38u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC58u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EC80u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ECE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ECE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED48u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED4Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED60u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED80u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED88u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897ED98u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDA4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDD4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EDF8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE00u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE18u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE38u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE48u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE64u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EE90u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EED4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEDCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEE4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEF4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EEFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF20u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF4Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF7Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EF9Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EFB4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EFC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EFC4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897EFE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F000u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F030u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F050u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F068u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F074u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F078u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F094u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F0B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F0E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F104u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F11Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F128u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F12Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F148u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F168u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F194u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1F0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F1FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F200u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F204u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F20Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F214u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F21Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F230u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F23Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F244u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F24Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F254u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F25Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F264u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F26Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F290u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F298u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2B0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2DCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F2F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F31Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F32Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F338u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F340u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F344u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F34Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F358u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F364u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F36Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F370u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F37Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F3ACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F3B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F3D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F41Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F428u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F448u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F470u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F480u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F488u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F4B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F4E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F4F0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F4F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F510u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F55Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F568u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F574u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F57Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F594u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F5ACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F5C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F5D0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F5E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F5E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F5FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F604u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F614u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F61Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F62Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F638u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F640u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F648u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F65Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F664u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F668u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F670u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F680u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F688u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F69Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6A4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6A8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6B8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6BCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6C4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F6D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F704u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F758u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F764u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F770u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F77Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F784u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F788u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F790u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F798u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F7D4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F7F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F7F8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F808u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F80Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F814u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F854u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F85Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F868u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F874u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F87Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F880u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F888u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F894u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8B4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8ECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F8FCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F918u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F920u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F928u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F930u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F93Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F948u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F954u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F95Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F960u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F964u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F970u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F98Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9A0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9C0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9CCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9D8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9E0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9E4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9E8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897F9F4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA08u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA54u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA58u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FA68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FAACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FAE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB00u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB04u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB14u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB1Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB28u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB44u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB6Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB80u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB84u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB8Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FB9Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBA4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBACu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBB8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBD4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBF0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FBFCu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC10u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC30u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC40u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC48u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC5Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC74u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC84u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FC98u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FCE8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FD08u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FD18u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FD2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FD68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FD94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FD98u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FDE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FE34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FE50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FE64u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FE68u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FE88u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FE94u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FEA4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FED4u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF24u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF2Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF34u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF3Cu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF50u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF78u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FF88u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFA8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFB0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFC0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFC8u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFE0u, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFECu, &recomp_unit_0094, "recomp_unit_0094");
    runtime.register_function(0x0897FFF4u, &recomp_unit_0094, "recomp_unit_0094");
}
} // namespace psprecomp
