#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0183[4091] = {
    1, 0, 0, 0, 2, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 5, 0, 0, 0, 6, 0, 0, 0, 0, 0, 7, 0, 8,
    0, 9, 0, 10, 0, 11, 0, 0, 0, 0, 0, 0, 12, 0, 0, 13, 0, 0, 0, 0, 0, 14, 0, 15, 0, 0, 0, 16, 0, 0, 17, 0,
    0, 18, 0, 19, 20, 0, 0, 21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 22, 0, 0, 0, 0, 0, 0, 23, 0, 0, 24, 0, 0,
    0, 0, 0, 25, 0, 26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 27, 0, 0, 0, 28, 0, 0, 29, 0, 0, 30, 0, 31, 32,
    0, 0, 33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 35, 0, 36, 37, 0, 0,
    0, 0, 0, 38, 0, 0, 0, 39, 0, 40, 0, 0, 0, 0, 0, 41, 0, 0, 0, 42, 0, 0, 0, 43, 0, 0, 44, 0, 45, 0, 0, 0,
    0, 0, 0, 46, 0, 47, 0, 48, 0, 0, 49, 0, 0, 0, 0, 0, 50, 0, 51, 0, 52, 0, 0, 53, 0, 54, 0, 0, 0, 0, 0, 0,
    55, 0, 56, 0, 57, 0, 0, 58, 0, 0, 0, 0, 0, 59, 0, 0, 60, 0, 0, 0, 0, 61, 0, 0, 0, 62, 0, 0, 0, 63, 0, 64,
    0, 65, 66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 67, 0, 0, 68, 0, 69, 0, 70, 0, 71, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 73, 0, 0, 74, 0, 0, 0, 0,
    0, 75, 0, 76, 0, 77, 0, 0, 0, 0, 0, 0, 78, 0, 79, 0, 80, 0, 81, 0, 0, 0, 0, 0, 0, 82, 0, 83, 0, 0, 0, 84,
    0, 0, 0, 0, 0, 85, 0, 86, 0, 0, 87, 0, 0, 0, 0, 0, 88, 0, 89, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 91, 0, 92, 0, 93, 0, 94, 0, 95, 96, 0, 97, 0, 98, 0, 99, 0, 100, 0, 101, 0, 102, 103, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 105, 0, 106, 0, 107, 0, 0, 0,
    108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 109, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 110, 111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 115, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 116, 117, 0, 118, 0, 0, 0, 0, 0, 0, 0, 0, 119, 0, 0, 120, 0, 0, 0, 0, 0, 121, 0, 0, 0,
    0, 0, 122, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 123, 0, 124, 0, 0, 125, 0, 0, 0, 0,
    0, 0, 0, 126, 0, 0, 0, 127, 0, 0, 128, 0, 0, 129, 0, 130, 131, 0, 0, 132, 0, 0, 0, 133, 0, 134, 0, 0, 0, 135, 0, 0,
    136, 0, 0, 137, 0, 138, 139, 0, 0, 140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 141, 142, 143, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 0, 0, 0, 0, 0, 145, 0, 0, 0, 146, 0, 0, 0, 147, 0, 0, 148,
    0, 0, 149, 0, 150, 151, 0, 0, 152, 0, 0, 0, 153, 0, 154, 0, 0, 0, 155, 0, 0, 156, 0, 0, 157, 0, 158, 159, 0, 0, 160, 0,
    0, 0, 161, 162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 0, 0, 0, 164, 0, 165, 166, 0, 167,
    0, 168, 0, 0, 0, 169, 0, 0, 170, 0, 0, 171, 0, 172, 173, 0, 0, 174, 0, 0, 0, 175, 0, 176, 0, 0, 0, 0, 177, 0, 0, 0,
    0, 0, 178, 0, 0, 0, 179, 0, 0, 180, 0, 0, 181, 0, 182, 183, 0, 0, 184, 0, 0, 0, 185, 0, 186, 0, 0, 0, 187, 0, 0, 188,
    0, 0, 189, 0, 190, 191, 0, 0, 192, 0, 0, 0, 193, 0, 194, 0, 0, 0, 195, 0, 0, 196, 0, 0, 197, 0, 198, 199, 0, 0, 200, 0,
    0, 0, 201, 0, 202, 0, 0, 0, 203, 0, 0, 204, 0, 0, 205, 0, 206, 207, 0, 0, 208, 0, 0, 0, 209, 0, 210, 0, 0, 0, 211, 0,
    0, 212, 0, 0, 213, 0, 214, 215, 0, 0, 216, 0, 0, 0, 217, 0, 218, 0, 0, 0, 219, 0, 0, 220, 0, 0, 221, 0, 222, 223, 0, 0,
    224, 0, 0, 0, 225, 0, 226, 0, 0, 0, 227, 0, 0, 228, 0, 0, 229, 0, 230, 231, 0, 0, 232, 0, 0, 0, 233, 0, 234, 0, 0, 0,
    235, 0, 0, 236, 0, 0, 237, 0, 238, 239, 0, 0, 240, 0, 0, 0, 241, 0, 242, 0, 0, 0, 243, 0, 0, 244, 0, 0, 245, 0, 246, 247,
    0, 0, 248, 0, 0, 0, 249, 0, 250, 0, 0, 0, 251, 0, 0, 252, 0, 0, 253, 0, 254, 255, 0, 0, 256, 0, 0, 0, 257, 0, 258, 0,
    0, 0, 259, 0, 0, 260, 0, 0, 261, 0, 262, 263, 0, 0, 264, 0, 0, 0, 265, 266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 267, 0, 0, 0, 268, 0, 0, 0, 269, 0, 0, 270, 0, 0, 271, 0, 272, 273, 0, 0, 274, 0, 0, 0, 275, 0,
    276, 0, 0, 0, 277, 0, 0, 278, 0, 0, 279, 0, 280, 281, 0, 0, 282, 0, 0, 0, 283, 284, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 285, 0, 0, 0, 286, 0, 287, 288, 0, 289, 0, 290, 0, 0, 0, 291, 0, 292, 293, 0, 294, 0, 295, 0,
    0, 0, 296, 0, 0, 297, 0, 0, 298, 0, 299, 300, 0, 0, 301, 0, 0, 0, 302, 0, 303, 0, 0, 0, 304, 0, 0, 305, 0, 0, 306, 0,
    307, 308, 0, 0, 309, 0, 0, 0, 310, 0, 311, 0, 0, 0, 312, 0, 0, 313, 0, 0, 314, 0, 315, 316, 0, 0, 317, 0, 0, 0, 318, 319,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 320, 0, 0, 0, 321, 0, 0, 0, 322, 0, 0, 323, 0, 0,
    324, 0, 325, 326, 0, 0, 327, 0, 0, 0, 328, 0, 329, 0, 0, 0, 330, 0, 0, 331, 0, 0, 332, 0, 333, 334, 0, 0, 335, 0, 0, 0,
    336, 337, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 338, 0, 339, 0, 0, 0, 340, 0, 341, 0, 342, 0,
    343, 0, 344, 0, 345, 0, 346, 0, 0, 0, 347, 0, 0, 348, 0, 0, 349, 0, 350, 351, 0, 0, 352, 0, 0, 0, 353, 0, 354, 0, 0, 0,
    355, 0, 0, 356, 0, 0, 357, 0, 358, 359, 0, 0, 360, 0, 0, 0, 361, 0, 362, 0, 0, 0, 363, 0, 0, 364, 0, 0, 365, 0, 366, 367,
    0, 0, 368, 0, 0, 0, 369, 0, 370, 0, 0, 0, 371, 0, 0, 372, 0, 0, 373, 0, 374, 375, 0, 0, 376, 0, 0, 0, 377, 378, 379, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 380, 0, 0, 0, 381, 0, 382, 0, 383, 384, 0, 385, 0, 386, 0, 387,
    0, 0, 0, 388, 0, 0, 389, 0, 0, 390, 0, 391, 392, 0, 0, 393, 0, 0, 0, 394, 0, 395, 0, 0, 0, 396, 0, 0, 397, 0, 0, 398,
    0, 399, 400, 0, 0, 401, 0, 0, 0, 402, 0, 403, 0, 0, 0, 404, 0, 0, 405, 0, 0, 406, 0, 407, 408, 0, 0, 409, 0, 0, 0, 410,
    411, 412, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 413, 0, 0, 0, 414, 0, 0, 0, 415, 0, 0, 416, 0,
    0, 417, 0, 418, 419, 0, 0, 420, 0, 0, 0, 421, 0, 422, 0, 0, 0, 423, 0, 0, 424, 0, 0, 425, 0, 426, 427, 0, 0, 428, 0, 0,
    0, 429, 430, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 431, 0, 0, 0, 432, 0, 0, 0, 433, 0, 0,
    434, 0, 0, 435, 0, 436, 437, 0, 0, 438, 0, 0, 0, 439, 0, 440, 0, 0, 0, 441, 0, 0, 442, 0, 0, 443, 0, 444, 445, 0, 0, 446,
    0, 0, 0, 447, 448, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 449, 0, 0, 0, 450, 0, 0, 0, 451,
    0, 0, 452, 0, 0, 453, 0, 454, 455, 0, 0, 456, 0, 0, 0, 457, 0, 458, 0, 0, 0, 459, 0, 0, 460, 0, 0, 461, 0, 462, 463, 0,
    0, 464, 0, 0, 0, 465, 466, 0, 0, 0, 467, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 468, 0, 0, 0, 469, 0, 0, 0, 470, 0, 0, 471, 0, 0, 472, 0, 473, 474, 0, 0, 475, 0, 0, 0, 476, 0, 477, 0, 0, 0, 478,
    0, 0, 479, 0, 0, 480, 0, 481, 482, 0, 0, 483, 0, 0, 0, 484, 485, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 486, 0, 0, 0, 487, 0, 0, 0, 488, 0, 0, 489, 0, 0, 490, 0, 491, 492, 0, 0, 493, 0, 0, 0, 494, 0, 495, 0, 0, 0,
    496, 0, 0, 497, 0, 0, 498, 0, 499, 500, 0, 0, 501, 0, 0, 0, 502, 503, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 504, 0, 0, 0, 505, 0, 0, 0, 506, 0, 0, 507, 0, 0, 508, 0, 509, 510, 0, 0, 511, 0, 0, 0, 512, 0, 513, 0, 0,
    0, 514, 0, 0, 515, 0, 0, 516, 0, 517, 518, 0, 0, 519, 0, 0, 0, 520, 521, 0, 522, 0, 0, 0, 523, 0, 0, 0, 524, 0, 0, 525,
    0, 0, 526, 0, 527, 528, 0, 0, 529, 0, 0, 0, 530, 0, 531, 0, 0, 0, 532, 0, 0, 533, 0, 0, 534, 0, 535, 536, 0, 0, 537, 0,
    0, 0, 538, 539, 0, 0, 540, 0, 0, 541, 0, 0, 542, 0, 0, 0, 0, 543, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 544, 0, 0, 545, 0, 0, 546, 0, 547, 548, 0, 549, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 550, 0, 0, 551, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 552, 0, 0, 553,
    0, 0, 554, 0, 555, 556, 0, 557, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 558, 0, 0, 559, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 560, 0, 561, 0, 562, 0, 0, 563, 0, 0, 0, 0, 564, 0, 0, 0, 565, 0, 0, 566, 0, 0, 567, 0,
    568, 569, 0, 0, 570, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 571, 0, 0, 572, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 573, 0, 0, 574, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 575, 0, 0, 576, 0, 0, 577, 0, 578, 579, 0, 0, 580, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    581, 0, 0, 582, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 583, 0, 0, 584, 585, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 586, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 587, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 588, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 589, 0, 0, 0, 0, 0, 590, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 591, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 592, 0, 0, 0, 0, 0, 0, 0, 0, 0, 593, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 594, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 595, 0, 0, 0, 0, 596, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 597, 0, 0, 0, 0, 0, 0, 0, 0, 0, 598,
    0, 0, 0, 0, 599, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 600, 0, 0, 0, 0, 601, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 602,
    0, 0, 0, 0, 603, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 604, 605, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 606, 0, 0, 0, 0, 0, 607, 0, 0, 0, 0, 0, 0, 0, 0, 608, 0, 0, 609, 0, 0, 0, 0, 0, 0, 0, 610, 0, 0, 611,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 612, 0, 613, 0, 0, 0, 0, 0, 0, 614, 0, 0, 0, 0, 0, 0, 615, 0, 0, 0, 0,
    0, 616, 0, 0, 0, 0, 0, 617, 0, 0, 0, 0, 0, 618, 0, 0, 0, 0, 0, 0, 619, 0, 0, 0, 0, 0, 620, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 621, 0, 622, 0, 0, 623, 0, 0, 0, 0, 0, 0, 0, 0, 624, 0, 0, 0, 625, 0, 0, 0, 0, 0,
    626, 0, 627, 0, 0, 0, 0, 628, 0, 0, 0, 629, 0, 0, 630, 0, 0, 631, 0, 0, 0, 632, 0, 0, 633, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 634, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 635, 0, 0, 636, 0, 0,
    637, 0, 0, 0, 0, 0, 638, 0, 639, 0, 640, 0, 0, 0, 0, 0, 641, 0, 642, 643, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 644, 0, 645, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 646, 0,
    647, 648, 0, 649, 0, 0, 0, 0, 0, 0, 650, 0, 0, 0, 651, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 652, 0, 653, 0, 0, 0, 654, 0, 655, 0, 656, 0, 657, 0, 658, 659, 0, 660, 0, 661, 0, 662, 0, 663, 0, 664, 0, 665, 666, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 667, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 668,
    0, 669, 0, 0, 0, 0, 0, 0, 670, 0, 671, 0, 672, 0, 0, 0, 0, 0, 0, 673, 0, 0, 0, 0, 0, 0, 674, 0, 0, 675, 0, 0,
    676, 677, 678, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 679, 0, 0, 680, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 681, 0, 682, 0, 0, 683, 0, 0, 684, 0, 685, 686, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 687, 0, 688, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 689, 0, 0, 0, 0, 690, 0, 0, 0, 0, 0, 0, 691, 0, 0, 692, 0, 0, 0, 693, 0, 0, 694, 0, 0, 0, 0, 0, 695, 0, 0,
    696, 0, 0, 0, 0, 0, 697, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 698, 0, 699, 0, 0, 700, 0, 701, 0, 0, 0, 0,
    0, 0, 0, 702, 0, 0, 0, 703, 0, 0, 0, 0, 0, 0, 0, 0, 704, 0, 0, 0, 0, 0, 0, 705, 0, 0, 0, 0, 0, 0, 0, 0,
    706, 0, 0, 0, 0, 0, 0, 707, 0, 0, 0, 0, 0, 0, 0, 0, 708, 0, 0, 0, 0, 0, 0, 0, 709, 0, 0, 0, 0, 0, 0, 0,
    0, 710, 0, 0, 0, 0, 0, 0, 711, 0, 0, 0, 0, 0, 0, 0, 0, 712, 0, 0, 0, 0, 0, 0, 0, 713, 0, 0, 0, 0, 0, 0,
    0, 0, 714, 0, 0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 0, 0, 0, 0, 716, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 0, 0, 0,
    0, 0, 0, 718, 0, 0, 0, 0, 0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 720, 0, 0, 0, 0, 0, 0, 0, 721, 0, 0, 0, 0,
    0, 0, 0, 0, 722, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 723, 0, 0, 0, 0, 0, 0, 0, 0, 724, 0, 0, 0,
    0, 0, 0, 0, 725, 0, 0, 0, 0, 0, 0, 0, 0, 726, 0, 0, 0, 0, 0, 0, 727, 0, 0, 0, 0, 0, 0, 0, 0, 728, 0, 0,
    0, 0, 0, 0, 0, 729, 0, 0, 0, 0, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 0, 732, 0,
    0, 0, 0, 0, 0, 0, 733, 0, 0, 0, 0, 0, 0, 0, 0, 734, 0, 0, 0, 0, 0, 0, 735, 0, 0, 0, 0, 0, 0, 0, 0, 736,
    0, 0, 0, 0, 0, 0, 0, 737, 0, 0, 0, 0, 0, 0, 0, 0, 738, 0, 0, 0, 0, 0, 0, 739, 0, 0, 0, 0, 0, 0, 0, 0,
    740, 0, 0, 0, 0, 0, 0, 0, 741, 0, 0, 0, 0, 0, 0, 0, 0, 742, 0, 0, 743, 0, 0, 0, 744, 0, 0, 0, 0, 0, 0, 745,
    0, 0, 0, 746, 0, 747, 0, 0, 0, 0, 0, 748, 0, 749, 0, 750, 0, 0, 0, 0, 0, 0, 0, 751, 0, 752, 0, 0, 0, 0, 0, 753,
    0, 754, 0, 755, 0, 756, 0, 0, 0, 0, 0, 0, 757, 0, 0, 0, 758, 0, 0, 759, 0, 0, 760, 0, 0, 0, 761, 0, 0, 0, 762, 0,
    0, 763, 0, 0, 0, 0, 764, 0, 0, 0, 0, 765, 766, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 767, 0, 0, 0, 0, 0, 0, 0, 768,
    0, 0, 769, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 770, 0, 0, 0, 0, 0, 0, 0, 771, 0, 772, 773, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 774, 0, 0, 0, 0, 0, 0, 0, 775, 0, 0, 776, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 777, 0, 0, 0, 0, 0, 0,
    0, 778, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 779, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 780, 0, 0, 781, 0, 782, 0, 783, 0, 0, 0, 0, 0, 0, 784, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 785, 0, 0, 0, 0, 0, 0, 786, 0, 0, 0, 787, 0, 0, 788, 0, 0, 0, 789, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 790, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 791, 0, 0, 0, 0, 792, 0, 0, 0, 793, 0, 0, 0,
    0, 794, 0, 0, 0, 0, 0, 795, 0, 0, 0, 0, 796, 0, 0, 797, 0, 0, 0, 0, 0, 0, 0, 0, 798, 0, 0, 0, 0, 0, 0, 0,
    799, 0, 0, 0, 800, 0, 0, 0, 0, 0, 801, 0, 0, 0, 0, 0, 802, 0, 0, 0, 0, 0, 803, 0, 0, 0, 804, 0, 0, 0, 0, 0,
    805, 0, 0, 0, 806, 807, 0, 0, 0, 0, 0, 808, 0, 0, 0, 0, 0, 809, 0, 810, 0, 811, 0, 812, 0, 0, 0, 0, 0, 813, 0, 814,
    0, 0, 0, 0, 0, 815, 0, 816, 0, 817, 0, 0, 818, 0, 0, 0, 0, 0, 819, 0, 820, 0, 0, 0, 0, 0, 0, 0, 821, 822, 0, 0,
    0, 823, 0, 824, 0, 825, 0, 0, 826, 0, 0, 0, 0, 0, 0, 827, 0, 828, 0, 829, 0, 0, 830, 0, 0, 0, 0, 0, 831, 0, 832, 0,
    833, 0, 0, 0, 0, 0, 0, 834, 0, 0, 835, 0, 0, 836, 0, 0, 837, 0, 838, 839, 0, 840, 0, 0, 841, 0, 0, 0, 0, 0, 0, 0,
    842, 0, 0, 843, 0, 0, 844, 0, 0, 845, 0, 846, 847, 0, 848, 0, 849, 0, 0, 850, 0, 0, 0, 0, 851, 0, 0, 0, 852, 0, 0, 0,
    853, 0, 0, 854, 0, 0, 0, 0, 0, 855, 0, 856, 0, 857, 0, 0, 858, 0, 0, 0, 0, 0, 859, 0, 860, 0, 861, 0, 862, 0, 0, 863,
    0, 0, 864, 0, 0, 0, 0, 0, 0, 0, 0, 0, 865, 0, 0, 0, 0, 0, 0, 0, 0, 866, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 867, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 868, 0, 0, 869, 0, 0, 870, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 871, 0, 0, 0, 0, 0, 0,
    0, 872, 0, 0, 0, 873, 0, 0, 0, 0, 0, 0, 0, 0, 0, 874, 0, 0, 0, 0, 0, 0, 0, 875, 0, 0, 0, 876, 0, 0, 0, 877,
    0, 0, 0, 0, 0, 878, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 879, 0, 0, 0, 880,
};
void recomp_unit_0183_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08AE0000u;
        entry_id = (entry_delta < 16364u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0183[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08AE0000;
    case 2u: goto L_08AE0010;
    case 3u: goto L_08AE0014;
    case 4u: goto L_08AE0040;
    case 5u: goto L_08AE004C;
    case 6u: goto L_08AE005C;
    case 7u: goto L_08AE0074;
    case 8u: goto L_08AE007C;
    case 9u: goto L_08AE0084;
    case 10u: goto L_08AE008C;
    case 11u: goto L_08AE0094;
    case 12u: goto L_08AE00B0;
    case 13u: goto L_08AE00BC;
    case 14u: goto L_08AE00D4;
    case 15u: goto L_08AE00DC;
    case 16u: goto L_08AE00EC;
    case 17u: goto L_08AE00F8;
    case 18u: goto L_08AE0104;
    case 19u: goto L_08AE010C;
    case 20u: goto L_08AE0110;
    case 21u: goto L_08AE011C;
    case 22u: goto L_08AE014C;
    case 23u: goto L_08AE0168;
    case 24u: goto L_08AE0174;
    case 25u: goto L_08AE018C;
    case 26u: goto L_08AE0194;
    case 27u: goto L_08AE01C8;
    case 28u: goto L_08AE01D8;
    case 29u: goto L_08AE01E4;
    case 30u: goto L_08AE01F0;
    case 31u: goto L_08AE01F8;
    case 32u: goto L_08AE01FC;
    case 33u: goto L_08AE0208;
    case 34u: goto L_08AE023C;
    case 35u: goto L_08AE0268;
    case 36u: goto L_08AE0270;
    case 37u: goto L_08AE0274;
    case 38u: goto L_08AE028C;
    case 39u: goto L_08AE029C;
    case 40u: goto L_08AE02A4;
    case 41u: goto L_08AE02BC;
    case 42u: goto L_08AE02CC;
    case 43u: goto L_08AE02DC;
    case 44u: goto L_08AE02E8;
    case 45u: goto L_08AE02F0;
    case 46u: goto L_08AE030C;
    case 47u: goto L_08AE0314;
    case 48u: goto L_08AE031C;
    case 49u: goto L_08AE0328;
    case 50u: goto L_08AE0340;
    case 51u: goto L_08AE0348;
    case 52u: goto L_08AE0350;
    case 53u: goto L_08AE035C;
    case 54u: goto L_08AE0364;
    case 55u: goto L_08AE0380;
    case 56u: goto L_08AE0388;
    case 57u: goto L_08AE0390;
    case 58u: goto L_08AE039C;
    case 59u: goto L_08AE03B4;
    case 60u: goto L_08AE03C0;
    case 61u: goto L_08AE03D4;
    case 62u: goto L_08AE03E4;
    case 63u: goto L_08AE03F4;
    case 64u: goto L_08AE03FC;
    case 65u: goto L_08AE0404;
    case 66u: goto L_08AE0408;
    case 67u: goto L_08AE0438;
    case 68u: goto L_08AE0444;
    case 69u: goto L_08AE044C;
    case 70u: goto L_08AE0454;
    case 71u: goto L_08AE045C;
    case 72u: goto L_08AE049C;
    case 73u: goto L_08AE04E0;
    case 74u: goto L_08AE04EC;
    case 75u: goto L_08AE0504;
    case 76u: goto L_08AE050C;
    case 77u: goto L_08AE0514;
    case 78u: goto L_08AE0530;
    case 79u: goto L_08AE0538;
    case 80u: goto L_08AE0540;
    case 81u: goto L_08AE0548;
    case 82u: goto L_08AE0564;
    case 83u: goto L_08AE056C;
    case 84u: goto L_08AE057C;
    case 85u: goto L_08AE0594;
    case 86u: goto L_08AE059C;
    case 87u: goto L_08AE05A8;
    case 88u: goto L_08AE05C0;
    case 89u: goto L_08AE05C8;
    case 90u: goto L_08AE05CC;
    case 91u: goto L_08AE060C;
    case 92u: goto L_08AE0614;
    case 93u: goto L_08AE061C;
    case 94u: goto L_08AE0624;
    case 95u: goto L_08AE062C;
    case 96u: goto L_08AE0630;
    case 97u: goto L_08AE0638;
    case 98u: goto L_08AE0640;
    case 99u: goto L_08AE0648;
    case 100u: goto L_08AE0650;
    case 101u: goto L_08AE0658;
    case 102u: goto L_08AE0660;
    case 103u: goto L_08AE0664;
    case 104u: goto L_08AE06A0;
    case 105u: goto L_08AE06E0;
    case 106u: goto L_08AE06E8;
    case 107u: goto L_08AE06F0;
    case 108u: goto L_08AE0700;
    case 109u: goto L_08AE0768;
    case 110u: goto L_08AE07CC;
    case 111u: goto L_08AE07D0;
    case 112u: goto L_08AE0810;
    case 113u: goto L_08AE0850;
    case 114u: goto L_08AE0894;
    case 115u: goto L_08AE08D8;
    case 116u: goto L_08AE091C;
    case 117u: goto L_08AE0920;
    case 118u: goto L_08AE0928;
    case 119u: goto L_08AE094C;
    case 120u: goto L_08AE0958;
    case 121u: goto L_08AE0970;
    case 122u: goto L_08AE0988;
    case 123u: goto L_08AE09D8;
    case 124u: goto L_08AE09E0;
    case 125u: goto L_08AE09EC;
    case 126u: goto L_08AE0A0C;
    case 127u: goto L_08AE0A1C;
    case 128u: goto L_08AE0A28;
    case 129u: goto L_08AE0A34;
    case 130u: goto L_08AE0A3C;
    case 131u: goto L_08AE0A40;
    case 132u: goto L_08AE0A4C;
    case 133u: goto L_08AE0A5C;
    case 134u: goto L_08AE0A64;
    case 135u: goto L_08AE0A74;
    case 136u: goto L_08AE0A80;
    case 137u: goto L_08AE0A8C;
    case 138u: goto L_08AE0A94;
    case 139u: goto L_08AE0A98;
    case 140u: goto L_08AE0AA4;
    case 141u: goto L_08AE0AE8;
    case 142u: goto L_08AE0AEC;
    case 143u: goto L_08AE0AF0;
    case 144u: goto L_08AE0B38;
    case 145u: goto L_08AE0B50;
    case 146u: goto L_08AE0B60;
    case 147u: goto L_08AE0B70;
    case 148u: goto L_08AE0B7C;
    case 149u: goto L_08AE0B88;
    case 150u: goto L_08AE0B90;
    case 151u: goto L_08AE0B94;
    case 152u: goto L_08AE0BA0;
    case 153u: goto L_08AE0BB0;
    case 154u: goto L_08AE0BB8;
    case 155u: goto L_08AE0BC8;
    case 156u: goto L_08AE0BD4;
    case 157u: goto L_08AE0BE0;
    case 158u: goto L_08AE0BE8;
    case 159u: goto L_08AE0BEC;
    case 160u: goto L_08AE0BF8;
    case 161u: goto L_08AE0C08;
    case 162u: goto L_08AE0C0C;
    case 163u: goto L_08AE0C58;
    case 164u: goto L_08AE0C68;
    case 165u: goto L_08AE0C70;
    case 166u: goto L_08AE0C74;
    case 167u: goto L_08AE0C7C;
    case 168u: goto L_08AE0C84;
    case 169u: goto L_08AE0C94;
    case 170u: goto L_08AE0CA0;
    case 171u: goto L_08AE0CAC;
    case 172u: goto L_08AE0CB4;
    case 173u: goto L_08AE0CB8;
    case 174u: goto L_08AE0CC4;
    case 175u: goto L_08AE0CD4;
    case 176u: goto L_08AE0CDC;
    case 177u: goto L_08AE0CF0;
    case 178u: goto L_08AE0D08;
    case 179u: goto L_08AE0D18;
    case 180u: goto L_08AE0D24;
    case 181u: goto L_08AE0D30;
    case 182u: goto L_08AE0D38;
    case 183u: goto L_08AE0D3C;
    case 184u: goto L_08AE0D48;
    case 185u: goto L_08AE0D58;
    case 186u: goto L_08AE0D60;
    case 187u: goto L_08AE0D70;
    case 188u: goto L_08AE0D7C;
    case 189u: goto L_08AE0D88;
    case 190u: goto L_08AE0D90;
    case 191u: goto L_08AE0D94;
    case 192u: goto L_08AE0DA0;
    case 193u: goto L_08AE0DB0;
    case 194u: goto L_08AE0DB8;
    case 195u: goto L_08AE0DC8;
    case 196u: goto L_08AE0DD4;
    case 197u: goto L_08AE0DE0;
    case 198u: goto L_08AE0DE8;
    case 199u: goto L_08AE0DEC;
    case 200u: goto L_08AE0DF8;
    case 201u: goto L_08AE0E08;
    case 202u: goto L_08AE0E10;
    case 203u: goto L_08AE0E20;
    case 204u: goto L_08AE0E2C;
    case 205u: goto L_08AE0E38;
    case 206u: goto L_08AE0E40;
    case 207u: goto L_08AE0E44;
    case 208u: goto L_08AE0E50;
    case 209u: goto L_08AE0E60;
    case 210u: goto L_08AE0E68;
    case 211u: goto L_08AE0E78;
    case 212u: goto L_08AE0E84;
    case 213u: goto L_08AE0E90;
    case 214u: goto L_08AE0E98;
    case 215u: goto L_08AE0E9C;
    case 216u: goto L_08AE0EA8;
    case 217u: goto L_08AE0EB8;
    case 218u: goto L_08AE0EC0;
    case 219u: goto L_08AE0ED0;
    case 220u: goto L_08AE0EDC;
    case 221u: goto L_08AE0EE8;
    case 222u: goto L_08AE0EF0;
    case 223u: goto L_08AE0EF4;
    case 224u: goto L_08AE0F00;
    case 225u: goto L_08AE0F10;
    case 226u: goto L_08AE0F18;
    case 227u: goto L_08AE0F28;
    case 228u: goto L_08AE0F34;
    case 229u: goto L_08AE0F40;
    case 230u: goto L_08AE0F48;
    case 231u: goto L_08AE0F4C;
    case 232u: goto L_08AE0F58;
    case 233u: goto L_08AE0F68;
    case 234u: goto L_08AE0F70;
    case 235u: goto L_08AE0F80;
    case 236u: goto L_08AE0F8C;
    case 237u: goto L_08AE0F98;
    case 238u: goto L_08AE0FA0;
    case 239u: goto L_08AE0FA4;
    case 240u: goto L_08AE0FB0;
    case 241u: goto L_08AE0FC0;
    case 242u: goto L_08AE0FC8;
    case 243u: goto L_08AE0FD8;
    case 244u: goto L_08AE0FE4;
    case 245u: goto L_08AE0FF0;
    case 246u: goto L_08AE0FF8;
    case 247u: goto L_08AE0FFC;
    case 248u: goto L_08AE1008;
    case 249u: goto L_08AE1018;
    case 250u: goto L_08AE1020;
    case 251u: goto L_08AE1030;
    case 252u: goto L_08AE103C;
    case 253u: goto L_08AE1048;
    case 254u: goto L_08AE1050;
    case 255u: goto L_08AE1054;
    case 256u: goto L_08AE1060;
    case 257u: goto L_08AE1070;
    case 258u: goto L_08AE1078;
    case 259u: goto L_08AE1088;
    case 260u: goto L_08AE1094;
    case 261u: goto L_08AE10A0;
    case 262u: goto L_08AE10A8;
    case 263u: goto L_08AE10AC;
    case 264u: goto L_08AE10B8;
    case 265u: goto L_08AE10C8;
    case 266u: goto L_08AE10CC;
    case 267u: goto L_08AE1118;
    case 268u: goto L_08AE1128;
    case 269u: goto L_08AE1138;
    case 270u: goto L_08AE1144;
    case 271u: goto L_08AE1150;
    case 272u: goto L_08AE1158;
    case 273u: goto L_08AE115C;
    case 274u: goto L_08AE1168;
    case 275u: goto L_08AE1178;
    case 276u: goto L_08AE1180;
    case 277u: goto L_08AE1190;
    case 278u: goto L_08AE119C;
    case 279u: goto L_08AE11A8;
    case 280u: goto L_08AE11B0;
    case 281u: goto L_08AE11B4;
    case 282u: goto L_08AE11C0;
    case 283u: goto L_08AE11D0;
    case 284u: goto L_08AE11D4;
    case 285u: goto L_08AE1220;
    case 286u: goto L_08AE1230;
    case 287u: goto L_08AE1238;
    case 288u: goto L_08AE123C;
    case 289u: goto L_08AE1244;
    case 290u: goto L_08AE124C;
    case 291u: goto L_08AE125C;
    case 292u: goto L_08AE1264;
    case 293u: goto L_08AE1268;
    case 294u: goto L_08AE1270;
    case 295u: goto L_08AE1278;
    case 296u: goto L_08AE1288;
    case 297u: goto L_08AE1294;
    case 298u: goto L_08AE12A0;
    case 299u: goto L_08AE12A8;
    case 300u: goto L_08AE12AC;
    case 301u: goto L_08AE12B8;
    case 302u: goto L_08AE12C8;
    case 303u: goto L_08AE12D0;
    case 304u: goto L_08AE12E0;
    case 305u: goto L_08AE12EC;
    case 306u: goto L_08AE12F8;
    case 307u: goto L_08AE1300;
    case 308u: goto L_08AE1304;
    case 309u: goto L_08AE1310;
    case 310u: goto L_08AE1320;
    case 311u: goto L_08AE1328;
    case 312u: goto L_08AE1338;
    case 313u: goto L_08AE1344;
    case 314u: goto L_08AE1350;
    case 315u: goto L_08AE1358;
    case 316u: goto L_08AE135C;
    case 317u: goto L_08AE1368;
    case 318u: goto L_08AE1378;
    case 319u: goto L_08AE137C;
    case 320u: goto L_08AE13C8;
    case 321u: goto L_08AE13D8;
    case 322u: goto L_08AE13E8;
    case 323u: goto L_08AE13F4;
    case 324u: goto L_08AE1400;
    case 325u: goto L_08AE1408;
    case 326u: goto L_08AE140C;
    case 327u: goto L_08AE1418;
    case 328u: goto L_08AE1428;
    case 329u: goto L_08AE1430;
    case 330u: goto L_08AE1440;
    case 331u: goto L_08AE144C;
    case 332u: goto L_08AE1458;
    case 333u: goto L_08AE1460;
    case 334u: goto L_08AE1464;
    case 335u: goto L_08AE1470;
    case 336u: goto L_08AE1480;
    case 337u: goto L_08AE1484;
    case 338u: goto L_08AE14D0;
    case 339u: goto L_08AE14D8;
    case 340u: goto L_08AE14E8;
    case 341u: goto L_08AE14F0;
    case 342u: goto L_08AE14F8;
    case 343u: goto L_08AE1500;
    case 344u: goto L_08AE1508;
    case 345u: goto L_08AE1510;
    case 346u: goto L_08AE1518;
    case 347u: goto L_08AE1528;
    case 348u: goto L_08AE1534;
    case 349u: goto L_08AE1540;
    case 350u: goto L_08AE1548;
    case 351u: goto L_08AE154C;
    case 352u: goto L_08AE1558;
    case 353u: goto L_08AE1568;
    case 354u: goto L_08AE1570;
    case 355u: goto L_08AE1580;
    case 356u: goto L_08AE158C;
    case 357u: goto L_08AE1598;
    case 358u: goto L_08AE15A0;
    case 359u: goto L_08AE15A4;
    case 360u: goto L_08AE15B0;
    case 361u: goto L_08AE15C0;
    case 362u: goto L_08AE15C8;
    case 363u: goto L_08AE15D8;
    case 364u: goto L_08AE15E4;
    case 365u: goto L_08AE15F0;
    case 366u: goto L_08AE15F8;
    case 367u: goto L_08AE15FC;
    case 368u: goto L_08AE1608;
    case 369u: goto L_08AE1618;
    case 370u: goto L_08AE1620;
    case 371u: goto L_08AE1630;
    case 372u: goto L_08AE163C;
    case 373u: goto L_08AE1648;
    case 374u: goto L_08AE1650;
    case 375u: goto L_08AE1654;
    case 376u: goto L_08AE1660;
    case 377u: goto L_08AE1670;
    case 378u: goto L_08AE1674;
    case 379u: goto L_08AE1678;
    case 380u: goto L_08AE16C0;
    case 381u: goto L_08AE16D0;
    case 382u: goto L_08AE16D8;
    case 383u: goto L_08AE16E0;
    case 384u: goto L_08AE16E4;
    case 385u: goto L_08AE16EC;
    case 386u: goto L_08AE16F4;
    case 387u: goto L_08AE16FC;
    case 388u: goto L_08AE170C;
    case 389u: goto L_08AE1718;
    case 390u: goto L_08AE1724;
    case 391u: goto L_08AE172C;
    case 392u: goto L_08AE1730;
    case 393u: goto L_08AE173C;
    case 394u: goto L_08AE174C;
    case 395u: goto L_08AE1754;
    case 396u: goto L_08AE1764;
    case 397u: goto L_08AE1770;
    case 398u: goto L_08AE177C;
    case 399u: goto L_08AE1784;
    case 400u: goto L_08AE1788;
    case 401u: goto L_08AE1794;
    case 402u: goto L_08AE17A4;
    case 403u: goto L_08AE17AC;
    case 404u: goto L_08AE17BC;
    case 405u: goto L_08AE17C8;
    case 406u: goto L_08AE17D4;
    case 407u: goto L_08AE17DC;
    case 408u: goto L_08AE17E0;
    case 409u: goto L_08AE17EC;
    case 410u: goto L_08AE17FC;
    case 411u: goto L_08AE1800;
    case 412u: goto L_08AE1804;
    case 413u: goto L_08AE184C;
    case 414u: goto L_08AE185C;
    case 415u: goto L_08AE186C;
    case 416u: goto L_08AE1878;
    case 417u: goto L_08AE1884;
    case 418u: goto L_08AE188C;
    case 419u: goto L_08AE1890;
    case 420u: goto L_08AE189C;
    case 421u: goto L_08AE18AC;
    case 422u: goto L_08AE18B4;
    case 423u: goto L_08AE18C4;
    case 424u: goto L_08AE18D0;
    case 425u: goto L_08AE18DC;
    case 426u: goto L_08AE18E4;
    case 427u: goto L_08AE18E8;
    case 428u: goto L_08AE18F4;
    case 429u: goto L_08AE1904;
    case 430u: goto L_08AE1908;
    case 431u: goto L_08AE1954;
    case 432u: goto L_08AE1964;
    case 433u: goto L_08AE1974;
    case 434u: goto L_08AE1980;
    case 435u: goto L_08AE198C;
    case 436u: goto L_08AE1994;
    case 437u: goto L_08AE1998;
    case 438u: goto L_08AE19A4;
    case 439u: goto L_08AE19B4;
    case 440u: goto L_08AE19BC;
    case 441u: goto L_08AE19CC;
    case 442u: goto L_08AE19D8;
    case 443u: goto L_08AE19E4;
    case 444u: goto L_08AE19EC;
    case 445u: goto L_08AE19F0;
    case 446u: goto L_08AE19FC;
    case 447u: goto L_08AE1A0C;
    case 448u: goto L_08AE1A10;
    case 449u: goto L_08AE1A5C;
    case 450u: goto L_08AE1A6C;
    case 451u: goto L_08AE1A7C;
    case 452u: goto L_08AE1A88;
    case 453u: goto L_08AE1A94;
    case 454u: goto L_08AE1A9C;
    case 455u: goto L_08AE1AA0;
    case 456u: goto L_08AE1AAC;
    case 457u: goto L_08AE1ABC;
    case 458u: goto L_08AE1AC4;
    case 459u: goto L_08AE1AD4;
    case 460u: goto L_08AE1AE0;
    case 461u: goto L_08AE1AEC;
    case 462u: goto L_08AE1AF4;
    case 463u: goto L_08AE1AF8;
    case 464u: goto L_08AE1B04;
    case 465u: goto L_08AE1B14;
    case 466u: goto L_08AE1B18;
    case 467u: goto L_08AE1B28;
    case 468u: goto L_08AE1B84;
    case 469u: goto L_08AE1B94;
    case 470u: goto L_08AE1BA4;
    case 471u: goto L_08AE1BB0;
    case 472u: goto L_08AE1BBC;
    case 473u: goto L_08AE1BC4;
    case 474u: goto L_08AE1BC8;
    case 475u: goto L_08AE1BD4;
    case 476u: goto L_08AE1BE4;
    case 477u: goto L_08AE1BEC;
    case 478u: goto L_08AE1BFC;
    case 479u: goto L_08AE1C08;
    case 480u: goto L_08AE1C14;
    case 481u: goto L_08AE1C1C;
    case 482u: goto L_08AE1C20;
    case 483u: goto L_08AE1C2C;
    case 484u: goto L_08AE1C3C;
    case 485u: goto L_08AE1C40;
    case 486u: goto L_08AE1C88;
    case 487u: goto L_08AE1C98;
    case 488u: goto L_08AE1CA8;
    case 489u: goto L_08AE1CB4;
    case 490u: goto L_08AE1CC0;
    case 491u: goto L_08AE1CC8;
    case 492u: goto L_08AE1CCC;
    case 493u: goto L_08AE1CD8;
    case 494u: goto L_08AE1CE8;
    case 495u: goto L_08AE1CF0;
    case 496u: goto L_08AE1D00;
    case 497u: goto L_08AE1D0C;
    case 498u: goto L_08AE1D18;
    case 499u: goto L_08AE1D20;
    case 500u: goto L_08AE1D24;
    case 501u: goto L_08AE1D30;
    case 502u: goto L_08AE1D40;
    case 503u: goto L_08AE1D44;
    case 504u: goto L_08AE1D8C;
    case 505u: goto L_08AE1D9C;
    case 506u: goto L_08AE1DAC;
    case 507u: goto L_08AE1DB8;
    case 508u: goto L_08AE1DC4;
    case 509u: goto L_08AE1DCC;
    case 510u: goto L_08AE1DD0;
    case 511u: goto L_08AE1DDC;
    case 512u: goto L_08AE1DEC;
    case 513u: goto L_08AE1DF4;
    case 514u: goto L_08AE1E04;
    case 515u: goto L_08AE1E10;
    case 516u: goto L_08AE1E1C;
    case 517u: goto L_08AE1E24;
    case 518u: goto L_08AE1E28;
    case 519u: goto L_08AE1E34;
    case 520u: goto L_08AE1E44;
    case 521u: goto L_08AE1E48;
    case 522u: goto L_08AE1E50;
    case 523u: goto L_08AE1E60;
    case 524u: goto L_08AE1E70;
    case 525u: goto L_08AE1E7C;
    case 526u: goto L_08AE1E88;
    case 527u: goto L_08AE1E90;
    case 528u: goto L_08AE1E94;
    case 529u: goto L_08AE1EA0;
    case 530u: goto L_08AE1EB0;
    case 531u: goto L_08AE1EB8;
    case 532u: goto L_08AE1EC8;
    case 533u: goto L_08AE1ED4;
    case 534u: goto L_08AE1EE0;
    case 535u: goto L_08AE1EE8;
    case 536u: goto L_08AE1EEC;
    case 537u: goto L_08AE1EF8;
    case 538u: goto L_08AE1F08;
    case 539u: goto L_08AE1F0C;
    case 540u: goto L_08AE1F18;
    case 541u: goto L_08AE1F24;
    case 542u: goto L_08AE1F30;
    case 543u: goto L_08AE1F44;
    case 544u: goto L_08AE1F94;
    case 545u: goto L_08AE1FA0;
    case 546u: goto L_08AE1FAC;
    case 547u: goto L_08AE1FB4;
    case 548u: goto L_08AE1FB8;
    case 549u: goto L_08AE1FC0;
    case 550u: goto L_08AE2008;
    case 551u: goto L_08AE2014;
    case 552u: goto L_08AE2070;
    case 553u: goto L_08AE207C;
    case 554u: goto L_08AE2088;
    case 555u: goto L_08AE2090;
    case 556u: goto L_08AE2094;
    case 557u: goto L_08AE209C;
    case 558u: goto L_08AE20E8;
    case 559u: goto L_08AE20F4;
    case 560u: goto L_08AE2120;
    case 561u: goto L_08AE2128;
    case 562u: goto L_08AE2130;
    case 563u: goto L_08AE213C;
    case 564u: goto L_08AE2150;
    case 565u: goto L_08AE2160;
    case 566u: goto L_08AE216C;
    case 567u: goto L_08AE2178;
    case 568u: goto L_08AE2180;
    case 569u: goto L_08AE2184;
    case 570u: goto L_08AE2190;
    case 571u: goto L_08AE21D8;
    case 572u: goto L_08AE21E4;
    case 573u: goto L_08AE2234;
    case 574u: goto L_08AE2240;
    case 575u: goto L_08AE2288;
    case 576u: goto L_08AE2294;
    case 577u: goto L_08AE22A0;
    case 578u: goto L_08AE22A8;
    case 579u: goto L_08AE22AC;
    case 580u: goto L_08AE22B8;
    case 581u: goto L_08AE2300;
    case 582u: goto L_08AE230C;
    case 583u: goto L_08AE2368;
    case 584u: goto L_08AE2374;
    case 585u: goto L_08AE2378;
    case 586u: goto L_08AE23C0;
    case 587u: goto L_08AE240C;
    case 588u: goto L_08AE2450;
    case 589u: goto L_08AE2498;
    case 590u: goto L_08AE24B0;
    case 591u: goto L_08AE24E0;
    case 592u: goto L_08AE2510;
    case 593u: goto L_08AE2538;
    case 594u: goto L_08AE2568;
    case 595u: goto L_08AE2594;
    case 596u: goto L_08AE25A8;
    case 597u: goto L_08AE25D4;
    case 598u: goto L_08AE25FC;
    case 599u: goto L_08AE2610;
    case 600u: goto L_08AE263C;
    case 601u: goto L_08AE2650;
    case 602u: goto L_08AE267C;
    case 603u: goto L_08AE2690;
    case 604u: goto L_08AE26BC;
    case 605u: goto L_08AE26C0;
    case 606u: goto L_08AE2708;
    case 607u: goto L_08AE2720;
    case 608u: goto L_08AE2744;
    case 609u: goto L_08AE2750;
    case 610u: goto L_08AE2770;
    case 611u: goto L_08AE277C;
    case 612u: goto L_08AE27AC;
    case 613u: goto L_08AE27B4;
    case 614u: goto L_08AE27D0;
    case 615u: goto L_08AE27EC;
    case 616u: goto L_08AE2804;
    case 617u: goto L_08AE281C;
    case 618u: goto L_08AE2834;
    case 619u: goto L_08AE2850;
    case 620u: goto L_08AE2868;
    case 621u: goto L_08AE28A0;
    case 622u: goto L_08AE28A8;
    case 623u: goto L_08AE28B4;
    case 624u: goto L_08AE28D8;
    case 625u: goto L_08AE28E8;
    case 626u: goto L_08AE2900;
    case 627u: goto L_08AE2908;
    case 628u: goto L_08AE291C;
    case 629u: goto L_08AE292C;
    case 630u: goto L_08AE2938;
    case 631u: goto L_08AE2944;
    case 632u: goto L_08AE2954;
    case 633u: goto L_08AE2960;
    case 634u: goto L_08AE29A4;
    case 635u: goto L_08AE29E8;
    case 636u: goto L_08AE29F4;
    case 637u: goto L_08AE2A00;
    case 638u: goto L_08AE2A18;
    case 639u: goto L_08AE2A20;
    case 640u: goto L_08AE2A28;
    case 641u: goto L_08AE2A40;
    case 642u: goto L_08AE2A48;
    case 643u: goto L_08AE2A4C;
    case 644u: goto L_08AE2AA8;
    case 645u: goto L_08AE2AB0;
    case 646u: goto L_08AE2AF8;
    case 647u: goto L_08AE2B00;
    case 648u: goto L_08AE2B04;
    case 649u: goto L_08AE2B0C;
    case 650u: goto L_08AE2B28;
    case 651u: goto L_08AE2B38;
    case 652u: goto L_08AE2B88;
    case 653u: goto L_08AE2B90;
    case 654u: goto L_08AE2BA0;
    case 655u: goto L_08AE2BA8;
    case 656u: goto L_08AE2BB0;
    case 657u: goto L_08AE2BB8;
    case 658u: goto L_08AE2BC0;
    case 659u: goto L_08AE2BC4;
    case 660u: goto L_08AE2BCC;
    case 661u: goto L_08AE2BD4;
    case 662u: goto L_08AE2BDC;
    case 663u: goto L_08AE2BE4;
    case 664u: goto L_08AE2BEC;
    case 665u: goto L_08AE2BF4;
    case 666u: goto L_08AE2BF8;
    case 667u: goto L_08AE2C38;
    case 668u: goto L_08AE2C7C;
    case 669u: goto L_08AE2C84;
    case 670u: goto L_08AE2CA0;
    case 671u: goto L_08AE2CA8;
    case 672u: goto L_08AE2CB0;
    case 673u: goto L_08AE2CCC;
    case 674u: goto L_08AE2CE8;
    case 675u: goto L_08AE2CF4;
    case 676u: goto L_08AE2D00;
    case 677u: goto L_08AE2D04;
    case 678u: goto L_08AE2D08;
    case 679u: goto L_08AE2D48;
    case 680u: goto L_08AE2D54;
    case 681u: goto L_08AE2DB0;
    case 682u: goto L_08AE2DB8;
    case 683u: goto L_08AE2DC4;
    case 684u: goto L_08AE2DD0;
    case 685u: goto L_08AE2DD8;
    case 686u: goto L_08AE2DDC;
    case 687u: goto L_08AE2E2C;
    case 688u: goto L_08AE2E34;
    case 689u: goto L_08AE2E84;
    case 690u: goto L_08AE2E98;
    case 691u: goto L_08AE2EB4;
    case 692u: goto L_08AE2EC0;
    case 693u: goto L_08AE2ED0;
    case 694u: goto L_08AE2EDC;
    case 695u: goto L_08AE2EF4;
    case 696u: goto L_08AE2F00;
    case 697u: goto L_08AE2F18;
    case 698u: goto L_08AE2F50;
    case 699u: goto L_08AE2F58;
    case 700u: goto L_08AE2F64;
    case 701u: goto L_08AE2F6C;
    case 702u: goto L_08AE2F8C;
    case 703u: goto L_08AE2F9C;
    case 704u: goto L_08AE2FC0;
    case 705u: goto L_08AE2FDC;
    case 706u: goto L_08AE3000;
    case 707u: goto L_08AE301C;
    case 708u: goto L_08AE3040;
    case 709u: goto L_08AE3060;
    case 710u: goto L_08AE3084;
    case 711u: goto L_08AE30A0;
    case 712u: goto L_08AE30C4;
    case 713u: goto L_08AE30E4;
    case 714u: goto L_08AE3108;
    case 715u: goto L_08AE3124;
    case 716u: goto L_08AE3148;
    case 717u: goto L_08AE3168;
    case 718u: goto L_08AE318C;
    case 719u: goto L_08AE31A8;
    case 720u: goto L_08AE31CC;
    case 721u: goto L_08AE31EC;
    case 722u: goto L_08AE3210;
    case 723u: goto L_08AE324C;
    case 724u: goto L_08AE3270;
    case 725u: goto L_08AE3290;
    case 726u: goto L_08AE32B4;
    case 727u: goto L_08AE32D0;
    case 728u: goto L_08AE32F4;
    case 729u: goto L_08AE3314;
    case 730u: goto L_08AE3338;
    case 731u: goto L_08AE3354;
    case 732u: goto L_08AE3378;
    case 733u: goto L_08AE3398;
    case 734u: goto L_08AE33BC;
    case 735u: goto L_08AE33D8;
    case 736u: goto L_08AE33FC;
    case 737u: goto L_08AE341C;
    case 738u: goto L_08AE3440;
    case 739u: goto L_08AE345C;
    case 740u: goto L_08AE3480;
    case 741u: goto L_08AE34A0;
    case 742u: goto L_08AE34C4;
    case 743u: goto L_08AE34D0;
    case 744u: goto L_08AE34E0;
    case 745u: goto L_08AE34FC;
    case 746u: goto L_08AE350C;
    case 747u: goto L_08AE3514;
    case 748u: goto L_08AE352C;
    case 749u: goto L_08AE3534;
    case 750u: goto L_08AE353C;
    case 751u: goto L_08AE355C;
    case 752u: goto L_08AE3564;
    case 753u: goto L_08AE357C;
    case 754u: goto L_08AE3584;
    case 755u: goto L_08AE358C;
    case 756u: goto L_08AE3594;
    case 757u: goto L_08AE35B0;
    case 758u: goto L_08AE35C0;
    case 759u: goto L_08AE35CC;
    case 760u: goto L_08AE35D8;
    case 761u: goto L_08AE35E8;
    case 762u: goto L_08AE35F8;
    case 763u: goto L_08AE3604;
    case 764u: goto L_08AE3618;
    case 765u: goto L_08AE362C;
    case 766u: goto L_08AE3630;
    case 767u: goto L_08AE365C;
    case 768u: goto L_08AE367C;
    case 769u: goto L_08AE3688;
    case 770u: goto L_08AE36B4;
    case 771u: goto L_08AE36D4;
    case 772u: goto L_08AE36DC;
    case 773u: goto L_08AE36E0;
    case 774u: goto L_08AE370C;
    case 775u: goto L_08AE372C;
    case 776u: goto L_08AE3738;
    case 777u: goto L_08AE3764;
    case 778u: goto L_08AE3784;
    case 779u: goto L_08AE37CC;
    case 780u: goto L_08AE3820;
    case 781u: goto L_08AE382C;
    case 782u: goto L_08AE3834;
    case 783u: goto L_08AE383C;
    case 784u: goto L_08AE3858;
    case 785u: goto L_08AE3888;
    case 786u: goto L_08AE38A4;
    case 787u: goto L_08AE38B4;
    case 788u: goto L_08AE38C0;
    case 789u: goto L_08AE38D0;
    case 790u: goto L_08AE3918;
    case 791u: goto L_08AE394C;
    case 792u: goto L_08AE3960;
    case 793u: goto L_08AE3970;
    case 794u: goto L_08AE3984;
    case 795u: goto L_08AE399C;
    case 796u: goto L_08AE39B0;
    case 797u: goto L_08AE39BC;
    case 798u: goto L_08AE39E0;
    case 799u: goto L_08AE3A00;
    case 800u: goto L_08AE3A10;
    case 801u: goto L_08AE3A28;
    case 802u: goto L_08AE3A40;
    case 803u: goto L_08AE3A58;
    case 804u: goto L_08AE3A68;
    case 805u: goto L_08AE3A80;
    case 806u: goto L_08AE3A90;
    case 807u: goto L_08AE3A94;
    case 808u: goto L_08AE3AAC;
    case 809u: goto L_08AE3AC4;
    case 810u: goto L_08AE3ACC;
    case 811u: goto L_08AE3AD4;
    case 812u: goto L_08AE3ADC;
    case 813u: goto L_08AE3AF4;
    case 814u: goto L_08AE3AFC;
    case 815u: goto L_08AE3B14;
    case 816u: goto L_08AE3B1C;
    case 817u: goto L_08AE3B24;
    case 818u: goto L_08AE3B30;
    case 819u: goto L_08AE3B48;
    case 820u: goto L_08AE3B50;
    case 821u: goto L_08AE3B70;
    case 822u: goto L_08AE3B74;
    case 823u: goto L_08AE3B84;
    case 824u: goto L_08AE3B8C;
    case 825u: goto L_08AE3B94;
    case 826u: goto L_08AE3BA0;
    case 827u: goto L_08AE3BBC;
    case 828u: goto L_08AE3BC4;
    case 829u: goto L_08AE3BCC;
    case 830u: goto L_08AE3BD8;
    case 831u: goto L_08AE3BF0;
    case 832u: goto L_08AE3BF8;
    case 833u: goto L_08AE3C00;
    case 834u: goto L_08AE3C1C;
    case 835u: goto L_08AE3C28;
    case 836u: goto L_08AE3C34;
    case 837u: goto L_08AE3C40;
    case 838u: goto L_08AE3C48;
    case 839u: goto L_08AE3C4C;
    case 840u: goto L_08AE3C54;
    case 841u: goto L_08AE3C60;
    case 842u: goto L_08AE3C80;
    case 843u: goto L_08AE3C8C;
    case 844u: goto L_08AE3C98;
    case 845u: goto L_08AE3CA4;
    case 846u: goto L_08AE3CAC;
    case 847u: goto L_08AE3CB0;
    case 848u: goto L_08AE3CB8;
    case 849u: goto L_08AE3CC0;
    case 850u: goto L_08AE3CCC;
    case 851u: goto L_08AE3CE0;
    case 852u: goto L_08AE3CF0;
    case 853u: goto L_08AE3D00;
    case 854u: goto L_08AE3D0C;
    case 855u: goto L_08AE3D24;
    case 856u: goto L_08AE3D2C;
    case 857u: goto L_08AE3D34;
    case 858u: goto L_08AE3D40;
    case 859u: goto L_08AE3D58;
    case 860u: goto L_08AE3D60;
    case 861u: goto L_08AE3D68;
    case 862u: goto L_08AE3D70;
    case 863u: goto L_08AE3D7C;
    case 864u: goto L_08AE3D88;
    case 865u: goto L_08AE3DB0;
    case 866u: goto L_08AE3DD4;
    case 867u: goto L_08AE3E1C;
    case 868u: goto L_08AE3E90;
    case 869u: goto L_08AE3E9C;
    case 870u: goto L_08AE3EA8;
    case 871u: goto L_08AE3EE4;
    case 872u: goto L_08AE3F04;
    case 873u: goto L_08AE3F14;
    case 874u: goto L_08AE3F3C;
    case 875u: goto L_08AE3F5C;
    case 876u: goto L_08AE3F6C;
    case 877u: goto L_08AE3F7C;
    case 878u: goto L_08AE3F94;
    case 879u: goto L_08AE3FD8;
    case 880u: goto L_08AE3FE8;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08AE0000:
    ctx.gpr[6] = (16544u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0010u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE0010u) goto L_08AE0010;
    return;
L_08AE0010:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE0014;
L_08AE0014:
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0168;
      }
      goto L_08AE0040;
    }
