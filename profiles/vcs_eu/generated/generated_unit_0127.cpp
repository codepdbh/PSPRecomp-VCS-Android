#include "psprecomp/runtime.hpp"
#include "generated_units.hpp"
#include <bit>
#include <cmath>
#include <cstdint>
#include <limits>

namespace psprecomp {
static const std::uint16_t kEntryIds_recomp_unit_0127[4092] = {
    1, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 4, 0, 0, 0, 0, 0, 5, 0,
    0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 10, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 12, 0, 13, 0, 14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 16, 0,
    0, 0, 0, 0, 17, 0, 0, 0, 0, 0, 18, 0, 19, 0, 0, 0, 0, 0, 0, 20, 0, 21, 0, 22, 0, 23, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 25, 0, 0, 0, 0, 26, 0, 27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 29, 0, 0, 0, 0, 0, 30, 0, 0, 0,
    0, 0, 31, 0, 32, 0, 0, 33, 0, 34, 0, 0, 0, 0, 0, 0, 0, 35, 0, 36, 37, 0, 38, 0, 0, 0, 0, 0, 0, 0, 39, 0,
    40, 0, 41, 0, 0, 0, 0, 0, 0, 0, 42, 0, 43, 0, 0, 0, 44, 0, 0, 0, 45, 0, 46, 0, 0, 0, 0, 47, 0, 0, 0, 48,
    0, 49, 50, 0, 0, 0, 51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 52, 0, 0, 0, 53, 0, 0, 54, 0, 0, 0, 0, 55, 0, 0, 0,
    0, 56, 0, 57, 0, 58, 59, 0, 0, 0, 0, 0, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 62, 0, 0, 0, 0, 0, 63, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65, 0, 66, 0, 67, 0, 68, 0, 0, 69, 0, 0, 0, 0, 70, 0, 0, 71, 0, 72, 0, 0,
    73, 0, 0, 0, 74, 0, 0, 0, 75, 0, 0, 0, 76, 0, 77, 0, 0, 0, 0, 0, 0, 78, 79, 0, 0, 0, 0, 0, 80, 0, 0, 81,
    0, 0, 82, 0, 0, 0, 0, 0, 0, 83, 0, 0, 0, 0, 84, 0, 0, 0, 0, 85, 0, 86, 0, 0, 0, 0, 0, 0, 0, 87, 88, 89,
    0, 0, 0, 0, 0, 0, 0, 90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 91, 0, 0, 0, 0, 0, 92, 0, 0, 0, 0, 0, 0, 0, 0,
    93, 0, 0, 0, 0, 0, 94, 0, 0, 95, 0, 96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 97, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 98, 0, 0, 99, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0, 0, 101, 0, 0, 0, 0, 0, 102, 0, 0, 103, 0,
    104, 0, 105, 0, 106, 0, 107, 0, 108, 0, 109, 110, 0, 111, 0, 112, 0, 0, 0, 0, 0, 113, 0, 0, 0, 0, 0, 114, 0, 0, 0, 0,
    0, 115, 0, 116, 0, 117, 0, 118, 0, 119, 0, 120, 0, 121, 0, 122, 0, 123, 0, 124, 0, 125, 0, 126, 0, 127, 0, 128, 0, 129, 0, 130,
    0, 131, 0, 132, 0, 133, 0, 134, 0, 135, 0, 136, 0, 137, 0, 138, 0, 139, 0, 140, 0, 141, 0, 142, 0, 143, 0, 144, 0, 145, 0, 146,
    0, 147, 0, 148, 0, 149, 0, 150, 0, 151, 0, 152, 0, 153, 0, 154, 0, 155, 156, 0, 0, 157, 0, 0, 0, 158, 0, 0, 0, 0, 159, 0,
    0, 0, 0, 0, 0, 0, 0, 160, 0, 0, 0, 161, 0, 162, 0, 163, 0, 0, 0, 164, 0, 165, 0, 166, 0, 0, 0, 0, 0, 0, 167, 0,
    0, 0, 168, 169, 0, 0, 0, 0, 170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 171, 0, 0, 0, 172, 0, 173, 0, 174, 0, 0, 175, 0, 0,
    176, 0, 177, 0, 178, 0, 179, 0, 0, 0, 180, 0, 0, 0, 181, 0, 182, 0, 183, 0, 0, 184, 0, 185, 0, 0, 0, 186, 0, 0, 0, 0,
    0, 187, 188, 0, 0, 0, 0, 0, 189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 190, 0, 0, 0, 191, 0, 192, 0, 193, 0, 0, 194, 0, 0,
    195, 0, 196, 0, 197, 0, 198, 0, 0, 0, 199, 0, 0, 0, 200, 0, 201, 0, 202, 0, 0, 203, 0, 204, 0, 0, 0, 205, 0, 0, 0, 0,
    0, 206, 207, 0, 0, 0, 0, 0, 208, 0, 0, 0, 0, 0, 0, 0, 0, 209, 0, 0, 0, 210, 0, 211, 0, 0, 212, 0, 0, 0, 0, 0,
    213, 0, 0, 0, 0, 0, 0, 214, 0, 0, 0, 215, 0, 216, 0, 0, 0, 0, 0, 0, 217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 218, 0,
    0, 0, 0, 219, 0, 0, 0, 220, 0, 221, 0, 0, 0, 0, 0, 0, 0, 222, 0, 223, 0, 224, 0, 225, 0, 0, 226, 0, 227, 0, 228, 0,
    0, 229, 0, 230, 231, 0, 0, 0, 0, 0, 0, 232, 0, 233, 0, 0, 234, 0, 0, 235, 0, 236, 0, 0, 0, 237, 0, 0, 238, 0, 239, 0,
    240, 0, 241, 0, 0, 242, 0, 243, 0, 244, 0, 245, 0, 0, 246, 0, 247, 0, 248, 0, 249, 0, 0, 250, 0, 0, 0, 0, 0, 251, 0, 0,
    0, 0, 0, 0, 0, 0, 252, 0, 253, 0, 0, 0, 0, 0, 254, 0, 0, 0, 0, 0, 0, 255, 0, 0, 0, 256, 0, 0, 0, 257, 0, 258,
    0, 259, 0, 0, 260, 0, 0, 261, 0, 262, 0, 263, 0, 264, 0, 265, 0, 0, 0, 266, 0, 267, 268, 0, 269, 0, 270, 0, 271, 0, 0, 0,
    272, 0, 273, 274, 0, 275, 0, 276, 0, 0, 277, 0, 0, 0, 0, 0, 278, 0, 0, 0, 0, 0, 0, 0, 0, 279, 0, 0, 0, 0, 0, 280,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 281, 0, 0, 0, 282, 0, 283, 0, 284, 0, 0, 285, 0, 0, 286, 0, 287, 0, 288, 0, 289, 0, 0,
    0, 290, 0, 0, 0, 291, 0, 292, 0, 293, 0, 0, 294, 0, 295, 0, 0, 0, 0, 0, 296, 297, 0, 0, 0, 0, 0, 298, 0, 0, 0, 0,
    0, 0, 299, 0, 0, 0, 300, 0, 301, 0, 302, 0, 0, 303, 0, 0, 0, 304, 0, 305, 306, 0, 307, 0, 308, 0, 0, 0, 0, 309, 0, 0,
    0, 0, 0, 310, 0, 311, 312, 0, 0, 313, 0, 314, 0, 0, 0, 0, 0, 315, 0, 0, 0, 0, 0, 0, 316, 0, 0, 0, 317, 0, 318, 0,
    319, 0, 0, 320, 0, 0, 0, 321, 0, 322, 323, 0, 324, 0, 325, 0, 0, 0, 0, 326, 0, 0, 0, 0, 0, 0, 327, 0, 0, 0, 328, 0,
    329, 0, 330, 0, 331, 0, 0, 0, 0, 332, 0, 0, 0, 333, 0, 0, 0, 334, 0, 0, 0, 0, 0, 0, 0, 0, 335, 0, 0, 0, 336, 0,
    337, 0, 338, 0, 0, 339, 0, 0, 340, 0, 341, 0, 342, 0, 0, 0, 343, 0, 0, 0, 0, 344, 0, 0, 0, 0, 0, 0, 345, 0, 0, 0,
    346, 0, 347, 0, 0, 0, 0, 0, 348, 0, 0, 0, 0, 349, 0, 0, 0, 350, 0, 0, 0, 351, 0, 352, 0, 353, 0, 0, 354, 0, 0, 0,
    355, 0, 356, 357, 0, 358, 0, 359, 0, 0, 0, 0, 360, 0, 0, 0, 0, 0, 0, 361, 0, 0, 0, 362, 0, 363, 0, 0, 0, 0, 0, 364,
    0, 0, 365, 0, 0, 0, 0, 0, 0, 0, 0, 366, 0, 0, 0, 367, 0, 368, 0, 0, 369, 0, 0, 0, 370, 0, 0, 0, 0, 0, 371, 0,
    0, 0, 0, 0, 0, 0, 372, 0, 373, 0, 374, 0, 0, 0, 375, 0, 0, 376, 0, 377, 0, 378, 0, 0, 379, 0, 380, 0, 0, 381, 0, 382,
    0, 0, 0, 383, 0, 0, 0, 0, 0, 0, 0, 384, 0, 385, 0, 0, 0, 0, 386, 0, 0, 0, 0, 0, 0, 387, 0, 0, 0, 388, 0, 0,
    0, 0, 389, 0, 0, 0, 390, 0, 0, 0, 0, 0, 0, 0, 391, 392, 0, 0, 0, 0, 393, 394, 0, 0, 0, 0, 395, 396, 0, 397, 0, 0,
    0, 0, 0, 398, 0, 0, 399, 0, 0, 400, 401, 0, 0, 0, 0, 402, 0, 0, 0, 0, 0, 403, 0, 0, 404, 0, 0, 405, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 406, 407, 0, 0, 0, 0, 408, 0, 0, 0, 0, 409, 0, 0, 0,
    0, 410, 0, 0, 0, 411, 0, 0, 412, 0, 413, 0, 0, 414, 0, 0, 0, 0, 415, 0, 0, 0, 0, 416, 0, 0, 0, 0, 0, 417, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 418, 0, 419, 0, 0, 0, 420, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 421, 0, 422,
    0, 423, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 424, 0, 425, 0, 426, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 427, 0, 428, 0, 429, 0, 430, 0, 431, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 432, 0, 0, 0, 433, 0, 0, 0, 434, 0, 0,
    0, 0, 0, 0, 0, 0, 435, 0, 0, 0, 0, 0, 0, 0, 436, 0, 0, 0, 0, 0, 437, 0, 0, 0, 438, 0, 439, 0, 440, 0, 441, 0,
    442, 0, 0, 443, 0, 444, 0, 445, 0, 446, 447, 0, 448, 0, 449, 0, 0, 0, 0, 0, 450, 0, 0, 0, 0, 451, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 452, 0, 0, 453, 0, 454, 0, 0, 0, 455, 456, 0, 457, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    458, 0, 0, 0, 0, 0, 0, 0, 459, 0, 0, 0, 0, 0, 0, 0, 460, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 461, 0, 462, 0, 0, 0, 0, 463, 0, 0, 464, 0, 0, 0, 0, 465, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 466, 0, 467, 0, 0, 0, 0, 468, 0, 0, 469, 0, 0, 0, 470, 0, 471, 0, 472, 0, 0, 473, 0, 0, 0, 0, 0, 474, 0, 0,
    475, 0, 0, 476, 0, 477, 0, 478, 0, 0, 0, 0, 0, 0, 479, 0, 0, 0, 0, 0, 0, 0, 480, 0, 0, 0, 0, 0, 0, 481, 0, 0,
    0, 0, 0, 0, 0, 482, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 483, 0, 0, 484, 0, 0, 0, 485, 0, 0, 0, 486,
    0, 0, 0, 487, 0, 0, 0, 0, 488, 0, 0, 0, 489, 0, 490, 0, 0, 0, 491, 0, 0, 0, 492, 0, 0, 493, 0, 0, 0, 494, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 495, 0, 496, 497, 0, 0, 0, 0, 498, 0, 0, 499, 0, 0, 500, 0, 501, 502, 0, 0, 503, 0,
    504, 0, 0, 0, 505, 506, 0, 0, 507, 0, 0, 0, 508, 509, 0, 510, 0, 0, 511, 0, 0, 0, 512, 0, 513, 0, 0, 514, 0, 515, 0, 0,
    0, 0, 516, 0, 517, 0, 0, 0, 0, 0, 0, 0, 0, 0, 518, 0, 0, 0, 0, 0, 0, 0, 519, 0, 0, 0, 0, 520, 0, 0, 0, 0,
    0, 0, 521, 0, 522, 523, 0, 0, 0, 0, 0, 0, 0, 0, 0, 524, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    525, 0, 0, 526, 0, 527, 0, 528, 0, 529, 0, 0, 530, 0, 0, 531, 0, 0, 532, 0, 0, 0, 533, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    534, 0, 0, 0, 535, 0, 0, 536, 0, 537, 0, 0, 0, 538, 0, 0, 0, 539, 0, 540, 0, 541, 542, 0, 0, 543, 0, 544, 0, 0, 0, 0,
    545, 0, 546, 0, 547, 0, 0, 0, 548, 0, 0, 549, 0, 550, 0, 0, 0, 0, 0, 0, 551, 0, 0, 552, 0, 0, 553, 0, 0, 554, 0, 0,
    555, 0, 0, 0, 0, 556, 0, 557, 0, 0, 558, 0, 0, 559, 0, 0, 560, 0, 561, 0, 0, 0, 562, 0, 0, 0, 0, 0, 0, 0, 0, 563,
    0, 0, 0, 0, 0, 0, 0, 564, 0, 0, 0, 0, 565, 0, 0, 0, 0, 0, 0, 566, 0, 0, 567, 568, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 569, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 570, 0, 0, 571, 0, 0, 0, 572, 0, 573, 0, 574, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 575, 0, 0, 576, 0, 0, 0, 577, 0, 578, 0, 579, 580, 0, 581, 0, 0, 0, 0, 0, 0, 0, 582, 0, 0, 0, 583, 0, 0, 0,
    0, 0, 584, 0, 0, 0, 585, 0, 586, 0, 587, 0, 588, 0, 589, 0, 0, 590, 0, 591, 0, 592, 0, 593, 594, 0, 595, 0, 596, 0, 0, 0,
    0, 0, 597, 0, 598, 0, 0, 0, 0, 599, 0, 0, 0, 0, 600, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 601, 0, 0, 0, 0, 0, 0, 0, 602, 0, 0, 0, 603, 0, 0, 0, 0, 0, 604, 0, 0, 0, 605, 0, 606, 0, 607, 0,
    608, 0, 609, 0, 0, 610, 0, 611, 0, 612, 0, 613, 614, 0, 615, 0, 616, 0, 0, 0, 0, 0, 617, 0, 618, 0, 619, 0, 0, 0, 0, 0,
    0, 0, 620, 0, 0, 0, 621, 0, 0, 0, 0, 0, 622, 0, 0, 0, 623, 0, 624, 0, 625, 0, 626, 0, 627, 0, 0, 628, 0, 629, 0, 630,
    0, 631, 632, 0, 633, 0, 634, 0, 0, 0, 0, 0, 635, 0, 636, 0, 637, 0, 0, 0, 0, 0, 0, 0, 638, 0, 0, 0, 639, 0, 0, 0,
    0, 0, 640, 0, 0, 0, 641, 0, 642, 0, 643, 0, 644, 0, 645, 0, 0, 646, 0, 647, 0, 648, 0, 649, 650, 0, 651, 0, 652, 0, 0, 0,
    0, 0, 653, 0, 654, 0, 655, 0, 0, 0, 656, 0, 0, 657, 658, 0, 659, 0, 0, 0, 0, 0, 0, 0, 660, 0, 0, 0, 661, 0, 0, 0,
    0, 0, 662, 0, 0, 0, 663, 0, 664, 0, 665, 0, 666, 0, 667, 0, 0, 668, 0, 669, 0, 670, 0, 671, 672, 0, 673, 0, 674, 0, 0, 0,
    0, 0, 675, 0, 676, 0, 0, 0, 0, 0, 0, 0, 0, 0, 677, 0, 0, 678, 0, 0, 0, 0, 0, 679, 0, 0, 0, 0, 680, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 681, 0, 0, 0, 0, 0, 0, 0, 0, 0, 682, 0, 683, 0, 684, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 685, 0, 686, 0, 0, 0, 0, 687, 0, 0, 0, 0, 0, 688, 0, 0, 0, 0, 0, 689, 0, 0, 0,
    0, 690, 0, 0, 0, 691, 0, 0, 0, 692, 0, 0, 693, 0, 0, 694, 0, 695, 0, 0, 0, 696, 0, 0, 697, 0, 698, 0, 699, 0, 0, 700,
    0, 0, 701, 0, 0, 702, 0, 703, 0, 704, 0, 0, 0, 705, 0, 0, 706, 0, 0, 707, 0, 708, 0, 0, 0, 709, 710, 0, 711, 0, 0, 712,
    0, 713, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 714, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 715, 0, 0, 0, 0, 716, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 717, 0, 0, 718, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 719, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    720, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 721, 0, 722, 0, 0, 0, 723, 0, 724, 0, 0, 0, 725, 0, 0, 726, 0,
    0, 727, 0, 0, 728, 0, 0, 0, 0, 0, 0, 0, 729, 0, 0, 0, 0, 730, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 731, 0, 0, 0, 0, 0, 0, 0, 732, 0, 0, 0, 733, 0, 0, 734, 0, 735, 0, 0, 0, 0, 0, 736, 0, 0, 0, 737,
    0, 738, 0, 739, 0, 740, 0, 741, 0, 0, 742, 0, 743, 0, 744, 0, 745, 746, 0, 747, 0, 748, 0, 0, 0, 0, 0, 749, 0, 750, 0, 751,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 752, 0, 0, 753, 0, 754, 0, 0, 0, 755, 0, 756, 0, 757, 0, 758, 0, 759, 0, 760,
    0, 761, 0, 762, 0, 763, 0, 0, 0, 0, 764, 0, 765, 0, 0, 0, 0, 766, 0, 767, 0, 0, 0, 0, 768, 0, 769, 0, 0, 0, 0, 770,
    0, 771, 0, 0, 0, 0, 772, 0, 773, 0, 0, 0, 0, 774, 0, 775, 776, 0, 0, 0, 0, 0, 0, 777, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 778, 0, 0, 0, 0, 779, 0, 0, 780, 0, 781, 0, 0, 0, 0, 782, 0, 783, 0, 784, 0, 785, 0, 786, 0, 787, 0, 788, 0, 789,
    0, 790, 0, 791, 0, 0, 0, 0, 792, 0, 793, 0, 0, 0, 0, 794, 0, 795, 0, 0, 0, 0, 796, 0, 797, 0, 0, 0, 0, 798, 0, 799,
    0, 0, 0, 0, 800, 0, 801, 0, 0, 0, 0, 802, 0, 803, 804, 0, 0, 0, 0, 0, 0, 805, 0, 0, 0, 0, 0, 0, 0, 0, 806, 0,
    0, 0, 0, 807, 0, 0, 808, 0, 809, 0, 0, 0, 0, 810, 0, 811, 0, 812, 0, 813, 0, 814, 0, 815, 0, 816, 0, 817, 0, 818, 0, 819,
    0, 0, 0, 820, 0, 821, 0, 0, 0, 822, 0, 823, 0, 0, 0, 824, 0, 825, 0, 0, 0, 826, 0, 827, 0, 0, 0, 828, 0, 829, 0, 0,
    0, 830, 0, 831, 832, 0, 0, 0, 0, 0, 833, 0, 0, 0, 0, 0, 0, 0, 0, 834, 0, 0, 0, 0, 835, 0, 0, 836, 0, 837, 0, 0,
    0, 0, 838, 0, 839, 0, 840, 0, 841, 0, 842, 0, 843, 0, 844, 0, 845, 0, 846, 0, 847, 0, 0, 0, 848, 0, 849, 0, 0, 0, 850, 0,
    851, 0, 0, 0, 852, 0, 853, 0, 0, 0, 854, 0, 855, 0, 0, 0, 856, 0, 857, 0, 0, 0, 858, 0, 859, 860, 0, 0, 0, 0, 0, 861,
    0, 0, 0, 0, 0, 0, 0, 0, 862, 0, 0, 0, 0, 863, 0, 0, 864, 0, 865, 0, 0, 0, 0, 866, 0, 867, 0, 868, 0, 869, 0, 870,
    0, 871, 0, 872, 0, 873, 0, 874, 0, 875, 0, 0, 0, 876, 0, 877, 0, 0, 0, 878, 0, 879, 0, 0, 0, 880, 0, 881, 0, 0, 0, 882,
    0, 883, 0, 0, 0, 884, 0, 885, 0, 0, 0, 886, 0, 887, 888, 0, 0, 0, 0, 0, 889, 0, 0, 0, 0, 0, 0, 0, 0, 890, 0, 0,
    0, 0, 891, 0, 0, 892, 0, 893, 0, 0, 0, 0, 894, 0, 895, 0, 896, 0, 897, 0, 898, 0, 899, 0, 900, 0, 901, 0, 902, 0, 903, 0,
    0, 0, 904, 0, 905, 0, 0, 0, 906, 0, 907, 0, 0, 0, 908, 0, 909, 0, 0, 0, 910, 0, 911, 0, 0, 0, 912, 0, 913, 0, 0, 0,
    914, 0, 915, 916, 0, 0, 0, 0, 0, 917, 0, 0, 0, 0, 918, 0, 0, 0, 919, 0, 0, 0, 920, 0, 921, 0, 922, 0, 923, 0, 924, 0,
    925, 0, 926, 0, 927, 0, 928, 0, 0, 0, 929, 0, 930, 0, 0, 0, 931, 0, 932, 0, 0, 0, 933, 0, 934, 0, 0, 0, 935, 0, 936, 0,
    0, 0, 937, 0, 938, 0, 0, 0, 939, 0, 940, 0, 941, 0, 942, 0, 943, 0, 944, 0, 0, 0, 945, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 946, 0, 0, 947, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 948, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 949, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 950, 0, 0, 0, 0, 951, 0, 0, 0,
    0, 952, 0, 0, 0, 0, 0, 0, 0, 0, 953, 0, 954, 0, 0, 0, 0, 955, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 956, 0, 957, 0,
    0, 958, 0, 0, 0, 959, 0, 0, 0, 0, 0, 0, 0, 0, 960, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 961, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 962, 0, 0, 0, 0, 0, 963, 0, 964, 0, 965, 966,
    0, 0, 0, 0, 0, 0, 0, 967, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 968,
    0, 0, 969, 0, 0, 970, 0, 971, 0, 0, 0, 0, 972, 0, 0, 973, 0, 974, 975, 0, 0, 0, 976, 0, 0, 977, 0, 978, 979, 0, 980, 0,
    0, 0, 981, 0, 0, 982, 0, 983, 0, 0, 984, 0, 0, 0, 985, 0, 0, 986, 0, 987, 988, 0, 989, 990, 0, 991, 0, 0, 992, 0, 0, 993,
    0, 994, 995, 0, 996, 997, 0, 0, 0, 0, 998, 999, 0, 1000, 0, 0, 1001, 1002, 0, 1003, 0, 1004, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 1005, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1006, 1007, 0, 0, 0, 1008, 0,
    0, 1009, 0, 1010, 0, 0, 0, 1011, 0, 0, 1012, 0, 0, 1013, 0, 0, 0, 1014, 0, 0, 1015, 0, 0, 1016, 0, 1017, 0, 1018,
};
void recomp_unit_0127_entry(Runtime &rt, AllegrexContext &ctx, std::uint16_t direct_entry_id, GuestMemory::AotFastView &aot_mem) {
    std::uint32_t jump_target = 0u;
    std::uint32_t local_transfers = 0u;
    std::uint32_t local_pc = ctx.pc;
    std::uint32_t entry_id = direct_entry_id;
LOCAL_DISPATCH:
    {
    if (entry_id == 0u) {
        const std::uint32_t entry_delta = local_pc - 0x08A00000u;
        entry_id = (entry_delta < 16368u && (entry_delta & 3u) == 0u) ? kEntryIds_recomp_unit_0127[entry_delta >> 2u] : 0u;
    }
    switch (entry_id) {
    case 1u: goto L_08A00000;
    case 2u: goto L_08A0000C;
    case 3u: goto L_08A00050;
    case 4u: goto L_08A00060;
    case 5u: goto L_08A00078;
    case 6u: goto L_08A00088;
    case 7u: goto L_08A000AC;
    case 8u: goto L_08A00104;
    case 9u: goto L_08A00144;
    case 10u: goto L_08A00150;
    case 11u: goto L_08A0015C;
    case 12u: goto L_08A0019C;
    case 13u: goto L_08A001A4;
    case 14u: goto L_08A001AC;
    case 15u: goto L_08A001DC;
    case 16u: goto L_08A001F8;
    case 17u: goto L_08A00210;
    case 18u: goto L_08A00228;
    case 19u: goto L_08A00230;
    case 20u: goto L_08A0024C;
    case 21u: goto L_08A00254;
    case 22u: goto L_08A0025C;
    case 23u: goto L_08A00264;
    case 24u: goto L_08A002AC;
    case 25u: goto L_08A0030C;
    case 26u: goto L_08A00320;
    case 27u: goto L_08A00328;
    case 28u: goto L_08A00350;
    case 29u: goto L_08A00358;
    case 30u: goto L_08A00370;
    case 31u: goto L_08A00388;
    case 32u: goto L_08A00390;
    case 33u: goto L_08A0039C;
    case 34u: goto L_08A003A4;
    case 35u: goto L_08A003C4;
    case 36u: goto L_08A003CC;
    case 37u: goto L_08A003D0;
    case 38u: goto L_08A003D8;
    case 39u: goto L_08A003F8;
    case 40u: goto L_08A00400;
    case 41u: goto L_08A00408;
    case 42u: goto L_08A00428;
    case 43u: goto L_08A00430;
    case 44u: goto L_08A00440;
    case 45u: goto L_08A00450;
    case 46u: goto L_08A00458;
    case 47u: goto L_08A0046C;
    case 48u: goto L_08A0047C;
    case 49u: goto L_08A00484;
    case 50u: goto L_08A00488;
    case 51u: goto L_08A00498;
    case 52u: goto L_08A004C0;
    case 53u: goto L_08A004D0;
    case 54u: goto L_08A004DC;
    case 55u: goto L_08A004F0;
    case 56u: goto L_08A00504;
    case 57u: goto L_08A0050C;
    case 58u: goto L_08A00514;
    case 59u: goto L_08A00518;
    case 60u: goto L_08A00530;
    case 61u: goto L_08A005A0;
    case 62u: goto L_08A005C8;
    case 63u: goto L_08A005E0;
    case 64u: goto L_08A0067C;
    case 65u: goto L_08A006A8;
    case 66u: goto L_08A006B0;
    case 67u: goto L_08A006B8;
    case 68u: goto L_08A006C0;
    case 69u: goto L_08A006CC;
    case 70u: goto L_08A006E0;
    case 71u: goto L_08A006EC;
    case 72u: goto L_08A006F4;
    case 73u: goto L_08A00700;
    case 74u: goto L_08A00710;
    case 75u: goto L_08A00720;
    case 76u: goto L_08A00730;
    case 77u: goto L_08A00738;
    case 78u: goto L_08A00754;
    case 79u: goto L_08A00758;
    case 80u: goto L_08A00770;
    case 81u: goto L_08A0077C;
    case 82u: goto L_08A00788;
    case 83u: goto L_08A007A4;
    case 84u: goto L_08A007B8;
    case 85u: goto L_08A007CC;
    case 86u: goto L_08A007D4;
    case 87u: goto L_08A007F4;
    case 88u: goto L_08A007F8;
    case 89u: goto L_08A007FC;
    case 90u: goto L_08A0081C;
    case 91u: goto L_08A00844;
    case 92u: goto L_08A0085C;
    case 93u: goto L_08A00880;
    case 94u: goto L_08A00898;
    case 95u: goto L_08A008A4;
    case 96u: goto L_08A008AC;
    case 97u: goto L_08A008DC;
    case 98u: goto L_08A00910;
    case 99u: goto L_08A0091C;
    case 100u: goto L_08A00934;
    case 101u: goto L_08A00954;
    case 102u: goto L_08A0096C;
    case 103u: goto L_08A00978;
    case 104u: goto L_08A00980;
    case 105u: goto L_08A00988;
    case 106u: goto L_08A00990;
    case 107u: goto L_08A00998;
    case 108u: goto L_08A009A0;
    case 109u: goto L_08A009A8;
    case 110u: goto L_08A009AC;
    case 111u: goto L_08A009B4;
    case 112u: goto L_08A009BC;
    case 113u: goto L_08A009D4;
    case 114u: goto L_08A009EC;
    case 115u: goto L_08A00A04;
    case 116u: goto L_08A00A0C;
    case 117u: goto L_08A00A14;
    case 118u: goto L_08A00A1C;
    case 119u: goto L_08A00A24;
    case 120u: goto L_08A00A2C;
    case 121u: goto L_08A00A34;
    case 122u: goto L_08A00A3C;
    case 123u: goto L_08A00A44;
    case 124u: goto L_08A00A4C;
    case 125u: goto L_08A00A54;
    case 126u: goto L_08A00A5C;
    case 127u: goto L_08A00A64;
    case 128u: goto L_08A00A6C;
    case 129u: goto L_08A00A74;
    case 130u: goto L_08A00A7C;
    case 131u: goto L_08A00A84;
    case 132u: goto L_08A00A8C;
    case 133u: goto L_08A00A94;
    case 134u: goto L_08A00A9C;
    case 135u: goto L_08A00AA4;
    case 136u: goto L_08A00AAC;
    case 137u: goto L_08A00AB4;
    case 138u: goto L_08A00ABC;
    case 139u: goto L_08A00AC4;
    case 140u: goto L_08A00ACC;
    case 141u: goto L_08A00AD4;
    case 142u: goto L_08A00ADC;
    case 143u: goto L_08A00AE4;
    case 144u: goto L_08A00AEC;
    case 145u: goto L_08A00AF4;
    case 146u: goto L_08A00AFC;
    case 147u: goto L_08A00B04;
    case 148u: goto L_08A00B0C;
    case 149u: goto L_08A00B14;
    case 150u: goto L_08A00B1C;
    case 151u: goto L_08A00B24;
    case 152u: goto L_08A00B2C;
    case 153u: goto L_08A00B34;
    case 154u: goto L_08A00B3C;
    case 155u: goto L_08A00B44;
    case 156u: goto L_08A00B48;
    case 157u: goto L_08A00B54;
    case 158u: goto L_08A00B64;
    case 159u: goto L_08A00B78;
    case 160u: goto L_08A00B9C;
    case 161u: goto L_08A00BAC;
    case 162u: goto L_08A00BB4;
    case 163u: goto L_08A00BBC;
    case 164u: goto L_08A00BCC;
    case 165u: goto L_08A00BD4;
    case 166u: goto L_08A00BDC;
    case 167u: goto L_08A00BF8;
    case 168u: goto L_08A00C08;
    case 169u: goto L_08A00C0C;
    case 170u: goto L_08A00C20;
    case 171u: goto L_08A00C48;
    case 172u: goto L_08A00C58;
    case 173u: goto L_08A00C60;
    case 174u: goto L_08A00C68;
    case 175u: goto L_08A00C74;
    case 176u: goto L_08A00C80;
    case 177u: goto L_08A00C88;
    case 178u: goto L_08A00C90;
    case 179u: goto L_08A00C98;
    case 180u: goto L_08A00CA8;
    case 181u: goto L_08A00CB8;
    case 182u: goto L_08A00CC0;
    case 183u: goto L_08A00CC8;
    case 184u: goto L_08A00CD4;
    case 185u: goto L_08A00CDC;
    case 186u: goto L_08A00CEC;
    case 187u: goto L_08A00D04;
    case 188u: goto L_08A00D08;
    case 189u: goto L_08A00D20;
    case 190u: goto L_08A00D48;
    case 191u: goto L_08A00D58;
    case 192u: goto L_08A00D60;
    case 193u: goto L_08A00D68;
    case 194u: goto L_08A00D74;
    case 195u: goto L_08A00D80;
    case 196u: goto L_08A00D88;
    case 197u: goto L_08A00D90;
    case 198u: goto L_08A00D98;
    case 199u: goto L_08A00DA8;
    case 200u: goto L_08A00DB8;
    case 201u: goto L_08A00DC0;
    case 202u: goto L_08A00DC8;
    case 203u: goto L_08A00DD4;
    case 204u: goto L_08A00DDC;
    case 205u: goto L_08A00DEC;
    case 206u: goto L_08A00E04;
    case 207u: goto L_08A00E08;
    case 208u: goto L_08A00E20;
    case 209u: goto L_08A00E44;
    case 210u: goto L_08A00E54;
    case 211u: goto L_08A00E5C;
    case 212u: goto L_08A00E68;
    case 213u: goto L_08A00E80;
    case 214u: goto L_08A00E9C;
    case 215u: goto L_08A00EAC;
    case 216u: goto L_08A00EB4;
    case 217u: goto L_08A00ED0;
    case 218u: goto L_08A00EF8;
    case 219u: goto L_08A00F0C;
    case 220u: goto L_08A00F1C;
    case 221u: goto L_08A00F24;
    case 222u: goto L_08A00F44;
    case 223u: goto L_08A00F4C;
    case 224u: goto L_08A00F54;
    case 225u: goto L_08A00F5C;
    case 226u: goto L_08A00F68;
    case 227u: goto L_08A00F70;
    case 228u: goto L_08A00F78;
    case 229u: goto L_08A00F84;
    case 230u: goto L_08A00F8C;
    case 231u: goto L_08A00F90;
    case 232u: goto L_08A00FAC;
    case 233u: goto L_08A00FB4;
    case 234u: goto L_08A00FC0;
    case 235u: goto L_08A00FCC;
    case 236u: goto L_08A00FD4;
    case 237u: goto L_08A00FE4;
    case 238u: goto L_08A00FF0;
    case 239u: goto L_08A00FF8;
    case 240u: goto L_08A01000;
    case 241u: goto L_08A01008;
    case 242u: goto L_08A01014;
    case 243u: goto L_08A0101C;
    case 244u: goto L_08A01024;
    case 245u: goto L_08A0102C;
    case 246u: goto L_08A01038;
    case 247u: goto L_08A01040;
    case 248u: goto L_08A01048;
    case 249u: goto L_08A01050;
    case 250u: goto L_08A0105C;
    case 251u: goto L_08A01074;
    case 252u: goto L_08A01098;
    case 253u: goto L_08A010A0;
    case 254u: goto L_08A010B8;
    case 255u: goto L_08A010D4;
    case 256u: goto L_08A010E4;
    case 257u: goto L_08A010F4;
    case 258u: goto L_08A010FC;
    case 259u: goto L_08A01104;
    case 260u: goto L_08A01110;
    case 261u: goto L_08A0111C;
    case 262u: goto L_08A01124;
    case 263u: goto L_08A0112C;
    case 264u: goto L_08A01134;
    case 265u: goto L_08A0113C;
    case 266u: goto L_08A0114C;
    case 267u: goto L_08A01154;
    case 268u: goto L_08A01158;
    case 269u: goto L_08A01160;
    case 270u: goto L_08A01168;
    case 271u: goto L_08A01170;
    case 272u: goto L_08A01180;
    case 273u: goto L_08A01188;
    case 274u: goto L_08A0118C;
    case 275u: goto L_08A01194;
    case 276u: goto L_08A0119C;
    case 277u: goto L_08A011A8;
    case 278u: goto L_08A011C0;
    case 279u: goto L_08A011E4;
    case 280u: goto L_08A011FC;
    case 281u: goto L_08A01224;
    case 282u: goto L_08A01234;
    case 283u: goto L_08A0123C;
    case 284u: goto L_08A01244;
    case 285u: goto L_08A01250;
    case 286u: goto L_08A0125C;
    case 287u: goto L_08A01264;
    case 288u: goto L_08A0126C;
    case 289u: goto L_08A01274;
    case 290u: goto L_08A01284;
    case 291u: goto L_08A01294;
    case 292u: goto L_08A0129C;
    case 293u: goto L_08A012A4;
    case 294u: goto L_08A012B0;
    case 295u: goto L_08A012B8;
    case 296u: goto L_08A012D0;
    case 297u: goto L_08A012D4;
    case 298u: goto L_08A012EC;
    case 299u: goto L_08A01308;
    case 300u: goto L_08A01318;
    case 301u: goto L_08A01320;
    case 302u: goto L_08A01328;
    case 303u: goto L_08A01334;
    case 304u: goto L_08A01344;
    case 305u: goto L_08A0134C;
    case 306u: goto L_08A01350;
    case 307u: goto L_08A01358;
    case 308u: goto L_08A01360;
    case 309u: goto L_08A01374;
    case 310u: goto L_08A0138C;
    case 311u: goto L_08A01394;
    case 312u: goto L_08A01398;
    case 313u: goto L_08A013A4;
    case 314u: goto L_08A013AC;
    case 315u: goto L_08A013C4;
    case 316u: goto L_08A013E0;
    case 317u: goto L_08A013F0;
    case 318u: goto L_08A013F8;
    case 319u: goto L_08A01400;
    case 320u: goto L_08A0140C;
    case 321u: goto L_08A0141C;
    case 322u: goto L_08A01424;
    case 323u: goto L_08A01428;
    case 324u: goto L_08A01430;
    case 325u: goto L_08A01438;
    case 326u: goto L_08A0144C;
    case 327u: goto L_08A01468;
    case 328u: goto L_08A01478;
    case 329u: goto L_08A01480;
    case 330u: goto L_08A01488;
    case 331u: goto L_08A01490;
    case 332u: goto L_08A014A4;
    case 333u: goto L_08A014B4;
    case 334u: goto L_08A014C4;
    case 335u: goto L_08A014E8;
    case 336u: goto L_08A014F8;
    case 337u: goto L_08A01500;
    case 338u: goto L_08A01508;
    case 339u: goto L_08A01514;
    case 340u: goto L_08A01520;
    case 341u: goto L_08A01528;
    case 342u: goto L_08A01530;
    case 343u: goto L_08A01540;
    case 344u: goto L_08A01554;
    case 345u: goto L_08A01570;
    case 346u: goto L_08A01580;
    case 347u: goto L_08A01588;
    case 348u: goto L_08A015A0;
    case 349u: goto L_08A015B4;
    case 350u: goto L_08A015C4;
    case 351u: goto L_08A015D4;
    case 352u: goto L_08A015DC;
    case 353u: goto L_08A015E4;
    case 354u: goto L_08A015F0;
    case 355u: goto L_08A01600;
    case 356u: goto L_08A01608;
    case 357u: goto L_08A0160C;
    case 358u: goto L_08A01614;
    case 359u: goto L_08A0161C;
    case 360u: goto L_08A01630;
    case 361u: goto L_08A0164C;
    case 362u: goto L_08A0165C;
    case 363u: goto L_08A01664;
    case 364u: goto L_08A0167C;
    case 365u: goto L_08A01688;
    case 366u: goto L_08A016AC;
    case 367u: goto L_08A016BC;
    case 368u: goto L_08A016C4;
    case 369u: goto L_08A016D0;
    case 370u: goto L_08A016E0;
    case 371u: goto L_08A016F8;
    case 372u: goto L_08A01718;
    case 373u: goto L_08A01720;
    case 374u: goto L_08A01728;
    case 375u: goto L_08A01738;
    case 376u: goto L_08A01744;
    case 377u: goto L_08A0174C;
    case 378u: goto L_08A01754;
    case 379u: goto L_08A01760;
    case 380u: goto L_08A01768;
    case 381u: goto L_08A01774;
    case 382u: goto L_08A0177C;
    case 383u: goto L_08A0178C;
    case 384u: goto L_08A017AC;
    case 385u: goto L_08A017B4;
    case 386u: goto L_08A017C8;
    case 387u: goto L_08A017E4;
    case 388u: goto L_08A017F4;
    case 389u: goto L_08A01808;
    case 390u: goto L_08A01818;
    case 391u: goto L_08A01838;
    case 392u: goto L_08A0183C;
    case 393u: goto L_08A01850;
    case 394u: goto L_08A01854;
    case 395u: goto L_08A01868;
    case 396u: goto L_08A0186C;
    case 397u: goto L_08A01874;
    case 398u: goto L_08A0188C;
    case 399u: goto L_08A01898;
    case 400u: goto L_08A018A4;
    case 401u: goto L_08A018A8;
    case 402u: goto L_08A018BC;
    case 403u: goto L_08A018D4;
    case 404u: goto L_08A018E0;
    case 405u: goto L_08A018EC;
    case 406u: goto L_08A01944;
    case 407u: goto L_08A01948;
    case 408u: goto L_08A0195C;
    case 409u: goto L_08A01970;
    case 410u: goto L_08A01984;
    case 411u: goto L_08A01994;
    case 412u: goto L_08A019A0;
    case 413u: goto L_08A019A8;
    case 414u: goto L_08A019B4;
    case 415u: goto L_08A019C8;
    case 416u: goto L_08A019DC;
    case 417u: goto L_08A019F4;
    case 418u: goto L_08A01A98;
    case 419u: goto L_08A01AA0;
    case 420u: goto L_08A01AB0;
    case 421u: goto L_08A01AF4;
    case 422u: goto L_08A01AFC;
    case 423u: goto L_08A01B04;
    case 424u: goto L_08A01B50;
    case 425u: goto L_08A01B58;
    case 426u: goto L_08A01B60;
    case 427u: goto L_08A01BAC;
    case 428u: goto L_08A01BB4;
    case 429u: goto L_08A01BBC;
    case 430u: goto L_08A01BC4;
    case 431u: goto L_08A01BCC;
    case 432u: goto L_08A01C54;
    case 433u: goto L_08A01C64;
    case 434u: goto L_08A01C74;
    case 435u: goto L_08A01C98;
    case 436u: goto L_08A01CB8;
    case 437u: goto L_08A01CD0;
    case 438u: goto L_08A01CE0;
    case 439u: goto L_08A01CE8;
    case 440u: goto L_08A01CF0;
    case 441u: goto L_08A01CF8;
    case 442u: goto L_08A01D00;
    case 443u: goto L_08A01D0C;
    case 444u: goto L_08A01D14;
    case 445u: goto L_08A01D1C;
    case 446u: goto L_08A01D24;
    case 447u: goto L_08A01D28;
    case 448u: goto L_08A01D30;
    case 449u: goto L_08A01D38;
    case 450u: goto L_08A01D50;
    case 451u: goto L_08A01D64;
    case 452u: goto L_08A01D90;
    case 453u: goto L_08A01D9C;
    case 454u: goto L_08A01DA4;
    case 455u: goto L_08A01DB4;
    case 456u: goto L_08A01DB8;
    case 457u: goto L_08A01DC0;
    case 458u: goto L_08A01E00;
    case 459u: goto L_08A01E20;
    case 460u: goto L_08A01E40;
    case 461u: goto L_08A01EA4;
    case 462u: goto L_08A01EAC;
    case 463u: goto L_08A01EC0;
    case 464u: goto L_08A01ECC;
    case 465u: goto L_08A01EE0;
    case 466u: goto L_08A01F08;
    case 467u: goto L_08A01F10;
    case 468u: goto L_08A01F24;
    case 469u: goto L_08A01F30;
    case 470u: goto L_08A01F40;
    case 471u: goto L_08A01F48;
    case 472u: goto L_08A01F50;
    case 473u: goto L_08A01F5C;
    case 474u: goto L_08A01F74;
    case 475u: goto L_08A01F80;
    case 476u: goto L_08A01F8C;
    case 477u: goto L_08A01F94;
    case 478u: goto L_08A01F9C;
    case 479u: goto L_08A01FB8;
    case 480u: goto L_08A01FD8;
    case 481u: goto L_08A01FF4;
    case 482u: goto L_08A02014;
    case 483u: goto L_08A02050;
    case 484u: goto L_08A0205C;
    case 485u: goto L_08A0206C;
    case 486u: goto L_08A0207C;
    case 487u: goto L_08A0208C;
    case 488u: goto L_08A020A0;
    case 489u: goto L_08A020B0;
    case 490u: goto L_08A020B8;
    case 491u: goto L_08A020C8;
    case 492u: goto L_08A020D8;
    case 493u: goto L_08A020E4;
    case 494u: goto L_08A020F4;
    case 495u: goto L_08A02128;
    case 496u: goto L_08A02130;
    case 497u: goto L_08A02134;
    case 498u: goto L_08A02148;
    case 499u: goto L_08A02154;
    case 500u: goto L_08A02160;
    case 501u: goto L_08A02168;
    case 502u: goto L_08A0216C;
    case 503u: goto L_08A02178;
    case 504u: goto L_08A02180;
    case 505u: goto L_08A02190;
    case 506u: goto L_08A02194;
    case 507u: goto L_08A021A0;
    case 508u: goto L_08A021B0;
    case 509u: goto L_08A021B4;
    case 510u: goto L_08A021BC;
    case 511u: goto L_08A021C8;
    case 512u: goto L_08A021D8;
    case 513u: goto L_08A021E0;
    case 514u: goto L_08A021EC;
    case 515u: goto L_08A021F4;
    case 516u: goto L_08A02208;
    case 517u: goto L_08A02210;
    case 518u: goto L_08A02238;
    case 519u: goto L_08A02258;
    case 520u: goto L_08A0226C;
    case 521u: goto L_08A02288;
    case 522u: goto L_08A02290;
    case 523u: goto L_08A02294;
    case 524u: goto L_08A022BC;
    case 525u: goto L_08A02300;
    case 526u: goto L_08A0230C;
    case 527u: goto L_08A02314;
    case 528u: goto L_08A0231C;
    case 529u: goto L_08A02324;
    case 530u: goto L_08A02330;
    case 531u: goto L_08A0233C;
    case 532u: goto L_08A02348;
    case 533u: goto L_08A02358;
    case 534u: goto L_08A02380;
    case 535u: goto L_08A02390;
    case 536u: goto L_08A0239C;
    case 537u: goto L_08A023A4;
    case 538u: goto L_08A023B4;
    case 539u: goto L_08A023C4;
    case 540u: goto L_08A023CC;
    case 541u: goto L_08A023D4;
    case 542u: goto L_08A023D8;
    case 543u: goto L_08A023E4;
    case 544u: goto L_08A023EC;
    case 545u: goto L_08A02400;
    case 546u: goto L_08A02408;
    case 547u: goto L_08A02410;
    case 548u: goto L_08A02420;
    case 549u: goto L_08A0242C;
    case 550u: goto L_08A02434;
    case 551u: goto L_08A02450;
    case 552u: goto L_08A0245C;
    case 553u: goto L_08A02468;
    case 554u: goto L_08A02474;
    case 555u: goto L_08A02480;
    case 556u: goto L_08A02494;
    case 557u: goto L_08A0249C;
    case 558u: goto L_08A024A8;
    case 559u: goto L_08A024B4;
    case 560u: goto L_08A024C0;
    case 561u: goto L_08A024C8;
    case 562u: goto L_08A024D8;
    case 563u: goto L_08A024FC;
    case 564u: goto L_08A0251C;
    case 565u: goto L_08A02530;
    case 566u: goto L_08A0254C;
    case 567u: goto L_08A02558;
    case 568u: goto L_08A0255C;
    case 569u: goto L_08A02588;
    case 570u: goto L_08A025B4;
    case 571u: goto L_08A025C0;
    case 572u: goto L_08A025D0;
    case 573u: goto L_08A025D8;
    case 574u: goto L_08A025E0;
    case 575u: goto L_08A02608;
    case 576u: goto L_08A02614;
    case 577u: goto L_08A02624;
    case 578u: goto L_08A0262C;
    case 579u: goto L_08A02634;
    case 580u: goto L_08A02638;
    case 581u: goto L_08A02640;
    case 582u: goto L_08A02660;
    case 583u: goto L_08A02670;
    case 584u: goto L_08A02688;
    case 585u: goto L_08A02698;
    case 586u: goto L_08A026A0;
    case 587u: goto L_08A026A8;
    case 588u: goto L_08A026B0;
    case 589u: goto L_08A026B8;
    case 590u: goto L_08A026C4;
    case 591u: goto L_08A026CC;
    case 592u: goto L_08A026D4;
    case 593u: goto L_08A026DC;
    case 594u: goto L_08A026E0;
    case 595u: goto L_08A026E8;
    case 596u: goto L_08A026F0;
    case 597u: goto L_08A02708;
    case 598u: goto L_08A02710;
    case 599u: goto L_08A02724;
    case 600u: goto L_08A02738;
    case 601u: goto L_08A02790;
    case 602u: goto L_08A027B0;
    case 603u: goto L_08A027C0;
    case 604u: goto L_08A027D8;
    case 605u: goto L_08A027E8;
    case 606u: goto L_08A027F0;
    case 607u: goto L_08A027F8;
    case 608u: goto L_08A02800;
    case 609u: goto L_08A02808;
    case 610u: goto L_08A02814;
    case 611u: goto L_08A0281C;
    case 612u: goto L_08A02824;
    case 613u: goto L_08A0282C;
    case 614u: goto L_08A02830;
    case 615u: goto L_08A02838;
    case 616u: goto L_08A02840;
    case 617u: goto L_08A02858;
    case 618u: goto L_08A02860;
    case 619u: goto L_08A02868;
    case 620u: goto L_08A02888;
    case 621u: goto L_08A02898;
    case 622u: goto L_08A028B0;
    case 623u: goto L_08A028C0;
    case 624u: goto L_08A028C8;
    case 625u: goto L_08A028D0;
    case 626u: goto L_08A028D8;
    case 627u: goto L_08A028E0;
    case 628u: goto L_08A028EC;
    case 629u: goto L_08A028F4;
    case 630u: goto L_08A028FC;
    case 631u: goto L_08A02904;
    case 632u: goto L_08A02908;
    case 633u: goto L_08A02910;
    case 634u: goto L_08A02918;
    case 635u: goto L_08A02930;
    case 636u: goto L_08A02938;
    case 637u: goto L_08A02940;
    case 638u: goto L_08A02960;
    case 639u: goto L_08A02970;
    case 640u: goto L_08A02988;
    case 641u: goto L_08A02998;
    case 642u: goto L_08A029A0;
    case 643u: goto L_08A029A8;
    case 644u: goto L_08A029B0;
    case 645u: goto L_08A029B8;
    case 646u: goto L_08A029C4;
    case 647u: goto L_08A029CC;
    case 648u: goto L_08A029D4;
    case 649u: goto L_08A029DC;
    case 650u: goto L_08A029E0;
    case 651u: goto L_08A029E8;
    case 652u: goto L_08A029F0;
    case 653u: goto L_08A02A08;
    case 654u: goto L_08A02A10;
    case 655u: goto L_08A02A18;
    case 656u: goto L_08A02A28;
    case 657u: goto L_08A02A34;
    case 658u: goto L_08A02A38;
    case 659u: goto L_08A02A40;
    case 660u: goto L_08A02A60;
    case 661u: goto L_08A02A70;
    case 662u: goto L_08A02A88;
    case 663u: goto L_08A02A98;
    case 664u: goto L_08A02AA0;
    case 665u: goto L_08A02AA8;
    case 666u: goto L_08A02AB0;
    case 667u: goto L_08A02AB8;
    case 668u: goto L_08A02AC4;
    case 669u: goto L_08A02ACC;
    case 670u: goto L_08A02AD4;
    case 671u: goto L_08A02ADC;
    case 672u: goto L_08A02AE0;
    case 673u: goto L_08A02AE8;
    case 674u: goto L_08A02AF0;
    case 675u: goto L_08A02B08;
    case 676u: goto L_08A02B10;
    case 677u: goto L_08A02B38;
    case 678u: goto L_08A02B44;
    case 679u: goto L_08A02B5C;
    case 680u: goto L_08A02B70;
    case 681u: goto L_08A02B9C;
    case 682u: goto L_08A02BC4;
    case 683u: goto L_08A02BCC;
    case 684u: goto L_08A02BD4;
    case 685u: goto L_08A02C24;
    case 686u: goto L_08A02C2C;
    case 687u: goto L_08A02C40;
    case 688u: goto L_08A02C58;
    case 689u: goto L_08A02C70;
    case 690u: goto L_08A02C84;
    case 691u: goto L_08A02C94;
    case 692u: goto L_08A02CA4;
    case 693u: goto L_08A02CB0;
    case 694u: goto L_08A02CBC;
    case 695u: goto L_08A02CC4;
    case 696u: goto L_08A02CD4;
    case 697u: goto L_08A02CE0;
    case 698u: goto L_08A02CE8;
    case 699u: goto L_08A02CF0;
    case 700u: goto L_08A02CFC;
    case 701u: goto L_08A02D08;
    case 702u: goto L_08A02D14;
    case 703u: goto L_08A02D1C;
    case 704u: goto L_08A02D24;
    case 705u: goto L_08A02D34;
    case 706u: goto L_08A02D40;
    case 707u: goto L_08A02D4C;
    case 708u: goto L_08A02D54;
    case 709u: goto L_08A02D64;
    case 710u: goto L_08A02D68;
    case 711u: goto L_08A02D70;
    case 712u: goto L_08A02D7C;
    case 713u: goto L_08A02D84;
    case 714u: goto L_08A02DB4;
    case 715u: goto L_08A02E14;
    case 716u: goto L_08A02E28;
    case 717u: goto L_08A02E54;
    case 718u: goto L_08A02E60;
    case 719u: goto L_08A02EAC;
    case 720u: goto L_08A02F00;
    case 721u: goto L_08A02F3C;
    case 722u: goto L_08A02F44;
    case 723u: goto L_08A02F54;
    case 724u: goto L_08A02F5C;
    case 725u: goto L_08A02F6C;
    case 726u: goto L_08A02F78;
    case 727u: goto L_08A02F84;
    case 728u: goto L_08A02F90;
    case 729u: goto L_08A02FB0;
    case 730u: goto L_08A02FC4;
    case 731u: goto L_08A03010;
    case 732u: goto L_08A03030;
    case 733u: goto L_08A03040;
    case 734u: goto L_08A0304C;
    case 735u: goto L_08A03054;
    case 736u: goto L_08A0306C;
    case 737u: goto L_08A0307C;
    case 738u: goto L_08A03084;
    case 739u: goto L_08A0308C;
    case 740u: goto L_08A03094;
    case 741u: goto L_08A0309C;
    case 742u: goto L_08A030A8;
    case 743u: goto L_08A030B0;
    case 744u: goto L_08A030B8;
    case 745u: goto L_08A030C0;
    case 746u: goto L_08A030C4;
    case 747u: goto L_08A030CC;
    case 748u: goto L_08A030D4;
    case 749u: goto L_08A030EC;
    case 750u: goto L_08A030F4;
    case 751u: goto L_08A030FC;
    case 752u: goto L_08A03130;
    case 753u: goto L_08A0313C;
    case 754u: goto L_08A03144;
    case 755u: goto L_08A03154;
    case 756u: goto L_08A0315C;
    case 757u: goto L_08A03164;
    case 758u: goto L_08A0316C;
    case 759u: goto L_08A03174;
    case 760u: goto L_08A0317C;
    case 761u: goto L_08A03184;
    case 762u: goto L_08A0318C;
    case 763u: goto L_08A03194;
    case 764u: goto L_08A031A8;
    case 765u: goto L_08A031B0;
    case 766u: goto L_08A031C4;
    case 767u: goto L_08A031CC;
    case 768u: goto L_08A031E0;
    case 769u: goto L_08A031E8;
    case 770u: goto L_08A031FC;
    case 771u: goto L_08A03204;
    case 772u: goto L_08A03218;
    case 773u: goto L_08A03220;
    case 774u: goto L_08A03234;
    case 775u: goto L_08A0323C;
    case 776u: goto L_08A03240;
    case 777u: goto L_08A0325C;
    case 778u: goto L_08A03288;
    case 779u: goto L_08A0329C;
    case 780u: goto L_08A032A8;
    case 781u: goto L_08A032B0;
    case 782u: goto L_08A032C4;
    case 783u: goto L_08A032CC;
    case 784u: goto L_08A032D4;
    case 785u: goto L_08A032DC;
    case 786u: goto L_08A032E4;
    case 787u: goto L_08A032EC;
    case 788u: goto L_08A032F4;
    case 789u: goto L_08A032FC;
    case 790u: goto L_08A03304;
    case 791u: goto L_08A0330C;
    case 792u: goto L_08A03320;
    case 793u: goto L_08A03328;
    case 794u: goto L_08A0333C;
    case 795u: goto L_08A03344;
    case 796u: goto L_08A03358;
    case 797u: goto L_08A03360;
    case 798u: goto L_08A03374;
    case 799u: goto L_08A0337C;
    case 800u: goto L_08A03390;
    case 801u: goto L_08A03398;
    case 802u: goto L_08A033AC;
    case 803u: goto L_08A033B4;
    case 804u: goto L_08A033B8;
    case 805u: goto L_08A033D4;
    case 806u: goto L_08A033F8;
    case 807u: goto L_08A0340C;
    case 808u: goto L_08A03418;
    case 809u: goto L_08A03420;
    case 810u: goto L_08A03434;
    case 811u: goto L_08A0343C;
    case 812u: goto L_08A03444;
    case 813u: goto L_08A0344C;
    case 814u: goto L_08A03454;
    case 815u: goto L_08A0345C;
    case 816u: goto L_08A03464;
    case 817u: goto L_08A0346C;
    case 818u: goto L_08A03474;
    case 819u: goto L_08A0347C;
    case 820u: goto L_08A0348C;
    case 821u: goto L_08A03494;
    case 822u: goto L_08A034A4;
    case 823u: goto L_08A034AC;
    case 824u: goto L_08A034BC;
    case 825u: goto L_08A034C4;
    case 826u: goto L_08A034D4;
    case 827u: goto L_08A034DC;
    case 828u: goto L_08A034EC;
    case 829u: goto L_08A034F4;
    case 830u: goto L_08A03504;
    case 831u: goto L_08A0350C;
    case 832u: goto L_08A03510;
    case 833u: goto L_08A03528;
    case 834u: goto L_08A0354C;
    case 835u: goto L_08A03560;
    case 836u: goto L_08A0356C;
    case 837u: goto L_08A03574;
    case 838u: goto L_08A03588;
    case 839u: goto L_08A03590;
    case 840u: goto L_08A03598;
    case 841u: goto L_08A035A0;
    case 842u: goto L_08A035A8;
    case 843u: goto L_08A035B0;
    case 844u: goto L_08A035B8;
    case 845u: goto L_08A035C0;
    case 846u: goto L_08A035C8;
    case 847u: goto L_08A035D0;
    case 848u: goto L_08A035E0;
    case 849u: goto L_08A035E8;
    case 850u: goto L_08A035F8;
    case 851u: goto L_08A03600;
    case 852u: goto L_08A03610;
    case 853u: goto L_08A03618;
    case 854u: goto L_08A03628;
    case 855u: goto L_08A03630;
    case 856u: goto L_08A03640;
    case 857u: goto L_08A03648;
    case 858u: goto L_08A03658;
    case 859u: goto L_08A03660;
    case 860u: goto L_08A03664;
    case 861u: goto L_08A0367C;
    case 862u: goto L_08A036A0;
    case 863u: goto L_08A036B4;
    case 864u: goto L_08A036C0;
    case 865u: goto L_08A036C8;
    case 866u: goto L_08A036DC;
    case 867u: goto L_08A036E4;
    case 868u: goto L_08A036EC;
    case 869u: goto L_08A036F4;
    case 870u: goto L_08A036FC;
    case 871u: goto L_08A03704;
    case 872u: goto L_08A0370C;
    case 873u: goto L_08A03714;
    case 874u: goto L_08A0371C;
    case 875u: goto L_08A03724;
    case 876u: goto L_08A03734;
    case 877u: goto L_08A0373C;
    case 878u: goto L_08A0374C;
    case 879u: goto L_08A03754;
    case 880u: goto L_08A03764;
    case 881u: goto L_08A0376C;
    case 882u: goto L_08A0377C;
    case 883u: goto L_08A03784;
    case 884u: goto L_08A03794;
    case 885u: goto L_08A0379C;
    case 886u: goto L_08A037AC;
    case 887u: goto L_08A037B4;
    case 888u: goto L_08A037B8;
    case 889u: goto L_08A037D0;
    case 890u: goto L_08A037F4;
    case 891u: goto L_08A03808;
    case 892u: goto L_08A03814;
    case 893u: goto L_08A0381C;
    case 894u: goto L_08A03830;
    case 895u: goto L_08A03838;
    case 896u: goto L_08A03840;
    case 897u: goto L_08A03848;
    case 898u: goto L_08A03850;
    case 899u: goto L_08A03858;
    case 900u: goto L_08A03860;
    case 901u: goto L_08A03868;
    case 902u: goto L_08A03870;
    case 903u: goto L_08A03878;
    case 904u: goto L_08A03888;
    case 905u: goto L_08A03890;
    case 906u: goto L_08A038A0;
    case 907u: goto L_08A038A8;
    case 908u: goto L_08A038B8;
    case 909u: goto L_08A038C0;
    case 910u: goto L_08A038D0;
    case 911u: goto L_08A038D8;
    case 912u: goto L_08A038E8;
    case 913u: goto L_08A038F0;
    case 914u: goto L_08A03900;
    case 915u: goto L_08A03908;
    case 916u: goto L_08A0390C;
    case 917u: goto L_08A03924;
    case 918u: goto L_08A03938;
    case 919u: goto L_08A03948;
    case 920u: goto L_08A03958;
    case 921u: goto L_08A03960;
    case 922u: goto L_08A03968;
    case 923u: goto L_08A03970;
    case 924u: goto L_08A03978;
    case 925u: goto L_08A03980;
    case 926u: goto L_08A03988;
    case 927u: goto L_08A03990;
    case 928u: goto L_08A03998;
    case 929u: goto L_08A039A8;
    case 930u: goto L_08A039B0;
    case 931u: goto L_08A039C0;
    case 932u: goto L_08A039C8;
    case 933u: goto L_08A039D8;
    case 934u: goto L_08A039E0;
    case 935u: goto L_08A039F0;
    case 936u: goto L_08A039F8;
    case 937u: goto L_08A03A08;
    case 938u: goto L_08A03A10;
    case 939u: goto L_08A03A20;
    case 940u: goto L_08A03A28;
    case 941u: goto L_08A03A30;
    case 942u: goto L_08A03A38;
    case 943u: goto L_08A03A40;
    case 944u: goto L_08A03A48;
    case 945u: goto L_08A03A58;
    case 946u: goto L_08A03A8C;
    case 947u: goto L_08A03A98;
    case 948u: goto L_08A03AE0;
    case 949u: goto L_08A03B28;
    case 950u: goto L_08A03B5C;
    case 951u: goto L_08A03B70;
    case 952u: goto L_08A03B84;
    case 953u: goto L_08A03BA8;
    case 954u: goto L_08A03BB0;
    case 955u: goto L_08A03BC4;
    case 956u: goto L_08A03BF0;
    case 957u: goto L_08A03BF8;
    case 958u: goto L_08A03C04;
    case 959u: goto L_08A03C14;
    case 960u: goto L_08A03C38;
    case 961u: goto L_08A03C6C;
    case 962u: goto L_08A03CD0;
    case 963u: goto L_08A03CE8;
    case 964u: goto L_08A03CF0;
    case 965u: goto L_08A03CF8;
    case 966u: goto L_08A03CFC;
    case 967u: goto L_08A03D1C;
    case 968u: goto L_08A03D7C;
    case 969u: goto L_08A03D88;
    case 970u: goto L_08A03D94;
    case 971u: goto L_08A03D9C;
    case 972u: goto L_08A03DB0;
    case 973u: goto L_08A03DBC;
    case 974u: goto L_08A03DC4;
    case 975u: goto L_08A03DC8;
    case 976u: goto L_08A03DD8;
    case 977u: goto L_08A03DE4;
    case 978u: goto L_08A03DEC;
    case 979u: goto L_08A03DF0;
    case 980u: goto L_08A03DF8;
    case 981u: goto L_08A03E08;
    case 982u: goto L_08A03E14;
    case 983u: goto L_08A03E1C;
    case 984u: goto L_08A03E28;
    case 985u: goto L_08A03E38;
    case 986u: goto L_08A03E44;
    case 987u: goto L_08A03E4C;
    case 988u: goto L_08A03E50;
    case 989u: goto L_08A03E58;
    case 990u: goto L_08A03E5C;
    case 991u: goto L_08A03E64;
    case 992u: goto L_08A03E70;
    case 993u: goto L_08A03E7C;
    case 994u: goto L_08A03E84;
    case 995u: goto L_08A03E88;
    case 996u: goto L_08A03E90;
    case 997u: goto L_08A03E94;
    case 998u: goto L_08A03EA8;
    case 999u: goto L_08A03EAC;
    case 1000u: goto L_08A03EB4;
    case 1001u: goto L_08A03EC0;
    case 1002u: goto L_08A03EC4;
    case 1003u: goto L_08A03ECC;
    case 1004u: goto L_08A03ED4;
    case 1005u: goto L_08A03F1C;
    case 1006u: goto L_08A03F64;
    case 1007u: goto L_08A03F68;
    case 1008u: goto L_08A03F78;
    case 1009u: goto L_08A03F84;
    case 1010u: goto L_08A03F8C;
    case 1011u: goto L_08A03F9C;
    case 1012u: goto L_08A03FA8;
    case 1013u: goto L_08A03FB4;
    case 1014u: goto L_08A03FC4;
    case 1015u: goto L_08A03FD0;
    case 1016u: goto L_08A03FDC;
    case 1017u: goto L_08A03FE4;
    case 1018u: goto L_08A03FEC;
    default:
        if (local_transfers == 0u) rt.unsupported(ctx.pc, 0u, "invalid internal function entry");
        else ctx.pc = local_pc;
        return;
    }
    }
L_08A00000:
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A0000Cu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 343u, 0x0898165Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0000Cu) goto L_08A0000C;
    return;
L_08A0000C:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[21]);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.gpr[5] = (ctx.gpr[20] | 0u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.gpr[7] = (ctx.gpr[20] | 0u);
    ctx.gpr[8] = (0u | 255u);
    ctx.gpr[9] = (ctx.gpr[17] | 0u);
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A00050u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 343u, 0x0898165Cu>(ctx, &aot_mem) && ctx.pc == 0x08A00050u) goto L_08A00050;
    return;