L_08AE0040:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AE0168;
      }
      goto L_08AE004C;
    }
L_08AE004C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(56));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE005Cu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE005Cu) goto L_08AE005C;
    return;
L_08AE005C:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0074u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0074u) goto L_08AE0074;
    return;
L_08AE0074:
    ctx.gpr[31] = (0x08AE007Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 236u, 0x08A55248u>(ctx, &aot_mem) && ctx.pc == 0x08AE007Cu) goto L_08AE007C;
    return;
L_08AE007C:
    ctx.gpr[31] = (0x08AE0084u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0084u) goto L_08AE0084;
    return;
L_08AE0084:
    ctx.gpr[31] = (0x08AE008Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE008Cu) goto L_08AE008C;
    return;
L_08AE008C:
    ctx.gpr[31] = (0x08AE0094u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE0094u) goto L_08AE0094;
    return;
L_08AE0094:
    ctx.gpr[4] = (16204u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16332u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.gpr[31] = (0x08AE00B0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE00B0u) goto L_08AE00B0;
    return;
L_08AE00B0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE00BCu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE00BCu) goto L_08AE00BC;
    return;
L_08AE00BC:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 174u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE00D4u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE00D4u) goto L_08AE00D4;
    return;
L_08AE00D4:
    ctx.gpr[31] = (0x08AE00DCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE00DCu) goto L_08AE00DC;
    return;
L_08AE00DC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE011C;
    }
    goto L_08AE00EC;
L_08AE00EC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE00F8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE00F8u) goto L_08AE00F8;
    return;
L_08AE00F8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0110;
      }
      goto L_08AE0104;
    }
L_08AE0104:
    ctx.gpr[31] = (0x08AE010Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE010Cu) goto L_08AE010C;
    return;
L_08AE010C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0110;
L_08AE0110:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE011C;
L_08AE011C:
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
    ctx.gpr[31] = (0x08AE014Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE014Cu) goto L_08AE014C;
    return;
L_08AE014C:
    ctx.gpr[6] = (16752u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[6] = (16544u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0168u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE0168u) goto L_08AE0168;
    return;
L_08AE0168:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE0174u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE0174u) goto L_08AE0174;
    return;
L_08AE0174:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[31] = (0x08AE018Cu);
    ctx.gpr[7] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE018Cu) goto L_08AE018C;
    return;
L_08AE018C:
    ctx.gpr[31] = (0x08AE0194u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE0194u) goto L_08AE0194;
    return;
L_08AE0194:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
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
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE03C0;
      }
      goto L_08AE01C8;
    }
L_08AE01C8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE0208;
    }
    goto L_08AE01D8;
L_08AE01D8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE01E4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE01E4u) goto L_08AE01E4;
    return;