L_08A00050:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.gpr[4] = (ctx.gpr[4] & 512u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00104;
      }
      goto L_08A00060;
    }
L_08A00060:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(86))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7688)));
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[5]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
      if (branch_taken) {
          goto L_08A00088;
      }
      goto L_08A00078;
    }
L_08A00078:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(56)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A00088;
L_08A00088:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[4] = (ctx.gpr[6] + static_cast<std::uint32_t>(128));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A000ACu);
    ctx.gpr[6] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0126_entry, 126u, 355u, 0x089FD800u>(ctx, &aot_mem) && ctx.pc == 0x08A000ACu) goto L_08A000AC;
    return;
L_08A000AC:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[9] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[9] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(12));
    ctx.gpr[5] = (17136u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[5] = (16320u << 16u);
    ctx.fpr[15] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.gpr[5] = (0u | 255u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 255u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    ctx.gpr[10] = (0u | 1u);
    ctx.gpr[11] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[2]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[2]);
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    ctx.gpr[31] = (0x08A00104u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0095_entry, 95u, 343u, 0x0898165Cu>(ctx, &aot_mem) && ctx.pc == 0x08A00104u) goto L_08A00104;
    return;
L_08A00104:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(196)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(200)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(204)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(208)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(212)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(216)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(220)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(224)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(228)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(232)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(236)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(240)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(244)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(248)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00144:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-7080)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A001A4;
      }
      goto L_08A00150;
    }