L_08AE01E4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE01FC;
      }
      goto L_08AE01F0;
    }
L_08AE01F0:
    ctx.gpr[31] = (0x08AE01F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE01F8u) goto L_08AE01F8;
    return;
L_08AE01F8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE01FC;
L_08AE01FC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE0208;
L_08AE0208:
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE023Cu);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE023Cu) goto L_08AE023C;
    return;
L_08AE023C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[17]);
    ctx.gpr[31] = (0x08AE0268u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8460));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 422u, 0x08AED798u>(ctx, &aot_mem) && ctx.pc == 0x08AE0268u) goto L_08AE0268;
    return;
L_08AE0268:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE02CC;
      }
      goto L_08AE0270;
    }
L_08AE0270:
    ctx.gpr[4] = (0u | 0u);
    goto L_08AE0274;
L_08AE0274:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 92u);
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE02A4;
      }
      goto L_08AE028C;
    }
L_08AE028C:
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE02A4;
      }
      goto L_08AE029C;
    }
L_08AE029C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08AE0274;
      }
      goto L_08AE02A4;
    }
L_08AE02A4:
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 92u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[6];
    // nop
      if (branch_taken) {
          goto L_08AE02CC;
      }
      goto L_08AE02BC;
    }
L_08AE02BC:
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (0u | 127u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08AE02CC;
L_08AE02CC:
    ctx.gpr[4] = (17385u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 32768u);
    ctx.gpr[31] = (0x08AE02DCu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 214u, 0x08A5509Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE02DCu) goto L_08AE02DC;
    return;
L_08AE02DC:
    ctx.gpr[4] = (16720u << 16u);
    ctx.gpr[31] = (0x08AE02E8u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 209u, 0x08A5505Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE02E8u) goto L_08AE02E8;
    return;
L_08AE02E8:
    ctx.gpr[31] = (0x08AE02F0u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE02F0u) goto L_08AE02F0;
    return;
L_08AE02F0:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE030Cu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE030Cu) goto L_08AE030C;
    return;
L_08AE030C:
    ctx.gpr[31] = (0x08AE0314u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE0314u) goto L_08AE0314;
    return;
L_08AE0314:
    ctx.gpr[31] = (0x08AE031Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE031Cu) goto L_08AE031C;
    return;
L_08AE031C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE0328u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE0328u) goto L_08AE0328;
    return;
L_08AE0328:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(60));
    ctx.gpr[5] = (0u | 120u);
    ctx.gpr[6] = (0u | 64u);
    ctx.gpr[31] = (0x08AE0340u);
    ctx.gpr[7] = (0u | 20u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0340u) goto L_08AE0340;
    return;
L_08AE0340:
    ctx.gpr[31] = (0x08AE0348u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0348u) goto L_08AE0348;
    return;
L_08AE0348:
    ctx.gpr[31] = (0x08AE0350u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 205u, 0x08A54FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0350u) goto L_08AE0350;
    return;
L_08AE0350:
    ctx.gpr[4] = (17254u << 16u);
    ctx.gpr[31] = (0x08AE035Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 219u, 0x08A550DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE035Cu) goto L_08AE035C;
    return;
L_08AE035C:
    ctx.gpr[31] = (0x08AE0364u);
    ctx.gpr[4] = (0u | 6u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 240u, 0x08A552C4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0364u) goto L_08AE0364;
    return;
L_08AE0364:
    ctx.gpr[6] = (17264u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (17008u << 16u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0380u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE0380u) goto L_08AE0380;
    return;
L_08AE0380:
    ctx.gpr[31] = (0x08AE0388u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 240u, 0x08A552C4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0388u) goto L_08AE0388;
    return;
L_08AE0388:
    ctx.gpr[31] = (0x08AE0390u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE0390u) goto L_08AE0390;
    return;
L_08AE0390:
    ctx.gpr[4] = (17392u << 16u);
    ctx.gpr[31] = (0x08AE039Cu);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 219u, 0x08A550DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE039Cu) goto L_08AE039C;
    return;
L_08AE039C:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE03B4u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 214u, 0x08A5509Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE03B4u) goto L_08AE03B4;
    return;
L_08AE03B4:
    ctx.gpr[4] = (16672u << 16u);
    ctx.gpr[31] = (0x08AE03C0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 209u, 0x08A5505Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE03C0u) goto L_08AE03C0;
    return;
L_08AE03C0:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE03D4u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 219u, 0x08A550DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE03D4u) goto L_08AE03D4;
    return;
L_08AE03D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE0404;
      }
      goto L_08AE03E4;
    }
L_08AE03E4:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25572)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE03FC;
      }
      goto L_08AE03F4;
    }
L_08AE03F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE0408;
      }
      goto L_08AE03FC;
    }
L_08AE03FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE0408;
      }
      goto L_08AE0404;
    }
L_08AE0404:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE0408;
L_08AE0408:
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
          goto L_08AE0444;
      }
      goto L_08AE0438;
    }
L_08AE0438:
    ctx.gpr[4] = (0u | 0u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08AE044C;
      }
      goto L_08AE0444;
    }
L_08AE0444:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[4]);
    goto L_08AE044C;
L_08AE044C:
    ctx.gpr[4] = (0u | 0u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(104), static_cast<std::uint8_t>(ctx.gpr[4]));
    goto L_08AE0454;
L_08AE0454:
    ctx.gpr[22] = (0u | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE045C;
L_08AE045C:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0540;
      }
      goto L_08AE049C;
    }
L_08AE049C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0540;
      }
      goto L_08AE04E0;
    }
L_08AE04E0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE04ECu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE04ECu) goto L_08AE04EC;
    return;
L_08AE04EC:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0504u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0504u) goto L_08AE0504;
    return;
L_08AE0504:
    ctx.gpr[31] = (0x08AE050Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE050Cu) goto L_08AE050C;
    return;
L_08AE050C:
    ctx.gpr[31] = (0x08AE0514u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE0514u) goto L_08AE0514;
    return;
L_08AE0514:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE0530u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE0530u) goto L_08AE0530;
    return;
L_08AE0530:
    ctx.gpr[31] = (0x08AE0538u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0538u) goto L_08AE0538;
    return;
L_08AE0538:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE05CC;
      }
      goto L_08AE0540;
    }
L_08AE0540:
    ctx.gpr[31] = (0x08AE0548u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE0548u) goto L_08AE0548;
    return;
L_08AE0548:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE0564u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE0564u) goto L_08AE0564;
    return;
L_08AE0564:
    ctx.gpr[31] = (0x08AE056Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE056Cu) goto L_08AE056C;
    return;
L_08AE056C:
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE057Cu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE057Cu) goto L_08AE057C;
    return;
L_08AE057C:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0594u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0594u) goto L_08AE0594;
    return;
L_08AE0594:
    ctx.gpr[31] = (0x08AE059Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE059Cu) goto L_08AE059C;
    return;
L_08AE059C:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE05A8u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE05A8u) goto L_08AE05A8;
    return;
L_08AE05A8:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[31] = (0x08AE05C0u);
    ctx.gpr[7] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE05C0u) goto L_08AE05C0;
    return;
L_08AE05C0:
    ctx.gpr[31] = (0x08AE05C8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE05C8u) goto L_08AE05C8;
    return;
L_08AE05C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE05CC;
L_08AE05CC:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(24))))));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
        goto L_08AE0630;
    }
    goto L_08AE060C;
L_08AE060C:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AE0650;
      }
      goto L_08AE0614;
    }
L_08AE0614:
    ctx.gpr[31] = (0x08AE061Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE061Cu) goto L_08AE061C;
    return;
L_08AE061C:
    ctx.gpr[31] = (0x08AE0624u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE0624u) goto L_08AE0624;
    return;
L_08AE0624:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE0664;
      }
      goto L_08AE062C;
    }
L_08AE062C:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    goto L_08AE0630;
L_08AE0630:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0650;
      }
      goto L_08AE0638;
    }
L_08AE0638:
    ctx.gpr[31] = (0x08AE0640u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE0640u) goto L_08AE0640;
    return;
L_08AE0640:
    ctx.gpr[31] = (0x08AE0648u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 207u, 0x08A55028u>(ctx, &aot_mem) && ctx.pc == 0x08AE0648u) goto L_08AE0648;
    return;
L_08AE0648:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE0664;
      }
      goto L_08AE0650;
    }
L_08AE0650:
    ctx.gpr[31] = (0x08AE0658u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE0658u) goto L_08AE0658;
    return;
L_08AE0658:
    ctx.gpr[31] = (0x08AE0660u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 205u, 0x08A54FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0660u) goto L_08AE0660;
    return;
L_08AE0660:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE0664;
L_08AE0664:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE07D0;
    }
    goto L_08AE06A0;
L_08AE06A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE07D0;
    }
    goto L_08AE06E0;
L_08AE06E0:
    { const bool branch_taken = ctx.gpr[22] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE0700;
      }
      goto L_08AE06E8;
    }
L_08AE06E8:
    if (ctx.gpr[22] != ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE0768;
    }
    goto L_08AE06F0;
L_08AE06F0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[5] = (0u | 1u);
    if (ctx.gpr[4] != ctx.gpr[5]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE0768;
    }
    goto L_08AE0700;
L_08AE0700:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (0u | 320u);
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (0u | 100u);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE07CC;
      }
      goto L_08AE0768;
    }
L_08AE0768:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(20), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[7] = (ctx.gpr[4] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(4))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(30));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(22), static_cast<std::uint16_t>(ctx.gpr[5]));
    goto L_08AE07CC;
L_08AE07CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE07D0;
L_08AE07D0:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE34D0;
      }
      goto L_08AE0810;
    }
L_08AE0810:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(10))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE34D0;
      }
      goto L_08AE0850;
    }
L_08AE0850:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[20] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE0A64;
      }
      goto L_08AE0894;
    }
L_08AE0894:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0A64;
      }
      goto L_08AE08D8;
    }
L_08AE08D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[5] = (0u | 2u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE0920;
      }
      goto L_08AE091C;
    }
L_08AE091C:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(8), ctx.gpr[22]);
    goto L_08AE0920;
L_08AE0920:
    ctx.gpr[31] = (0x08AE0928u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE0928u) goto L_08AE0928;
    return;
L_08AE0928:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (2269u << 16u);
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(20192));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE09D8;
      }
      goto L_08AE094C;
    }
L_08AE094C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (0x08AE0958u);
    ctx.gpr[4] = (ctx.gpr[22] - ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0043_entry, 43u, 176u, 0x088B0F40u>(ctx, &aot_mem) && ctx.pc == 0x08AE0958u) goto L_08AE0958;
    return;
L_08AE0958:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (2277u << 16u);
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6128));
    ctx.gpr[31] = (0x08AE0970u);
    ctx.gpr[5] = (ctx.gpr[22] - ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0125_entry, 125u, 250u, 0x089F9A9Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE0970u) goto L_08AE0970;
    return;
L_08AE0970:
    ctx.gpr[5] = (16752u << 16u);
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[18] = (0u | 560u);
    ctx.gpr[31] = (0x08AE0988u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 438u, 0x08AD9D00u>(ctx, &aot_mem) && ctx.pc == 0x08AE0988u) goto L_08AE0988;
    return;
L_08AE0988:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[23] = (0u | 2u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AE09D8;
L_08AE09D8:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE09EC;
      }
      goto L_08AE09E0;
    }
L_08AE09E0:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[19] + static_cast<std::uint32_t>(0)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE0AF0;
    }
    goto L_08AE09EC;
L_08AE09EC:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[6] = (ctx.gpr[22] - ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(9368));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[31] = (0x08AE0A0Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8452));
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 818u, 0x08AEB7C4u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A0Cu) goto L_08AE0A0C;
    return;
L_08AE0A0C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0A4C;
      }
      goto L_08AE0A1C;
    }
L_08AE0A1C:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0A28u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A28u) goto L_08AE0A28;
    return;
L_08AE0A28:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0A40;
      }
      goto L_08AE0A34;
    }
L_08AE0A34:
    ctx.gpr[31] = (0x08AE0A3Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0A3Cu) goto L_08AE0A3C;
    return;
L_08AE0A3C:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE0A40;
L_08AE0A40:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0A4C;
L_08AE0A4C:
    ctx.gpr[5] = (2233u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0A5Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(9368));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A5Cu) goto L_08AE0A5C;
    return;
L_08AE0A5C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE0AEC;
      }
      goto L_08AE0A64;
    }
L_08AE0A64:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE0AA4;
    }
    goto L_08AE0A74;
L_08AE0A74:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0A80u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0A80u) goto L_08AE0A80;
    return;
L_08AE0A80:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0A98;
      }
      goto L_08AE0A8C;
    }
L_08AE0A8C:
    ctx.gpr[31] = (0x08AE0A94u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0A94u) goto L_08AE0A94;
    return;
L_08AE0A94:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE0A98;
L_08AE0A98:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE0AA4;
L_08AE0AA4:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5748));
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE0AE8u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0AE8u) goto L_08AE0AE8;
    return;
L_08AE0AE8:
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    goto L_08AE0AEC;
L_08AE0AEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE0AF0;
L_08AE0AF0:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(39) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE0B38;
    }
L_08AE0B38:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7336)));
    jump_target = ctx.gpr[1];
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE0B50:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25600)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0BB8;
      }
      goto L_08AE0B60;
    }
L_08AE0B60:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0BA0;
      }
      goto L_08AE0B70;
    }
L_08AE0B70:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0B7Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0B7Cu) goto L_08AE0B7C;
    return;
L_08AE0B7C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0B94;
      }
      goto L_08AE0B88;
    }
L_08AE0B88:
    ctx.gpr[31] = (0x08AE0B90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0B90u) goto L_08AE0B90;
    return;
L_08AE0B90:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0B94;
L_08AE0B94:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0BA0;
L_08AE0BA0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0BB0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8440));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0BB0u) goto L_08AE0BB0;
    return;
L_08AE0BB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE0C0C;
      }
      goto L_08AE0BB8;
    }
L_08AE0BB8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0BF8;
      }
      goto L_08AE0BC8;
    }
L_08AE0BC8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0BD4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0BD4u) goto L_08AE0BD4;
    return;
L_08AE0BD4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0BEC;
      }
      goto L_08AE0BE0;
    }
L_08AE0BE0:
    ctx.gpr[31] = (0x08AE0BE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0BE8u) goto L_08AE0BE8;
    return;
L_08AE0BE8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0BEC;
L_08AE0BEC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0BF8;
L_08AE0BF8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0C08u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8432));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C08u) goto L_08AE0C08;
    return;
L_08AE0C08:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE0C0C;
L_08AE0C0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE0C58;
    }
L_08AE0C58:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE0C74;
      }
      goto L_08AE0C68;
    }
L_08AE0C68:
    ctx.gpr[31] = (0x08AE0C70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C70u) goto L_08AE0C70;
    return;
L_08AE0C70:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AE0C74;
L_08AE0C74:
    ctx.gpr[31] = (0x08AE0C7Cu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 39u, 0x08838234u>(ctx, &aot_mem) && ctx.pc == 0x08AE0C7Cu) goto L_08AE0C7C;
    return;
L_08AE0C7C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0CDC;
      }
      goto L_08AE0C84;
    }
L_08AE0C84:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0CC4;
      }
      goto L_08AE0C94;
    }
L_08AE0C94:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0CA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0CA0u) goto L_08AE0CA0;
    return;
L_08AE0CA0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0CB8;
      }
      goto L_08AE0CAC;
    }
L_08AE0CAC:
    ctx.gpr[31] = (0x08AE0CB4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0CB4u) goto L_08AE0CB4;
    return;
L_08AE0CB4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0CB8;
L_08AE0CB8:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0CC4;
L_08AE0CC4:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0CD4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0CD4u) goto L_08AE0CD4;
    return;
L_08AE0CD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0CDC;
    }
L_08AE0CDC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(10) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1078;
      }
      goto L_08AE0CF0;
    }
L_08AE0CF0:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7176)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE0D08:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0D48;
      }
      goto L_08AE0D18;
    }
L_08AE0D18:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0D24u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0D24u) goto L_08AE0D24;
    return;
L_08AE0D24:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0D3C;
      }
      goto L_08AE0D30;
    }
L_08AE0D30:
    ctx.gpr[31] = (0x08AE0D38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0D38u) goto L_08AE0D38;
    return;
L_08AE0D38:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0D3C;
L_08AE0D3C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0D48;
L_08AE0D48:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0D58u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8416));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0D58u) goto L_08AE0D58;
    return;
L_08AE0D58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0D60;
    }
L_08AE0D60:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0DA0;
      }
      goto L_08AE0D70;
    }
L_08AE0D70:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0D7Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0D7Cu) goto L_08AE0D7C;
    return;
L_08AE0D7C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0D94;
      }
      goto L_08AE0D88;
    }
L_08AE0D88:
    ctx.gpr[31] = (0x08AE0D90u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0D90u) goto L_08AE0D90;
    return;
L_08AE0D90:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0D94;
L_08AE0D94:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0DA0;
L_08AE0DA0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0DB0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8408));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DB0u) goto L_08AE0DB0;
    return;
L_08AE0DB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0DB8;
    }
L_08AE0DB8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0DF8;
      }
      goto L_08AE0DC8;
    }
L_08AE0DC8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0DD4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0DD4u) goto L_08AE0DD4;
    return;
L_08AE0DD4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0DEC;
      }
      goto L_08AE0DE0;
    }
L_08AE0DE0:
    ctx.gpr[31] = (0x08AE0DE8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0DE8u) goto L_08AE0DE8;
    return;
L_08AE0DE8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0DEC;
L_08AE0DEC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0DF8;
L_08AE0DF8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0E08u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8400));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E08u) goto L_08AE0E08;
    return;
L_08AE0E08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0E10;
    }
L_08AE0E10:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0E50;
      }
      goto L_08AE0E20;
    }
L_08AE0E20:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0E2Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E2Cu) goto L_08AE0E2C;
    return;
L_08AE0E2C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0E44;
      }
      goto L_08AE0E38;
    }
L_08AE0E38:
    ctx.gpr[31] = (0x08AE0E40u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0E40u) goto L_08AE0E40;
    return;
L_08AE0E40:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0E44;
L_08AE0E44:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0E50;
L_08AE0E50:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0E60u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8392));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E60u) goto L_08AE0E60;
    return;
L_08AE0E60:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0E68;
    }
L_08AE0E68:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0EA8;
      }
      goto L_08AE0E78;
    }
L_08AE0E78:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0E84u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0E84u) goto L_08AE0E84;
    return;
L_08AE0E84:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0E9C;
      }
      goto L_08AE0E90;
    }
L_08AE0E90:
    ctx.gpr[31] = (0x08AE0E98u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0E98u) goto L_08AE0E98;
    return;
L_08AE0E98:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0E9C;
L_08AE0E9C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0EA8;
L_08AE0EA8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0EB8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8384));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0EB8u) goto L_08AE0EB8;
    return;
L_08AE0EB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0EC0;
    }
L_08AE0EC0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0F00;
      }
      goto L_08AE0ED0;
    }
L_08AE0ED0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0EDCu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0EDCu) goto L_08AE0EDC;
    return;
L_08AE0EDC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0EF4;
      }
      goto L_08AE0EE8;
    }
L_08AE0EE8:
    ctx.gpr[31] = (0x08AE0EF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0EF0u) goto L_08AE0EF0;
    return;
L_08AE0EF0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0EF4;
L_08AE0EF4:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0F00;
L_08AE0F00:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0F10u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8376));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F10u) goto L_08AE0F10;
    return;
L_08AE0F10:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0F18;
    }
L_08AE0F18:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0F58;
      }
      goto L_08AE0F28;
    }
L_08AE0F28:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0F34u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F34u) goto L_08AE0F34;
    return;
L_08AE0F34:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0F4C;
      }
      goto L_08AE0F40;
    }
L_08AE0F40:
    ctx.gpr[31] = (0x08AE0F48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0F48u) goto L_08AE0F48;
    return;
L_08AE0F48:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0F4C;
L_08AE0F4C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0F58;
L_08AE0F58:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0F68u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8368));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F68u) goto L_08AE0F68;
    return;
L_08AE0F68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0F70;
    }
L_08AE0F70:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE0FB0;
      }
      goto L_08AE0F80;
    }
L_08AE0F80:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0F8Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0F8Cu) goto L_08AE0F8C;
    return;
L_08AE0F8C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0FA4;
      }
      goto L_08AE0F98;
    }
L_08AE0F98:
    ctx.gpr[31] = (0x08AE0FA0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0FA0u) goto L_08AE0FA0;
    return;
L_08AE0FA0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0FA4;
L_08AE0FA4:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE0FB0;
L_08AE0FB0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE0FC0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8360));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FC0u) goto L_08AE0FC0;
    return;
L_08AE0FC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE0FC8;
    }
L_08AE0FC8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1008;
      }
      goto L_08AE0FD8;
    }
L_08AE0FD8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE0FE4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE0FE4u) goto L_08AE0FE4;
    return;
L_08AE0FE4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE0FFC;
      }
      goto L_08AE0FF0;
    }
L_08AE0FF0:
    ctx.gpr[31] = (0x08AE0FF8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE0FF8u) goto L_08AE0FF8;
    return;
L_08AE0FF8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE0FFC;
L_08AE0FFC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1008;
L_08AE1008:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1018u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8352));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1018u) goto L_08AE1018;
    return;
L_08AE1018:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE1020;
    }
L_08AE1020:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1060;
      }
      goto L_08AE1030;
    }
L_08AE1030:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE103Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE103Cu) goto L_08AE103C;
    return;
L_08AE103C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1054;
      }
      goto L_08AE1048;
    }
L_08AE1048:
    ctx.gpr[31] = (0x08AE1050u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1050u) goto L_08AE1050;
    return;
L_08AE1050:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1054;
L_08AE1054:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1060;
L_08AE1060:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1070u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8344));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1070u) goto L_08AE1070;
    return;
L_08AE1070:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE10CC;
      }
      goto L_08AE1078;
    }
L_08AE1078:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE10B8;
      }
      goto L_08AE1088;
    }
L_08AE1088:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1094u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1094u) goto L_08AE1094;
    return;
L_08AE1094:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE10AC;
      }
      goto L_08AE10A0;
    }
L_08AE10A0:
    ctx.gpr[31] = (0x08AE10A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE10A8u) goto L_08AE10A8;
    return;
L_08AE10A8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE10AC;
L_08AE10AC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE10B8;
L_08AE10B8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE10C8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE10C8u) goto L_08AE10C8;
    return;
L_08AE10C8:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE10CC;
L_08AE10CC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1118;
    }
L_08AE1118:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25620)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1180;
      }
      goto L_08AE1128;
    }
L_08AE1128:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1168;
      }
      goto L_08AE1138;
    }
L_08AE1138:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1144u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1144u) goto L_08AE1144;
    return;
L_08AE1144:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE115C;
      }
      goto L_08AE1150;
    }
L_08AE1150:
    ctx.gpr[31] = (0x08AE1158u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1158u) goto L_08AE1158;
    return;
L_08AE1158:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE115C;
L_08AE115C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1168;
L_08AE1168:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1178u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1178u) goto L_08AE1178;
    return;
L_08AE1178:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE11D4;
      }
      goto L_08AE1180;
    }
L_08AE1180:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE11C0;
      }
      goto L_08AE1190;
    }
L_08AE1190:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE119Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE119Cu) goto L_08AE119C;
    return;
L_08AE119C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE11B4;
      }
      goto L_08AE11A8;
    }
L_08AE11A8:
    ctx.gpr[31] = (0x08AE11B0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE11B0u) goto L_08AE11B0;
    return;
L_08AE11B0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE11B4;
L_08AE11B4:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE11C0;
L_08AE11C0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE11D0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE11D0u) goto L_08AE11D0;
    return;
L_08AE11D0:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE11D4;
L_08AE11D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1220;
    }
L_08AE1220:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE123C;
      }
      goto L_08AE1230;
    }
L_08AE1230:
    ctx.gpr[31] = (0x08AE1238u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08AE1238u) goto L_08AE1238;
    return;
L_08AE1238:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AE123C;
L_08AE123C:
    ctx.gpr[31] = (0x08AE1244u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 157u, 0x08838A28u>(ctx, &aot_mem) && ctx.pc == 0x08AE1244u) goto L_08AE1244;
    return;
L_08AE1244:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1328;
      }
      goto L_08AE124C;
    }
L_08AE124C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2230u << 16u);
      if (branch_taken) {
          goto L_08AE1268;
      }
      goto L_08AE125C;
    }
L_08AE125C:
    ctx.gpr[31] = (0x08AE1264u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08AE1264u) goto L_08AE1264;
    return;
L_08AE1264:
    ctx.gpr[4] = (2230u << 16u);
    goto L_08AE1268;
L_08AE1268:
    ctx.gpr[31] = (0x08AE1270u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 39u, 0x08838234u>(ctx, &aot_mem) && ctx.pc == 0x08AE1270u) goto L_08AE1270;
    return;
L_08AE1270:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE12D0;
      }
      goto L_08AE1278;
    }
L_08AE1278:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE12B8;
      }
      goto L_08AE1288;
    }
L_08AE1288:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1294u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1294u) goto L_08AE1294;
    return;
L_08AE1294:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE12AC;
      }
      goto L_08AE12A0;
    }
L_08AE12A0:
    ctx.gpr[31] = (0x08AE12A8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE12A8u) goto L_08AE12A8;
    return;
L_08AE12A8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE12AC;
L_08AE12AC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE12B8;
L_08AE12B8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE12C8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE12C8u) goto L_08AE12C8;
    return;
L_08AE12C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE137C;
      }
      goto L_08AE12D0;
    }
L_08AE12D0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1310;
      }
      goto L_08AE12E0;
    }
L_08AE12E0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE12ECu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE12ECu) goto L_08AE12EC;
    return;
L_08AE12EC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1304;
      }
      goto L_08AE12F8;
    }
L_08AE12F8:
    ctx.gpr[31] = (0x08AE1300u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1300u) goto L_08AE1300;
    return;
L_08AE1300:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1304;
L_08AE1304:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1310;
L_08AE1310:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1320u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1320u) goto L_08AE1320;
    return;
L_08AE1320:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE137C;
      }
      goto L_08AE1328;
    }
L_08AE1328:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1368;
      }
      goto L_08AE1338;
    }
L_08AE1338:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1344u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1344u) goto L_08AE1344;
    return;
L_08AE1344:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE135C;
      }
      goto L_08AE1350;
    }
L_08AE1350:
    ctx.gpr[31] = (0x08AE1358u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1358u) goto L_08AE1358;
    return;
L_08AE1358:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE135C;
L_08AE135C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1368;
L_08AE1368:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1378u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8328));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1378u) goto L_08AE1378;
    return;
L_08AE1378:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE137C;
L_08AE137C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE13C8;
    }
L_08AE13C8:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25618)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1430;
      }
      goto L_08AE13D8;
    }
L_08AE13D8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1418;
      }
      goto L_08AE13E8;
    }
L_08AE13E8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE13F4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE13F4u) goto L_08AE13F4;
    return;
L_08AE13F4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE140C;
      }
      goto L_08AE1400;
    }
L_08AE1400:
    ctx.gpr[31] = (0x08AE1408u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1408u) goto L_08AE1408;
    return;
L_08AE1408:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE140C;
L_08AE140C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1418;
L_08AE1418:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1428u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1428u) goto L_08AE1428;
    return;
L_08AE1428:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1484;
      }
      goto L_08AE1430;
    }
L_08AE1430:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1470;
      }
      goto L_08AE1440;
    }
L_08AE1440:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE144Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE144Cu) goto L_08AE144C;
    return;
L_08AE144C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1464;
      }
      goto L_08AE1458;
    }
L_08AE1458:
    ctx.gpr[31] = (0x08AE1460u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1460u) goto L_08AE1460;
    return;
L_08AE1460:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1464;
L_08AE1464:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1470;
L_08AE1470:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1480u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1480u) goto L_08AE1480;
    return;
L_08AE1480:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1484;
L_08AE1484:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE14D0;
    }
L_08AE14D0:
    ctx.gpr[31] = (0x08AE14D8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0164_entry, 164u, 524u, 0x08A964B8u>(ctx, &aot_mem) && ctx.pc == 0x08AE14D8u) goto L_08AE14D8;
    return;
L_08AE14D8:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[2] + static_cast<std::uint32_t>(130)));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1500;
      }
      goto L_08AE14E8;
    }
L_08AE14E8:
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE1678;
    }
    goto L_08AE14F0;
L_08AE14F0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AE1518;
      }
      goto L_08AE14F8;
    }
L_08AE14F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1570;
      }
      goto L_08AE1500;
    }
L_08AE1500:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 4 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE15C8;
      }
      goto L_08AE1508;
    }
L_08AE1508:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1620;
      }
      goto L_08AE1510;
    }
L_08AE1510:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE1678;
      }
      goto L_08AE1518;
    }
L_08AE1518:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1558;
      }
      goto L_08AE1528;
    }
L_08AE1528:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1534u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1534u) goto L_08AE1534;
    return;
L_08AE1534:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE154C;
      }
      goto L_08AE1540;
    }
L_08AE1540:
    ctx.gpr[31] = (0x08AE1548u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1548u) goto L_08AE1548;
    return;
L_08AE1548:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE154C;
L_08AE154C:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1558;
L_08AE1558:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1568u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8320));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1568u) goto L_08AE1568;
    return;
L_08AE1568:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1674;
      }
      goto L_08AE1570;
    }
L_08AE1570:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE15B0;
      }
      goto L_08AE1580;
    }
L_08AE1580:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE158Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE158Cu) goto L_08AE158C;
    return;
L_08AE158C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE15A4;
      }
      goto L_08AE1598;
    }
L_08AE1598:
    ctx.gpr[31] = (0x08AE15A0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE15A0u) goto L_08AE15A0;
    return;
L_08AE15A0:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE15A4;
L_08AE15A4:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE15B0;
L_08AE15B0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE15C0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8320));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE15C0u) goto L_08AE15C0;
    return;
L_08AE15C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1674;
      }
      goto L_08AE15C8;
    }
L_08AE15C8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1608;
      }
      goto L_08AE15D8;
    }
L_08AE15D8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE15E4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE15E4u) goto L_08AE15E4;
    return;
L_08AE15E4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE15FC;
      }
      goto L_08AE15F0;
    }
L_08AE15F0:
    ctx.gpr[31] = (0x08AE15F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE15F8u) goto L_08AE15F8;
    return;
L_08AE15F8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE15FC;
L_08AE15FC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1608;
L_08AE1608:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1618u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8312));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1618u) goto L_08AE1618;
    return;
L_08AE1618:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1674;
      }
      goto L_08AE1620;
    }
L_08AE1620:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1660;
      }
      goto L_08AE1630;
    }
L_08AE1630:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE163Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE163Cu) goto L_08AE163C;
    return;
L_08AE163C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1654;
      }
      goto L_08AE1648;
    }
L_08AE1648:
    ctx.gpr[31] = (0x08AE1650u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1650u) goto L_08AE1650;
    return;
L_08AE1650:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1654;
L_08AE1654:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1660;
L_08AE1660:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1670u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8312));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1670u) goto L_08AE1670;
    return;
L_08AE1670:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1674;
L_08AE1674:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE1678;
L_08AE1678:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE16C0;
    }
L_08AE16C0:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25652)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE16E4;
      }
      goto L_08AE16D0;
    }
L_08AE16D0:
    if (static_cast<std::int32_t>(ctx.gpr[4]) < 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE1804;
    }
    goto L_08AE16D8;
L_08AE16D8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE16FC;
      }
      goto L_08AE16E0;
    }
L_08AE16E0:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    goto L_08AE16E4;
L_08AE16E4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08AE1754;
      }
      goto L_08AE16EC;
    }
L_08AE16EC:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE17AC;
      }
      goto L_08AE16F4;
    }
L_08AE16F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE1804;
      }
      goto L_08AE16FC;
    }
L_08AE16FC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE173C;
      }
      goto L_08AE170C;
    }
L_08AE170C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1718u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1718u) goto L_08AE1718;
    return;
L_08AE1718:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1730;
      }
      goto L_08AE1724;
    }
L_08AE1724:
    ctx.gpr[31] = (0x08AE172Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE172Cu) goto L_08AE172C;
    return;
L_08AE172C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1730;
L_08AE1730:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE173C;
L_08AE173C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE174Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8304));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE174Cu) goto L_08AE174C;
    return;
L_08AE174C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1800;
      }
      goto L_08AE1754;
    }
L_08AE1754:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1794;
      }
      goto L_08AE1764;
    }
L_08AE1764:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1770u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1770u) goto L_08AE1770;
    return;
L_08AE1770:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1788;
      }
      goto L_08AE177C;
    }
L_08AE177C:
    ctx.gpr[31] = (0x08AE1784u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1784u) goto L_08AE1784;
    return;
L_08AE1784:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1788;
L_08AE1788:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1794;
L_08AE1794:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE17A4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8296));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE17A4u) goto L_08AE17A4;
    return;
L_08AE17A4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1800;
      }
      goto L_08AE17AC;
    }
L_08AE17AC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE17EC;
      }
      goto L_08AE17BC;
    }
L_08AE17BC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE17C8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE17C8u) goto L_08AE17C8;
    return;
L_08AE17C8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE17E0;
      }
      goto L_08AE17D4;
    }
L_08AE17D4:
    ctx.gpr[31] = (0x08AE17DCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE17DCu) goto L_08AE17DC;
    return;
L_08AE17DC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE17E0;
L_08AE17E0:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE17EC;
L_08AE17EC:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE17FCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE17FCu) goto L_08AE17FC;
    return;
L_08AE17FC:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1800;
L_08AE1800:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE1804;
L_08AE1804:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE184C;
    }
L_08AE184C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25654)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18B4;
      }
      goto L_08AE185C;
    }
L_08AE185C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE189C;
      }
      goto L_08AE186C;
    }
L_08AE186C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1878u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1878u) goto L_08AE1878;
    return;
L_08AE1878:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1890;
      }
      goto L_08AE1884;
    }
L_08AE1884:
    ctx.gpr[31] = (0x08AE188Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE188Cu) goto L_08AE188C;
    return;
L_08AE188C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1890;
L_08AE1890:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE189C;
L_08AE189C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE18ACu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE18ACu) goto L_08AE18AC;
    return;
L_08AE18AC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1908;
      }
      goto L_08AE18B4;
    }
L_08AE18B4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE18F4;
      }
      goto L_08AE18C4;
    }
L_08AE18C4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE18D0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE18D0u) goto L_08AE18D0;
    return;
L_08AE18D0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE18E8;
      }
      goto L_08AE18DC;
    }
L_08AE18DC:
    ctx.gpr[31] = (0x08AE18E4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE18E4u) goto L_08AE18E4;
    return;
L_08AE18E4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE18E8;
L_08AE18E8:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE18F4;
L_08AE18F4:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1904u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1904u) goto L_08AE1904;
    return;
L_08AE1904:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1908;
L_08AE1908:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1954;
    }
L_08AE1954:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25648)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE19BC;
      }
      goto L_08AE1964;
    }
L_08AE1964:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE19A4;
      }
      goto L_08AE1974;
    }
L_08AE1974:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1980u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1980u) goto L_08AE1980;
    return;
L_08AE1980:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1998;
      }
      goto L_08AE198C;
    }
L_08AE198C:
    ctx.gpr[31] = (0x08AE1994u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1994u) goto L_08AE1994;
    return;
L_08AE1994:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1998;
L_08AE1998:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE19A4;
L_08AE19A4:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE19B4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8288));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE19B4u) goto L_08AE19B4;
    return;
L_08AE19B4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1A10;
      }
      goto L_08AE19BC;
    }
L_08AE19BC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE19FC;
      }
      goto L_08AE19CC;
    }
L_08AE19CC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE19D8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE19D8u) goto L_08AE19D8;
    return;
L_08AE19D8:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE19F0;
      }
      goto L_08AE19E4;
    }
L_08AE19E4:
    ctx.gpr[31] = (0x08AE19ECu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE19ECu) goto L_08AE19EC;
    return;
L_08AE19EC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE19F0;
L_08AE19F0:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE19FC;
L_08AE19FC:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1A0Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8280));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A0Cu) goto L_08AE1A0C;
    return;
L_08AE1A0C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1A10;
L_08AE1A10:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1A5C;
    }
L_08AE1A5C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25655)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AC4;
      }
      goto L_08AE1A6C;
    }
L_08AE1A6C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1AAC;
      }
      goto L_08AE1A7C;
    }
L_08AE1A7C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1A88u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1A88u) goto L_08AE1A88;
    return;
L_08AE1A88:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AA0;
      }
      goto L_08AE1A94;
    }
L_08AE1A94:
    ctx.gpr[31] = (0x08AE1A9Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1A9Cu) goto L_08AE1A9C;
    return;
L_08AE1A9C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1AA0;
L_08AE1AA0:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1AAC;
L_08AE1AAC:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1ABCu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1ABCu) goto L_08AE1ABC;
    return;
L_08AE1ABC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1B18;
      }
      goto L_08AE1AC4;
    }
L_08AE1AC4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1B04;
      }
      goto L_08AE1AD4;
    }
L_08AE1AD4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1AE0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1AE0u) goto L_08AE1AE0;
    return;
L_08AE1AE0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1AF8;
      }
      goto L_08AE1AEC;
    }
L_08AE1AEC:
    ctx.gpr[31] = (0x08AE1AF4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1AF4u) goto L_08AE1AF4;
    return;
L_08AE1AF4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1AF8;
L_08AE1AF8:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1B04;
L_08AE1B04:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1B14u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B14u) goto L_08AE1B14;
    return;
L_08AE1B14:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1B18;
L_08AE1B18:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE1B28u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE1B28u) goto L_08AE1B28;
    return;
L_08AE1B28:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(12));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[23] = (0u | 1u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1B84;
    }
L_08AE1B84:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(25523)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1BEC;
      }
      goto L_08AE1B94;
    }
L_08AE1B94:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1BD4;
      }
      goto L_08AE1BA4;
    }
L_08AE1BA4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1BB0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1BB0u) goto L_08AE1BB0;
    return;
L_08AE1BB0:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1BC8;
      }
      goto L_08AE1BBC;
    }
L_08AE1BBC:
    ctx.gpr[31] = (0x08AE1BC4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1BC4u) goto L_08AE1BC4;
    return;
L_08AE1BC4:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1BC8;
L_08AE1BC8:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1BD4;
L_08AE1BD4:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1BE4u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1BE4u) goto L_08AE1BE4;
    return;
L_08AE1BE4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1C40;
      }
      goto L_08AE1BEC;
    }
L_08AE1BEC:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1C2C;
      }
      goto L_08AE1BFC;
    }
L_08AE1BFC:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1C08u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C08u) goto L_08AE1C08;
    return;
L_08AE1C08:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1C20;
      }
      goto L_08AE1C14;
    }
L_08AE1C14:
    ctx.gpr[31] = (0x08AE1C1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1C1Cu) goto L_08AE1C1C;
    return;
L_08AE1C1C:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1C20;
L_08AE1C20:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1C2C;
L_08AE1C2C:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1C3Cu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1C3Cu) goto L_08AE1C3C;
    return;