L_08A00150:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4256)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (13824u << 16u);
      if (branch_taken) {
          goto L_08A0019C;
      }
      goto L_08A0015C;
    }
L_08A0015C:
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.fpr[19] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[10] = (3u << 16u);
    ctx.gpr[4] = (20352u << 16u);
    ctx.fpr[17] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[8] = (8u << 16u);
    ctx.gpr[4] = (17530u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (16384u << 16u);
    ctx.gpr[9] = (0u | 0u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[10] = (ctx.gpr[10] + static_cast<std::uint32_t>(-21846));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(-1));
      if (branch_taken) {
          goto L_08A001AC;
      }
      goto L_08A0019C;
    }
L_08A0019C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00320;
      }
      goto L_08A001A4;
    }
L_08A001A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00320;
      }
      goto L_08A001AC;
    }
L_08A001AC:
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9304)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7692)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[11] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[9]);
    ctx.gpr[6] = (ctx.gpr[4] & ctx.gpr[8]);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[11] + ctx.gpr[5]);
    ctx.fpr[16] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[16])));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    if (static_cast<std::int32_t>(ctx.gpr[6]) < 0) {
    ctx.fpr[16] = ctx.fpr[16] + ctx.fpr[17];
        goto L_08A001DC;
    }
    goto L_08A001DC;
L_08A001DC:
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.gpr[6] = (ctx.gpr[11] | 0u);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(96)));
    ctx.set_fpu_condition((ctx.fpr[16] <= ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.gpr[7] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00210;
      }
      goto L_08A001F8;
    }
L_08A001F8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(20));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(96)));
    ctx.set_fpu_condition((ctx.fpr[16] <= ctx.fpr[18]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(20));
      if (branch_taken) {
          goto L_08A001F8;
      }
      goto L_08A00210;
    }
L_08A00210:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[11] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9304)));
    ctx.gpr[6] = (ctx.gpr[11] + ctx.gpr[7]);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(72)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[3] = (static_cast<std::int32_t>(ctx.gpr[4]) < 2 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A0024C;
      }
      goto L_08A00228;
    }
L_08A00228:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A0030C;
      }
      goto L_08A00230;
    }
L_08A00230:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[11] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9304)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08A0030C;
      }
      goto L_08A0024C;
    }
L_08A0024C:
    { const bool branch_taken = ctx.gpr[3] != 0u;
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[4]) < 3 ? 1u : 0u);
      if (branch_taken) {
          goto L_08A00264;
      }
      goto L_08A00254;
    }
L_08A00254:
    if (ctx.gpr[4] != 0u) {
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(76)));
        goto L_08A002AC;
    }
    goto L_08A0025C;
L_08A0025C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0030C;
      }
      goto L_08A00264;
    }
L_08A00264:
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(76)));
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(84)));
    ctx.fpr[15] = ctx.fpr[16] - ctx.fpr[15];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[11] + ctx.gpr[5]);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[15];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9304)));
    ctx.fpr[15] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(84)));
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[15]; const float ft = ctx.fpr[16]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
      if (branch_taken) {
          goto L_08A0030C;
      }
      goto L_08A002AC;
    }
L_08A002AC:
    ctx.fpr[18] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(84)));
    ctx.fpr[15] = ctx.fpr[16] - ctx.fpr[15];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(88)));
    ctx.fpr[2] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(80)));
    ctx.gpr[4] = (ctx.gpr[11] + ctx.gpr[5]);
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.fpr[18] = ctx.fpr[2] + ctx.fpr[18];
    { const float fs = ctx.fpr[0]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[16] = ctx.fpr[18] + ctx.fpr[16];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9304)));
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.fpr[16] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(88)));
    ctx.fpr[1] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[16] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[16] = fs * ft; }
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(84)));
    { const float fs = ctx.fpr[1]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    { const float fs = ctx.fpr[16]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[19]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[18] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[18] = fs * ft; }
    ctx.fpr[15] = ctx.fpr[0] + ctx.fpr[15];
    { const float fs = ctx.fpr[18]; const float ft = ctx.fpr[15]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[15] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[15] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    goto L_08A0030C;
L_08A0030C:
    ctx.gpr[2] = (ctx.gpr[2] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (ctx.gpr[9] + ctx.gpr[10]);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < 3 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A001AC;
      }
      goto L_08A00320;
    }
L_08A00320:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00328:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]) & 0x7FFFFFFFu);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[16] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[15] <= ctx.fpr[16]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00358;
      }
      goto L_08A00350;
    }
L_08A00350:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[14]));
      if (branch_taken) {
          goto L_08A00358;
      }
      goto L_08A00358;
    }
L_08A00358:
    ctx.gpr[5] = (16256u << 16u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[14]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00390;
      }
      goto L_08A00370;
    }
L_08A00370:
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[13])) && ctx.fpr[12] == ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A0039C;
      }
      goto L_08A00388;
    }
L_08A00388:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08A0039C;
      }
      goto L_08A00390;
    }
L_08A00390:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[4] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[5]));
    goto L_08A0039C;
L_08A0039C:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A003A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A003CC;
      }
      goto L_08A003C4;
    }
L_08A003C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A003D0;
      }
      goto L_08A003CC;
    }
L_08A003CC:
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A003D0;
L_08A003D0:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A003D8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00400;
      }
      goto L_08A003F8;
    }
L_08A003F8:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[0] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A00400;
      }
      goto L_08A00400;
    }
L_08A00400:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00408:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.fpr[14] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]) & 0x7FFFFFFFu);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    ctx.fpr[15] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.set_fpu_condition((ctx.fpr[14] <= ctx.fpr[15]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    ctx.fpr[0] = std::bit_cast<float>(0u);
      if (branch_taken) {
          goto L_08A00430;
      }
      goto L_08A00428;
    }
L_08A00428:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
      if (branch_taken) {
          goto L_08A00430;
      }
      goto L_08A00430;
    }
L_08A00430:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[12]) || std::isnan(ctx.fpr[0])) && ctx.fpr[12] == ctx.fpr[0]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00450;
      }
      goto L_08A00440;
    }
L_08A00440:
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.fpr[0] = ctx.fpr[0] / ctx.fpr[12];
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00450;
      }
      goto L_08A00450;
    }
L_08A00450:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00458:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A0046Cu);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    goto L_08A003A4;
L_08A0046C:
    ctx.set_fpu_condition((!(std::isnan(ctx.fpr[20]) || std::isnan(ctx.fpr[0])) && ctx.fpr[20] == ctx.fpr[0]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00484;
      }
      goto L_08A0047C;
    }
L_08A0047C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A00488;
      }
      goto L_08A00484;
    }
L_08A00484:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A00488;
L_08A00488:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00498:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.gpr[31] = (0x08A004C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A004C0u) goto L_08A004C0;
    return;
L_08A004C0:
    ctx.gpr[19] = (ctx.gpr[3] | 0u);
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A004D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A003D8;
L_08A004D0:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[0]) & 0x7FFFFFFFu);
    ctx.gpr[31] = (0x08A004DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 386u, 0x08B61F40u>(ctx, &aot_mem) && ctx.pc == 0x08A004DCu) goto L_08A004DC;
    return;
L_08A004DC:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9244)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9248)));
    ctx.gpr[5] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A004F0u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 440u, 0x08B6233Cu>(ctx, &aot_mem) && ctx.pc == 0x08A004F0u) goto L_08A004F0;
    return;
L_08A004F0:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[7] = (ctx.gpr[3] | 0u);
    ctx.gpr[31] = (0x08A00504u);
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 523u, 0x08B6294Cu>(ctx, &aot_mem) && ctx.pc == 0x08A00504u) goto L_08A00504;
    return;
L_08A00504:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[2]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A00514;
      }
      goto L_08A0050C;
    }
L_08A0050C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A00518;
      }
      goto L_08A00514;
    }
L_08A00514:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A00518;
L_08A00518:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00530:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-384));
    ctx.gpr[7] = (15948u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 52429u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(340), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[7] = (16025u << 16u);
    ctx.gpr[7] = (ctx.gpr[7] | 39322u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(336), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(348), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(852)));
    ctx.gpr[7] = (16256u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(352), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(356), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(360), ctx.gpr[20]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.gpr[20] = (0u | 1u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(344), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(364), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(368), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(372), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[20];
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A005C8;
      }
      goto L_08A005A0;
    }
L_08A005A0:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(144), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (49024u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(148), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(152), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(144));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A005E0;
      }
      goto L_08A005C8;
    }
L_08A005C8:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(160), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(164), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(168), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(160));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A005E0;
L_08A005E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(112));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(144));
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(240));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(256), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(260), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(264), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(256));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<2u, 4u>(vfpu_value); }
    ctx.execute_vfpu_cross_quat(0u, 1u, 2u, 3u);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(224));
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
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(320));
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(208));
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
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(128));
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
      for (std::uint32_t i = 0; i < 3u; ++i) vfpu_d[i] = vfpu_s[i] + vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<0u, 3u>(vfpu_d); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[18] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[31] = (0x08A0067Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0022_entry, 22u, 912u, 0x0885F828u>(ctx, &aot_mem) && ctx.pc == 0x08A0067Cu) goto L_08A0067C;
    return;
L_08A0067C:
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[22] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<8u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 4u, 3u);
      ctx.read_vfpu_vector_ct<8u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[21] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(41)));
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) > 0;
    ctx.gpr[5] = (0u | 2u);
      if (branch_taken) {
          goto L_08A006B8;
      }
      goto L_08A006A8;
    }
L_08A006A8:
    { const bool branch_taken = static_cast<std::int32_t>(ctx.gpr[4]) < 0;
    // nop
      if (branch_taken) {
          goto L_08A00720;
      }
      goto L_08A006B0;
    }
L_08A006B0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A006F4;
      }
      goto L_08A006B8;
    }
L_08A006B8:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A00720;
      }
      goto L_08A006C0;
    }
L_08A006C0:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A006E0;
      }
      goto L_08A006CC;
    }
L_08A006CC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
      if (branch_taken) {
          goto L_08A006EC;
      }
      goto L_08A006E0;
    }
L_08A006E0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    goto L_08A006EC;
L_08A006EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00720;
      }
      goto L_08A006F4;
    }
L_08A006F4:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00710;
      }
      goto L_08A00700;
    }
L_08A00700:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
      if (branch_taken) {
          goto L_08A00720;
      }
      goto L_08A00710;
    }
L_08A00710:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(52)));
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.fpr[12] = ctx.fpr[12] - ctx.fpr[13];
    goto L_08A00720;
L_08A00720:
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[22]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00738;
      }
      goto L_08A00730;
    }
L_08A00730:
    { const bool branch_taken = 0u == 0u;
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[22]));
      if (branch_taken) {
          goto L_08A00758;
      }
      goto L_08A00738;
    }
L_08A00738:
    ctx.gpr[4] = (48716u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A00758;
      }
      goto L_08A00754;
    }