L_08AE1C3C:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1C40;
L_08AE1C40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1C88;
    }
L_08AE1C88:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(25524)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1CF0;
      }
      goto L_08AE1C98;
    }
L_08AE1C98:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1CD8;
      }
      goto L_08AE1CA8;
    }
L_08AE1CA8:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1CB4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1CB4u) goto L_08AE1CB4;
    return;
L_08AE1CB4:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1CCC;
      }
      goto L_08AE1CC0;
    }
L_08AE1CC0:
    ctx.gpr[31] = (0x08AE1CC8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1CC8u) goto L_08AE1CC8;
    return;
L_08AE1CC8:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1CCC;
L_08AE1CCC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1CD8;
L_08AE1CD8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1CE8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8272));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1CE8u) goto L_08AE1CE8;
    return;
L_08AE1CE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1D44;
      }
      goto L_08AE1CF0;
    }
L_08AE1CF0:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1D30;
      }
      goto L_08AE1D00;
    }
L_08AE1D00:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1D0Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1D0Cu) goto L_08AE1D0C;
    return;
L_08AE1D0C:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1D24;
      }
      goto L_08AE1D18;
    }
L_08AE1D18:
    ctx.gpr[31] = (0x08AE1D20u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1D20u) goto L_08AE1D20;
    return;
L_08AE1D20:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE1D24;
L_08AE1D24:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1D30;
L_08AE1D30:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1D40u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8264));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1D40u) goto L_08AE1D40;
    return;
L_08AE1D40:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1D44;
L_08AE1D44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[30] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[23] = (0u | 1u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1D8C;
    }
L_08AE1D8C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25616)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1DF4;
      }
      goto L_08AE1D9C;
    }
L_08AE1D9C:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1DDC;
      }
      goto L_08AE1DAC;
    }
L_08AE1DAC:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1DB8u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1DB8u) goto L_08AE1DB8;
    return;
L_08AE1DB8:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1DD0;
      }
      goto L_08AE1DC4;
    }
L_08AE1DC4:
    ctx.gpr[31] = (0x08AE1DCCu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1DCCu) goto L_08AE1DCC;
    return;
L_08AE1DCC:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE1DD0;
L_08AE1DD0:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1DDC;
L_08AE1DDC:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1DECu);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1DECu) goto L_08AE1DEC;
    return;
L_08AE1DEC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1E48;
      }
      goto L_08AE1DF4;
    }
L_08AE1DF4:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1E34;
      }
      goto L_08AE1E04;
    }
L_08AE1E04:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1E10u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1E10u) goto L_08AE1E10;
    return;
L_08AE1E10:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1E28;
      }
      goto L_08AE1E1C;
    }
L_08AE1E1C:
    ctx.gpr[31] = (0x08AE1E24u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1E24u) goto L_08AE1E24;
    return;
L_08AE1E24:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE1E28;
L_08AE1E28:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1E34;
L_08AE1E34:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1E44u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1E44u) goto L_08AE1E44;
    return;
L_08AE1E44:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1E48;
L_08AE1E48:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1E50;
    }
L_08AE1E50:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25615)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1EB8;
      }
      goto L_08AE1E60;
    }
L_08AE1E60:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1EA0;
      }
      goto L_08AE1E70;
    }
L_08AE1E70:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1E7Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1E7Cu) goto L_08AE1E7C;
    return;
L_08AE1E7C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1E94;
      }
      goto L_08AE1E88;
    }
L_08AE1E88:
    ctx.gpr[31] = (0x08AE1E90u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1E90u) goto L_08AE1E90;
    return;
L_08AE1E90:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE1E94;
L_08AE1E94:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1EA0;
L_08AE1EA0:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1EB0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8336));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1EB0u) goto L_08AE1EB0;
    return;
L_08AE1EB0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08AE1F0C;
      }
      goto L_08AE1EB8;
    }
L_08AE1EB8:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE1EF8;
      }
      goto L_08AE1EC8;
    }
L_08AE1EC8:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1ED4u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1ED4u) goto L_08AE1ED4;
    return;
L_08AE1ED4:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1EEC;
      }
      goto L_08AE1EE0;
    }
L_08AE1EE0:
    ctx.gpr[31] = (0x08AE1EE8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1EE8u) goto L_08AE1EE8;
    return;
L_08AE1EE8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE1EEC;
L_08AE1EEC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (2227u << 16u);
    goto L_08AE1EF8;
L_08AE1EF8:
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE1F08u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8424));
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE1F08u) goto L_08AE1F08;
    return;
L_08AE1F08:
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    goto L_08AE1F0C;
L_08AE1F0C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AE2938;
      }
      goto L_08AE1F18;
    }
L_08AE1F18:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2938;
      }
      goto L_08AE1F24;
    }
L_08AE1F24:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(104))))));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2938;
      }
      goto L_08AE1F30;
    }
L_08AE1F30:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4824));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(25)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE213C;
      }
      goto L_08AE1F44;
    }
L_08AE1F44:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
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
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[5] = (2227u << 16u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
      if (branch_taken) {
          goto L_08AE1FC0;
      }
      goto L_08AE1F94;
    }
L_08AE1F94:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE1FA0u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE1FA0u) goto L_08AE1FA0;
    return;
L_08AE1FA0:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE1FB8;
      }
      goto L_08AE1FAC;
    }
L_08AE1FAC:
    ctx.gpr[31] = (0x08AE1FB4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE1FB4u) goto L_08AE1FB4;
    return;
L_08AE1FB4:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE1FB8;
L_08AE1FB8:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08AE1FC0;
L_08AE1FC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(5748));
    ctx.gpr[17] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE2008u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE2008u) goto L_08AE2008;
    return;
L_08AE2008:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE2014u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE2014u) goto L_08AE2014;
    return;
L_08AE2014:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[12];
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(24636)));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[22])));
      if (branch_taken) {
          goto L_08AE209C;
      }
      goto L_08AE2070;
    }
L_08AE2070:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE207Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE207Cu) goto L_08AE207C;
    return;
L_08AE207C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2094;
      }
      goto L_08AE2088;
    }
L_08AE2088:
    ctx.gpr[31] = (0x08AE2090u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2090u) goto L_08AE2090;
    return;
L_08AE2090:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE2094;
L_08AE2094:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    goto L_08AE209C;
L_08AE209C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(5748));
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(10));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE20E8u);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE20E8u) goto L_08AE20E8;
    return;
L_08AE20E8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE20F4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE20F4u) goto L_08AE20F4;
    return;
L_08AE20F4:
    ctx.gpr[4] = (16128u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[12] = ctx.fpr[22] + ctx.fpr[12];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2128;
      }
      goto L_08AE2120;
    }
L_08AE2120:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    goto L_08AE2128;
L_08AE2128:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[19]) >= 0;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
      if (branch_taken) {
          goto L_08AE2374;
      }
      goto L_08AE2130;
    }
L_08AE2130:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2374;
      }
      goto L_08AE213C;
    }
L_08AE213C:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4824));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(26)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2240;
    }
    goto L_08AE2150;
L_08AE2150:
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2190;
    }
    goto L_08AE2160;
L_08AE2160:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE216Cu);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE216Cu) goto L_08AE216C;
    return;
L_08AE216C:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2184;
      }
      goto L_08AE2178;
    }
L_08AE2178:
    ctx.gpr[31] = (0x08AE2180u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2180u) goto L_08AE2180;
    return;
L_08AE2180:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE2184;
L_08AE2184:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE2190;
L_08AE2190:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[7] = (ctx.gpr[6] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE21D8u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE21D8u) goto L_08AE21D8;
    return;
L_08AE21D8:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE21E4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE21E4u) goto L_08AE21E4;
    return;
L_08AE21E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[17] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (static_cast<std::int32_t>(ctx.gpr[19]) >= 0) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2378;
    }
    goto L_08AE2234;
L_08AE2234:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2374;
      }
      goto L_08AE2240;
    }
L_08AE2240:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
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
    ctx.gpr[19] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE22B8;
    }
    goto L_08AE2288;
L_08AE2288:
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[31] = (0x08AE2294u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE2294u) goto L_08AE2294;
    return;
L_08AE2294:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE22AC;
      }
      goto L_08AE22A0;
    }
L_08AE22A0:
    ctx.gpr[31] = (0x08AE22A8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE22A8u) goto L_08AE22A8;
    return;
L_08AE22A8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    goto L_08AE22AC;
L_08AE22AC:
    ctx.gpr[4] = (2227u << 16u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24636), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE22B8;
L_08AE22B8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[5] = (ctx.gpr[4] << 5u);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] << 3u);
    ctx.gpr[7] = (ctx.gpr[6] << 4u);
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[16] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24636)));
    ctx.gpr[31] = (0x08AE2300u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE2300u) goto L_08AE2300;
    return;
L_08AE2300:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE230Cu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE230Cu) goto L_08AE230C;
    return;
L_08AE230C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[6] = (ctx.gpr[5] + ctx.gpr[7]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[16]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[17]) ? 1u : 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2378;
    }
    goto L_08AE2368;
L_08AE2368:
    ctx.gpr[4] = (2229u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    goto L_08AE2374;
L_08AE2374:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE2378;
L_08AE2378:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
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
    ctx.gpr[18] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-5));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08AE240C;
      }
      goto L_08AE23C0;
    }
L_08AE23C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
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
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[17] = (0u | 550u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(30));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08AE2450;
      }
      goto L_08AE240C;
    }
L_08AE240C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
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
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(30));
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-7));
    goto L_08AE2450;
L_08AE2450:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(39) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE2498;
    }
L_08AE2498:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-7136)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE24B0:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(-20));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(10));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE24E0;
    }
L_08AE24E0:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(-25));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(40));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE2510;
    }
L_08AE2510:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(30));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE2538;
    }
L_08AE2538:
    ctx.gpr[4] = (ctx.gpr[19] + static_cast<std::uint32_t>(-15));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(30));
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(15));
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE2568;
    }
L_08AE2568:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(130));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[5] = (ctx.gpr[18] + static_cast<std::uint32_t>(-18));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE2594;
    }
L_08AE2594:
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.gpr[31] = (0x08AE25A8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE25A8u) goto L_08AE25A8;
    return;
L_08AE25A8:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[26];
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE25D4;
    }
L_08AE25D4:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(65));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[26])));
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE25FC;
    }
L_08AE25FC:
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.gpr[31] = (0x08AE2610u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE2610u) goto L_08AE2610;
    return;
L_08AE2610:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[26];
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE263C;
    }
L_08AE263C:
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.gpr[31] = (0x08AE2650u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE2650u) goto L_08AE2650;
    return;
L_08AE2650:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[26];
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE267C;
    }
L_08AE267C:
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[24])));
    ctx.gpr[31] = (0x08AE2690u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE2690u) goto L_08AE2690;
    return;
L_08AE2690:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.gpr[4] = (16672u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[28])));
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[30])));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[26] = ctx.fpr[12] + ctx.fpr[26];
      if (branch_taken) {
          goto L_08AE26C0;
      }
      goto L_08AE26BC;
    }
L_08AE26BC:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-15));
    goto L_08AE26C0;
L_08AE26C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(39) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-5));
      if (branch_taken) {
          goto L_08AE2744;
      }
      goto L_08AE2708;
    }
L_08AE2708:
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[1] = (2227u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[4]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-6976)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE2720:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[26]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[30]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08AE2770;
      }
      goto L_08AE2744;
    }
L_08AE2744:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1388)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2770;
      }
      goto L_08AE2750;
    }
L_08AE2750:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[28]));
    ctx.fpr[13] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[24]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[26]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[30]));
    ctx.gpr[18] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_08AE2770;
L_08AE2770:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1416)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE28D8;
      }
      goto L_08AE277C;
    }
L_08AE277C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(140), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(136), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(132), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(128), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[23]);
    ctx.gpr[4] = (2278u << 16u);
    ctx.gpr[23] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6304));
    ctx.gpr[31] = (0x08AE27ACu);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 726u, 0x08ADAE04u>(ctx, &aot_mem) && ctx.pc == 0x08AE27ACu) goto L_08AE27AC;
    return;
L_08AE27AC:
    ctx.gpr[31] = (0x08AE27B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE27B4u) goto L_08AE27B4;
    return;
L_08AE27B4:
    ctx.gpr[30] = (0u | 10u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[30]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE27D0u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE27D0u) goto L_08AE27D0;
    return;
L_08AE27D0:
    ctx.gpr[20] = (0u | 7u);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE27ECu);
    ctx.fpr[30] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE27ECu) goto L_08AE27EC;
    return;
L_08AE27EC:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[30]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2804u);
    ctx.fpr[28] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE2804u) goto L_08AE2804;
    return;
L_08AE2804:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE281Cu);
    ctx.fpr[26] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE281Cu) goto L_08AE281C;
    return;
L_08AE281C:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[30]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[17] + ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2834u);
    ctx.fpr[24] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE2834u) goto L_08AE2834;
    return;
L_08AE2834:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[31] = (0x08AE2850u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE2850u) goto L_08AE2850;
    return;
L_08AE2850:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[30]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.gpr[4] = (ctx.hi);
    ctx.gpr[4] = (ctx.gpr[19] - ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2868u);
    ctx.fpr[20] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 344u, 0x08AED374u>(ctx, &aot_mem) && ctx.pc == 0x08AE2868u) goto L_08AE2868;
    return;
L_08AE2868:
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[2]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[20]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[17] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(144)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.fpr[18] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (ctx.hi);
    ctx.gpr[5] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE28A0u);
    ctx.fpr[19] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[19])));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 727u, 0x08ADAE48u>(ctx, &aot_mem) && ctx.pc == 0x08AE28A0u) goto L_08AE28A0;
    return;
L_08AE28A0:
    ctx.gpr[31] = (0x08AE28A8u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 728u, 0x08ADAE6Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE28A8u) goto L_08AE28A8;
    return;
L_08AE28A8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1416)));
    ctx.gpr[31] = (0x08AE28B4u);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 729u, 0x08ADAF18u>(ctx, &aot_mem) && ctx.pc == 0x08AE28B4u) goto L_08AE28B4;
    return;
L_08AE28B4:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(132)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(140)));
      if (branch_taken) {
          goto L_08AE291C;
      }
      goto L_08AE28D8;
    }
L_08AE28D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1416)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 255 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08AE2908;
      }
      goto L_08AE28E8;
    }
L_08AE28E8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[4] = (2278u << 16u);
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1416), ctx.gpr[5]);
    ctx.gpr[31] = (0x08AE2900u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6304));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 729u, 0x08ADAF18u>(ctx, &aot_mem) && ctx.pc == 0x08AE2900u) goto L_08AE2900;
    return;
L_08AE2900:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE291C;
      }
      goto L_08AE2908;
    }
L_08AE2908:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[18]);
    ctx.gpr[4] = (2278u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1416)));
    ctx.gpr[31] = (0x08AE291Cu);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-6304));
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 729u, 0x08ADAF18u>(ctx, &aot_mem) && ctx.pc == 0x08AE291Cu) goto L_08AE291C;
    return;
L_08AE291C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1416)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
      if (branch_taken) {
          goto L_08AE2938;
      }
      goto L_08AE292C;
    }
L_08AE292C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1416)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1416), ctx.gpr[4]);
    goto L_08AE2938;
L_08AE2938:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(104))))));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE34D0;
      }
      goto L_08AE2944;
    }
L_08AE2944:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE29E8;
      }
      goto L_08AE2954;
    }
L_08AE2954:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE29E8;
      }
      goto L_08AE2960;
    }
L_08AE2960:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE29E8;
      }
      goto L_08AE29A4;
    }
L_08AE29A4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2B88;
      }
      goto L_08AE29E8;
    }
L_08AE29E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AE2A28;
      }
      goto L_08AE29F4;
    }
L_08AE29F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2A28;
      }
      goto L_08AE2A00;
    }
L_08AE2A00:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(76));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[7] = (0u | 255u);
    ctx.gpr[31] = (0x08AE2A18u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2A18u) goto L_08AE2A18;
    return;
L_08AE2A18:
    ctx.gpr[31] = (0x08AE2A20u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE2A20u) goto L_08AE2A20;
    return;
L_08AE2A20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE2A4C;
      }
      goto L_08AE2A28;
    }
L_08AE2A28:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[7] = (0u | 220u);
    ctx.gpr[31] = (0x08AE2A40u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2A40u) goto L_08AE2A40;
    return;
L_08AE2A40:
    ctx.gpr[31] = (0x08AE2A48u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE2A48u) goto L_08AE2A48;
    return;
L_08AE2A48:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE2A4C;
L_08AE2A4C:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5748));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(22))))));
    ctx.gpr[5] = (ctx.gpr[7] << 4u);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[7] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(10));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[31] = (0x08AE2AA8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8256));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 397u, 0x08AED64Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2AA8u) goto L_08AE2AA8;
    return;
L_08AE2AA8:
    if (ctx.gpr[2] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
        goto L_08AE2B04;
    }
    goto L_08AE2AB0;
L_08AE2AB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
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
    ctx.gpr[31] = (0x08AE2AF8u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-8248));
    if (rt.invoke_chained_direct<&recomp_unit_0186_entry, 186u, 397u, 0x08AED64Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE2AF8u) goto L_08AE2AF8;
    return;
L_08AE2AF8:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2B38;
    }
    goto L_08AE2B00;
L_08AE2B00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    goto L_08AE2B04;
L_08AE2B04:
    if (ctx.gpr[22] != ctx.gpr[4]) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2B38;
    }
    goto L_08AE2B0C;
L_08AE2B0C:
    ctx.gpr[4] = (16120u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 46473u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16263u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 11010u);
    ctx.gpr[31] = (0x08AE2B28u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE2B28u) goto L_08AE2B28;
    return;
L_08AE2B28:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(-2));
    ctx.gpr[16] = (ctx.gpr[4] << 16u);
    ctx.gpr[16] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[16]) >> 16u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE2B38;
L_08AE2B38:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(20))))));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE2B88u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE2B88u) goto L_08AE2B88;
    return;
L_08AE2B88:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2CE8;
      }
      goto L_08AE2B90;
    }
L_08AE2B90:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
        goto L_08AE2BC4;
    }
    goto L_08AE2BA0;
L_08AE2BA0:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) <= 0;
    // nop
      if (branch_taken) {
          goto L_08AE2BE4;
      }
      goto L_08AE2BA8;
    }
L_08AE2BA8:
    ctx.gpr[31] = (0x08AE2BB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE2BB0u) goto L_08AE2BB0;
    return;
L_08AE2BB0:
    ctx.gpr[31] = (0x08AE2BB8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE2BB8u) goto L_08AE2BB8;
    return;
L_08AE2BB8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE2BF8;
      }
      goto L_08AE2BC0;
    }
L_08AE2BC0:
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
    goto L_08AE2BC4;
L_08AE2BC4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2BE4;
      }
      goto L_08AE2BCC;
    }
L_08AE2BCC:
    ctx.gpr[31] = (0x08AE2BD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE2BD4u) goto L_08AE2BD4;
    return;
L_08AE2BD4:
    ctx.gpr[31] = (0x08AE2BDCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 207u, 0x08A55028u>(ctx, &aot_mem) && ctx.pc == 0x08AE2BDCu) goto L_08AE2BDC;
    return;
L_08AE2BDC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
      if (branch_taken) {
          goto L_08AE2BF8;
      }
      goto L_08AE2BE4;
    }
L_08AE2BE4:
    ctx.gpr[31] = (0x08AE2BECu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE2BECu) goto L_08AE2BEC;
    return;
L_08AE2BEC:
    ctx.gpr[31] = (0x08AE2BF4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 205u, 0x08A54FFCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2BF4u) goto L_08AE2BF4;
    return;
L_08AE2BF4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE2BF8;
L_08AE2BF8:
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2CA8;
      }
      goto L_08AE2C38;
    }
L_08AE2C38:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (ctx.gpr[22] << 4u);
    ctx.gpr[6] = (ctx.gpr[4] << 5u);
    ctx.gpr[6] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[6]);
    ctx.gpr[6] = (ctx.gpr[6] << 3u);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[22] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[5] = (2227u << 16u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(5748));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18))))));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 10 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2CA8;
      }
      goto L_08AE2C7C;
    }
L_08AE2C7C:
    ctx.gpr[31] = (0x08AE2C84u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE2C84u) goto L_08AE2C84;
    return;
L_08AE2C84:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE2CA0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE2CA0u) goto L_08AE2CA0;
    return;
L_08AE2CA0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2CCC;
      }
      goto L_08AE2CA8;
    }
L_08AE2CA8:
    ctx.gpr[31] = (0x08AE2CB0u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE2CB0u) goto L_08AE2CB0;
    return;
L_08AE2CB0:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE2CCCu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE2CCCu) goto L_08AE2CCC;
    return;
L_08AE2CCC:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[18]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[30]);
    ctx.gpr[5] = (0u | 0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[31] = (0x08AE2CE8u);
    ctx.fpr[13] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[13])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE2CE8u) goto L_08AE2CE8;
    return;
L_08AE2CE8:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1384)));
    { const bool branch_taken = ctx.gpr[22] != ctx.gpr[5];
    ctx.gpr[4] = (0u | 0u);
      if (branch_taken) {
          goto L_08AE2D04;
      }
      goto L_08AE2CF4;
    }
L_08AE2CF4:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1424)));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE2D08;
    }
    goto L_08AE2D00;
L_08AE2D00:
    ctx.gpr[4] = (0u | 1u);
    goto L_08AE2D04;
L_08AE2D04:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    goto L_08AE2D08;
L_08AE2D08:
    ctx.gpr[6] = (ctx.gpr[22] << 4u);
    ctx.gpr[7] = (ctx.gpr[5] << 5u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] << 3u);
    ctx.gpr[6] = (ctx.gpr[22] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[7] - ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[22] + ctx.gpr[6]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (2227u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(5748));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(8))))));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 14 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
      if (branch_taken) {
          goto L_08AE2DB8;
      }
      goto L_08AE2D48;
    }
L_08AE2D48:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 13 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE2E84;
      }
      goto L_08AE2D54;
    }
L_08AE2D54:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25624)));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17276u << 16u);
    ctx.gpr[5] = (17152u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[7] = (15232u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17000u << 16u);
    ctx.fpr[17] = ctx.fpr[17] - ctx.fpr[18];
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16752u << 16u);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (17008u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2DB0u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 642u, 0x08AD7110u>(ctx, &aot_mem) && ctx.pc == 0x08AE2DB0u) goto L_08AE2DB0;
    return;
L_08AE2DB0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2E84;
      }
      goto L_08AE2DB8;
    }
L_08AE2DB8:
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < 15 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE2DDC;
      }
      goto L_08AE2DC4;
    }
L_08AE2DC4:
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[5]) < 16 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08AE2E34;
      }
      goto L_08AE2DD0;
    }
L_08AE2DD0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2E84;
      }
      goto L_08AE2DD8;
    }
L_08AE2DD8:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    goto L_08AE2DDC;
L_08AE2DDC:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25604)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (15360u << 16u);
    ctx.gpr[4] = (17276u << 16u);
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17008u << 16u);
    ctx.gpr[4] = (16920u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (16752u << 16u);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2E2Cu);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 642u, 0x08AD7110u>(ctx, &aot_mem) && ctx.pc == 0x08AE2E2Cu) goto L_08AE2E2C;
    return;
L_08AE2E2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2E84;
      }
      goto L_08AE2E34;
    }
L_08AE2E34:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25608)));
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[7] = (15360u << 16u);
    ctx.gpr[4] = (17276u << 16u);
    ctx.fpr[17] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17008u << 16u);
    ctx.gpr[4] = (17000u << 16u);
    ctx.fpr[18] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16384u << 16u);
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (16752u << 16u);
    { const float fs = ctx.fpr[17]; const float ft = ctx.fpr[18]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[17] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[17] = fs * ft; }
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08AE2E84u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0180_entry, 180u, 642u, 0x08AD7110u>(ctx, &aot_mem) && ctx.pc == 0x08AE2E84u) goto L_08AE2E84;
    return;
L_08AE2E84:
    ctx.gpr[5] = (17008u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[31] = (0x08AE2E98u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 637u, 0x08A57550u>(ctx, &aot_mem) && ctx.pc == 0x08AE2E98u) goto L_08AE2E98;
    return;
L_08AE2E98:
    ctx.gpr[4] = (ctx.gpr[2] << 5u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[2]);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) >= 0;
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
      if (branch_taken) {
          goto L_08AE2EC0;
      }
      goto L_08AE2EB4;
    }
L_08AE2EB4:
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    goto L_08AE2EC0;
L_08AE2EC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE34C4;
      }
      goto L_08AE2ED0;
    }
L_08AE2ED0:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE2EDCu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE2EDCu) goto L_08AE2EDC;
    return;
L_08AE2EDC:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x08AE2EF4u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2EF4u) goto L_08AE2EF4;
    return;
L_08AE2EF4:
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE2F00u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE2F00u) goto L_08AE2F00;
    return;
L_08AE2F00:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(92));
    ctx.gpr[5] = (0u | 25u);
    ctx.gpr[6] = (0u | 32u);
    ctx.gpr[31] = (0x08AE2F18u);
    ctx.gpr[7] = (0u | 52u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE2F18u) goto L_08AE2F18;
    return;
L_08AE2F18:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17136u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
      if (branch_taken) {
          goto L_08AE2F58;
      }
      goto L_08AE2F50;
    }
L_08AE2F50:
    ctx.gpr[31] = (0x08AE2F58u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0189_entry, 189u, 708u, 0x08AFB080u>(ctx, &aot_mem) && ctx.pc == 0x08AE2F58u) goto L_08AE2F58;
    return;
L_08AE2F58:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[31] = (0x08AE2F64u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-20712)));
    if (rt.invoke_chained_direct<&recomp_unit_0013_entry, 13u, 39u, 0x08838234u>(ctx, &aot_mem) && ctx.pc == 0x08AE2F64u) goto L_08AE2F64;
    return;
L_08AE2F64:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE2F8C;
      }
      goto L_08AE2F6C;
    }
L_08AE2F6C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(88), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(89), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(90), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(91), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE2F8C;
L_08AE2F8C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
        goto L_08AE2FC0;
    }
    goto L_08AE2F9C;
L_08AE2F9C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE2FDC;
      }
      goto L_08AE2FC0;
    }
L_08AE2FC0:
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE2FDC;
L_08AE2FDC:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1176));
    ctx.gpr[6] = (17152u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE3000u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE3000u) goto L_08AE3000;
    return;
L_08AE3000:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 1u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE3040;
      }
      goto L_08AE301C;
    }
L_08AE301C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE3060;
      }
      goto L_08AE3040;
    }
L_08AE3040:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE3060;
L_08AE3060:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1180));
    ctx.gpr[6] = (17152u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE3084u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE3084u) goto L_08AE3084;
    return;
L_08AE3084:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 2u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE30C4;
      }
      goto L_08AE30A0;
    }
L_08AE30A0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE30E4;
      }
      goto L_08AE30C4;
    }
L_08AE30C4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE30E4;
L_08AE30E4:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1184));
    ctx.gpr[6] = (17152u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE3108u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE3108u) goto L_08AE3108;
    return;
L_08AE3108:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE3148;
      }
      goto L_08AE3124;
    }
L_08AE3124:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE3168;
      }
      goto L_08AE3148;
    }
L_08AE3148:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE3168;
L_08AE3168:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1188));
    ctx.gpr[6] = (17152u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE318Cu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE318Cu) goto L_08AE318C;
    return;
L_08AE318C:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 4u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE31CC;
      }
      goto L_08AE31A8;
    }
L_08AE31A8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE31EC;
      }
      goto L_08AE31CC;
    }
L_08AE31CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE31EC;
L_08AE31EC:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1192));
    ctx.gpr[6] = (17152u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE3210u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE3210u) goto L_08AE3210;
    return;
L_08AE3210:
    ctx.gpr[4] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(27212)));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.gpr[5] = (ctx.gpr[5] >> 31u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 1u));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (2230u << 16u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (17136u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(-25599))))));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] - ctx.fpr[13];
      if (branch_taken) {
          goto L_08AE3270;
      }
      goto L_08AE324C;
    }
L_08AE324C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE3290;
      }
      goto L_08AE3270;
    }
L_08AE3270:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE3290;
L_08AE3290:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1196));
    ctx.gpr[6] = (17196u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE32B4u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE32B4u) goto L_08AE32B4;
    return;
L_08AE32B4:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE32F4;
      }
      goto L_08AE32D0;
    }
L_08AE32D0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE3314;
      }
      goto L_08AE32F4;
    }
L_08AE32F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE3314;
L_08AE3314:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1200));
    ctx.gpr[6] = (17196u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE3338u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE3338u) goto L_08AE3338;
    return;
L_08AE3338:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 7u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE3378;
      }
      goto L_08AE3354;
    }
L_08AE3354:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE3398;
      }
      goto L_08AE3378;
    }
L_08AE3378:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE3398;
L_08AE3398:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1204));
    ctx.gpr[6] = (17196u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE33BCu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE33BCu) goto L_08AE33BC;
    return;
L_08AE33BC:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 8u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE33FC;
      }
      goto L_08AE33D8;
    }
L_08AE33D8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE341C;
      }
      goto L_08AE33FC;
    }
L_08AE33FC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE341C;
L_08AE341C:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1208));
    ctx.gpr[6] = (17196u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE3440u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE3440u) goto L_08AE3440;
    return;
L_08AE3440:
    ctx.gpr[4] = (16960u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 9u);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25599))))));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.fpr[22] = ctx.fpr[22] + ctx.fpr[12];
      if (branch_taken) {
          goto L_08AE3480;
      }
      goto L_08AE345C;
    }
L_08AE345C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(89)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(90)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(91)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
      if (branch_taken) {
          goto L_08AE34A0;
      }
      goto L_08AE3480;
    }
L_08AE3480:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(93)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(84), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(94)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(85), static_cast<std::uint8_t>(ctx.gpr[5]));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(95)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(86), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(87), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08AE34A0;
L_08AE34A0:
    ctx.gpr[6] = (16944u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(1212));
    ctx.gpr[6] = (17196u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(84));
    ctx.gpr[31] = (0x08AE34C4u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 911u, 0x08AD3B40u>(ctx, &aot_mem) && ctx.pc == 0x08AE34C4u) goto L_08AE34C4;
    return;
L_08AE34C4:
    ctx.gpr[4] = (17036u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[12];
    goto L_08AE34D0;
L_08AE34D0:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[22]) < 15 ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
        goto L_08AE045C;
    }
    goto L_08AE34E0;
L_08AE34E0:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[29] + static_cast<std::uint32_t>(104))))));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[4] << 24u);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 24u));
    ctx.gpr[5] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(104), static_cast<std::uint8_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08AE0454;
      }
      goto L_08AE34FC;
    }
L_08AE34FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE352C;
      }
      goto L_08AE350C;
    }
L_08AE350C:
    ctx.gpr[31] = (0x08AE3514u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 79u, 0x08AE4748u>(ctx, &aot_mem) && ctx.pc == 0x08AE3514u) goto L_08AE3514;
    return;
L_08AE3514:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25648)));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    ctx.gpr[31] = (0x08AE352Cu);
    ctx.gpr[5] = (ctx.gpr[5] & 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 673u, 0x08ADAAE4u>(ctx, &aot_mem) && ctx.pc == 0x08AE352Cu) goto L_08AE352C;
    return;
L_08AE352C:
    ctx.gpr[31] = (0x08AE3534u);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE3534u) goto L_08AE3534;
    return;
L_08AE3534:
    ctx.gpr[31] = (0x08AE353Cu);
    ctx.gpr[4] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE353Cu) goto L_08AE353C;
    return;
L_08AE353C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(24)));
    ctx.gpr[16] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE355Cu);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE355Cu) goto L_08AE355C;
    return;
L_08AE355C:
    ctx.gpr[31] = (0x08AE3564u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3564u) goto L_08AE3564;
    return;
L_08AE3564:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (0u | 253u);
    ctx.gpr[6] = (0u | 179u);
    ctx.gpr[7] = (0u | 54u);
    ctx.gpr[31] = (0x08AE357Cu);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE357Cu) goto L_08AE357C;
    return;
L_08AE357C:
    ctx.gpr[31] = (0x08AE3584u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE3584u) goto L_08AE3584;
    return;
L_08AE3584:
    ctx.gpr[31] = (0x08AE358Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE358Cu) goto L_08AE358C;
    return;
L_08AE358C:
    ctx.gpr[31] = (0x08AE3594u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE3594u) goto L_08AE3594;
    return;
L_08AE3594:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE35B0u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE35B0u) goto L_08AE35B0;
    return;
L_08AE35B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1420)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 256 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE35CC;
      }
      goto L_08AE35C0;
    }
L_08AE35C0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1420)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(50));
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(1420), ctx.gpr[4]);
    goto L_08AE35CC;
L_08AE35CC:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(310)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3784;
      }
      goto L_08AE35D8;
    }
L_08AE35D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 12u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE3784;
      }
      goto L_08AE35E8;
    }
L_08AE35E8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[21] + static_cast<std::uint32_t>(1380)));
    ctx.gpr[5] = (0u | 11u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08AE3784;
      }
      goto L_08AE35F8;
    }
L_08AE35F8:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[21] + static_cast<std::uint32_t>(1424)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3784;
      }
      goto L_08AE3604;
    }
L_08AE3604:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[19] = (0u | 15u);
    ctx.gpr[18] = (0u | 232u);
    ctx.gpr[31] = (0x08AE3618u);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 227u, 0x08AD9194u>(ctx, &aot_mem) && ctx.pc == 0x08AE3618u) goto L_08AE3618;
    return;
L_08AE3618:
    ctx.gpr[5] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(-25572)));
    ctx.gpr[4] = (0u | 4u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08AE36DC;
      }
      goto L_08AE362C;
    }
L_08AE362C:
    ctx.gpr[17] = (0u | 0u);
    goto L_08AE3630;
L_08AE3630:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28476));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE365Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 242u, 0x08AD926Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE365Cu) goto L_08AE365C;
    return;
L_08AE365C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 4 ? 1u : 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE3630;
      }
      goto L_08AE367C;
    }
L_08AE367C:
    ctx.gpr[18] = (0u | 249u);
    ctx.gpr[19] = (0u | 15u);
    ctx.gpr[17] = (0u | 4u);
    goto L_08AE3688;
L_08AE3688:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28476));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE36B4u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 242u, 0x08AD926Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE36B4u) goto L_08AE36B4;
    return;
L_08AE36B4:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 8 ? 1u : 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE3688;
      }
      goto L_08AE36D4;
    }
L_08AE36D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3784;
      }
      goto L_08AE36DC;
    }
L_08AE36DC:
    ctx.gpr[17] = (0u | 0u);
    goto L_08AE36E0;
L_08AE36E0:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28692));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08AE370Cu);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 242u, 0x08AD926Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE370Cu) goto L_08AE370C;
    return;
L_08AE370C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[19]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < 5 ? 1u : 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[19] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE36E0;
      }
      goto L_08AE372C;
    }
L_08AE372C:
    ctx.gpr[18] = (0u | 249u);
    ctx.gpr[17] = (0u | 15u);
    ctx.gpr[19] = (0u | 5u);
    goto L_08AE3738;
L_08AE3738:
    ctx.gpr[4] = (ctx.gpr[16] << 3u);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-28692));
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE3764u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 242u, 0x08AD926Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3764u) goto L_08AE3764;
    return;
L_08AE3764:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[17]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[19]) < 8 ? 1u : 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE3738;
      }
      goto L_08AE3784;
    }
L_08AE3784:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(148)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(152)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(156)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(160)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(164)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(168)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(172)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(176)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(180)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(184)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(188)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(192)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08AE37CC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-272));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(240), ctx.gpr[18]);
    ctx.gpr[5] = (2u << 16u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(208), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(212), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(216), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(220), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(224), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(228), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(232), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(236), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(244), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(248), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), ctx.gpr[30]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(268), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE3820u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-31073));
    if (rt.invoke_chained_direct<&recomp_unit_0017_entry, 17u, 153u, 0x08848DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3820u) goto L_08AE3820;
    return;
L_08AE3820:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE382Cu);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE382Cu) goto L_08AE382C;
    return;
L_08AE382C:
    ctx.gpr[31] = (0x08AE3834u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 225u, 0x08A55160u>(ctx, &aot_mem) && ctx.pc == 0x08AE3834u) goto L_08AE3834;
    return;
L_08AE3834:
    ctx.gpr[31] = (0x08AE383Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE383Cu) goto L_08AE383C;
    return;
L_08AE383C:
    ctx.gpr[4] = (16058u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 34854u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16202u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 49283u);
    ctx.gpr[31] = (0x08AE3858u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE3858u) goto L_08AE3858;
    return;
L_08AE3858:
    ctx.gpr[4] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25676)));
    ctx.gpr[4] = (2227u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8240));
    ctx.gpr[23] = (2269u << 16u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(200), ctx.gpr[4]);
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(-5200));
    ctx.gpr[22] = (2229u << 16u);
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[30] = (2227u << 16u);
      if (branch_taken) {
          goto L_08AE38C0;
      }
      goto L_08AE3888;
    }
L_08AE3888:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(-25680)));
    ctx.gpr[4] = (16880u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (2230u << 16u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-25548)));
      if (branch_taken) {
          goto L_08AE38B4;
      }
      goto L_08AE38A4;
    }
L_08AE38A4:
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[14] + ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25548), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08AE38C0;
      }
      goto L_08AE38B4;
    }
L_08AE38B4:
    ctx.fpr[12] = ctx.fpr[13] / ctx.fpr[12];
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-25548), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08AE38C0;
L_08AE38C0:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (ctx.gpr[21] + static_cast<std::uint32_t>(9));
      if (branch_taken) {
          goto L_08AE3B84;
      }
      goto L_08AE38D0;
    }
L_08AE38D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (17235u << 16u);
    ctx.fpr[22] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[6] = (16256u << 16u);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[4] = (16916u << 16u);
    ctx.gpr[5] = (17279u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (2269u << 16u);
    { const float fs = ctx.fpr[22]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[22] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[22] = fs * ft; }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(196));
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(-5712));
    ctx.gpr[20] = (2230u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[16]);
    goto L_08AE3918;
L_08AE3918:
    ctx.gpr[4] = (16752u << 16u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(-25548)));
    ctx.gpr[4] = (17220u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[14];
    ctx.fpr[20] = ctx.fpr[12] - ctx.fpr[20];
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3960;
      }
      goto L_08AE394C;
    }
L_08AE394C:
    ctx.fpr[20] = ctx.fpr[20] + ctx.fpr[22];
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE394C;
      }
      goto L_08AE3960;
    }
L_08AE3960:
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3984;
      }
      goto L_08AE3970;
    }
L_08AE3970:
    ctx.fpr[20] = ctx.fpr[20] - ctx.fpr[22];
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[24]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3970;
      }
      goto L_08AE3984;
    }
L_08AE3984:
    ctx.gpr[4] = (16976u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[12]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[4] = (17220u << 16u);
      if (branch_taken) {
          goto L_08AE3B74;
      }
      goto L_08AE399C;
    }
L_08AE399C:
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3B74;
      }
      goto L_08AE39B0;
    }
L_08AE39B0:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE39BCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0017_entry, 17u, 153u, 0x08848DFCu>(ctx, &aot_mem) && ctx.pc == 0x08AE39BCu) goto L_08AE39BC;
    return;
L_08AE39BC:
    ctx.gpr[4] = (17040u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    ctx.gpr[5] = (16800u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[16] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[20] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          goto L_08AE3A28;
      }
      goto L_08AE39E0;
    }
L_08AE39E0:
    ctx.gpr[4] = (16976u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[12];
    ctx.fpr[13] = ctx.fpr[12] / ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3A10;
      }
      goto L_08AE3A00;
    }
L_08AE3A00:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3A10;
      }
      goto L_08AE3A10;
    }
L_08AE3A10:
    ctx.fpr[12] = ctx.fpr[12] / ctx.fpr[14];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_08AE3A28;
L_08AE3A28:
    ctx.gpr[4] = (17200u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[20] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3A80;
      }
      goto L_08AE3A40;
    }