L_08A00754:
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    goto L_08A00758;
L_08A00758:
    ctx.fpr[13] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) & 0x7FFFFFFFu);
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9256)));
    ctx.set_fpu_condition((ctx.fpr[13] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A0077C;
      }
      goto L_08A00770;
    }
L_08A00770:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A0077C;
L_08A0077C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(852)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[20];
    ctx.gpr[4] = (16241u << 16u);
      if (branch_taken) {
          goto L_08A007A4;
      }
      goto L_08A00788;
    }
L_08A00788:
    ctx.gpr[4] = (16250u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 57672u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A007B8;
      }
      goto L_08A007A4;
    }
L_08A007A4:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 60293u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[13]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A007B8;
L_08A007B8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[20]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A007D4;
      }
      goto L_08A007CC;
    }
L_08A007CC:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
      if (branch_taken) {
          goto L_08A007F8;
      }
      goto L_08A007D4;
    }
L_08A007D4:
    ctx.gpr[4] = (48793u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 39322u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    if (!ctx.fpu_condition()) {
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
        goto L_08A007FC;
    }
    goto L_08A007F4;
L_08A007F4:
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A007F8;
L_08A007F8:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    goto L_08A007FC;
L_08A007FC:
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[13];
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(0u));
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A00844;
      }
      goto L_08A0081C;
    }
L_08A0081C:
    ctx.gpr[4] = (48972u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A00844;
L_08A00844:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    ctx.gpr[4] = (48972u << 16u);
      if (branch_taken) {
          goto L_08A00880;
      }
      goto L_08A0085C;
    }
L_08A0085C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] | 52429u);
    ctx.fpr[14] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[14]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.gpr[4] = (0u | 2u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[4]));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(8), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A00880;
L_08A00880:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(136)));
    ctx.gpr[4] = (ctx.gpr[4] & 1u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A008AC;
      }
      goto L_08A00898;
    }
L_08A00898:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A008AC;
      }
      goto L_08A008A4;
    }
L_08A008A4:
    ctx.gpr[31] = (0x08A008ACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(128)));
    if (rt.invoke_chained_direct<&recomp_unit_0117_entry, 117u, 173u, 0x089D8D74u>(ctx, &aot_mem) && ctx.pc == 0x08A008ACu) goto L_08A008AC;
    return;
L_08A008AC:
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(336)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(340)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(344)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(348)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(352)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(356)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(360)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(364)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(368)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(372)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(384));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A008DC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29240));
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[7] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A00910u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08A00910u) goto L_08A00910;
    return;
L_08A00910:
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(16));
    ctx.gpr[31] = (0x08A0091Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0218_entry, 218u, 203u, 0x08B6D050u>(ctx, &aot_mem) && ctx.pc == 0x08A0091Cu) goto L_08A0091C;
    return;
L_08A0091C:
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
L_08A00934:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A009BC;
      }
      goto L_08A00954;
    }
L_08A00954:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29240));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(28), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A00988;
      }
      goto L_08A0096C;
    }
L_08A0096C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
      if (branch_taken) {
          goto L_08A00988;
      }
      goto L_08A00978;
    }
L_08A00978:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00988;
      }
      goto L_08A00980;
    }
L_08A00980:
    ctx.gpr[31] = (0x08A00988u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A00988u) goto L_08A00988;
    return;
L_08A00988:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A009AC;
      }
      goto L_08A00990;
    }
L_08A00990:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A009A8;
      }
      goto L_08A00998;
    }
L_08A00998:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A009AC;
    }
    goto L_08A009A0;
L_08A009A0:
    ctx.gpr[31] = (0x08A009A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A009A8u) goto L_08A009A8;
    return;
L_08A009A8:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A009AC;
L_08A009AC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A009BC;
      }
      goto L_08A009B4;
    }
L_08A009B4:
    ctx.gpr[31] = (0x08A009BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A009BCu) goto L_08A009BC;
    return;
L_08A009BC:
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
L_08A009D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.gpr[5] < static_cast<std::uint32_t>(20) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B44;
      }
      goto L_08A009EC;
    }
L_08A009EC:
    ctx.gpr[5] = (ctx.gpr[5] << 2u);
    ctx.gpr[1] = (2232u << 16u);
    ctx.gpr[1] = (ctx.gpr[1] + ctx.gpr[5]);
    ctx.gpr[1] = (aot_mem.aot_load32(ctx.gpr[1] + static_cast<std::uint32_t>(-32)));
    jump_target = ctx.gpr[1];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00A04:
    ctx.gpr[31] = (0x08A00A0Cu);
    // nop
    goto L_08A00B78;
L_08A00A0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A14;
    }
L_08A00A14:
    ctx.gpr[31] = (0x08A00A1Cu);
    // nop
    goto L_08A00C20;
L_08A00A1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A24;
    }
L_08A00A24:
    ctx.gpr[31] = (0x08A00A2Cu);
    // nop
    goto L_08A00D20;
L_08A00A2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A34;
    }
L_08A00A34:
    ctx.gpr[31] = (0x08A00A3Cu);
    // nop
    goto L_08A00E20;
L_08A00A3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A44;
    }
L_08A00A44:
    ctx.gpr[31] = (0x08A00A4Cu);
    // nop
    goto L_08A00E80;
L_08A00A4C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A54;
    }
L_08A00A54:
    ctx.gpr[31] = (0x08A00A5Cu);
    // nop
    goto L_08A00ED0;
L_08A00A5C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A64;
    }
L_08A00A64:
    ctx.gpr[31] = (0x08A00A6Cu);
    // nop
    goto L_08A010B8;
L_08A00A6C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A74;
    }
L_08A00A74:
    ctx.gpr[31] = (0x08A00A7Cu);
    // nop
    goto L_08A011FC;
L_08A00A7C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A84;
    }
L_08A00A84:
    ctx.gpr[31] = (0x08A00A8Cu);
    // nop
    goto L_08A012EC;
L_08A00A8C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00A94;
    }
L_08A00A94:
    ctx.gpr[31] = (0x08A00A9Cu);
    // nop
    goto L_08A01374;
L_08A00A9C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00AA4;
    }
L_08A00AA4:
    ctx.gpr[31] = (0x08A00AACu);
    // nop
    goto L_08A013C4;
L_08A00AAC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00AB4;
    }
L_08A00AB4:
    ctx.gpr[31] = (0x08A00ABCu);
    // nop
    goto L_08A0144C;
L_08A00ABC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00AC4;
    }
L_08A00AC4:
    ctx.gpr[31] = (0x08A00ACCu);
    // nop
    goto L_08A014A4;
L_08A00ACC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00AD4;
    }
L_08A00AD4:
    ctx.gpr[31] = (0x08A00ADCu);
    // nop
    goto L_08A014C4;
L_08A00ADC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00AE4;
    }
L_08A00AE4:
    ctx.gpr[31] = (0x08A00AECu);
    // nop
    goto L_08A01554;
L_08A00AEC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00AF4;
    }
L_08A00AF4:
    ctx.gpr[31] = (0x08A00AFCu);
    // nop
    goto L_08A015A0;
L_08A00AFC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00B04;
    }
L_08A00B04:
    ctx.gpr[31] = (0x08A00B0Cu);
    // nop
    goto L_08A01630;
L_08A00B0C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00B14;
    }
L_08A00B14:
    ctx.gpr[31] = (0x08A00B1Cu);
    // nop
    goto L_08A0167C;
L_08A00B1C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00B24;
    }
L_08A00B24:
    ctx.gpr[31] = (0x08A00B2Cu);
    // nop
    goto L_08A01688;
L_08A00B2C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00B34;
    }
L_08A00B34:
    ctx.gpr[31] = (0x08A00B3Cu);
    // nop
    goto L_08A016F8;
L_08A00B3C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00B48;
      }
      goto L_08A00B44;
    }
L_08A00B44:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A00B48;
L_08A00B48:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00B54:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A00B64u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[5] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08A00B64u) goto L_08A00B64;
    return;
L_08A00B64:
    ctx.fpr[0] = std::bit_cast<float>(ctx.gpr[2]);
    ctx.fpr[0] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[0])));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00B78:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A00BB4;
      }
      goto L_08A00B9C;
    }
L_08A00B9C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00BACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00BACu) goto L_08A00BAC;
    return;
L_08A00BAC:
    ctx.gpr[31] = (0x08A00BB4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00BB4u) goto L_08A00BB4;
    return;
L_08A00BB4:
    ctx.gpr[31] = (0x08A00BBCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08A00BBCu) goto L_08A00BBC;
    return;
L_08A00BBC:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A00BCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 698u, 0x08AE2780u>(ctx, &aot_mem) && ctx.pc == 0x08A00BCCu) goto L_08A00BCC;
    return;
L_08A00BCC:
    if (ctx.gpr[2] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
        goto L_08A00BDC;
    }
    goto L_08A00BD4;
L_08A00BD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00C0C;
      }
      goto L_08A00BDC;
    }
L_08A00BDC:
    ctx.gpr[5] = (0u | 6u);
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(112));
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A00BF8u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[7]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A00BF8u) goto L_08A00BF8;
    return;
L_08A00BF8:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 197u);
    ctx.gpr[31] = (0x08A00C08u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A00C08u) goto L_08A00C08;
    return;
L_08A00C08:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A00C0C;
L_08A00C0C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00C20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A00C60;
      }
      goto L_08A00C48;
    }
L_08A00C48:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00C58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00C58u) goto L_08A00C58;
    return;
L_08A00C58:
    ctx.gpr[31] = (0x08A00C60u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00C60u) goto L_08A00C60;
    return;
L_08A00C60:
    ctx.gpr[31] = (0x08A00C68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08A00C68u) goto L_08A00C68;
    return;
L_08A00C68:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A00C74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 689u, 0x08AE26BCu>(ctx, &aot_mem) && ctx.pc == 0x08A00C74u) goto L_08A00C74;
    return;
L_08A00C74:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00C90;
      }
      goto L_08A00C80;
    }
L_08A00C80:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
        goto L_08A00C98;
    }
    goto L_08A00C88;
L_08A00C88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00CC0;
      }
      goto L_08A00C90;
    }
L_08A00C90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00D08;
      }
      goto L_08A00C98;
    }
L_08A00C98:
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A00CA8u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x08A00CA8u) goto L_08A00CA8;
    return;
L_08A00CA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A00CB8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A00CB8u) goto L_08A00CB8;
    return;
L_08A00CB8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A00CC8;
      }
      goto L_08A00CC0;
    }
L_08A00CC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00CC8;
      }
      goto L_08A00CC8;
    }
L_08A00CC8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A00CDC;
      }
      goto L_08A00CD4;
    }
L_08A00CD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00D08;
      }
      goto L_08A00CDC;
    }
L_08A00CDC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 198u);
    ctx.gpr[31] = (0x08A00CECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A00CECu) goto L_08A00CEC;
    return;
L_08A00CEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(88));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A00D04u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A00D04u) goto L_08A00D04;
    return;
L_08A00D04:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A00D08;
L_08A00D08:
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
L_08A00D20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A00D60;
      }
      goto L_08A00D48;
    }
L_08A00D48:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00D58u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00D58u) goto L_08A00D58;
    return;
L_08A00D58:
    ctx.gpr[31] = (0x08A00D60u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00D60u) goto L_08A00D60;
    return;
L_08A00D60:
    ctx.gpr[31] = (0x08A00D68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08A00D68u) goto L_08A00D68;
    return;
L_08A00D68:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A00D74u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 689u, 0x08AE26BCu>(ctx, &aot_mem) && ctx.pc == 0x08A00D74u) goto L_08A00D74;
    return;
L_08A00D74:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00D90;
      }
      goto L_08A00D80;
    }
L_08A00D80:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
        goto L_08A00D98;
    }
    goto L_08A00D88;
L_08A00D88:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00DC0;
      }
      goto L_08A00D90;
    }
L_08A00D90:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00E08;
      }
      goto L_08A00D98;
    }
L_08A00D98:
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A00DA8u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 547u, 0x08AC5D30u>(ctx, &aot_mem) && ctx.pc == 0x08A00DA8u) goto L_08A00DA8;
    return;
L_08A00DA8:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A00DB8u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A00DB8u) goto L_08A00DB8;
    return;
L_08A00DB8:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A00DC8;
      }
      goto L_08A00DC0;
    }
L_08A00DC0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00DC8;
      }
      goto L_08A00DC8;
    }
L_08A00DC8:
    ctx.gpr[17] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A00DDC;
      }
      goto L_08A00DD4;
    }
L_08A00DD4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A00E08;
      }
      goto L_08A00DDC;
    }
L_08A00DDC:
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 198u);
    ctx.gpr[31] = (0x08A00DECu);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A00DECu) goto L_08A00DEC;
    return;
L_08A00DEC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(96));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A00E04u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A00E04u) goto L_08A00E04;
    return;
L_08A00E04:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A00E08;
L_08A00E08:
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
L_08A00E20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A00E5C;
      }
      goto L_08A00E44;
    }
L_08A00E44:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00E54u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00E54u) goto L_08A00E54;
    return;
L_08A00E54:
    ctx.gpr[31] = (0x08A00E5Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00E5Cu) goto L_08A00E5C;
    return;
L_08A00E5C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A00E68u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 832u, 0x0882F6E8u>(ctx, &aot_mem) && ctx.pc == 0x08A00E68u) goto L_08A00E68;
    return;
L_08A00E68:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00E80:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A00EB4;
      }
      goto L_08A00E9C;
    }
L_08A00E9C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00EACu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00EACu) goto L_08A00EAC;
    return;
L_08A00EAC:
    ctx.gpr[31] = (0x08A00EB4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00EB4u) goto L_08A00EB4;
    return;
L_08A00EB4:
    ctx.gpr[4] = (0u + static_cast<std::uint32_t>(-1));
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(28), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A00ED0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 196u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A00EF8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A00EF8u) goto L_08A00EF8;
    return;
L_08A00EF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[18] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9228));
      if (branch_taken) {
          goto L_08A00F24;
      }
      goto L_08A00F0C;
    }
L_08A00F0C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00F1Cu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00F1Cu) goto L_08A00F1C;
    return;
L_08A00F1C:
    ctx.gpr[31] = (0x08A00F24u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00F24u) goto L_08A00F24;
    return;
L_08A00F24:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(28))))));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A00F44u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08A00F44u) goto L_08A00F44;
    return;
L_08A00F44:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A00F5C;
      }
      goto L_08A00F4C;
    }
L_08A00F4C:
    ctx.gpr[31] = (0x08A00F54u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0205_entry, 205u, 788u, 0x08B3AED0u>(ctx, &aot_mem) && ctx.pc == 0x08A00F54u) goto L_08A00F54;
    return;
L_08A00F54:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A00F70;
      }
      goto L_08A00F5C;
    }
L_08A00F5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08A00F78;
      }
      goto L_08A00F68;
    }
L_08A00F68:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(28))))));
      if (branch_taken) {
          goto L_08A00F90;
      }
      goto L_08A00F70;
    }
L_08A00F70:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A010A0;
      }
      goto L_08A00F78;
    }
L_08A00F78:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00F84u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00F84u) goto L_08A00F84;
    return;
L_08A00F84:
    ctx.gpr[31] = (0x08A00F8Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00F8Cu) goto L_08A00F8C;
    return;
L_08A00F8C:
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int8_t>(aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(28))))));
    goto L_08A00F90;
L_08A00F90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A00FACu);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    if (rt.invoke_chained_direct<&recomp_unit_0213_entry, 213u, 105u, 0x08B586ACu>(ctx, &aot_mem) && ctx.pc == 0x08A00FACu) goto L_08A00FAC;
    return;
L_08A00FAC:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A01008;
      }
      goto L_08A00FB4;
    }
L_08A00FB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08A00FD4;
      }
      goto L_08A00FC0;
    }
L_08A00FC0:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A00FCCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A00FCCu) goto L_08A00FCC;
    return;
L_08A00FCC:
    ctx.gpr[31] = (0x08A00FD4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A00FD4u) goto L_08A00FD4;
    return;
L_08A00FD4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(64)));
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A01008;
      }
      goto L_08A00FE4;
    }
L_08A00FE4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A00FF8;
      }
      goto L_08A00FF0;
    }
L_08A00FF0:
    ctx.gpr[31] = (0x08A00FF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 496u, 0x08B6616Cu>(ctx, &aot_mem) && ctx.pc == 0x08A00FF8u) goto L_08A00FF8;
    return;
L_08A00FF8:
    ctx.gpr[31] = (0x08A01000u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5900)));
    if (rt.invoke_chained_direct<&recomp_unit_0148_entry, 148u, 296u, 0x08A55268u>(ctx, &aot_mem) && ctx.pc == 0x08A01000u) goto L_08A01000;
    return;
L_08A01000:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0101C;
      }
      goto L_08A01008;
    }
L_08A01008:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08A0102C;
      }
      goto L_08A01014;
    }
L_08A01014:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01040;
      }
      goto L_08A0101C;
    }
L_08A0101C:
    ctx.gpr[31] = (0x08A01024u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A010B8;
L_08A01024:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A010A0;
      }
      goto L_08A0102C;
    }
L_08A0102C:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01038u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01038u) goto L_08A01038;
    return;
L_08A01038:
    ctx.gpr[31] = (0x08A01040u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01040u) goto L_08A01040;
    return;
L_08A01040:
    ctx.gpr[31] = (0x08A01048u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 606u, 0x0882E98Cu>(ctx, &aot_mem) && ctx.pc == 0x08A01048u) goto L_08A01048;
    return;
L_08A01048:
    ctx.gpr[31] = (0x08A01050u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A01050u) goto L_08A01050;
    return;
L_08A01050:
    ctx.gpr[17] = (ctx.gpr[2] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08A0105Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A0105Cu) goto L_08A0105C;
    return;
L_08A0105C:
    ctx.gpr[4] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (0u | 12u);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[9] = (ctx.gpr[17] | 0u);
    goto L_08A01074;
L_08A01074:
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[7]));
    ctx.gpr[7] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(-1));
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[7] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[9] = (ctx.gpr[17] + ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A01074;
      }
      goto L_08A01098;
    }
L_08A01098:
    aot_mem.aot_store16(ctx.gpr[9] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[8]));
    ctx.gpr[2] = (0u | 1u);
    goto L_08A010A0;
L_08A010A0:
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
L_08A010B8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[5] = (0u | 198u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A010D4u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 621u, 0x08A06684u>(ctx, &aot_mem) && ctx.pc == 0x08A010D4u) goto L_08A010D4;
    return;
L_08A010D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A010FC;
      }
      goto L_08A010E4;
    }
L_08A010E4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A010F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A010F4u) goto L_08A010F4;
    return;
L_08A010F4:
    ctx.gpr[31] = (0x08A010FCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A010FCu) goto L_08A010FC;
    return;
L_08A010FC:
    ctx.gpr[31] = (0x08A01104u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 605u, 0x0882E980u>(ctx, &aot_mem) && ctx.pc == 0x08A01104u) goto L_08A01104;
    return;
L_08A01104:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (0u | 1u);
      if (branch_taken) {
          goto L_08A01124;
      }
      goto L_08A01110;
    }
L_08A01110:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A0111Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A0111Cu) goto L_08A0111C;
    return;
L_08A0111C:
    ctx.gpr[31] = (0x08A01124u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01124u) goto L_08A01124;
    return;
L_08A01124:
    ctx.gpr[31] = (0x08A0112Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 609u, 0x0882E9A4u>(ctx, &aot_mem) && ctx.pc == 0x08A0112Cu) goto L_08A0112C;
    return;
L_08A0112C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
      if (branch_taken) {
          goto L_08A01168;
      }
      goto L_08A01134;
    }
L_08A01134:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A01158;
      }
      goto L_08A0113C;
    }
L_08A0113C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A0114Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A0114Cu) goto L_08A0114C;
    return;
L_08A0114C:
    ctx.gpr[31] = (0x08A01154u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01154u) goto L_08A01154;
    return;
L_08A01154:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01158;
L_08A01158:
    ctx.gpr[31] = (0x08A01160u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 686u, 0x0882EE08u>(ctx, &aot_mem) && ctx.pc == 0x08A01160u) goto L_08A01160;
    return;
L_08A01160:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01194;
      }
      goto L_08A01168;
    }
L_08A01168:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A0118C;
      }
      goto L_08A01170;
    }
L_08A01170:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01180u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01180u) goto L_08A01180;
    return;
L_08A01180:
    ctx.gpr[31] = (0x08A01188u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01188u) goto L_08A01188;
    return;
L_08A01188:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A0118C;
L_08A0118C:
    ctx.gpr[31] = (0x08A01194u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 686u, 0x0882EE08u>(ctx, &aot_mem) && ctx.pc == 0x08A01194u) goto L_08A01194;
    return;
L_08A01194:
    ctx.gpr[31] = (0x08A0119Cu);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A0119Cu) goto L_08A0119C;
    return;
L_08A0119C:
    ctx.gpr[16] = (ctx.gpr[2] + static_cast<std::uint32_t>(52));
    ctx.gpr[31] = (0x08A011A8u);
    ctx.gpr[4] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A011A8u) goto L_08A011A8;
    return;
L_08A011A8:
    ctx.gpr[9] = (ctx.gpr[2] + static_cast<std::uint32_t>(2));
    ctx.gpr[6] = (ctx.gpr[9] | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[7] = (0u | 12u);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A011C0;
L_08A011C0:
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(2))))));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[8] = (ctx.gpr[8] + static_cast<std::uint32_t>(4));
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(2), static_cast<std::uint16_t>(ctx.gpr[6]));
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[6] + static_cast<std::uint32_t>(0))))));
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[8]);
      if (branch_taken) {
          goto L_08A011C0;
      }
      goto L_08A011E4;
    }
L_08A011E4:
    aot_mem.aot_store16(ctx.gpr[4] + static_cast<std::uint32_t>(0), static_cast<std::uint16_t>(ctx.gpr[5]));
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A011FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A0123C;
      }
      goto L_08A01224;
    }
L_08A01224:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01234u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01234u) goto L_08A01234;
    return;
L_08A01234:
    ctx.gpr[31] = (0x08A0123Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A0123Cu) goto L_08A0123C;
    return;
L_08A0123C:
    ctx.gpr[31] = (0x08A01244u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08A01244u) goto L_08A01244;
    return;
L_08A01244:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A01250u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 689u, 0x08AE26BCu>(ctx, &aot_mem) && ctx.pc == 0x08A01250u) goto L_08A01250;
    return;
L_08A01250:
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[16] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0126C;
      }
      goto L_08A0125C;
    }
L_08A0125C:
    if (ctx.gpr[16] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(36)));
        goto L_08A01274;
    }
    goto L_08A01264;
L_08A01264:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0129C;
      }
      goto L_08A0126C;
    }
L_08A0126C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A012D4;
      }
      goto L_08A01274;
    }
L_08A01274:
    ctx.gpr[17] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[17] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[31] = (0x08A01284u);
    ctx.gpr[18] = (ctx.gpr[16] + ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0018_entry, 18u, 482u, 0x0884E958u>(ctx, &aot_mem) && ctx.pc == 0x08A01284u) goto L_08A01284;
    return;
L_08A01284:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A01294u);
    ctx.gpr[5] = (ctx.gpr[2] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A01294u) goto L_08A01294;
    return;
L_08A01294:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A012A4;
      }
      goto L_08A0129C;
    }
L_08A0129C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08A012A4;
      }
      goto L_08A012A4;
    }
L_08A012A4:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A012B8;
      }
      goto L_08A012B0;
    }
L_08A012B0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A012D4;
      }
      goto L_08A012B8;
    }
L_08A012B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[6];
    ctx.gpr[31] = (0x08A012D0u);
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A012D0u) goto L_08A012D0;
    return;
L_08A012D0:
    ctx.gpr[2] = (0u | 1u);
    goto L_08A012D4;
L_08A012D4:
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
L_08A012EC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A01320;
      }
      goto L_08A01308;
    }
L_08A01308:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01318u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01318u) goto L_08A01318;
    return;
L_08A01318:
    ctx.gpr[31] = (0x08A01320u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01320u) goto L_08A01320;
    return;
L_08A01320:
    ctx.gpr[31] = (0x08A01328u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 620u, 0x0882EA20u>(ctx, &aot_mem) && ctx.pc == 0x08A01328u) goto L_08A01328;
    return;
L_08A01328:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A01350;
      }
      goto L_08A01334;
    }
L_08A01334:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01344u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01344u) goto L_08A01344;
    return;
L_08A01344:
    ctx.gpr[31] = (0x08A0134Cu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A0134Cu) goto L_08A0134C;
    return;
L_08A0134C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01350;
L_08A01350:
    ctx.gpr[31] = (0x08A01358u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 424u, 0x0882DFD0u>(ctx, &aot_mem) && ctx.pc == 0x08A01358u) goto L_08A01358;
    return;
L_08A01358:
    ctx.gpr[31] = (0x08A01360u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 566u, 0x08AB6084u>(ctx, &aot_mem) && ctx.pc == 0x08A01360u) goto L_08A01360;
    return;
L_08A01360:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01374:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    if (ctx.gpr[4] != 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
        goto L_08A01398;
    }
    goto L_08A0138C;
L_08A0138C:
    ctx.gpr[31] = (0x08A01394u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08A01394u) goto L_08A01394;
    return;
L_08A01394:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    goto L_08A01398;
L_08A01398:
    ctx.gpr[16] = (0u | 1u);
    ctx.gpr[31] = (0x08A013A4u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 710u, 0x089C7158u>(ctx, &aot_mem) && ctx.pc == 0x08A013A4u) goto L_08A013A4;
    return;
L_08A013A4:
    ctx.gpr[31] = (0x08A013ACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0176_entry, 176u, 11u, 0x08AC4074u>(ctx, &aot_mem) && ctx.pc == 0x08A013ACu) goto L_08A013AC;
    return;
L_08A013AC:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-19683), static_cast<std::uint8_t>(ctx.gpr[16]));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A013C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A013F8;
      }
      goto L_08A013E0;
    }
L_08A013E0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A013F0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A013F0u) goto L_08A013F0;
    return;
L_08A013F0:
    ctx.gpr[31] = (0x08A013F8u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A013F8u) goto L_08A013F8;
    return;
L_08A013F8:
    ctx.gpr[31] = (0x08A01400u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 620u, 0x0882EA20u>(ctx, &aot_mem) && ctx.pc == 0x08A01400u) goto L_08A01400;
    return;
L_08A01400:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A01428;
      }
      goto L_08A0140C;
    }
L_08A0140C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A0141Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A0141Cu) goto L_08A0141C;
    return;
L_08A0141C:
    ctx.gpr[31] = (0x08A01424u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01424u) goto L_08A01424;
    return;
L_08A01424:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01428;
L_08A01428:
    ctx.gpr[31] = (0x08A01430u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 424u, 0x0882DFD0u>(ctx, &aot_mem) && ctx.pc == 0x08A01430u) goto L_08A01430;
    return;
L_08A01430:
    ctx.gpr[31] = (0x08A01438u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 568u, 0x08AB60B0u>(ctx, &aot_mem) && ctx.pc == 0x08A01438u) goto L_08A01438;
    return;
L_08A01438:
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0144C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A01480;
      }
      goto L_08A01468;
    }
L_08A01468:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01478u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01478u) goto L_08A01478;
    return;
L_08A01478:
    ctx.gpr[31] = (0x08A01480u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01480u) goto L_08A01480;
    return;
L_08A01480:
    ctx.gpr[31] = (0x08A01488u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08A01488u) goto L_08A01488;
    return;
L_08A01488:
    ctx.gpr[31] = (0x08A01490u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 709u, 0x08AE2818u>(ctx, &aot_mem) && ctx.pc == 0x08A01490u) goto L_08A01490;
    return;
L_08A01490:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A014A4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A014B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0197_entry, 197u, 829u, 0x08B1B794u>(ctx, &aot_mem) && ctx.pc == 0x08A014B4u) goto L_08A014B4;
    return;
L_08A014B4:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A014C4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A01500;
      }
      goto L_08A014E8;
    }
L_08A014E8:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A014F8u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A014F8u) goto L_08A014F8;
    return;
L_08A014F8:
    ctx.gpr[31] = (0x08A01500u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01500u) goto L_08A01500;
    return;
L_08A01500:
    ctx.gpr[31] = (0x08A01508u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 601u, 0x0882E950u>(ctx, &aot_mem) && ctx.pc == 0x08A01508u) goto L_08A01508;
    return;
L_08A01508:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A01514u);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0183_entry, 183u, 689u, 0x08AE26BCu>(ctx, &aot_mem) && ctx.pc == 0x08A01514u) goto L_08A01514;
    return;
L_08A01514:
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A01528;
      }
      goto L_08A01520;
    }
L_08A01520:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A01540;
      }
      goto L_08A01528;
    }
L_08A01528:
    ctx.gpr[31] = (0x08A01530u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    if (rt.invoke_chained_direct<&recomp_unit_0212_entry, 212u, 987u, 0x08B57BC8u>(ctx, &aot_mem) && ctx.pc == 0x08A01530u) goto L_08A01530;
    return;
L_08A01530:
    ctx.gpr[4] = (0u < ctx.gpr[2] ? 1u : 0u);
    ctx.gpr[4] = (ctx.gpr[4] & 255u);
    aot_mem.aot_store8(ctx.gpr[17] + static_cast<std::uint32_t>(32), static_cast<std::uint8_t>(ctx.gpr[4]));
    ctx.gpr[2] = (0u | 1u);
    goto L_08A01540;
L_08A01540:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01554:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A01588;
      }
      goto L_08A01570;
    }
L_08A01570:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01580u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01580u) goto L_08A01580;
    return;
L_08A01580:
    ctx.gpr[31] = (0x08A01588u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01588u) goto L_08A01588;
    return;
L_08A01588:
    ctx.gpr[2] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A015A0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A015B4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 285u, 0x08AB5450u>(ctx, &aot_mem) && ctx.pc == 0x08A015B4u) goto L_08A015B4;
    return;
L_08A015B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[16] = (2237u << 16u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A015DC;
      }
      goto L_08A015C4;
    }
L_08A015C4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A015D4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A015D4u) goto L_08A015D4;
    return;
L_08A015D4:
    ctx.gpr[31] = (0x08A015DCu);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A015DCu) goto L_08A015DC;
    return;
L_08A015DC:
    ctx.gpr[31] = (0x08A015E4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 620u, 0x0882EA20u>(ctx, &aot_mem) && ctx.pc == 0x08A015E4u) goto L_08A015E4;
    return;
L_08A015E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
      if (branch_taken) {
          goto L_08A0160C;
      }
      goto L_08A015F0;
    }
L_08A015F0:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A01600u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A01600u) goto L_08A01600;
    return;
L_08A01600:
    ctx.gpr[31] = (0x08A01608u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01608u) goto L_08A01608;
    return;
L_08A01608:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A0160C;
L_08A0160C:
    ctx.gpr[31] = (0x08A01614u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 424u, 0x0882DFD0u>(ctx, &aot_mem) && ctx.pc == 0x08A01614u) goto L_08A01614;
    return;
L_08A01614:
    ctx.gpr[31] = (0x08A0161Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0172_entry, 172u, 880u, 0x08AB721Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0161Cu) goto L_08A0161C;
    return;
L_08A0161C:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01630:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2237u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-27456));
      if (branch_taken) {
          goto L_08A01664;
      }
      goto L_08A0164C;
    }
L_08A0164C:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A0165Cu);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A0165Cu) goto L_08A0165C;
    return;
L_08A0165C:
    ctx.gpr[31] = (0x08A01664u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A01664u) goto L_08A01664;
    return;
L_08A01664:
    ctx.gpr[2] = (0u | 1u);
    aot_mem.aot_store8(ctx.gpr[16] + static_cast<std::uint32_t>(42), static_cast<std::uint8_t>(ctx.gpr[2]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0167C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(4243), static_cast<std::uint8_t>(0u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01688:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(7720)));
    ctx.gpr[17] = (2237u << 16u);
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(-27456));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A016C4;
      }
      goto L_08A016AC;
    }
L_08A016AC:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(7720), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A016BCu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 286u, 0x0882D794u>(ctx, &aot_mem) && ctx.pc == 0x08A016BCu) goto L_08A016BC;
    return;
L_08A016BC:
    ctx.gpr[31] = (0x08A016C4u);
    ctx.gpr[4] = (ctx.gpr[28] + static_cast<std::uint32_t>(-9240));
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 113u, 0x08B60A60u>(ctx, &aot_mem) && ctx.pc == 0x08A016C4u) goto L_08A016C4;
    return;
L_08A016C4:
    ctx.gpr[5] = (ctx.gpr[16] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A016D0u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A00B54;
L_08A016D0:
    ctx.fpr[12] = std::bit_cast<float>(ctx.fpu_float_to_word_ct<1u>(ctx.fpr[0]));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A016E0u);
    ctx.gpr[5] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    if (rt.invoke_chained_direct<&recomp_unit_0010_entry, 10u, 686u, 0x0882EE08u>(ctx, &aot_mem) && ctx.pc == 0x08A016E0u) goto L_08A016E0;
    return;
L_08A016E0:
    ctx.gpr[2] = (0u | 1u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A016F8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[17] = (0u | 1u);
      if (branch_taken) {
          goto L_08A01720;
      }
      goto L_08A01718;
    }
L_08A01718:
    ctx.gpr[31] = (0x08A01720u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 510u, 0x08B66224u>(ctx, &aot_mem) && ctx.pc == 0x08A01720u) goto L_08A01720;
    return;
L_08A01720:
    ctx.gpr[31] = (0x08A01728u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(5908)));
    if (rt.invoke_chained_direct<&recomp_unit_0112_entry, 112u, 693u, 0x089C7038u>(ctx, &aot_mem) && ctx.pc == 0x08A01728u) goto L_08A01728;
    return;
L_08A01728:
    ctx.gpr[16] = (ctx.gpr[28] + static_cast<std::uint32_t>(7800));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A01738u);
    ctx.gpr[5] = (0u | 112u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 588u, 0x08A06450u>(ctx, &aot_mem) && ctx.pc == 0x08A01738u) goto L_08A01738;
    return;
L_08A01738:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A01744u);
    ctx.gpr[5] = (0u | 96u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 580u, 0x08A063F0u>(ctx, &aot_mem) && ctx.pc == 0x08A01744u) goto L_08A01744;
    return;
L_08A01744:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[16] = (0u | 2u);
    goto L_08A0174C;
L_08A0174C:
    ctx.gpr[31] = (0x08A01754u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A01754u) goto L_08A01754;
    return;
L_08A01754:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A01760u);
    ctx.gpr[5] = (0u | 1u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 969u, 0x0898BD6Cu>(ctx, &aot_mem) && ctx.pc == 0x08A01760u) goto L_08A01760;
    return;
L_08A01760:
    ctx.gpr[31] = (0x08A01768u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A01768u) goto L_08A01768;
    return;
L_08A01768:
    aot_mem.aot_store16(ctx.gpr[2] + static_cast<std::uint32_t>(150), static_cast<std::uint16_t>(ctx.gpr[16]));
    ctx.gpr[31] = (0x08A01774u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0097_entry, 97u, 856u, 0x0898B760u>(ctx, &aot_mem) && ctx.pc == 0x08A01774u) goto L_08A01774;
    return;
L_08A01774:
    ctx.gpr[31] = (0x08A0177Cu);
    ctx.gpr[4] = (0u | 0u);
    goto L_08A017AC;
L_08A0177C:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[18]) < 2 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A0174C;
      }
      goto L_08A0178C;
    }
L_08A0178C:
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16129), static_cast<std::uint8_t>(0u));
    ctx.gpr[2] = (ctx.gpr[17] | 0u);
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
L_08A017AC:
    jump_target = ctx.gpr[31];
    aot_mem.aot_store8(ctx.gpr[28] + static_cast<std::uint32_t>(-16128), static_cast<std::uint8_t>(ctx.gpr[4]));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A017B4:
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(416));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(-416), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(416), ctx.gpr[4]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[4] | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A017C8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(6932)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[16] = (2236u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(-11504));
      if (branch_taken) {
          goto L_08A017F4;
      }
      goto L_08A017E4;
    }
L_08A017E4:
    ctx.gpr[4] = (0u | 1u);
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(6932), ctx.gpr[4]);
    ctx.gpr[31] = (0x08A017F4u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A017B4;
L_08A017F4:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01808:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(416)));
    aot_mem.aot_store32(ctx.gpr[5] + static_cast<std::uint32_t>(0), ctx.gpr[6]);
    jump_target = ctx.gpr[31];
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(416), ctx.gpr[5]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01818:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8316)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9200)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0183C;
      }
      goto L_08A01838;
    }
L_08A01838:
    ctx.gpr[16] = (0u | 1u);
    goto L_08A0183C;
L_08A0183C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8320)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9199)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01854;
      }
      goto L_08A01850;
    }
L_08A01850:
    ctx.gpr[16] = (0u | 2u);
    goto L_08A01854;
L_08A01854:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(8324)));
    ctx.gpr[5] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9198)));
    ctx.gpr[4] = (ctx.gpr[4] | ctx.gpr[5]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0186C;
      }
      goto L_08A01868;
    }
L_08A01868:
    ctx.gpr[16] = (0u | 3u);
    goto L_08A0186C;
L_08A0186C:
    ctx.gpr[31] = (0x08A01874u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0099_entry, 99u, 254u, 0x08991374u>(ctx, &aot_mem) && ctx.pc == 0x08A01874u) goto L_08A01874;
    return;
L_08A01874:
    ctx.gpr[4] = (17096u << 16u);
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.set_fpu_condition((ctx.fpr[0] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A018A4;
      }
      goto L_08A0188C;
    }
L_08A0188C:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(-9197)));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A018A4;
      }
      goto L_08A01898;
    }
L_08A01898:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[28] + static_cast<std::uint32_t>(4220)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A018A8;
      }
      goto L_08A018A4;
    }
L_08A018A4:
    ctx.gpr[16] = (0u | 4u);
    goto L_08A018A8;
L_08A018A8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A018BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8976)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A01948;
      }
      goto L_08A018D4;
    }
L_08A018D4:
    ctx.gpr[16] = (0u | 0u);
    ctx.gpr[31] = (0x08A018E0u);
    ctx.gpr[4] = (0u | 84u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 512u, 0x08ABE60Cu>(ctx, &aot_mem) && ctx.pc == 0x08A018E0u) goto L_08A018E0;
    return;
L_08A018E0:
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01944;
      }
      goto L_08A018EC;
    }
L_08A018EC:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(28), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(32), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(36), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(40), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(44), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(48), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(52), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(56), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(60), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(64), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(68), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(72), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(76), 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(80), 0u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A01944;
L_08A01944:
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(-8976), ctx.gpr[16]);
    goto L_08A01948;
L_08A01948:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8976)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A0195C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A01970u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A019DC;
L_08A01970:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01984:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A019A8;
      }
      goto L_08A01994;
    }
L_08A01994:
    ctx.gpr[5] = (ctx.gpr[5] & 1u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), 0u);
      if (branch_taken) {
          goto L_08A019A8;
      }
      goto L_08A019A0;
    }
L_08A019A0:
    ctx.gpr[31] = (0x08A019A8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A019A8u) goto L_08A019A8;
    return;
L_08A019A8:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A019B4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A019C8u);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    goto L_08A019DC;
L_08A019C8:
    ctx.gpr[2] = (ctx.gpr[16] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A019DC:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[6] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    goto L_08A019F4;
L_08A019F4:
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(16), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(17)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(17), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(18)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(18), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(19)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(19), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(20), static_cast<std::uint8_t>(ctx.gpr[7]));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[7] = (ctx.gpr[5] + static_cast<std::uint32_t>(24));
    ctx.gpr[8] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    ctx.gpr[9] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.fpr[14] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(8)));
    ctx.gpr[8] = (std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), ctx.gpr[9]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(4), ctx.gpr[10]);
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(8), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store8(ctx.gpr[5] + static_cast<std::uint32_t>(48), static_cast<std::uint8_t>(ctx.gpr[7]));
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(1));
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    ctx.gpr[7] = (static_cast<std::int32_t>(ctx.gpr[6]) < 4 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(64));
      if (branch_taken) {
          goto L_08A019F4;
      }
      goto L_08A01A98;
    }
L_08A01A98:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01AA0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01AFC;
      }
      goto L_08A01AB0;
    }
L_08A01AB0:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[6] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A01B04;
      }
      goto L_08A01AF4;
    }
L_08A01AF4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01B60;
      }
      goto L_08A01AFC;
    }
L_08A01AFC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A01BBC;
      }
      goto L_08A01B04;
    }
L_08A01B04:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A01B58;
      }
      goto L_08A01B50;
    }
L_08A01B50:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(80));
      if (branch_taken) {
          goto L_08A01BBC;
      }
      goto L_08A01B58;
    }
L_08A01B58:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(208));
      if (branch_taken) {
          goto L_08A01BBC;
      }
      goto L_08A01B60;
    }
L_08A01B60:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(48));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[5] = (ctx.gpr[6] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[5] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[13] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[13]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A01BB4;
      }
      goto L_08A01BAC;
    }
L_08A01BAC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A01BBC;
      }
      goto L_08A01BB4;
    }
L_08A01BB4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (ctx.gpr[4] + static_cast<std::uint32_t>(144));
      if (branch_taken) {
          goto L_08A01BBC;
      }
      goto L_08A01BBC;
    }
L_08A01BBC:
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01BC4:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01BCC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(4), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(8), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(12), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(16), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(20), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(24), 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(28), ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(32), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(36), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(40), std::bit_cast<std::uint32_t>(ctx.fpr[14]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(44), std::bit_cast<std::uint32_t>(ctx.fpr[15]));
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(48), std::bit_cast<std::uint32_t>(ctx.fpr[16]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(52), std::bit_cast<std::uint32_t>(ctx.fpr[17]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[18] + static_cast<std::uint32_t>(56), std::bit_cast<std::uint32_t>(ctx.fpr[18]));
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(64));
    ctx.gpr[19] = (ctx.gpr[18] + static_cast<std::uint32_t>(80));
    ctx.gpr[20] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A01C54u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    goto L_08A03A58;
L_08A01C54:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A01C64u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08A03A98;
L_08A01C64:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A01C74u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08A03AE0;
L_08A01C74:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01C98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A01D38;
      }
      goto L_08A01CB8;
    }
L_08A01CB8:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A01CF8;
      }
      goto L_08A01CD0;
    }
L_08A01CD0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A01CF8;
      }
      goto L_08A01CE0;
    }
L_08A01CE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01CF8;
      }
      goto L_08A01CE8;
    }
L_08A01CE8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01CF8;
      }
      goto L_08A01CF0;
    }
L_08A01CF0:
    ctx.gpr[31] = (0x08A01CF8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A01CF8u) goto L_08A01CF8;
    return;
L_08A01CF8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A01D28;
      }
      goto L_08A01D00;
    }
L_08A01D00:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A01D24;
      }
      goto L_08A01D0C;
    }
L_08A01D0C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A01D28;
    }
    goto L_08A01D14;
L_08A01D14:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A01D28;
    }
    goto L_08A01D1C;
L_08A01D1C:
    ctx.gpr[31] = (0x08A01D24u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A01D24u) goto L_08A01D24;
    return;
L_08A01D24:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A01D28;
L_08A01D28:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01D38;
      }
      goto L_08A01D30;
    }
L_08A01D30:
    ctx.gpr[31] = (0x08A01D38u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A01D38u) goto L_08A01D38;
    return;
L_08A01D38:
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
L_08A01D50:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[2] = (ctx.gpr[4] ^ ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01D64:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01DB4;
      }
      goto L_08A01D90;
    }
L_08A01D90:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A01DA4;
      }
      goto L_08A01D9C;
    }
L_08A01D9C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A01DB8;
      }
      goto L_08A01DA4;
    }
L_08A01DA4:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A01D90;
      }
      goto L_08A01DB4;
    }
L_08A01DB4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A01DB8;
L_08A01DB8:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01DC0:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[7] - ctx.gpr[4]);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[6] >> 30u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01E00:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[2] = (ctx.gpr[4] + ctx.gpr[5]);
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[2]) >> 2u));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01E20:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A01ECC;
      }
      goto L_08A01E40;
    }
L_08A01E40:
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(64));
    ctx.gpr[6] = (ctx.gpr[17] + static_cast<std::uint32_t>(80));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[5]);
    ctx.fpr[12] = static_cast<float>(static_cast<std::int32_t>(std::bit_cast<std::uint32_t>(ctx.fpr[12])));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(32)));
    ctx.gpr[7] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<28u>(ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vscl_ct<0u, 0u, 28u, 3u>();
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01ECC;
      }
      goto L_08A01EA4;
    }
L_08A01EA4:
    ctx.gpr[31] = (0x08A01EACu);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    goto L_08A01F9C;
L_08A01EAC:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    ctx.gpr[31] = (0x08A01EC0u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A01F9C;
L_08A01EC0:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A01ECC;
L_08A01ECC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01EE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A01F5C;
      }
      goto L_08A01F08;
    }
L_08A01F08:
    { const bool branch_taken = ctx.gpr[17] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A01F24;
      }
      goto L_08A01F10;
    }
L_08A01F10:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(96));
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
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01F30;
      }
      goto L_08A01F24;
    }
L_08A01F24:
    ctx.gpr[4] = (ctx.gpr[18] + static_cast<std::uint32_t>(80));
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
    goto L_08A01F30;
L_08A01F30:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (0x08A01F40u);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0088_entry, 88u, 73u, 0x08964878u>(ctx, &aot_mem) && ctx.pc == 0x08A01F40u) goto L_08A01F40;
    return;
L_08A01F40:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[0]));
      if (branch_taken) {
          goto L_08A01F5C;
      }
      goto L_08A01F48;
    }
L_08A01F48:
    ctx.gpr[31] = (0x08A01F50u);
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08A01FD8;
L_08A01F50:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.fpr[12] = ctx.fpr[12] + ctx.fpr[0];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A01F5C;
L_08A01F5C:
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
L_08A01F74:
    ctx.gpr[5] = (ctx.gpr[6] & 255u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A01F8C;
      }
      goto L_08A01F80;
    }
L_08A01F80:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
      if (branch_taken) {
          goto L_08A01F94;
      }
      goto L_08A01F8C;
    }
L_08A01F8C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[7] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    goto L_08A01F94;
L_08A01F94:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01F9C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(52)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A01FB8u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08A01FB8u) goto L_08A01FB8;
    return;
L_08A01FB8:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.fpr[0] = ctx.fpr[22] + ctx.fpr[0];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A01FD8:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(56)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A01FF4u);
    ctx.fpr[22] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[20]) ^ 0x80000000u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08A01FF4u) goto L_08A01FF4;
    return;
L_08A01FF4:
    ctx.fpr[12] = ctx.fpr[20] - ctx.fpr[22];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[0] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[0] = fs * ft; }
    ctx.fpr[0] = ctx.fpr[22] + ctx.fpr[0];
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02014:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-96));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A020B0;
      }
      goto L_08A02050;
    }
L_08A02050:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A020A0;
      }
      goto L_08A0205C;
    }
L_08A0205C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0208C;
      }
      goto L_08A0206C;
    }
L_08A0206C:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A0208C;
      }
      goto L_08A0207C;
    }
L_08A0207C:
    ctx.gpr[7] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08A0208Cu);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A0208Cu) goto L_08A0208C;
    return;
L_08A0208C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[2] = (0u | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A02294;
      }
      goto L_08A020A0;
    }
L_08A020A0:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A02050;
      }
      goto L_08A020B0;
    }
L_08A020B0:
    ctx.gpr[31] = (0x08A020B8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01DC0;
L_08A020B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02290;
      }
      goto L_08A020C8;
    }
L_08A020C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(12)));
    if (ctx.gpr[4] == ctx.gpr[5]) {
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
        goto L_08A020F4;
    }
    goto L_08A020D8;
L_08A020D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    if (ctx.gpr[4] != 0u) {
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
        goto L_08A020E4;
    }
    goto L_08A020E4;
L_08A020E4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A02208;
      }
      goto L_08A020F4;
    }
L_08A020F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[18] - ctx.gpr[4]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[5] = (ctx.gpr[5] >> 30u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[6]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[4] < ctx.gpr[6] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[19] = (0u | 1u);
      if (branch_taken) {
          goto L_08A02130;
      }
      goto L_08A02128;
    }
L_08A02128:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
      if (branch_taken) {
          goto L_08A02134;
      }
      goto L_08A02130;
    }
L_08A02130:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    goto L_08A02134;
L_08A02134:
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[20] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    ctx.gpr[20] = (ctx.gpr[4] + ctx.gpr[20]);
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[21] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0216C;
      }
      goto L_08A02148;
    }
L_08A02148:
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
    ctx.gpr[31] = (0x08A02154u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02154u) goto L_08A02154;
    return;
L_08A02154:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[21] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
      if (branch_taken) {
          goto L_08A0216C;
      }
      goto L_08A02160;
    }
L_08A02160:
    ctx.gpr[31] = (0x08A02168u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A02168u) goto L_08A02168;
    return;
L_08A02168:
    ctx.gpr[21] = (ctx.gpr[2] | 0u);
    goto L_08A0216C;
L_08A0216C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A02180;
      }
      goto L_08A02178;
    }
L_08A02178:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
      if (branch_taken) {
          goto L_08A02194;
      }
      goto L_08A02180;
    }
L_08A02180:
    ctx.gpr[22] = (ctx.gpr[18] - ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[31] = (0x08A02190u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A02190u) goto L_08A02190;
    return;
L_08A02190:
    ctx.gpr[4] = (ctx.gpr[2] + ctx.gpr[22]);
    goto L_08A02194;
L_08A02194:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    if (ctx.gpr[5] == 0u) {
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
        goto L_08A021B4;
    }
    goto L_08A021A0;
L_08A021A0:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A021A0;
      }
      goto L_08A021B0;
    }
L_08A021B0:
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    goto L_08A021B4;
L_08A021B4:
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A021E0;
      }
      goto L_08A021BC;
    }
L_08A021BC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[18];
    ctx.gpr[22] = (ctx.gpr[4] - ctx.gpr[18]);
      if (branch_taken) {
          goto L_08A021E0;
      }
      goto L_08A021C8;
    }
L_08A021C8:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A021D8u);
    ctx.gpr[6] = (ctx.gpr[22] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A021D8u) goto L_08A021D8;
    return;
L_08A021D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[2] + ctx.gpr[22]);
      if (branch_taken) {
          goto L_08A021E0;
      }
      goto L_08A021E0;
    }
L_08A021E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A021F4;
      }
      goto L_08A021EC;
    }
L_08A021EC:
    ctx.gpr[31] = (0x08A021F4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A021F4u) goto L_08A021F4;
    return;
L_08A021F4:
    ctx.gpr[4] = (ctx.gpr[20] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    goto L_08A02208;
L_08A02208:
    ctx.gpr[31] = (0x08A02210u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01E00;
L_08A02210:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[18] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A02238u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A02238u) goto L_08A02238;
    return;
L_08A02238:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[6] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A02258u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A02258u) goto L_08A02258;
    return;
L_08A02258:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A0226Cu);
    ctx.gpr[6] = (0u | 0u);
    goto L_08A01F74;
L_08A0226C:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A02288u);
    ctx.gpr[7] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 590u, 0x0890E824u>(ctx, &aot_mem) && ctx.pc == 0x08A02288u) goto L_08A02288;
    return;
L_08A02288:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A02294;
      }
      goto L_08A02290;
    }
L_08A02290:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A02294;
L_08A02294:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(96));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A022BC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-112));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(64), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(68), ctx.gpr[17]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A02324;
      }
      goto L_08A02300;
    }
L_08A02300:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A02314;
      }
      goto L_08A0230C;
    }
L_08A0230C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0231C;
      }
      goto L_08A02314;
    }
L_08A02314:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0255C;
      }
      goto L_08A0231C;
    }
L_08A0231C:
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A02300;
      }
      goto L_08A02324;
    }
L_08A02324:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(24)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[6];
    ctx.gpr[18] = (0u | 1u);
      if (branch_taken) {
          goto L_08A02358;
      }
      goto L_08A02330;
    }
L_08A02330:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
        goto L_08A02348;
    }
    goto L_08A0233C;
L_08A0233C:
    aot_mem.aot_store32(ctx.gpr[4] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(20)));
    ctx.gpr[4] = (ctx.gpr[5] + static_cast<std::uint32_t>(4));
    goto L_08A02348;
L_08A02348:
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
      if (branch_taken) {
          goto L_08A02450;
      }
      goto L_08A02358;
    }