L_08AE3A40:
    ctx.fpr[13] = ctx.fpr[20] - ctx.fpr[15];
    ctx.fpr[13] = ctx.fpr[13] / ctx.fpr[14];
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[30]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3A80;
      }
      goto L_08AE3A58;
    }
L_08AE3A58:
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3A80;
      }
      goto L_08AE3A68;
    }
L_08AE3A68:
    ctx.fpr[12] = ctx.fpr[30] - ctx.fpr[13];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[28]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    goto L_08AE3A80;
L_08AE3A80:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[28]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08AE3A94;
      }
      goto L_08AE3A90;
    }
L_08AE3A90:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    goto L_08AE3A94;
L_08AE3A94:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(204), ctx.gpr[30]);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[30] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[31] = (0x08AE3AACu);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE3AACu) goto L_08AE3AAC;
    return;
L_08AE3AAC:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x08AE3AC4u);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3AC4u) goto L_08AE3AC4;
    return;
L_08AE3AC4:
    ctx.gpr[31] = (0x08AE3ACCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE3ACCu) goto L_08AE3ACC;
    return;
L_08AE3ACC:
    ctx.gpr[31] = (0x08AE3AD4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE3AD4u) goto L_08AE3AD4;
    return;
L_08AE3AD4:
    ctx.gpr[31] = (0x08AE3ADCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3ADCu) goto L_08AE3ADC;
    return;
L_08AE3ADC:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3AF4u);
    ctx.gpr[8] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3AF4u) goto L_08AE3AF4;
    return;
L_08AE3AF4:
    ctx.gpr[31] = (0x08AE3AFCu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3AFCu) goto L_08AE3AFC;
    return;
L_08AE3AFC:
    ctx.gpr[6] = (16736u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[31] = (0x08AE3B14u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B14u) goto L_08AE3B14;
    return;
L_08AE3B14:
    ctx.gpr[31] = (0x08AE3B1Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 207u, 0x08A55028u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B1Cu) goto L_08AE3B1C;
    return;
L_08AE3B1C:
    ctx.gpr[31] = (0x08AE3B24u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3B24u) goto L_08AE3B24;
    return;
L_08AE3B24:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3B30u);
    ctx.gpr[5] = (ctx.gpr[30] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B30u) goto L_08AE3B30;
    return;
L_08AE3B30:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3B48u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3B48u) goto L_08AE3B48;
    return;
L_08AE3B48:
    ctx.gpr[31] = (0x08AE3B50u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3B50u) goto L_08AE3B50;
    return;
L_08AE3B50:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-13));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3B70u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B70u) goto L_08AE3B70;
    return;
L_08AE3B70:
    ctx.gpr[30] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    goto L_08AE3B74;
L_08AE3B74:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[16]) < static_cast<std::int32_t>(ctx.gpr[21]) ? 1u : 0u);
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[16]);
        goto L_08AE3918;
    }
    goto L_08AE3B84;
L_08AE3B84:
    ctx.gpr[31] = (0x08AE3B8Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 206u, 0x08A55018u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B8Cu) goto L_08AE3B8C;
    return;
L_08AE3B8C:
    ctx.gpr[31] = (0x08AE3B94u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 208u, 0x08A55044u>(ctx, &aot_mem) && ctx.pc == 0x08AE3B94u) goto L_08AE3B94;
    return;
L_08AE3B94:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3BA0u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE3BA0u) goto L_08AE3BA0;
    return;
L_08AE3BA0:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[31] = (0x08AE3BBCu);
    ctx.gpr[7] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3BBCu) goto L_08AE3BBC;
    return;
L_08AE3BBC:
    ctx.gpr[31] = (0x08AE3BC4u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE3BC4u) goto L_08AE3BC4;
    return;
L_08AE3BC4:
    ctx.gpr[31] = (0x08AE3BCCu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3BCCu) goto L_08AE3BCC;
    return;
L_08AE3BCC:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3BD8u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE3BD8u) goto L_08AE3BD8;
    return;
L_08AE3BD8:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3BF0u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3BF0u) goto L_08AE3BF0;
    return;
L_08AE3BF0:
    ctx.gpr[31] = (0x08AE3BF8u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3BF8u) goto L_08AE3BF8;
    return;
L_08AE3BF8:
    ctx.gpr[31] = (0x08AE3C00u);
    ctx.gpr[4] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 227u, 0x08A55184u>(ctx, &aot_mem) && ctx.pc == 0x08AE3C00u) goto L_08AE3C00;
    return;
L_08AE3C00:
    ctx.gpr[4] = (16079u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 16882u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (16225u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 18350u);
    ctx.gpr[31] = (0x08AE3C1Cu);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 197u, 0x08A54F28u>(ctx, &aot_mem) && ctx.pc == 0x08AE3C1Cu) goto L_08AE3C1C;
    return;
L_08AE3C1C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(24636)));
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
        goto L_08AE3C54;
    }
    goto L_08AE3C28;
L_08AE3C28:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3C34u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE3C34u) goto L_08AE3C34;
    return;
L_08AE3C34:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3C4C;
      }
      goto L_08AE3C40;
    }
L_08AE3C40:
    ctx.gpr[31] = (0x08AE3C48u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3C48u) goto L_08AE3C48;
    return;
L_08AE3C48:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE3C4C;
L_08AE3C4C:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    goto L_08AE3C54;
L_08AE3C54:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE3C60u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE3C60u) goto L_08AE3C60;
    return;
L_08AE3C60:
    ctx.gpr[5] = (16928u << 16u);
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[6] = (16752u << 16u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3C80u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE3C80u) goto L_08AE3C80;
    return;
L_08AE3C80:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(24636)));
    { const bool branch_taken = ctx.gpr[16] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08AE3CB8;
      }
      goto L_08AE3C8C;
    }
L_08AE3C8C:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3C98u);
    ctx.gpr[4] = (0u | 2452u);
    if (rt.invoke_chained_direct<&recomp_unit_0167_entry, 167u, 663u, 0x08AA3190u>(ctx, &aot_mem) && ctx.pc == 0x08AE3C98u) goto L_08AE3C98;
    return;
L_08AE3C98:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    // nop
      if (branch_taken) {
          goto L_08AE3CB0;
      }
      goto L_08AE3CA4;
    }
L_08AE3CA4:
    ctx.gpr[31] = (0x08AE3CACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 395u, 0x089139BCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3CACu) goto L_08AE3CAC;
    return;
L_08AE3CAC:
    ctx.gpr[16] = (ctx.gpr[17] | 0u);
    goto L_08AE3CB0;
L_08AE3CB0:
    aot_mem.aot_store32(ctx.gpr[30] + static_cast<std::uint32_t>(24636), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08AE3CB8;
L_08AE3CB8:
    ctx.gpr[31] = (0x08AE3CC0u);
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0067_entry, 67u, 415u, 0x08913B70u>(ctx, &aot_mem) && ctx.pc == 0x08AE3CC0u) goto L_08AE3CC0;
    return;
L_08AE3CC0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE3CCCu);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE3CCCu) goto L_08AE3CCC;
    return;
L_08AE3CCC:
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[16] = (ctx.gpr[4] + static_cast<std::uint32_t>(9368));
    ctx.gpr[4] = (2227u << 16u);
    ctx.gpr[31] = (0x08AE3CE0u);
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(-8232));
    if (rt.invoke_chained_direct<&recomp_unit_0016_entry, 16u, 166u, 0x08844D28u>(ctx, &aot_mem) && ctx.pc == 0x08AE3CE0u) goto L_08AE3CE0;
    return;
L_08AE3CE0:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE3CF0u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0185_entry, 185u, 818u, 0x08AEB7C4u>(ctx, &aot_mem) && ctx.pc == 0x08AE3CF0u) goto L_08AE3CF0;
    return;
L_08AE3CF0:
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08AE3D00u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 14u, 0x08A542E8u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D00u) goto L_08AE3D00;
    return;
L_08AE3D00:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3D0Cu);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D0Cu) goto L_08AE3D0C;
    return;
L_08AE3D0C:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 118u);
    ctx.gpr[6] = (0u | 176u);
    ctx.gpr[31] = (0x08AE3D24u);
    ctx.gpr[7] = (0u | 220u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3D24u) goto L_08AE3D24;
    return;
L_08AE3D24:
    ctx.gpr[31] = (0x08AE3D2Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 200u, 0x08A54F60u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D2Cu) goto L_08AE3D2C;
    return;
L_08AE3D2C:
    ctx.gpr[31] = (0x08AE3D34u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 232u, 0x08A551CCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3D34u) goto L_08AE3D34;
    return;
L_08AE3D34:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3D40u);
    ctx.gpr[5] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0181_entry, 181u, 379u, 0x08AD9944u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D40u) goto L_08AE3D40;
    return;
L_08AE3D40:
    ctx.gpr[8] = (ctx.gpr[2] & 255u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3D58u);
    ctx.gpr[7] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3D58u) goto L_08AE3D58;
    return;
L_08AE3D58:
    ctx.gpr[31] = (0x08AE3D60u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 233u, 0x08A551DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3D60u) goto L_08AE3D60;
    return;
L_08AE3D60:
    ctx.gpr[31] = (0x08AE3D68u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 207u, 0x08A55028u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D68u) goto L_08AE3D68;
    return;
L_08AE3D68:
    ctx.gpr[31] = (0x08AE3D70u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0016_entry, 16u, 350u, 0x08845C60u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D70u) goto L_08AE3D70;
    return;
L_08AE3D70:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AE3D7Cu);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 22u, 0x08A54364u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D7Cu) goto L_08AE3D7C;
    return;
L_08AE3D7C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08AE3D88u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 129u, 0x08A54B88u>(ctx, &aot_mem) && ctx.pc == 0x08AE3D88u) goto L_08AE3D88;
    return;
L_08AE3D88:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-13));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[16] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3DB0u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE3DB0u) goto L_08AE3DB0;
    return;
L_08AE3DB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[22] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-23));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    ctx.gpr[31] = (0x08AE3DD4u);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 520u, 0x08A56C04u>(ctx, &aot_mem) && ctx.pc == 0x08AE3DD4u) goto L_08AE3DD4;
    return;
L_08AE3DD4:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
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
L_08AE3E1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-352));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), ctx.gpr[30]);
    ctx.gpr[30] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2233u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[6] = (50944u << 16u);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(257));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-4976)));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(-4976), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(288), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(292), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(296), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(300), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(304), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(308), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(312), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(316), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(320), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(324), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(328), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(332), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(340), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(348), ctx.gpr[31]);
    ctx.gpr[31] = (0x08AE3E90u);
    aot_mem.aot_store8(ctx.gpr[30] + static_cast<std::uint32_t>(320), static_cast<std::uint8_t>(ctx.gpr[6]));
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 725u, 0x089673C8u>(ctx, &aot_mem) && ctx.pc == 0x08AE3E90u) goto L_08AE3E90;
    return;
L_08AE3E90:
    ctx.gpr[4] = (0u | 9u);
    ctx.gpr[31] = (0x08AE3E9Cu);
    ctx.gpr[5] = (0u | 2u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AE3E9Cu) goto L_08AE3E9C;
    return;
L_08AE3E9C:
    ctx.gpr[4] = (0u | 2u);
    ctx.gpr[31] = (0x08AE3EA8u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0044_entry, 44u, 593u, 0x088B7AF8u>(ctx, &aot_mem) && ctx.pc == 0x08AE3EA8u) goto L_08AE3EA8;
    return;
L_08AE3EA8:
    ctx.gpr[16] = (2229u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(27216)));
    ctx.gpr[17] = (2229u << 16u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(27212)));
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(-48));
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[14] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[14])));
    ctx.gpr[31] = (0x08AE3EE4u);
    ctx.fpr[15] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[15])));
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AE3EE4u) goto L_08AE3EE4;
    return;
L_08AE3EE4:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[20] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[31] = (0x08AE3F04u);
    ctx.gpr[8] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3F04u) goto L_08AE3F04;
    return;
L_08AE3F04:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08AE3F14u);
    ctx.gpr[6] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 949u, 0x08AD3F30u>(ctx, &aot_mem) && ctx.pc == 0x08AE3F14u) goto L_08AE3F14;
    return;
L_08AE3F14:
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(1140)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(1136)));
    ctx.fpr[12] = ctx.fpr[14] - ctx.fpr[15];
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(1144)));
    ctx.gpr[20] = (ctx.gpr[30] + static_cast<std::uint32_t>(1172));
    ctx.fpr[13] = ctx.fpr[16] - ctx.fpr[15];
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.fpr[14] = ctx.fpr[14] + ctx.fpr[15];
    ctx.gpr[31] = (0x08AE3F3Cu);
    ctx.fpr[15] = ctx.fpr[16] + ctx.fpr[15];
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 137u, 0x089FD434u>(ctx, &aot_mem) && ctx.pc == 0x08AE3F3Cu) goto L_08AE3F3C;
    return;
L_08AE3F3C:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[30] + static_cast<std::uint32_t>(1412)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[8] = (ctx.gpr[8] & 255u);
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 255u);
    ctx.gpr[31] = (0x08AE3F5Cu);
    ctx.gpr[7] = (0u | 255u);
    if (rt.invoke_chained_direct<&recomp_unit_0023_entry, 23u, 439u, 0x088629DCu>(ctx, &aot_mem) && ctx.pc == 0x08AE3F5Cu) goto L_08AE3F5C;
    return;
L_08AE3F5C:
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3F6Cu);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0179_entry, 179u, 920u, 0x08AD3C1Cu>(ctx, &aot_mem) && ctx.pc == 0x08AE3F6Cu) goto L_08AE3F6C;
    return;
L_08AE3F6C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7348)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 26u, 0x08AE429Cu>(ctx, &aot_mem); return;
      }
      goto L_08AE3F7C;
    }
L_08AE3F7C:
    ctx.gpr[4] = (2230u << 16u);
    ctx.gpr[5] = (50413u << 16u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(-7352)));
    ctx.gpr[5] = (ctx.gpr[5] | 32768u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[5]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0184_entry, 184u, 19u, 0x08AE41F4u>(ctx, &aot_mem); return;
      }
      goto L_08AE3F94;
    }
L_08AE3F94:
    ctx.gpr[4] = (50104u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.gpr[4] = (ctx.gpr[4] | 7537u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), ctx.gpr[30]);
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), ctx.gpr[16]);
    ctx.gpr[4] = (49758u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(252), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] | 7864u);
    ctx.gpr[18] = (ctx.gpr[29] + static_cast<std::uint32_t>(80));
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(68));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08AE3FD8u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 791u, 0x08967BB0u>(ctx, &aot_mem) && ctx.pc == 0x08AE3FD8u) goto L_08AE3FD8;
    return;
L_08AE3FD8:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[31] = (0x08AE3FE8u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 768u, 0x089678F0u>(ctx, &aot_mem) && ctx.pc == 0x08AE3FE8u) goto L_08AE3FE8;
    return;
L_08AE3FE8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(88));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08AE4004u);
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    (void)rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 791u, 0x08967BB0u>(ctx, &aot_mem);
    return;
}

void recomp_unit_0183(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0183_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_183(Runtime &runtime) {
    runtime.register_generated_unit(183u, 0x08AE0000u, 16384u, &recomp_unit_0183, &recomp_unit_0183_entry);
    runtime.register_function(0x08AE0000u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0010u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0014u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0040u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE004Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE005Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0074u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE007Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0084u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE008Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0094u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE00F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0104u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE010Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0110u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE011Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE014Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0168u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0174u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE018Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0194u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE01FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0208u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE023Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0268u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0270u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0274u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE028Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE029Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE02F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE030Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0314u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE031Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0328u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0340u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0348u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0350u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE035Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0364u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0380u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0388u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0390u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE039Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE03FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0404u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0408u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0438u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0444u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE044Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0454u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE045Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE049Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE04E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE04ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0504u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE050Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0514u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0530u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0538u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0540u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0548u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0564u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE056Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE057Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0594u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE059Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE05CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE060Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0614u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE061Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0624u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE062Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0630u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0638u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0640u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0648u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0650u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0658u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0660u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0664u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE06F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0700u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0768u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE07D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0810u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0850u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0894u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE08D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE091Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0920u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0928u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE094Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0958u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0970u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0988u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE09ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0A98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0AF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0B94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0BF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0C94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0CF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0D94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0DF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E78u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0E9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0ED0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0EF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0F98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE0FFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1008u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1018u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1020u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1030u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE103Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1048u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1050u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1054u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1060u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1070u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1078u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1088u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1094u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE10CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1118u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1128u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1138u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1144u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1150u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1158u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE115Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1168u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1178u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1180u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1190u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE119Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE11D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1220u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1230u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1238u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE123Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1244u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE124Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE125Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1264u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1268u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1270u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1278u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1288u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1294u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE12F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1300u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1304u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1310u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1320u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1328u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1338u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1344u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1350u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1358u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE135Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1368u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1378u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE137Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE13F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1400u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1408u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE140Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1418u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1428u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1430u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1440u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE144Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1458u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1460u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1464u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1470u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1480u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1484u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE14F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1500u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1508u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1510u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1518u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1528u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1534u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1540u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1548u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE154Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1558u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1568u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1570u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1580u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE158Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1598u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE15FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1608u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1618u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1620u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1630u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE163Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1648u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1650u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1654u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1660u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1670u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1674u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1678u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE16FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE170Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1718u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1724u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE172Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1730u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE173Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE174Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1754u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1764u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1770u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE177Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1784u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1788u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1794u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17C8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE17FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1800u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1804u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE184Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE185Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE186Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1878u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1884u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE188Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1890u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE189Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE18F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1904u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1908u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1954u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1964u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1974u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1980u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE198Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1994u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1998u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19F0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE19FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1A9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1ABCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1AF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1B94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BBCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1BFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1C98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1CF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1D9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1DF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1E94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EC8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1ED4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1EF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F44u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1F94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE1FC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2008u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2014u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2070u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE207Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2088u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2090u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2094u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE209Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE20E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE20F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2120u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2128u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2130u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE213Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2150u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2160u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE216Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2178u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2180u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2184u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2190u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE21E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2234u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2240u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2288u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2294u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE22B8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2300u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE230Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2368u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2374u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2378u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE23C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE240Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2450u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2498u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE24B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE24E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2510u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2538u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2568u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2594u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE25A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE25D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE25FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2610u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE263Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2650u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE267Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2690u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE26BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE26C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2708u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2720u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2744u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2750u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2770u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE277Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27ACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE27ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2804u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE281Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2834u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2850u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2868u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE28E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2900u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2908u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE291Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE292Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2938u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2944u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2954u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2960u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE29A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE29E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE29F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A20u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2A4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2AA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2AB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2AF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2B90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2BF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C38u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2C84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CE8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2CF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D08u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2D54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DD0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2DDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2E98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EB4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2ED0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2EF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F18u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F64u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2F9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE2FDCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3000u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE301Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3040u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3060u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3084u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE30E4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3108u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3124u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3148u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3168u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE318Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31A8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE31ECu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3210u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE324Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3270u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3290u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE32F4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3314u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3338u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3354u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3378u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3398u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE33FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE341Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3440u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE345Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3480u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34A0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34C4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE34FCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE350Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3514u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE352Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3534u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE353Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE355Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3564u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE357Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3584u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE358Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3594u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35D8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35E8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE35F8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3604u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3618u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE362Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3630u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE365Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE367Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3688u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36D4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36DCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE36E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE370Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE372Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3738u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3764u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3784u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE37CCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3820u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE382Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3834u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE383Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3858u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3888u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE38A4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE38B4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE38C0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE38D0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3918u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE394Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3960u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3970u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3984u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE399Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39B0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39BCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE39E0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A10u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3A94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3ACCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3ADCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AF4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3AFCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B30u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B50u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B74u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B84u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3B94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BA0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BBCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BC4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3BF8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C28u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C48u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C4Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C54u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C80u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C8Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3C98u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CA4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CACu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CB8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CC0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CCCu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CE0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3CF0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D00u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D0Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D24u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D2Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D34u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D40u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D58u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D60u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D68u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D70u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3D88u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3DB0u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3DD4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E1Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E90u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3E9Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EA8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3EE4u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F04u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F14u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F3Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F5Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F6Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F7Cu, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3F94u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FD8u, &recomp_unit_0183, "recomp_unit_0183");
    runtime.register_function(0x08AE3FE8u, &recomp_unit_0183, "recomp_unit_0183");
}
} // namespace psprecomp