L_08A02358:
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[7] >> 30u);
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(41), static_cast<std::uint8_t>(0u));
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[18]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(1) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[6]);
      if (branch_taken) {
          goto L_08A02390;
      }
      goto L_08A02380;
    }
L_08A02380:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(44));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[6] + ctx.gpr[19]);
      if (branch_taken) {
          goto L_08A0239C;
      }
      goto L_08A02390;
    }
L_08A02390:
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    ctx.gpr[19] = (ctx.gpr[6] + ctx.gpr[19]);
    goto L_08A0239C;
L_08A0239C:
    { const bool branch_taken = ctx.gpr[19] == 0u;
    ctx.gpr[6] = (0u | 0u);
      if (branch_taken) {
          goto L_08A023D8;
      }
      goto L_08A023A4;
    }
L_08A023A4:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A023B4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(56), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A023B4u) goto L_08A023B4;
    return;
L_08A023B4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(56)));
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
      if (branch_taken) {
          goto L_08A023D4;
      }
      goto L_08A023C4;
    }
L_08A023C4:
    ctx.gpr[31] = (0x08A023CCu);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(60), ctx.gpr[5]);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A023CCu) goto L_08A023CC;
    return;
L_08A023CC:
    ctx.gpr[6] = (ctx.gpr[2] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(60)));
    goto L_08A023D4;
L_08A023D4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    goto L_08A023D8;
L_08A023D8:
    ctx.gpr[7] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[7];
    ctx.gpr[20] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A023EC;
      }
      goto L_08A023E4;
    }
L_08A023E4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
      if (branch_taken) {
          goto L_08A02408;
      }
      goto L_08A023EC;
    }
L_08A023EC:
    ctx.gpr[21] = (ctx.gpr[5] - ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[20] | 0u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    ctx.gpr[31] = (0x08A02400u);
    ctx.gpr[6] = (ctx.gpr[21] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A02400u) goto L_08A02400;
    return;
L_08A02400:
    ctx.gpr[6] = (ctx.gpr[2] + ctx.gpr[21]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    goto L_08A02408;
L_08A02408:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[21] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A02420;
      }
      goto L_08A02410;
    }
L_08A02410:
    aot_mem.aot_store32(ctx.gpr[21] + static_cast<std::uint32_t>(0), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-1));
    { const bool branch_taken = ctx.gpr[4] != 0u;
    ctx.gpr[21] = (ctx.gpr[21] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A02410;
      }
      goto L_08A02420;
    }
L_08A02420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(52), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02434;
      }
      goto L_08A0242C;
    }
L_08A0242C:
    ctx.gpr[31] = (0x08A02434u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02434u) goto L_08A02434;
    return;
L_08A02434:
    ctx.gpr[4] = (ctx.gpr[19] << 2u);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(16), ctx.gpr[20]);
    ctx.gpr[4] = (ctx.gpr[20] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(20), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08A02450;
L_08A02450:
    ctx.gpr[6] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A024B4;
      }
      goto L_08A0245C;
    }
L_08A0245C:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[17];
    // nop
      if (branch_taken) {
          goto L_08A024A8;
      }
      goto L_08A02468;
    }
L_08A02468:
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0249C;
      }
      goto L_08A02474;
    }
L_08A02474:
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[7];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(40), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A0249C;
      }
      goto L_08A02480;
    }
L_08A02480:
    ctx.gpr[7] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    ctx.gpr[6] = (ctx.gpr[5] - ctx.gpr[7]);
    ctx.gpr[31] = (0x08A02494u);
    ctx.gpr[5] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0188_entry, 188u, 210u, 0x08AF5884u>(ctx, &aot_mem) && ctx.pc == 0x08A02494u) goto L_08A02494;
    return;
L_08A02494:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    goto L_08A0249C;
L_08A0249C:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(-4));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[5]);
      if (branch_taken) {
          goto L_08A024B4;
      }
      goto L_08A024A8;
    }
L_08A024A8:
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0245C;
      }
      goto L_08A024B4;
    }
L_08A024B4:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A02558;
      }
      goto L_08A024C0;
    }
L_08A024C0:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[21] = (ctx.gpr[29] + static_cast<std::uint32_t>(36));
    goto L_08A024C8;
L_08A024C8:
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
    ctx.gpr[31] = (0x08A024D8u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01E00;
L_08A024D8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[23] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[5]);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A024FCu);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A024FCu) goto L_08A024FC;
    return;
L_08A024FC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(112)));
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(56));
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::int16_t>(aot_mem.aot_load16(ctx.gpr[4] + static_cast<std::uint32_t>(0))))));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[4] = (ctx.gpr[16] + ctx.gpr[6]);
    jump_target = ctx.gpr[7];
    ctx.gpr[31] = (0x08A0251Cu);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    ctx.pc = jump_target;
    if (rt.invoke_chained_call(ctx, &aot_mem) && ctx.pc == 0x08A0251Cu) goto L_08A0251C;
    return;
L_08A0251C:
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    ctx.gpr[6] = (0u | 0u);
    ctx.gpr[31] = (0x08A02530u);
    ctx.gpr[7] = (ctx.gpr[21] | 0u);
    goto L_08A01F74;
L_08A02530:
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(36)));
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A0254Cu);
    ctx.gpr[7] = (ctx.gpr[23] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0066_entry, 66u, 590u, 0x0890E824u>(ctx, &aot_mem) && ctx.pc == 0x08A0254Cu) goto L_08A0254C;
    return;
L_08A0254C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(8)));
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A024C8;
      }
      goto L_08A02558;
    }
L_08A02558:
    ctx.gpr[2] = (ctx.gpr[18] | 0u);
    goto L_08A0255C;
L_08A0255C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(64)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(68)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(112));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02588:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(8)));
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[6]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 2u));
    ctx.gpr[8] = (ctx.gpr[8] >> 30u);
    ctx.gpr[8] = (ctx.gpr[7] + ctx.gpr[8]);
    ctx.gpr[8] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[8]) >> 2u));
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    if (ctx.gpr[9] == 0u) {
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
        goto L_08A025E0;
    }
    goto L_08A025B4;
L_08A025B4:
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[6] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[9];
    // nop
      if (branch_taken) {
          goto L_08A025D8;
      }
      goto L_08A025C0;
    }
L_08A025C0:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[9] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[8]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[9] != 0u;
    ctx.gpr[6] = (ctx.gpr[6] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A025B4;
      }
      goto L_08A025D0;
    }
L_08A025D0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
      if (branch_taken) {
          goto L_08A025E0;
      }
      goto L_08A025D8;
    }
L_08A025D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A02638;
      }
      goto L_08A025E0;
    }
L_08A025E0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(16)));
    ctx.gpr[4] = (ctx.gpr[6] - ctx.gpr[7]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 2u));
    ctx.gpr[6] = (ctx.gpr[6] >> 30u);
    ctx.gpr[6] = (ctx.gpr[4] + ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[6]) >> 2u));
    ctx.gpr[4] = (0u | 0u);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02634;
      }
      goto L_08A02608;
    }
L_08A02608:
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[7] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A0262C;
      }
      goto L_08A02614;
    }
L_08A02614:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[4]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A02608;
      }
      goto L_08A02624;
    }
L_08A02624:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02634;
      }
      goto L_08A0262C;
    }
L_08A0262C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A02638;
      }
      goto L_08A02634;
    }
L_08A02634:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A02638;
L_08A02638:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02640:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A026F0;
      }
      goto L_08A02660;
    }
L_08A02660:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29328));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A026DC;
      }
      goto L_08A02670;
    }
L_08A02670:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A026B0;
      }
      goto L_08A02688;
    }
L_08A02688:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A026B0;
      }
      goto L_08A02698;
    }
L_08A02698:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A026B0;
      }
      goto L_08A026A0;
    }
L_08A026A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A026B0;
      }
      goto L_08A026A8;
    }
L_08A026A8:
    ctx.gpr[31] = (0x08A026B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A026B0u) goto L_08A026B0;
    return;
L_08A026B0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A026E0;
      }
      goto L_08A026B8;
    }
L_08A026B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A026DC;
      }
      goto L_08A026C4;
    }
L_08A026C4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A026E0;
    }
    goto L_08A026CC;
L_08A026CC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A026E0;
    }
    goto L_08A026D4;
L_08A026D4:
    ctx.gpr[31] = (0x08A026DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A026DCu) goto L_08A026DC;
    return;
L_08A026DC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A026E0;
L_08A026E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A026F0;
      }
      goto L_08A026E8;
    }
L_08A026E8:
    ctx.gpr[31] = (0x08A026F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A026F0u) goto L_08A026F0;
    return;
L_08A026F0:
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
L_08A02708:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 0u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02710:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A02724u);
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 129u, 0x08B20D14u>(ctx, &aot_mem) && ctx.pc == 0x08A02724u) goto L_08A02724;
    return;
L_08A02724:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8964)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8968)));
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    ctx.gpr[31] = (0x08A02738u);
    ctx.gpr[5] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0215_entry, 215u, 222u, 0x08B6123Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02738u) goto L_08A02738;
    return;
L_08A02738:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8956)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8960)));
    ctx.gpr[1] = (ctx.gpr[3] << 1u);
    ctx.gpr[6] = (ctx.gpr[2] >> 31u);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[3]) >> 31u));
    ctx.gpr[6] = (ctx.gpr[1] | ctx.gpr[6]);
    ctx.gpr[8] = (ctx.gpr[6] + ctx.gpr[4]);
    ctx.gpr[9] = (ctx.gpr[8] < ctx.gpr[4] ? 1u : 0u);
    ctx.gpr[6] = (ctx.gpr[9] + ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[5] = (ctx.gpr[6] + ctx.gpr[5]);
    ctx.gpr[4] = (ctx.gpr[4] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] << 2u);
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    ctx.gpr[5] = (aot_mem.aot_load16(ctx.gpr[16] + static_cast<std::uint32_t>(1918)));
    ctx.gpr[4] = (ctx.gpr[5] + ctx.gpr[4]);
    aot_mem.aot_store16(ctx.gpr[16] + static_cast<std::uint32_t>(1918), static_cast<std::uint16_t>(ctx.gpr[4]));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02790:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A02840;
      }
      goto L_08A027B0;
    }
L_08A027B0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29400));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A0282C;
      }
      goto L_08A027C0;
    }
L_08A027C0:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A02800;
      }
      goto L_08A027D8;
    }
L_08A027D8:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02800;
      }
      goto L_08A027E8;
    }
L_08A027E8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02800;
      }
      goto L_08A027F0;
    }
L_08A027F0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02800;
      }
      goto L_08A027F8;
    }
L_08A027F8:
    ctx.gpr[31] = (0x08A02800u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02800u) goto L_08A02800;
    return;
L_08A02800:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A02830;
      }
      goto L_08A02808;
    }
L_08A02808:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A0282C;
      }
      goto L_08A02814;
    }
L_08A02814:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A02830;
    }
    goto L_08A0281C;
L_08A0281C:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A02830;
    }
    goto L_08A02824;
L_08A02824:
    ctx.gpr[31] = (0x08A0282Cu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A0282Cu) goto L_08A0282C;
    return;
L_08A0282C:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A02830;
L_08A02830:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02840;
      }
      goto L_08A02838;
    }
L_08A02838:
    ctx.gpr[31] = (0x08A02840u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A02840u) goto L_08A02840;
    return;
L_08A02840:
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
L_08A02858:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02860:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02868:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A02918;
      }
      goto L_08A02888;
    }
L_08A02888:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29472));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A02904;
      }
      goto L_08A02898;
    }
L_08A02898:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A028D8;
      }
      goto L_08A028B0;
    }
L_08A028B0:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A028D8;
      }
      goto L_08A028C0;
    }
L_08A028C0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A028D8;
      }
      goto L_08A028C8;
    }
L_08A028C8:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A028D8;
      }
      goto L_08A028D0;
    }
L_08A028D0:
    ctx.gpr[31] = (0x08A028D8u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A028D8u) goto L_08A028D8;
    return;
L_08A028D8:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A02908;
      }
      goto L_08A028E0;
    }
L_08A028E0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02904;
      }
      goto L_08A028EC;
    }
L_08A028EC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A02908;
    }
    goto L_08A028F4;
L_08A028F4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A02908;
    }
    goto L_08A028FC;
L_08A028FC:
    ctx.gpr[31] = (0x08A02904u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02904u) goto L_08A02904;
    return;
L_08A02904:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A02908;
L_08A02908:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02918;
      }
      goto L_08A02910;
    }
L_08A02910:
    ctx.gpr[31] = (0x08A02918u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A02918u) goto L_08A02918;
    return;
L_08A02918:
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
L_08A02930:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02938:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02940:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A029F0;
      }
      goto L_08A02960;
    }
L_08A02960:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29544));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A029DC;
      }
      goto L_08A02970;
    }
L_08A02970:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A029B0;
      }
      goto L_08A02988;
    }
L_08A02988:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A029B0;
      }
      goto L_08A02998;
    }
L_08A02998:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A029B0;
      }
      goto L_08A029A0;
    }
L_08A029A0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A029B0;
      }
      goto L_08A029A8;
    }
L_08A029A8:
    ctx.gpr[31] = (0x08A029B0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A029B0u) goto L_08A029B0;
    return;
L_08A029B0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A029E0;
      }
      goto L_08A029B8;
    }
L_08A029B8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A029DC;
      }
      goto L_08A029C4;
    }
L_08A029C4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A029E0;
    }
    goto L_08A029CC;
L_08A029CC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A029E0;
    }
    goto L_08A029D4;
L_08A029D4:
    ctx.gpr[31] = (0x08A029DCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A029DCu) goto L_08A029DC;
    return;
L_08A029DC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A029E0;
L_08A029E0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A029F0;
      }
      goto L_08A029E8;
    }
L_08A029E8:
    ctx.gpr[31] = (0x08A029F0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A029F0u) goto L_08A029F0;
    return;
L_08A029F0:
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
L_08A02A08:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 3u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02A10:
    jump_target = ctx.gpr[31];
    ctx.fpr[0] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9064)));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02A18:
    ctx.gpr[4] = (aot_mem.aot_load16(ctx.gpr[5] + static_cast<std::uint32_t>(1918)));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[4]) < 11 ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A02A34;
      }
      goto L_08A02A28;
    }
L_08A02A28:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(-10));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(1918), static_cast<std::uint16_t>(ctx.gpr[4]));
      if (branch_taken) {
          goto L_08A02A38;
      }
      goto L_08A02A34;
    }
L_08A02A34:
    aot_mem.aot_store16(ctx.gpr[5] + static_cast<std::uint32_t>(1918), static_cast<std::uint16_t>(0u));
    goto L_08A02A38;
L_08A02A38:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02A40:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A02AF0;
      }
      goto L_08A02A60;
    }
L_08A02A60:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29616));
    { const bool branch_taken = ctx.gpr[17] == 0u;
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A02ADC;
      }
      goto L_08A02A70;
    }
L_08A02A70:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A02AB0;
      }
      goto L_08A02A88;
    }
L_08A02A88:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02AB0;
      }
      goto L_08A02A98;
    }
L_08A02A98:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02AB0;
      }
      goto L_08A02AA0;
    }
L_08A02AA0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02AB0;
      }
      goto L_08A02AA8;
    }
L_08A02AA8:
    ctx.gpr[31] = (0x08A02AB0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02AB0u) goto L_08A02AB0;
    return;
L_08A02AB0:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A02AE0;
      }
      goto L_08A02AB8;
    }
L_08A02AB8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02ADC;
      }
      goto L_08A02AC4;
    }
L_08A02AC4:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A02AE0;
    }
    goto L_08A02ACC;
L_08A02ACC:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A02AE0;
    }
    goto L_08A02AD4;
L_08A02AD4:
    ctx.gpr[31] = (0x08A02ADCu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02ADCu) goto L_08A02ADC;
    return;
L_08A02ADC:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A02AE0;
L_08A02AE0:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02AF0;
      }
      goto L_08A02AE8;
    }
L_08A02AE8:
    ctx.gpr[31] = (0x08A02AF0u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A02AF0u) goto L_08A02AF0;
    return;
L_08A02AF0:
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
L_08A02B08:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 4u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02B10:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A02B5C;
      }
      goto L_08A02B38;
    }
L_08A02B38:
    ctx.gpr[17] = (ctx.gpr[5] + static_cast<std::uint32_t>(64));
    ctx.gpr[31] = (0x08A02B44u);
    // nop
    goto L_08A02DB4;
L_08A02B44:
    { const std::uint32_t vfpu_address = ctx.gpr[17] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[2] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    goto L_08A02B5C;
L_08A02B5C:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(40)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(44)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(48)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02B70:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    ctx.gpr[4] = (16585u << 16u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[16]);
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    ctx.gpr[31] = (0x08A02B9Cu);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08A02B9Cu) goto L_08A02B9C;
    return;
L_08A02B9C:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(8)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02BC4:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 1u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02BCC:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A02BD4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (ctx.gpr[9] & 255u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    ctx.gpr[9] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    ctx.gpr[9] = (ctx.gpr[9] >> 28u);
    ctx.gpr[7] = (ctx.gpr[7] + ctx.gpr[9]);
    ctx.gpr[7] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[7]) >> 4u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[7]);
    ctx.gpr[7] = (ctx.gpr[7] < ctx.gpr[8] ? 1u : 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[17] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A02C2C;
      }
      goto L_08A02C24;
    }
L_08A02C24:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[17] = (ctx.gpr[29] | 0u);
      if (branch_taken) {
          goto L_08A02C2C;
      }
      goto L_08A02C2C;
    }
L_08A02C2C:
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    ctx.gpr[17] = (ctx.gpr[7] + ctx.gpr[17]);
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[19] = (0u | 0u);
      if (branch_taken) {
          goto L_08A02C94;
      }
      goto L_08A02C40;
    }
L_08A02C40:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A02C58u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02C58u) goto L_08A02C58;
    return;
L_08A02C58:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(20)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[19] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
      if (branch_taken) {
          goto L_08A02C94;
      }
      goto L_08A02C70;
    }
L_08A02C70:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[6]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[5]);
    ctx.gpr[31] = (0x08A02C84u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A02C84u) goto L_08A02C84;
    return;
L_08A02C84:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(16)));
    ctx.gpr[19] = (ctx.gpr[2] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(24)));
    goto L_08A02C94;
L_08A02C94:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02CC4;
      }
      goto L_08A02CA4;
    }
L_08A02CA4:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
        goto L_08A02CBC;
    }
    goto L_08A02CB0;
L_08A02CB0:
    { const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(16));
    goto L_08A02CBC;
L_08A02CBC:
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A02CA4;
      }
      goto L_08A02CC4;
    }
L_08A02CC4:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[8] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[7] != ctx.gpr[8];
    // nop
      if (branch_taken) {
          goto L_08A02CF0;
      }
      goto L_08A02CD4;
    }
L_08A02CD4:
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02CE8;
      }
      goto L_08A02CE0;
    }
L_08A02CE0:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[7] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    goto L_08A02CE8;
L_08A02CE8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A02D1C;
      }
      goto L_08A02CF0;
    }
L_08A02CF0:
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[7] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02D1C;
      }
      goto L_08A02CFC;
    }
L_08A02CFC:
    ctx.gpr[8] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[8] == 0u) {
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
        goto L_08A02D14;
    }
    goto L_08A02D08;
L_08A02D08:
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[8] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(-1));
    goto L_08A02D14;
L_08A02D14:
    { const bool branch_taken = ctx.gpr[7] != 0u;
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A02CFC;
      }
      goto L_08A02D1C;
    }
L_08A02D1C:
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A02D54;
      }
      goto L_08A02D24;
    }
L_08A02D24:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02D54;
      }
      goto L_08A02D34;
    }
L_08A02D34:
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    if (ctx.gpr[6] == 0u) {
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
        goto L_08A02D4C;
    }
    goto L_08A02D40;
L_08A02D40:
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    goto L_08A02D4C;
L_08A02D4C:
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    ctx.gpr[19] = (ctx.gpr[19] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A02D34;
      }
      goto L_08A02D54;
    }
L_08A02D54:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[5] == ctx.gpr[4];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A02D70;
      }
      goto L_08A02D64;
    }
L_08A02D64:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
    goto L_08A02D68;
L_08A02D68:
    { const bool branch_taken = ctx.gpr[5] != ctx.gpr[4];
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(16));
      if (branch_taken) {
          goto L_08A02D68;
      }
      goto L_08A02D70;
    }
L_08A02D70:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02D84;
      }
      goto L_08A02D7C;
    }
L_08A02D7C:
    ctx.gpr[31] = (0x08A02D84u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A02D84u) goto L_08A02D84;
    return;
L_08A02D84:
    ctx.gpr[4] = (ctx.gpr[17] << 4u);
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
L_08A02DB4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9760)));
    ctx.gpr[5] = (ctx.gpr[5] - ctx.gpr[6]);
    ctx.gpr[6] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 4u));
    ctx.gpr[6] = (ctx.gpr[6] >> 28u);
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[6]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[5]) >> 4u));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(72), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(76), std::bit_cast<std::uint32_t>(ctx.fpr[22]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(80), std::bit_cast<std::uint32_t>(ctx.fpr[24]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(84), std::bit_cast<std::uint32_t>(ctx.fpr[26]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(88), std::bit_cast<std::uint32_t>(ctx.fpr[28]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(92), std::bit_cast<std::uint32_t>(ctx.fpr[30]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(96), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(124), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] != 0u;
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
      if (branch_taken) {
          goto L_08A02FC4;
      }
      goto L_08A02E14;
    }
L_08A02E14:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9060)));
    ctx.gpr[17] = (0u | 0u);
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[4] = (16585u << 16u);
      if (branch_taken) {
          goto L_08A02FC4;
      }
      goto L_08A02E28;
    }
L_08A02E28:
    ctx.fpr[20] = std::bit_cast<float>(0u);
    ctx.gpr[4] = (ctx.gpr[4] | 4059u);
    ctx.fpr[22] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (16256u << 16u);
    ctx.fpr[26] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (16384u << 16u);
    ctx.gpr[21] = (ctx.gpr[28] + static_cast<std::uint32_t>(9760));
    ctx.fpr[24] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[22] = (ctx.gpr[29] + static_cast<std::uint32_t>(64));
    goto L_08A02E54;
L_08A02E54:
    ctx.gpr[18] = (0u | 0u);
    ctx.gpr[31] = (0x08A02E60u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08A02E60u) goto L_08A02E60;
    return;
L_08A02E60:
    ctx.fpr[12] = ctx.fpr[22] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::cos(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[28] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.set_vfpu_scalar_bits_ct<0u>(ctx.gpr[4]);
    { const float vfpu_constant = std::bit_cast<float>(0x3F22F983u);
      const float vfpu_value[4]{vfpu_constant, vfpu_constant, vfpu_constant, vfpu_constant};
      ctx.write_vfpu_vector_with_destination_prefix_ct<32u, 1u>(vfpu_value); }
    { float vfpu_s[4]{}, vfpu_t[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<0u, 1u, 0u>(vfpu_s);
      ctx.read_vfpu_vector_with_source_prefix_ct<32u, 1u, 1u>(vfpu_t);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = vfpu_s[i] * vfpu_t[i];
      ctx.write_vfpu_vector_with_destination_prefix_ct<64u, 1u>(vfpu_d); }
    { float vfpu_s[4]{}, vfpu_d[4]{};
      ctx.read_vfpu_vector_with_source_prefix_ct<64u, 1u, 0u>(vfpu_s);
      for (std::uint32_t i = 0; i < 1u; ++i) vfpu_d[i] = std::sin(vfpu_s[i] * 1.57079632679489661923f);
      ctx.write_vfpu_vector_with_destination_prefix_ct<1u, 1u>(vfpu_d); }
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<1u>());
    ctx.fpr[30] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[31] = (0x08A02EACu);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0199_entry, 199u, 132u, 0x08B20D78u>(ctx, &aot_mem) && ctx.pc == 0x08A02EACu) goto L_08A02EAC;
    return;
L_08A02EAC:
    ctx.fpr[12] = ctx.fpr[24] - ctx.fpr[20];
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[0]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    ctx.fpr[12] = ctx.fpr[20] + ctx.fpr[12];
    { const float fs = ctx.fpr[28]; const float ft = ctx.fpr[12]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[13] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[13] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    { const float fs = ctx.fpr[12]; const float ft = ctx.fpr[30]; if ((std::isinf(fs) && ft == 0.0f) || (std::isinf(ft) && fs == 0.0f)) ctx.fpr[12] = std::bit_cast<float>(0x7FC00000u); else ctx.fpr[12] = fs * ft; }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[20]));
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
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
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9760)));
    ctx.gpr[4] = (ctx.gpr[4] - ctx.gpr[5]);
    ctx.gpr[5] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 4u));
    ctx.gpr[5] = (ctx.gpr[5] >> 28u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[4] = (static_cast<std::uint32_t>(static_cast<std::int32_t>(ctx.gpr[4]) >> 4u));
    ctx.gpr[5] = (0u | 0u);
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A02F54;
      }
      goto L_08A02F00;
    }
L_08A02F00:
    ctx.gpr[6] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9760)));
    ctx.gpr[7] = (ctx.gpr[5] << 4u);
    ctx.gpr[6] = (ctx.gpr[6] + ctx.gpr[7]);
    { const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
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
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 0u, 3u>();
    ctx.gpr[6] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[6]);
    ctx.set_fpu_condition((ctx.fpr[12] < ctx.fpr[26]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A02F44;
      }
      goto L_08A02F3C;
    }
L_08A02F3C:
    ctx.gpr[18] = (0u | 1u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    goto L_08A02F44;
L_08A02F44:
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(1));
    ctx.gpr[6] = (static_cast<std::int32_t>(ctx.gpr[5]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[6] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A02F00;
      }
      goto L_08A02F54;
    }
L_08A02F54:
    { const bool branch_taken = ctx.gpr[18] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A02E54;
      }
      goto L_08A02F5C;
    }
L_08A02F5C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9768)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A02F90;
      }
      goto L_08A02F6C;
    }
L_08A02F6C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
        goto L_08A02F84;
    }
    goto L_08A02F78;
L_08A02F78:
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
    goto L_08A02F84;
L_08A02F84:
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[28] + static_cast<std::uint32_t>(9764), ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A02FB0;
      }
      goto L_08A02F90;
    }
L_08A02F90:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9764)));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(64), static_cast<std::uint8_t>(0u));
    ctx.gpr[4] = (ctx.gpr[21] | 0u);
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.gpr[7] = (ctx.gpr[22] | 0u);
    ctx.gpr[8] = (0u | 1u);
    ctx.gpr[31] = (0x08A02FB0u);
    ctx.gpr[9] = (0u | 1u);
    goto L_08A02BD4;
L_08A02FB0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-9060)));
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(1));
    ctx.gpr[4] = (static_cast<std::int32_t>(ctx.gpr[17]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A02E54;
      }
      goto L_08A02FC4;
    }
L_08A02FC4:
    ctx.gpr[2] = (aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(9760)));
    ctx.gpr[4] = (ctx.gpr[16] << 4u);
    ctx.gpr[2] = (ctx.gpr[2] + ctx.gpr[4]);
    ctx.fpr[20] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(72)));
    ctx.fpr[22] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(76)));
    ctx.fpr[24] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(80)));
    ctx.fpr[26] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(84)));
    ctx.fpr[28] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(88)));
    ctx.fpr[30] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(92)));
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(96)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[21] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[22] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(124)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A03010:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[17]);
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[16] = (ctx.gpr[5] | 0u);
      if (branch_taken) {
          goto L_08A030D4;
      }
      goto L_08A03030;
    }
L_08A03030:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29688));
    ctx.gpr[31] = (0x08A03040u);
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    goto L_08A018BC;
L_08A03040:
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (0x08A0304Cu);
    ctx.gpr[4] = (ctx.gpr[2] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 15u, 0x08A040A8u>(ctx, &aot_mem) && ctx.pc == 0x08A0304Cu) goto L_08A0304C;
    return;
L_08A0304C:
    { const bool branch_taken = ctx.gpr[17] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A030C4;
      }
      goto L_08A03054;
    }
L_08A03054:
    ctx.gpr[4] = (2234u << 16u);
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(29256));
    aot_mem.aot_store32(ctx.gpr[17] + static_cast<std::uint32_t>(112), ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[17] + static_cast<std::uint32_t>(16));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[18] = (ctx.gpr[17] + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A03094;
      }
      goto L_08A0306C;
    }
L_08A0306C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(16)));
    { const bool branch_taken = ctx.gpr[5] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(0), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A03094;
      }
      goto L_08A0307C;
    }
L_08A0307C:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03094;
      }
      goto L_08A03084;
    }
L_08A03084:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03094;
      }
      goto L_08A0308C;
    }
L_08A0308C:
    ctx.gpr[31] = (0x08A03094u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03094u) goto L_08A03094;
    return;
L_08A03094:
    { const bool branch_taken = ctx.gpr[18] == 0u;
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
      if (branch_taken) {
          goto L_08A030C4;
      }
      goto L_08A0309C;
    }
L_08A0309C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[17] + static_cast<std::uint32_t>(4)));
    { const bool branch_taken = ctx.gpr[18] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(1), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A030C0;
      }
      goto L_08A030A8;
    }
L_08A030A8:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A030C4;
    }
    goto L_08A030B0;
L_08A030B0:
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
        goto L_08A030C4;
    }
    goto L_08A030B8;
L_08A030B8:
    ctx.gpr[31] = (0x08A030C0u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A030C0u) goto L_08A030C0;
    return;
L_08A030C0:
    ctx.gpr[4] = (ctx.gpr[16] & 1u);
    goto L_08A030C4;
L_08A030C4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A030D4;
      }
      goto L_08A030CC;
    }
L_08A030CC:
    ctx.gpr[31] = (0x08A030D4u);
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 516u, 0x08ABE654u>(ctx, &aot_mem) && ctx.pc == 0x08A030D4u) goto L_08A030D4;
    return;
L_08A030D4:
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
L_08A030EC:
    jump_target = ctx.gpr[31];
    ctx.gpr[2] = (0u | 5u);
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A030F4:
    jump_target = ctx.gpr[31];
    // nop
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A030FC:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    ctx.gpr[8] = (aot_mem.aot_load8(ctx.gpr[6] + static_cast<std::uint32_t>(20)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[9] = (0u | 3u);
    ctx.gpr[19] = (ctx.gpr[4] | 0u);
    ctx.gpr[18] = (ctx.gpr[5] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[8] != ctx.gpr[9];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A0318C;
      }
      goto L_08A03130;
    }
L_08A03130:
    ctx.gpr[4] = (ctx.gpr[19] | 0u);
    ctx.gpr[31] = (0x08A0313Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 47u, 0x08A04270u>(ctx, &aot_mem) && ctx.pc == 0x08A0313Cu) goto L_08A0313C;
    return;
L_08A0313C:
    { const bool branch_taken = ctx.gpr[2] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A03184;
      }
      goto L_08A03144;
    }
L_08A03144:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[17] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0323C;
      }
      goto L_08A03154;
    }
L_08A03154:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A031B0;
      }
      goto L_08A0315C;
    }
L_08A0315C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A03194;
      }
      goto L_08A03164;
    }
L_08A03164:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A031CC;
      }
      goto L_08A0316C;
    }
L_08A0316C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A031E8;
      }
      goto L_08A03174;
    }
L_08A03174:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A03204;
      }
      goto L_08A0317C;
    }
L_08A0317C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A03220;
      }
      goto L_08A03184;
    }
L_08A03184:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A0318C;
    }
L_08A0318C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A03194;
    }
L_08A03194:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A031A8u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 376u, 0x08A05734u>(ctx, &aot_mem) && ctx.pc == 0x08A031A8u) goto L_08A031A8;
    return;
L_08A031A8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A031B0;
    }
L_08A031B0:
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A031C4u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 376u, 0x08A05734u>(ctx, &aot_mem) && ctx.pc == 0x08A031C4u) goto L_08A031C4;
    return;
L_08A031C4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A031CC;
    }
L_08A031CC:
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A031E0u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 376u, 0x08A05734u>(ctx, &aot_mem) && ctx.pc == 0x08A031E0u) goto L_08A031E0;
    return;
L_08A031E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A031E8;
    }
L_08A031E8:
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A031FCu);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 376u, 0x08A05734u>(ctx, &aot_mem) && ctx.pc == 0x08A031FCu) goto L_08A031FC;
    return;
L_08A031FC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A03204;
    }
L_08A03204:
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03218u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 376u, 0x08A05734u>(ctx, &aot_mem) && ctx.pc == 0x08A03218u) goto L_08A03218;
    return;
L_08A03218:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A03220;
    }
L_08A03220:
    ctx.gpr[7] = (ctx.gpr[19] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03234u);
    ctx.gpr[6] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 376u, 0x08A05734u>(ctx, &aot_mem) && ctx.pc == 0x08A03234u) goto L_08A03234;
    return;
L_08A03234:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03240;
      }
      goto L_08A0323C;
    }
L_08A0323C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A03240;
L_08A03240:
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
L_08A0325C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-32));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[7] & 255u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A03304;
      }
      goto L_08A03288;
    }
L_08A03288:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A032FC;
      }
      goto L_08A0329C;
    }
L_08A0329C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A032A8u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 47u, 0x08A04270u>(ctx, &aot_mem) && ctx.pc == 0x08A032A8u) goto L_08A032A8;
    return;
L_08A032A8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A032F4;
      }
      goto L_08A032B0;
    }
L_08A032B0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B4;
      }
      goto L_08A032C4;
    }
L_08A032C4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A03328;
      }
      goto L_08A032CC;
    }
L_08A032CC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A0330C;
      }
      goto L_08A032D4;
    }
L_08A032D4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A03344;
      }
      goto L_08A032DC;
    }
L_08A032DC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A03360;
      }
      goto L_08A032E4;
    }
L_08A032E4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A0337C;
      }
      goto L_08A032EC;
    }
L_08A032EC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A03398;
      }
      goto L_08A032F4;
    }
L_08A032F4:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A032FC;
    }
L_08A032FC:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A03304;
    }
L_08A03304:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A0330C;
    }
L_08A0330C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A03320u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 81u, 0x08A04464u>(ctx, &aot_mem) && ctx.pc == 0x08A03320u) goto L_08A03320;
    return;
L_08A03320:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A03328;
    }
L_08A03328:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A0333Cu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 81u, 0x08A04464u>(ctx, &aot_mem) && ctx.pc == 0x08A0333Cu) goto L_08A0333C;
    return;
L_08A0333C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A03344;
    }
L_08A03344:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A03358u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 81u, 0x08A04464u>(ctx, &aot_mem) && ctx.pc == 0x08A03358u) goto L_08A03358;
    return;
L_08A03358:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A03360;
    }
L_08A03360:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A03374u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 81u, 0x08A04464u>(ctx, &aot_mem) && ctx.pc == 0x08A03374u) goto L_08A03374;
    return;
L_08A03374:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A0337C;
    }
L_08A0337C:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A03390u);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 81u, 0x08A04464u>(ctx, &aot_mem) && ctx.pc == 0x08A03390u) goto L_08A03390;
    return;
L_08A03390:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A03398;
    }
L_08A03398:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A033ACu);
    ctx.gpr[7] = (ctx.gpr[19] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 81u, 0x08A04464u>(ctx, &aot_mem) && ctx.pc == 0x08A033ACu) goto L_08A033AC;
    return;
L_08A033AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A033B8;
      }
      goto L_08A033B4;
    }
L_08A033B4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A033B8;
L_08A033B8:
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
L_08A033D4:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A03474;
      }
      goto L_08A033F8;
    }
L_08A033F8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A0346C;
      }
      goto L_08A0340C;
    }
L_08A0340C:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A03418u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 47u, 0x08A04270u>(ctx, &aot_mem) && ctx.pc == 0x08A03418u) goto L_08A03418;
    return;
L_08A03418:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03464;
      }
      goto L_08A03420;
    }
L_08A03420:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0350C;
      }
      goto L_08A03434;
    }
L_08A03434:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A03494;
      }
      goto L_08A0343C;
    }
L_08A0343C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A0347C;
      }
      goto L_08A03444;
    }
L_08A03444:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A034AC;
      }
      goto L_08A0344C;
    }
L_08A0344C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A034C4;
      }
      goto L_08A03454;
    }
L_08A03454:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A034DC;
      }
      goto L_08A0345C;
    }
L_08A0345C:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A034F4;
      }
      goto L_08A03464;
    }
L_08A03464:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A0346C;
    }
L_08A0346C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A03474;
    }
L_08A03474:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A0347C;
    }
L_08A0347C:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A0348Cu);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 108u, 0x08A045BCu>(ctx, &aot_mem) && ctx.pc == 0x08A0348Cu) goto L_08A0348C;
    return;
L_08A0348C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A03494;
    }
L_08A03494:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A034A4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 108u, 0x08A045BCu>(ctx, &aot_mem) && ctx.pc == 0x08A034A4u) goto L_08A034A4;
    return;
L_08A034A4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A034AC;
    }
L_08A034AC:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A034BCu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 108u, 0x08A045BCu>(ctx, &aot_mem) && ctx.pc == 0x08A034BCu) goto L_08A034BC;
    return;
L_08A034BC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A034C4;
    }
L_08A034C4:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A034D4u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 108u, 0x08A045BCu>(ctx, &aot_mem) && ctx.pc == 0x08A034D4u) goto L_08A034D4;
    return;
L_08A034D4:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A034DC;
    }
L_08A034DC:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A034ECu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 108u, 0x08A045BCu>(ctx, &aot_mem) && ctx.pc == 0x08A034ECu) goto L_08A034EC;
    return;
L_08A034EC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A034F4;
    }
L_08A034F4:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03504u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 108u, 0x08A045BCu>(ctx, &aot_mem) && ctx.pc == 0x08A03504u) goto L_08A03504;
    return;
L_08A03504:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03510;
      }
      goto L_08A0350C;
    }
L_08A0350C:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A03510;
L_08A03510:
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
L_08A03528:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A035C8;
      }
      goto L_08A0354C;
    }
L_08A0354C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A035C0;
      }
      goto L_08A03560;
    }
L_08A03560:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A0356Cu);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 47u, 0x08A04270u>(ctx, &aot_mem) && ctx.pc == 0x08A0356Cu) goto L_08A0356C;
    return;
L_08A0356C:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A035B8;
      }
      goto L_08A03574;
    }
L_08A03574:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03660;
      }
      goto L_08A03588;
    }
L_08A03588:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A035E8;
      }
      goto L_08A03590;
    }
L_08A03590:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A035D0;
      }
      goto L_08A03598;
    }
L_08A03598:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A03600;
      }
      goto L_08A035A0;
    }
L_08A035A0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A03618;
      }
      goto L_08A035A8;
    }
L_08A035A8:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A03630;
      }
      goto L_08A035B0;
    }
L_08A035B0:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A03648;
      }
      goto L_08A035B8;
    }
L_08A035B8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A035C0;
    }
L_08A035C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A035C8;
    }
L_08A035C8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A035D0;
    }
L_08A035D0:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A035E0u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 121u, 0x08A0465Cu>(ctx, &aot_mem) && ctx.pc == 0x08A035E0u) goto L_08A035E0;
    return;
L_08A035E0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A035E8;
    }
L_08A035E8:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A035F8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 121u, 0x08A0465Cu>(ctx, &aot_mem) && ctx.pc == 0x08A035F8u) goto L_08A035F8;
    return;
L_08A035F8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A03600;
    }
L_08A03600:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03610u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 121u, 0x08A0465Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03610u) goto L_08A03610;
    return;
L_08A03610:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A03618;
    }
L_08A03618:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03628u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 121u, 0x08A0465Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03628u) goto L_08A03628;
    return;
L_08A03628:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A03630;
    }
L_08A03630:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03640u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 121u, 0x08A0465Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03640u) goto L_08A03640;
    return;
L_08A03640:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A03648;
    }
L_08A03648:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03658u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 121u, 0x08A0465Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03658u) goto L_08A03658;
    return;
L_08A03658:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03664;
      }
      goto L_08A03660;
    }
L_08A03660:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A03664;
L_08A03664:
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
L_08A0367C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A0371C;
      }
      goto L_08A036A0;
    }
L_08A036A0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A03714;
      }
      goto L_08A036B4;
    }
L_08A036B4:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A036C0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 47u, 0x08A04270u>(ctx, &aot_mem) && ctx.pc == 0x08A036C0u) goto L_08A036C0;
    return;
L_08A036C0:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0370C;
      }
      goto L_08A036C8;
    }
L_08A036C8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B4;
      }
      goto L_08A036DC;
    }
L_08A036DC:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A0373C;
      }
      goto L_08A036E4;
    }
L_08A036E4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A03724;
      }
      goto L_08A036EC;
    }
L_08A036EC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A03754;
      }
      goto L_08A036F4;
    }
L_08A036F4:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A0376C;
      }
      goto L_08A036FC;
    }
L_08A036FC:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A03784;
      }
      goto L_08A03704;
    }
L_08A03704:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A0379C;
      }
      goto L_08A0370C;
    }
L_08A0370C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A03714;
    }
L_08A03714:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A0371C;
    }
L_08A0371C:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A03724;
    }
L_08A03724:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A03734u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 148u, 0x08A047C0u>(ctx, &aot_mem) && ctx.pc == 0x08A03734u) goto L_08A03734;
    return;
L_08A03734:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A0373C;
    }
L_08A0373C:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A0374Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 148u, 0x08A047C0u>(ctx, &aot_mem) && ctx.pc == 0x08A0374Cu) goto L_08A0374C;
    return;
L_08A0374C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A03754;
    }
L_08A03754:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03764u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 148u, 0x08A047C0u>(ctx, &aot_mem) && ctx.pc == 0x08A03764u) goto L_08A03764;
    return;
L_08A03764:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A0376C;
    }
L_08A0376C:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A0377Cu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 148u, 0x08A047C0u>(ctx, &aot_mem) && ctx.pc == 0x08A0377Cu) goto L_08A0377C;
    return;
L_08A0377C:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A03784;
    }
L_08A03784:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03794u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 148u, 0x08A047C0u>(ctx, &aot_mem) && ctx.pc == 0x08A03794u) goto L_08A03794;
    return;
L_08A03794:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A0379C;
    }
L_08A0379C:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A037ACu);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 148u, 0x08A047C0u>(ctx, &aot_mem) && ctx.pc == 0x08A037ACu) goto L_08A037AC;
    return;
L_08A037AC:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A037B8;
      }
      goto L_08A037B4;
    }
L_08A037B4:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A037B8;
L_08A037B8:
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
L_08A037D0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(8), ctx.gpr[18]);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[16] = (ctx.gpr[6] | 0u);
      if (branch_taken) {
          goto L_08A03870;
      }
      goto L_08A037F4;
    }
L_08A037F4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 3u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(20)));
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A03868;
      }
      goto L_08A03808;
    }
L_08A03808:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[31] = (0x08A03814u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 47u, 0x08A04270u>(ctx, &aot_mem) && ctx.pc == 0x08A03814u) goto L_08A03814;
    return;
L_08A03814:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03860;
      }
      goto L_08A0381C;
    }
L_08A0381C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (ctx.gpr[4] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03908;
      }
      goto L_08A03830;
    }
L_08A03830:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A03890;
      }
      goto L_08A03838;
    }
L_08A03838:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A03878;
      }
      goto L_08A03840;
    }
L_08A03840:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A038A8;
      }
      goto L_08A03848;
    }
L_08A03848:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A038C0;
      }
      goto L_08A03850;
    }
L_08A03850:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A038D8;
      }
      goto L_08A03858;
    }
L_08A03858:
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A038F0;
      }
      goto L_08A03860;
    }
L_08A03860:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A03868;
    }
L_08A03868:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A03870;
    }
L_08A03870:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A03878;
    }
L_08A03878:
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A03888u);
    ctx.gpr[6] = (ctx.gpr[18] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 159u, 0x08A04868u>(ctx, &aot_mem) && ctx.pc == 0x08A03888u) goto L_08A03888;
    return;
L_08A03888:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A03890;
    }
L_08A03890:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A038A0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 159u, 0x08A04868u>(ctx, &aot_mem) && ctx.pc == 0x08A038A0u) goto L_08A038A0;
    return;
L_08A038A0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A038A8;
    }
L_08A038A8:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A038B8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 159u, 0x08A04868u>(ctx, &aot_mem) && ctx.pc == 0x08A038B8u) goto L_08A038B8;
    return;
L_08A038B8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A038C0;
    }
L_08A038C0:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A038D0u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 159u, 0x08A04868u>(ctx, &aot_mem) && ctx.pc == 0x08A038D0u) goto L_08A038D0;
    return;
L_08A038D0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A038D8;
    }
L_08A038D8:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A038E8u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 159u, 0x08A04868u>(ctx, &aot_mem) && ctx.pc == 0x08A038E8u) goto L_08A038E8;
    return;
L_08A038E8:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A038F0;
    }
L_08A038F0:
    ctx.gpr[6] = (ctx.gpr[18] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03900u);
    ctx.gpr[5] = (ctx.gpr[16] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 159u, 0x08A04868u>(ctx, &aot_mem) && ctx.pc == 0x08A03900u) goto L_08A03900;
    return;
L_08A03900:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A0390C;
      }
      goto L_08A03908;
    }
L_08A03908:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A0390C;
L_08A0390C:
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
L_08A03924:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-16));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03990;
      }
      goto L_08A03938;
    }
L_08A03938:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(20)));
    ctx.gpr[7] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[6] != ctx.gpr[7];
    // nop
      if (branch_taken) {
          goto L_08A03988;
      }
      goto L_08A03948;
    }
L_08A03948:
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[5] + static_cast<std::uint32_t>(48)));
    ctx.gpr[7] = (ctx.gpr[6] < static_cast<std::uint32_t>(6) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[7] == 0u;
    ctx.gpr[16] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A03958;
    }
L_08A03958:
    { const bool branch_taken = ctx.gpr[6] == 0u;
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(1));
      if (branch_taken) {
          goto L_08A03998;
      }
      goto L_08A03960;
    }
L_08A03960:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(2));
      if (branch_taken) {
          goto L_08A039B0;
      }
      goto L_08A03968;
    }
L_08A03968:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(3));
      if (branch_taken) {
          goto L_08A039C8;
      }
      goto L_08A03970;
    }
L_08A03970:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(4));
      if (branch_taken) {
          goto L_08A039E0;
      }
      goto L_08A03978;
    }
L_08A03978:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    ctx.gpr[1] = (0u + static_cast<std::uint32_t>(5));
      if (branch_taken) {
          goto L_08A039F8;
      }
      goto L_08A03980;
    }
L_08A03980:
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[1];
    // nop
      if (branch_taken) {
          goto L_08A03A10;
      }
      goto L_08A03988;
    }
L_08A03988:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03A48;
      }
      goto L_08A03990;
    }
L_08A03990:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03A48;
      }
      goto L_08A03998;
    }
L_08A03998:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(12));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A039A8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 67u, 0x08A0435Cu>(ctx, &aot_mem) && ctx.pc == 0x08A039A8u) goto L_08A039A8;
    return;
L_08A039A8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A039B0;
    }
L_08A039B0:
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A039C0u);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 67u, 0x08A0435Cu>(ctx, &aot_mem) && ctx.pc == 0x08A039C0u) goto L_08A039C0;
    return;
L_08A039C0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A039C8;
    }
L_08A039C8:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(24));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A039D8u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 67u, 0x08A0435Cu>(ctx, &aot_mem) && ctx.pc == 0x08A039D8u) goto L_08A039D8;
    return;
L_08A039D8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A039E0;
    }
L_08A039E0:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(36));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A039F0u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 67u, 0x08A0435Cu>(ctx, &aot_mem) && ctx.pc == 0x08A039F0u) goto L_08A039F0;
    return;
L_08A039F0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A039F8;
    }
L_08A039F8:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A03A08u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 67u, 0x08A0435Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03A08u) goto L_08A03A08;
    return;
L_08A03A08:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A03A10;
    }
L_08A03A10:
    ctx.gpr[6] = (ctx.gpr[4] + static_cast<std::uint32_t>(60));
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A03A20u);
    ctx.gpr[5] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 67u, 0x08A0435Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03A20u) goto L_08A03A20;
    return;
L_08A03A20:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[16] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03A28;
      }
      goto L_08A03A28;
    }
L_08A03A28:
    { const bool branch_taken = ctx.gpr[16] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A03A38;
      }
      goto L_08A03A30;
    }
L_08A03A30:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A03A48;
      }
      goto L_08A03A38;
    }
L_08A03A38:
    ctx.gpr[31] = (0x08A03A40u);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    goto L_08A01DC0;
L_08A03A40:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(28)));
    ctx.gpr[2] = (static_cast<std::int32_t>(ctx.gpr[2]) < static_cast<std::int32_t>(ctx.gpr[4]) ? 1u : 0u);
    goto L_08A03A48;
L_08A03A48:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(4)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A03A58:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[31]);
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<7u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(48));
    ctx.gpr[31] = (0x08A03A8Cu);
    ctx.gpr[4] = (ctx.gpr[6] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0163_entry, 163u, 485u, 0x08A9354Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03A8Cu) goto L_08A03A8C;
    return;
L_08A03A8C:
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(32)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A03A98:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(24)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(28)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(32)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<7u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A03AE0:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-48));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(36)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(40)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    ctx.fpr[12] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(44)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), std::bit_cast<std::uint32_t>(ctx.fpr[12]));
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<4u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(16);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<5u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[5] + static_cast<std::uint32_t>(32);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<6u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<7u, 4u>(vfpu_value); }
    { float vfpu_matrix[16]{}, vfpu_target_raw[4]{}, vfpu_target[4]{}, vfpu_result[4]{};
      ctx.read_vfpu_matrix(vfpu_matrix, 36u, 3u);
      ctx.read_vfpu_vector_ct<7u, 3u>(vfpu_target_raw);
      constexpr std::uint32_t vfpu_side = 3u;
      constexpr std::uint32_t vfpu_input_length = 3u;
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
      ctx.write_vfpu_vector_with_destination_prefix(vfpu_result, 0u, vfpu_side); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    { const std::uint32_t vfpu_address = ctx.gpr[29] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { float vfpu_value[4]{}; ctx.read_vfpu_vector_ct<0u, 4u>(vfpu_value);
      const std::uint32_t vfpu_address = ctx.gpr[6] + static_cast<std::uint32_t>(0);
      aot_mem.aot_store32(vfpu_address + 0u, std::bit_cast<std::uint32_t>(vfpu_value[0]));
      aot_mem.aot_store32(vfpu_address + 4u, std::bit_cast<std::uint32_t>(vfpu_value[1]));
      aot_mem.aot_store32(vfpu_address + 8u, std::bit_cast<std::uint32_t>(vfpu_value[2]));
      aot_mem.aot_store32(vfpu_address + 12u, std::bit_cast<std::uint32_t>(vfpu_value[3])); }
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A03B28:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-128));
    ctx.gpr[6] = (aot_mem.aot_load8(ctx.gpr[4] + static_cast<std::uint32_t>(48)));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(104), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(108), ctx.gpr[18]);
    ctx.gpr[8] = (0u | 4u);
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(100), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(112), ctx.gpr[19]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(116), ctx.gpr[20]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(120), ctx.gpr[31]);
    { const bool branch_taken = ctx.gpr[6] == ctx.gpr[8];
    ctx.gpr[16] = (ctx.gpr[7] | 0u);
      if (branch_taken) {
          goto L_08A03BB0;
      }
      goto L_08A03B5C;
    }
L_08A03B5C:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03B70u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08A03AE0;
L_08A03B70:
    ctx.gpr[20] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03B84u);
    ctx.gpr[6] = (ctx.gpr[20] | 0u);
    goto L_08A03A58;
L_08A03B84:
    { const std::uint32_t vfpu_address = ctx.gpr[19] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[20] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03C14;
      }
      goto L_08A03BA8;
    }
L_08A03BA8:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
      if (branch_taken) {
          goto L_08A03BF8;
      }
      goto L_08A03BB0;
    }
L_08A03BB0:
    ctx.gpr[19] = (ctx.gpr[29] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    ctx.gpr[31] = (0x08A03BC4u);
    ctx.gpr[6] = (ctx.gpr[19] | 0u);
    goto L_08A03A58;
L_08A03BC4:
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[5] = (ctx.gpr[19] | 0u);
    ctx.gpr[6] = (0u | 1u);
    ctx.gpr[7] = (0u | 0u);
    ctx.gpr[8] = (0u | 0u);
    ctx.gpr[9] = (0u | 0u);
    ctx.gpr[10] = (0u | 0u);
    ctx.gpr[11] = (0u | 0u);
    ctx.gpr[31] = (0x08A03BF0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0036_entry, 36u, 527u, 0x088967ACu>(ctx, &aot_mem) && ctx.pc == 0x08A03BF0u) goto L_08A03BF0;
    return;
L_08A03BF0:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03CFC;
      }
      goto L_08A03BF8;
    }
L_08A03BF8:
    ctx.gpr[5] = (0u | 3u);
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A03C14;
      }
      goto L_08A03C04;
    }
L_08A03C04:
    ctx.gpr[4] = (aot_mem.aot_load8(ctx.gpr[18] + static_cast<std::uint32_t>(48)));
    ctx.gpr[5] = (0u | 5u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A03C38;
      }
      goto L_08A03C14;
    }
L_08A03C14:
    ctx.gpr[4] = (49024u << 16u);
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.gpr[4] = (std::bit_cast<std::uint32_t>(ctx.fpr[13]));
    ctx.set_vfpu_scalar_bits_ct<1u>(ctx.gpr[4]);
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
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
    ctx.fpr[12] = std::bit_cast<float>(std::bit_cast<std::uint32_t>(ctx.fpr[12]) ^ 0x80000000u);
    goto L_08A03C38;
L_08A03C38:
    ctx.gpr[16] = (ctx.gpr[16] + static_cast<std::uint32_t>(48));
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[13] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[12] = ctx.fpr[13] + ctx.fpr[12];
    ctx.fpr[14] = std::bit_cast<float>(0u);
    ctx.set_fpu_condition((ctx.fpr[12] <= ctx.fpr[14]));
    // nop
    { const bool branch_taken = ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A03CF8;
      }
      goto L_08A03C6C;
    }
L_08A03C6C:
    { const std::uint32_t vfpu_address = ctx.gpr[16] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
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
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<0u, 4u>(vfpu_value); }
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(16));
    { const std::uint32_t vfpu_address = ctx.gpr[4] + static_cast<std::uint32_t>(0);
      float vfpu_value[4]{
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 0u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 4u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 8u)),
        std::bit_cast<float>(aot_mem.aot_load32(vfpu_address + 12u))};
      ctx.write_vfpu_vector_ct<1u, 4u>(vfpu_value); }
    ctx.execute_vfpu_vdot_ct<28u, 0u, 1u, 3u>();
    ctx.gpr[4] = (ctx.vfpu_scalar_bits_ct<28u>());
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[4]);
    ctx.fpr[13] = std::bit_cast<float>(aot_mem.aot_load32(ctx.gpr[28] + static_cast<std::uint32_t>(-8988)));
    ctx.set_fpu_condition((ctx.fpr[13] < ctx.fpr[12]));
    // nop
    { const bool branch_taken = !ctx.fpu_condition();
    // nop
      if (branch_taken) {
          goto L_08A03CF8;
      }
      goto L_08A03CD0;
    }
L_08A03CD0:
    ctx.gpr[7] = (16384u << 16u);
    ctx.gpr[5] = (ctx.gpr[29] + static_cast<std::uint32_t>(32));
    ctx.fpr[12] = std::bit_cast<float>(ctx.gpr[7]);
    ctx.gpr[4] = (ctx.gpr[16] | 0u);
    ctx.gpr[31] = (0x08A03CE8u);
    ctx.gpr[6] = (0u | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0035_entry, 35u, 302u, 0x08891FDCu>(ctx, &aot_mem) && ctx.pc == 0x08A03CE8u) goto L_08A03CE8;
    return;
L_08A03CE8:
    { const bool branch_taken = ctx.gpr[2] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03CF8;
      }
      goto L_08A03CF0;
    }
L_08A03CF0:
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[2] = (0u | 1u);
      if (branch_taken) {
          goto L_08A03CFC;
      }
      goto L_08A03CF8;
    }
L_08A03CF8:
    ctx.gpr[2] = (0u | 0u);
    goto L_08A03CFC;
L_08A03CFC:
    ctx.gpr[16] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(100)));
    ctx.gpr[17] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(104)));
    ctx.gpr[18] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(108)));
    ctx.gpr[19] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(112)));
    ctx.gpr[20] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(116)));
    ctx.gpr[31] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(120)));
    jump_target = ctx.gpr[31];
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(128));
    local_pc = jump_target;
    if (++local_transfers < 2048u) { entry_id = 0u; goto LOCAL_DISPATCH; }
    ctx.pc = jump_target;
    return;
L_08A03D1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-64));
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(0), ctx.gpr[8]);
    ctx.gpr[7] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(4)));
    ctx.gpr[10] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[11] = (0u | 272u);
    ctx.gpr[7] = (ctx.gpr[7] - ctx.gpr[10]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[7]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[11]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(16), ctx.gpr[16]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(32), ctx.gpr[20]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(20), ctx.gpr[17]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(24), ctx.gpr[18]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(28), ctx.gpr[19]);
    ctx.gpr[19] = (ctx.gpr[9] & 255u);
    ctx.gpr[17] = (ctx.gpr[5] | 0u);
    ctx.gpr[18] = (ctx.gpr[6] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(36), ctx.gpr[21]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(40), ctx.gpr[22]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(44), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(48), ctx.gpr[31]);
    ctx.gpr[20] = (ctx.lo);
    ctx.gpr[4] = (ctx.gpr[20] < ctx.gpr[8] ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(4), ctx.gpr[20]);
      if (branch_taken) {
          goto L_08A03D88;
      }
      goto L_08A03D7C;
    }
L_08A03D7C:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
      if (branch_taken) {
          goto L_08A03D94;
      }
      goto L_08A03D88;
    }
L_08A03D88:
    ctx.gpr[4] = (ctx.gpr[29] + static_cast<std::uint32_t>(4));
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(0)));
    ctx.gpr[20] = (ctx.gpr[20] + ctx.gpr[4]);
    goto L_08A03D94;
L_08A03D94:
    { const bool branch_taken = ctx.gpr[20] == 0u;
    ctx.gpr[22] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03DC8;
      }
      goto L_08A03D9C;
    }
L_08A03D9C:
    ctx.gpr[4] = (ctx.gpr[20] << 8u);
    ctx.gpr[5] = (ctx.gpr[20] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    ctx.gpr[31] = (0x08A03DB0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(12), ctx.gpr[4]);
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 520u, 0x08ABE69Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03DB0u) goto L_08A03DB0;
    return;
L_08A03DB0:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(12)));
      if (branch_taken) {
          goto L_08A03DC8;
      }
      goto L_08A03DBC;
    }
L_08A03DBC:
    ctx.gpr[31] = (0x08A03DC4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0216_entry, 216u, 333u, 0x08B65818u>(ctx, &aot_mem) && ctx.pc == 0x08A03DC4u) goto L_08A03DC4;
    return;
L_08A03DC4:
    ctx.gpr[22] = (ctx.gpr[2] | 0u);
    goto L_08A03DC8;
L_08A03DC8:
    ctx.gpr[23] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[21] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[23] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(8), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A03DF8;
      }
      goto L_08A03DD8;
    }
L_08A03DD8:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(272));
        goto L_08A03DF0;
    }
    goto L_08A03DE4;
L_08A03DE4:
    ctx.gpr[31] = (0x08A03DECu);
    ctx.gpr[5] = (ctx.gpr[23] | 0u);
    goto L_08A0195C;
L_08A03DEC:
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(272));
    goto L_08A03DF0;
L_08A03DF0:
    { const bool branch_taken = ctx.gpr[23] != ctx.gpr[17];
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A03DD8;
      }
      goto L_08A03DF8;
    }
L_08A03DF8:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[29] + static_cast<std::uint32_t>(0)));
    ctx.gpr[5] = (0u | 1u);
    { const bool branch_taken = ctx.gpr[4] != ctx.gpr[5];
    // nop
      if (branch_taken) {
          goto L_08A03E28;
      }
      goto L_08A03E08;
    }
L_08A03E08:
    ctx.gpr[4] = (ctx.gpr[22] | 0u);
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03E1C;
      }
      goto L_08A03E14;
    }
L_08A03E14:
    ctx.gpr[31] = (0x08A03E1Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A0195C;
L_08A03E1C:
    ctx.gpr[23] = (ctx.gpr[22] + static_cast<std::uint32_t>(272));
    { const bool branch_taken = 0u == 0u;
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
      if (branch_taken) {
          goto L_08A03E5C;
      }
      goto L_08A03E28;
    }
L_08A03E28:
    ctx.gpr[23] = (ctx.gpr[22] | 0u);
    ctx.gpr[22] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[22] == 0u;
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(9), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A03E58;
      }
      goto L_08A03E38;
    }
L_08A03E38:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
        goto L_08A03E50;
    }
    goto L_08A03E44;
L_08A03E44:
    ctx.gpr[31] = (0x08A03E4Cu);
    ctx.gpr[5] = (ctx.gpr[18] | 0u);
    goto L_08A0195C;
L_08A03E4C:
    ctx.gpr[22] = (ctx.gpr[22] + static_cast<std::uint32_t>(-1));
    goto L_08A03E50;
L_08A03E50:
    { const bool branch_taken = ctx.gpr[22] != 0u;
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A03E38;
      }
      goto L_08A03E58;
    }
L_08A03E58:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A03E5C;
L_08A03E5C:
    { const bool branch_taken = ctx.gpr[19] != 0u;
    // nop
      if (branch_taken) {
          goto L_08A03E94;
      }
      goto L_08A03E64;
    }
L_08A03E64:
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[17] == ctx.gpr[18];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(10), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A03E94;
      }
      goto L_08A03E70;
    }
L_08A03E70:
    ctx.gpr[4] = (ctx.gpr[23] | 0u);
    if (ctx.gpr[4] == 0u) {
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(272));
        goto L_08A03E88;
    }
    goto L_08A03E7C;
L_08A03E7C:
    ctx.gpr[31] = (0x08A03E84u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A0195C;
L_08A03E84:
    ctx.gpr[17] = (ctx.gpr[17] + static_cast<std::uint32_t>(272));
    goto L_08A03E88;
L_08A03E88:
    { const bool branch_taken = ctx.gpr[17] != ctx.gpr[18];
    ctx.gpr[23] = (ctx.gpr[23] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A03E70;
      }
      goto L_08A03E90;
    }
L_08A03E90:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(4)));
    goto L_08A03E94;
L_08A03E94:
    ctx.gpr[17] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    ctx.gpr[18] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[18] == ctx.gpr[17];
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(11), static_cast<std::uint8_t>(0u));
      if (branch_taken) {
          goto L_08A03EC4;
      }
      goto L_08A03EA8;
    }
L_08A03EA8:
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
    goto L_08A03EAC;
L_08A03EAC:
    ctx.gpr[31] = (0x08A03EB4u);
    ctx.gpr[5] = (0u | 2u);
    goto L_08A01984;
L_08A03EB4:
    ctx.gpr[18] = (ctx.gpr[18] + static_cast<std::uint32_t>(272));
    { const bool branch_taken = ctx.gpr[18] != ctx.gpr[17];
    ctx.gpr[4] = (ctx.gpr[18] | 0u);
      if (branch_taken) {
          goto L_08A03EAC;
      }
      goto L_08A03EC0;
    }
L_08A03EC0:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(0)));
    goto L_08A03EC4;
L_08A03EC4:
    { const bool branch_taken = ctx.gpr[4] == 0u;
    // nop
      if (branch_taken) {
          goto L_08A03ED4;
      }
      goto L_08A03ECC;
    }
L_08A03ECC:
    ctx.gpr[31] = (0x08A03ED4u);
    // nop
    if (rt.invoke_chained_direct<&recomp_unit_0174_entry, 174u, 528u, 0x08ABE72Cu>(ctx, &aot_mem) && ctx.pc == 0x08A03ED4u) goto L_08A03ED4;
    return;
L_08A03ED4:
    ctx.gpr[4] = (ctx.gpr[20] << 8u);
    ctx.gpr[5] = (ctx.gpr[20] << 4u);
    ctx.gpr[4] = (ctx.gpr[4] + ctx.gpr[5]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(0), ctx.gpr[21]);
    ctx.gpr[4] = (ctx.gpr[21] + ctx.gpr[4]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(4), ctx.gpr[23]);
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(8), ctx.gpr[4]);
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
L_08A03F1C:
    ctx.gpr[29] = (ctx.gpr[29] + static_cast<std::uint32_t>(-288));
    ctx.gpr[7] = (ctx.gpr[5] | 0u);
    ctx.gpr[8] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[4] + static_cast<std::uint32_t>(72)));
    ctx.gpr[9] = (0u | 272u);
    ctx.gpr[8] = (ctx.gpr[8] - ctx.gpr[5]);
    { const std::int32_t dividend = static_cast<std::int32_t>(ctx.gpr[8]); const std::int32_t divisor = static_cast<std::int32_t>(ctx.gpr[9]); if (divisor == 0) { ctx.lo = dividend >= 0 ? 0xFFFFFFFFu : 1u; ctx.hi = static_cast<std::uint32_t>(dividend); } else if (dividend == static_cast<std::int32_t>(0x80000000u) && divisor == -1) { ctx.lo = 0x80000000u; ctx.hi = 0u; } else { ctx.lo = static_cast<std::uint32_t>(dividend / divisor); ctx.hi = static_cast<std::uint32_t>(dividend % divisor); } }
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(276), ctx.gpr[16]);
    ctx.gpr[16] = (ctx.gpr[4] | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(280), ctx.gpr[17]);
    ctx.gpr[4] = (ctx.gpr[7] | 0u);
    ctx.gpr[17] = (ctx.gpr[6] | 0u);
    ctx.gpr[7] = (0u | 0u);
    aot_mem.aot_store32(ctx.gpr[29] + static_cast<std::uint32_t>(284), ctx.gpr[31]);
    ctx.gpr[6] = (ctx.lo);
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] == 0u;
    ctx.gpr[8] = (0u | 0u);
      if (branch_taken) {
          goto L_08A03F9C;
      }
      goto L_08A03F64;
    }
L_08A03F64:
    ctx.gpr[5] = (ctx.gpr[5] + ctx.gpr[8]);
    goto L_08A03F68;
L_08A03F68:
    ctx.gpr[8] = (ctx.gpr[5] | 0u);
    ctx.gpr[9] = (aot_mem.aot_load32(ctx.gpr[8] + static_cast<std::uint32_t>(0)));
    { const bool branch_taken = ctx.gpr[9] != ctx.gpr[4];
    // nop
      if (branch_taken) {
          goto L_08A03F8C;
      }
      goto L_08A03F78;
    }
L_08A03F78:
    ctx.gpr[4] = (ctx.gpr[8] | 0u);
    ctx.gpr[31] = (0x08A03F84u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A01AA0;
L_08A03F84:
    { const bool branch_taken = 0u == 0u;
    // nop
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 4u, 0x08A0401Cu>(ctx, &aot_mem); return;
      }
      goto L_08A03F8C;
    }
L_08A03F8C:
    ctx.gpr[7] = (ctx.gpr[7] + static_cast<std::uint32_t>(1));
    ctx.gpr[8] = (static_cast<std::int32_t>(ctx.gpr[7]) < static_cast<std::int32_t>(ctx.gpr[6]) ? 1u : 0u);
    { const bool branch_taken = ctx.gpr[8] != 0u;
    ctx.gpr[5] = (ctx.gpr[5] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A03F68;
      }
      goto L_08A03F9C;
    }
L_08A03F9C:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[31] = (0x08A03FA8u);
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    if (rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 182u, 0x08A04984u>(ctx, &aot_mem) && ctx.pc == 0x08A03FA8u) goto L_08A03FA8;
    return;
L_08A03FA8:
    ctx.gpr[4] = (ctx.gpr[29] | 0u);
    ctx.gpr[31] = (0x08A03FB4u);
    ctx.gpr[5] = (ctx.gpr[17] | 0u);
    goto L_08A01AA0;
L_08A03FB4:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[5] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(80)));
    { const bool branch_taken = ctx.gpr[4] == ctx.gpr[5];
    ctx.gpr[17] = (ctx.gpr[2] | 0u);
      if (branch_taken) {
          goto L_08A03FEC;
      }
      goto L_08A03FC4;
    }
L_08A03FC4:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    { const bool branch_taken = ctx.gpr[5] == 0u;
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(272));
      if (branch_taken) {
          goto L_08A03FE4;
      }
      goto L_08A03FD0;
    }
L_08A03FD0:
    ctx.gpr[4] = (ctx.gpr[5] | 0u);
    ctx.gpr[31] = (0x08A03FDCu);
    ctx.gpr[5] = (ctx.gpr[29] | 0u);
    goto L_08A0195C;
L_08A03FDC:
    ctx.gpr[4] = (aot_mem.aot_load32(ctx.gpr[16] + static_cast<std::uint32_t>(76)));
    ctx.gpr[4] = (ctx.gpr[4] + static_cast<std::uint32_t>(272));
    goto L_08A03FE4;
L_08A03FE4:
    { const bool branch_taken = 0u == 0u;
    aot_mem.aot_store32(ctx.gpr[16] + static_cast<std::uint32_t>(76), ctx.gpr[4]);
      if (branch_taken) {
          (void)rt.invoke_chained_direct<&recomp_unit_0128_entry, 128u, 2u, 0x08A0400Cu>(ctx, &aot_mem); return;
      }
      goto L_08A03FEC;
    }
L_08A03FEC:
    ctx.gpr[5] = (ctx.gpr[4] | 0u);
    ctx.gpr[4] = (ctx.gpr[16] + static_cast<std::uint32_t>(72));
    aot_mem.aot_store8(ctx.gpr[29] + static_cast<std::uint32_t>(272), static_cast<std::uint8_t>(0u));
    ctx.gpr[7] = (ctx.gpr[29] + static_cast<std::uint32_t>(272));
    ctx.gpr[6] = (ctx.gpr[29] | 0u);
    ctx.pc = 0x08A04000u; return;
}

void recomp_unit_0127(Runtime &rt, AllegrexContext &ctx) {
    auto aot_mem = rt.memory().aot_fast_view();
    recomp_unit_0127_entry(rt, ctx, 0u, aot_mem);
}

void register_generated_unit_127(Runtime &runtime) {
    runtime.register_generated_unit(127u, 0x08A00000u, 16384u, &recomp_unit_0127, &recomp_unit_0127_entry);
    runtime.register_function(0x08A00000u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0000Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00050u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00060u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00078u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00088u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A000ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00104u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00144u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00150u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0015Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0019Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A001A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A001ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A001DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A001F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00210u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00228u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00230u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0024Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00254u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0025Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00264u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A002ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0030Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00320u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00328u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00350u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00358u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00370u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00388u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00390u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0039Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A003A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A003C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A003CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A003D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A003D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A003F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00400u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00408u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00428u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00430u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00440u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00450u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00458u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0046Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0047Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00484u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00488u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00498u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A004C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A004D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A004DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A004F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00504u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0050Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00514u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00518u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00530u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A005A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A005C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A005E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0067Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A006F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00700u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00710u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00720u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00730u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00738u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00754u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00758u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00770u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0077Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00788u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A007FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0081Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00844u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0085Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00880u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00898u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A008A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A008ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A008DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00910u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0091Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00934u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00954u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0096Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00978u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00980u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00988u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00990u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00998u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009BCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A009ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A04u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A0Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A2Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A34u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A3Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A4Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A6Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A74u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A7Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A8Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A94u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00A9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AA4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00ABCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00ACCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00ADCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AE4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AF4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00AFCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B04u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B0Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B2Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B34u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B3Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B48u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B78u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00B9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BBCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BCCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BDCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00BF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C0Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C20u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C48u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C58u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C60u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C68u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C74u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C80u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C88u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C90u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00C98u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CA8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CB8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CC0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CC8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CDCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00CECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D04u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D20u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D48u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D58u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D60u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D68u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D74u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D80u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D88u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D90u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00D98u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DA8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DB8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DC0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DC8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DDCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00DECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E04u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E20u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E68u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E80u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00E9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00EACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00EB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00ED0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00EF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F0Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F4Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F68u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F78u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F8Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00F90u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FC0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FCCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FE4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A00FF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01000u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01008u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01014u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0101Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01024u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0102Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01038u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01040u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01048u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01050u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0105Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01074u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01098u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A010A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A010B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A010D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A010E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A010F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A010FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01104u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01110u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0111Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01124u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0112Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01134u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0113Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0114Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01154u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01158u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01160u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01168u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01170u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01180u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01188u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0118Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01194u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0119Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A011A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A011C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A011E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A011FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01224u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01234u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0123Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01244u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01250u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0125Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01264u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0126Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01274u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01284u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01294u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0129Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A012A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A012B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A012B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A012D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A012D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A012ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01308u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01318u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01320u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01328u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01334u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01344u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0134Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01350u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01358u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01360u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01374u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0138Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01394u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01398u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A013A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A013ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A013C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A013E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A013F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A013F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01400u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0140Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0141Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01424u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01428u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01430u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01438u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0144Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01468u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01478u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01480u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01488u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01490u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A014A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A014B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A014C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A014E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A014F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01500u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01508u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01514u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01520u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01528u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01530u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01540u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01554u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01570u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01580u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01588u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A015F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01600u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01608u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0160Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01614u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0161Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01630u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0164Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0165Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01664u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0167Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01688u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A016ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A016BCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A016C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A016D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A016E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A016F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01718u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01720u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01728u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01738u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01744u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0174Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01754u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01760u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01768u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01774u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0177Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0178Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A017ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A017B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A017C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A017E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A017F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01808u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01818u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01838u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0183Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01850u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01854u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01868u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0186Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01874u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0188Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01898u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A018A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A018A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A018BCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A018D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A018E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A018ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01944u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01948u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0195Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01970u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01984u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01994u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A019A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A019A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A019B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A019C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A019DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A019F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01A98u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01AA0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01AB0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01AF4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01AFCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01B04u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01B50u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01B58u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01B60u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01BACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01BB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01BBCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01BC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01BCCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01C54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01C64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01C74u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01C98u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01CB8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01CD0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01CE0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01CE8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01CF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01CF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D00u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D0Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D28u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D30u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D38u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D50u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D90u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01D9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01DA4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01DB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01DB8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01DC0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01E00u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01E20u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01E40u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01EA4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01EACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01EC0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01ECCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01EE0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F10u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F30u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F40u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F48u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F50u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F74u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F80u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F8Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F94u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01F9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01FB8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01FD8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A01FF4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02014u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02050u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0205Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0206Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0207Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0208Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A020F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02128u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02130u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02134u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02148u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02154u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02160u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02168u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0216Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02178u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02180u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02190u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02194u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021BCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A021F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02208u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02210u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02238u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02258u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0226Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02288u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02290u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02294u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A022BCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02300u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0230Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02314u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0231Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02324u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02330u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0233Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02348u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02358u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02380u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02390u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0239Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A023ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02400u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02408u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02410u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02420u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0242Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02434u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02450u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0245Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02468u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02474u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02480u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02494u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0249Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A024A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A024B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A024C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A024C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A024D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A024FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0251Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02530u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0254Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02558u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0255Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02588u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A025B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A025C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A025D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A025D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A025E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02608u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02614u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02624u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0262Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02634u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02638u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02640u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02660u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02670u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02688u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02698u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A026F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02708u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02710u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02724u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02738u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02790u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A027B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A027C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A027D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A027E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A027F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A027F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02800u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02808u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02814u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0281Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02824u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0282Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02830u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02838u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02840u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02858u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02860u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02868u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02888u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02898u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A028FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02904u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02908u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02910u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02918u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02930u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02938u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02940u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02960u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02970u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02988u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02998u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A029F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A10u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A18u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A28u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A34u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A38u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A40u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A60u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A88u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02A98u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AA0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AA8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AB0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AB8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02ACCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02ADCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AE0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AE8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02AF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B10u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B38u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02B9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02BC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02BCCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02BD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C2Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C40u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C58u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02C94u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CA4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CB0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CBCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CD4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CE0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CE8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02CFCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D24u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D34u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D40u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D4Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D68u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D7Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02D84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02DB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02E14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02E28u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02E54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02E60u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02EACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F00u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F3Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F54u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F6Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F78u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02F90u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02FB0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A02FC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03010u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03030u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03040u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0304Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03054u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0306Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0307Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03084u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0308Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03094u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0309Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A030FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03130u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0313Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03144u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03154u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0315Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03164u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0316Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03174u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0317Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03184u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0318Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03194u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A031FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03204u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03218u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03220u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03234u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0323Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03240u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0325Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03288u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0329Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032CCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A032FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03304u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0330Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03320u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03328u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0333Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03344u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03358u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03360u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03374u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0337Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03390u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03398u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A033ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A033B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A033B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A033D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A033F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0340Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03418u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03420u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03434u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0343Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03444u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0344Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03454u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0345Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03464u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0346Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03474u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0347Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0348Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03494u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034A4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034BCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034C4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034D4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A034F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03504u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0350Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03510u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03528u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0354Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03560u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0356Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03574u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03588u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03590u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03598u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A035F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03600u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03610u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03618u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03628u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03630u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03640u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03648u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03658u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03660u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03664u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0367Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036DCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036E4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036ECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A036FCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03704u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0370Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03714u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0371Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03724u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03734u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0373Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0374Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03754u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03764u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0376Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0377Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03784u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03794u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0379Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A037ACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A037B4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A037B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A037D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A037F4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03808u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03814u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0381Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03830u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03838u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03840u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03848u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03850u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03858u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03860u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03868u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03870u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03878u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03888u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03890u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038A0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038B8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038D0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038E8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A038F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03900u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03908u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A0390Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03924u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03938u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03948u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03958u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03960u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03968u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03970u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03978u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03980u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03988u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03990u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03998u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039A8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039B0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039C0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039C8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039D8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039E0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039F0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A039F8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A10u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A20u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A28u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A30u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A38u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A40u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A48u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A58u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A8Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03A98u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03AE0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03B28u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03B5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03B70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03B84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03BA8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03BB0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03BC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03BF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03BF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03C04u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03C14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03C38u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03C6Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03CD0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03CE8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03CF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03CF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03CFCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03D1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03D7Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03D88u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03D94u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03D9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DB0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DBCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DC8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DD8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DE4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DECu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DF0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03DF8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E08u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E14u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E28u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E38u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E44u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E4Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E50u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E58u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E5Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E70u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E7Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E88u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E90u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03E94u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03EA8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03EACu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03EB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03EC0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03EC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03ECCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03ED4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F1Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F64u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F68u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F78u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F84u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F8Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03F9Cu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FA8u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FB4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FC4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FD0u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FDCu, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FE4u, &recomp_unit_0127, "recomp_unit_0127");
    runtime.register_function(0x08A03FECu, &recomp_unit_0127, "recomp_unit_0127");
}
} // namespace psprecomp
